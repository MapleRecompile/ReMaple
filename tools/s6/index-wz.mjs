import {createHash} from "node:crypto";
import {createReadStream} from "node:fs";
import {mkdir, readFile, writeFile} from "node:fs/promises";
import {createRequire} from "node:module";
import path from "node:path";

const root = path.resolve(import.meta.dirname, "../..");
const require = createRequire(import.meta.url);
const wz = require("../vendor/s6-wz/node_modules/@tybys/wz");
const client = path.join(root, "tools/bin/s3/client");
const {files} = JSON.parse(await readFile(path.join(root, "reports/client-files.json"), "utf8"));
const fixture = JSON.parse(await readFile(path.join(root, "tests/scenarios/s6-skill-routes.json"), "utf8"));
const jobs = new Set(Object.values(fixture.routes).flatMap(route => route.jobs));

await wz.init();

async function inspect(filename, extract) {
    const source = path.join(client, filename);
    const hash = createHash("sha256");
    for await (const chunk of createReadStream(source)) hash.update(chunk);
    const sha256 = hash.digest("hex");
    if (sha256 !== files[filename].sha256) throw new Error(`Wrong locked archive: ${filename}`);
    const archive = new wz.WzFile(source, wz.WzMapleVersion.GMS);
    try {
        const result = await archive.parseWzFile();
        if (result !== wz.WzFileParseStatus.SUCCESS || archive.mapleStoryPatchVersion !== 83) {
            throw new Error(`Cannot read v083 ${filename}: ${wz.getErrorDescription(result)}`);
        }
        const entries = {};
        for (const image of archive.wzDirectory.wzImages) {
            const value = await extract(image);
            if (value !== undefined) entries[image.name] = value;
        }
        return {filename, sha256, entries};
    } finally {
        archive.dispose();
    }
}

const ui = await inspect("UI.wz", async image => {
    await image.parseImage();
    return [...image.wzProperties].map(property => property.name);
});
const uiCases = JSON.parse(await readFile(path.join(root, "tests/scenarios/s6-ui.json"), "utf8"));
const uiRoots = new Set([
    ...Object.keys(ui.entries),
    ...ui.entries["UIWindow.img"].map(name => `UIWindow.img/${name}`),
]);
const uiReferences = new Set(uiCases.coverage.flatMap(group => group.resources));
for (const reference of uiReferences) {
    const [image, property] = reference.split("/");
    if (!(image in ui.entries) || (property !== undefined && !ui.entries[image].includes(property))) {
        throw new Error(`Unknown v083 UI resource: ${reference}`);
    }
}
const unmapped = [...uiRoots].filter(name => !uiReferences.has(name));
if (unmapped.length > 0) throw new Error(`Unmapped v083 UI resources: ${unmapped.join(", ")}`);
const rankValues = {};
const skill = await inspect("Skill.wz", async image => {
    const job = Number(image.name.split(".")[0]);
    if (!jobs.has(job)) return undefined;
    await image.parseImage();
    const list = [...image.wzProperties].find(property => property.name === "skill");
    if (!list) throw new Error(`No skill list for ${image.name}`);
    for (const entry of list.wzProperties) {
        const ranks = [...entry.wzProperties].find(property => property.name === "level");
        rankValues[entry.name] = {};
        for (const rank of ranks?.wzProperties ?? []) {
            const fields = [...rank.wzProperties].filter(property => property instanceof wz.WzIntProperty);
            rankValues[entry.name][rank.name] = Object.fromEntries(fields.map(property => [property.name, property.value]));
        }
    }
    return [...list.wzProperties].map(property => Number(property.name)).sort((a, b) => a - b);
});
if (Object.keys(skill.entries).length !== jobs.size) throw new Error("Incomplete skill-book index");

const output = path.join(root, "tools/bin/s6");
await mkdir(output, {recursive: true});
await writeFile(path.join(output, "locked-wz-index.json"), JSON.stringify({version: 83, ui, skill}, null, 2) + "\n");
await writeFile(path.join(output, "locked-skill-values.json"), JSON.stringify({sha256: skill.sha256, rankValues}, null, 2) + "\n");
console.log(`${uiRoots.size} mapped UI resources and ${Object.values(skill.entries).flat().length} locked skill IDs`);
