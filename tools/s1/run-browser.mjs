import {spawn} from "node:child_process";
import {createReadStream} from "node:fs";
import {mkdtemp, readFile, rm, stat, writeFile} from "node:fs/promises";
import {createServer} from "node:http";
import {createServer as createTlsServer} from "node:https";
import path from "node:path";
import {attachHandshake, localCertificate} from "./cosmic-handshake.mjs";

const online = process.argv.includes("--online");
const full = online || process.argv.includes("--full");
const output = path.resolve(import.meta.dirname, "../bin/s1");
const scalar = ["kit", "cricket"];
const abi = full ? ["kit-abi", "cricket-abi"] : [];
const names = [...scalar, ...abi, ...(full ? ["webgpu"] : []), ...(online ? ["network"] : [])];
const assets = new Map([...scalar, ...abi].flatMap(name => ["js", "wasm"].map(ext => {
    const file = `${name}.${ext}`;
    return [file, path.join(output, file)];
})));
if (full) {
    for (const file of ["surfaces.mjs", "abi-worker.js", "render-webgpu.mjs"])
        assets.set(file, path.join(import.meta.dirname, file));
    assets.set("render.json", path.resolve(import.meta.dirname, "../../tests/corpus/abi/render.json"));
}
for (const file of assets.values()) await stat(file);

const html = `<!doctype html><meta charset="utf-8">
<title>S1 x86 translation differential</title>
<script src="/kit.js"></script><script src="/cricket.js"></script>
${full ? '<script src="/surfaces.mjs" type="module"></script>' : ""}
<script type="module">
async function run(name, factory) {
    const output = [];
    const stderr = [];
    let error = null;
    try {
        await new Promise(resolve => setTimeout(resolve, 0));
        await factory({print: line => output.push(line), printErr: line => stderr.push(line)});
    } catch (e) {
        error = String(e);
    }
    await fetch("/result/" + name, {
        method: "POST",
        headers: {"Content-Type": "application/json"},
        body: JSON.stringify({output, stderr, error, browser: navigator.userAgent}),
    });
}
await Promise.all([run("kit", createKitProbe), run("cricket", createCricketProbe)]);
</script>`;

const profile = await mkdtemp(path.join(output, "chrome-"));
const received = new Map();
let resolveResults, rejectResults;
const finished = new Promise((resolve, reject) => {
    resolveResults = resolve;
    rejectResults = reject;
});
async function handle(request, response) {
    const url = new URL(request.url, "http://localhost");
    const asset = url.pathname.slice(1);
    if (request.method === "GET" && !asset) {
        response.writeHead(200, {"Content-Type": "text/html; charset=utf-8"}).end(html);
    } else if (request.method === "GET" && assets.has(asset)) {
        const type = asset.endsWith(".wasm") ? "application/wasm"
            : asset.endsWith(".json") ? "application/json" : "text/javascript";
        response.writeHead(200, {"Content-Type": type});
        createReadStream(assets.get(asset)).on("error", () => response.destroy()).pipe(response);
    } else if (request.method === "POST" && names.some(name => asset === "result/" + name)) {
        try {
            const chunks = [];
            let length = 0;
            for await (const chunk of request) {
                length += chunk.length;
                if (length > 4 * 1024 * 1024)
                    throw new Error("Probe output exceeded the per-candidate limit");
                chunks.push(chunk);
            }
            const name = asset.slice("result/".length);
            const result = JSON.parse(Buffer.concat(chunks));
            if (scalar.includes(name) || abi.includes(name)) {
                if (result.error || result.output?.at(-1) !== "S1_DONE")
                    throw new Error(`${name} did not finish: ${result.error || result.stderr?.join("\n")}`);
                await writeFile(path.join(output, `${name}-browser.csv`), result.output.join("\n") + "\n");
                delete result.output;
                delete result.stderr;
            }
            received.set(name, result);
            response.writeHead(204).end();
            if (received.size === names.length) resolveResults();
        } catch (error) {
            response.writeHead(400).end();
            rejectResults(error);
        }
    } else {
        response.writeHead(404).end();
    }
}

let child, exited, timeout, server, relay;
try {
    const cert = online ? localCertificate(profile) : undefined;
    server = online ? createTlsServer(cert, handle) : createServer(handle);
    await new Promise((resolve, reject) => server.once("error", reject).listen(0, "127.0.0.1", resolve));
    const origin = `${online ? "https" : "http"}://127.0.0.1:${server.address().port}`;
    if (online) {
        const profilePath = path.resolve(import.meta.dirname, "../../profiles/retro-img-v083/profile.json");
        const config = JSON.parse(await readFile(profilePath, "utf8"));
        relay = attachHandshake(server, origin, config.cosmic.login_endpoint);
    }
    const chrome = process.env.S1_CHROME || "/Applications/Google Chrome.app/Contents/MacOS/Google Chrome";
    const flags = ["--headless=new", "--no-first-run", "--no-default-browser-check",
        "--disable-background-networking", `--user-data-dir=${profile}`];
    if (full) flags.push("--enable-unsafe-webgpu");
    if (cert) flags.push(`--ignore-certificate-errors-spki-list=${cert.fingerprint}`);
    child = spawn(chrome, [...flags, origin], {stdio: ["ignore", "ignore", "ignore"]});
    exited = new Promise(resolve => child.once("close", resolve));
    child.once("error", rejectResults);
    child.once("exit", code => rejectResults(new Error(`Chrome exited before capture (${code})`)));
    timeout = setTimeout(() => rejectResults(new Error(
        `Browser timeout, missing: ${names.filter(name => !received.has(name)).join(", ")}`)), 60000);
    await finished;
    await relay?.close();
    relay = relay?.record;
    const browsers = Object.fromEntries(scalar.map(name => [name, received.get(name).browser]));
    await writeFile(path.join(output, "browser.json"), JSON.stringify(browsers, null, 2) + "\n");
    if (full) {
        const extras = Object.fromEntries([...abi, "webgpu"].map(name => [name, received.get(name)]));
        extras.network = online ? {browser: received.get("network"), gateway: relay} : {status: "not_requested"};
        await writeFile(path.join(output, "browser-full.json"), JSON.stringify(extras, null, 2) + "\n");
    }
    console.log(`Chrome captured ${names.join(", ")}`);
} finally {
    clearTimeout(timeout);
    child?.kill();
    if (exited) await exited;
    await relay?.close?.();
    server?.closeAllConnections();
    server?.close();
    await rm(profile, {recursive: true, force: true});
}
