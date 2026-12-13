// Enumerate every advancement book in the locked GMS v83 archive, including
// Cygnus Knights. Leave beginner, GM and mount/event books out of the matrix.
import {createHash} from "node:crypto";
import {createReadStream} from "node:fs";
import {mkdir, readFile, writeFile} from "node:fs/promises";
import {createRequire} from "node:module";
import path from "node:path";

const root = path.resolve(import.meta.dirname, "../..");
const wz = createRequire(import.meta.url)("../vendor/s6-wz/node_modules/@tybys/wz");
const file = path.join(root, "tools/bin/s3/client/Skill.wz");
const hash = createHash("sha256");
for await (const chunk of createReadStream(file)) hash.update(chunk);
const sha256 = hash.digest("hex");
const manifest = JSON.parse(await readFile(path.join(root, "reports/client-files.json"), "utf8"));
if (sha256 !== manifest.files["Skill.wz"].sha256) throw Error("Unexpected Skill.wz");
const fixture = JSON.parse(await readFile(path.join(root, "tests/scenarios/s6-skill-routes.json"), "utf8"));
const routes = Object.values(fixture.routes).map(route => route.jobs);
for (let job = 1100; job <= 1500; job += 100) routes.push([job, job+10, job+11, job+12]);
const stages = new Map(routes.flatMap(route => route.map((job, i) => [job, i+1])));
await wz.init();
const archive = new wz.WzFile(file, wz.WzMapleVersion.GMS);
const books = [];
try {
    if (await archive.parseWzFile() !== wz.WzFileParseStatus.SUCCESS || archive.mapleStoryPatchVersion !== 83)
        throw Error("Not v083");
    for (const image of archive.wzDirectory.wzImages) {
        const job = Number(image.name.split(".")[0]);
        if (!stages.has(job)) continue;
        await image.parseImage();
        const list = [...image.wzProperties].find(p => p.name === "skill");
        if (!list) throw Error("Missing skills for " + job);
        const ids = [...list.wzProperties].map(p => Number(p.name)).sort((a,b) => a-b);
        if (ids.some(id => !Number.isSafeInteger(id))) throw Error("Invalid skill book " + job);
        books.push({job, stage: stages.get(job), ids});
    }
} finally {
    archive.dispose();
}
books.sort((a,b) => a.job-b.job);
const missing = [...stages.keys()].filter(job => !books.some(b => b.job === job));
if (missing.length) throw Error("Missing books " + missing);
const out = path.join(root, "tools/bin/s6");
await mkdir(out, {recursive:true});
await writeFile(path.join(out, "all-skill-ids.json"), JSON.stringify({sha256, books}, null, 2)+"\n");
console.log(books.length, "books,", new Set(books.flatMap(b => b.ids)).size, "distinct IDs");
