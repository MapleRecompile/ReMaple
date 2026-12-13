import {spawn} from "node:child_process";
import {createReadStream, createWriteStream} from "node:fs";
import {mkdir, mkdtemp, readFile, rm, stat, writeFile} from "node:fs/promises";
import {createServer} from "node:http";
import path from "node:path";
import {createInterface} from "node:readline";

const tools = import.meta.dirname;
const root = path.dirname(tools);
const profile = JSON.parse(await readFile(path.join(root, "profiles/retro-img-v083/profile.json"), "utf8"));
const localCosmic = process.argv.includes("--local-cosmic");
const online = process.argv.includes("--online");
if (localCosmic && (!online || !process.argv.includes("--s6"))) {
    throw new Error("--local-cosmic requires --s6 --online");
}
const site = path.resolve(root, profile.reference.site_tree);
const xp = path.resolve(site, profile.reference.windows_disk);
const game = path.resolve(root, profile.source_image);
const traceTest = process.argv.includes("--trace");
const nlsTest = process.argv.includes("--nls-test");
const renderProbe = process.argv.includes("--render-probe");
const output = process.argv.includes("--s8") ? path.join(tools, "bin/s8/xp") :
    renderProbe ? path.join(tools, "bin/s4/xp") : nlsTest ? path.join(tools, "bin/s3/xp") :
    process.argv.includes("--s6") ? path.join(tools, localCosmic ? "bin/s6/xp-local" : "bin/s6/xp") :
    path.join(root, "tests/baseline", traceTest ? "s0-runtime" : "xp");
const config = {...profile.reference, xpSize: (await stat(xp)).size, gameSize: (await stat(game)).size};
config.graphicsKit = process.argv.includes("--graphics-kit");
const system32Test = traceTest || process.argv.includes("--system32-test");
if (system32Test) config.graphicsKit = true;
const graphicsKit = config.graphicsKit ? {
    "/graphics-kit/d3d8.dll": path.join(site, "glbridge/d3d8proxy/d3d8.dll"),
    "/graphics-kit/v86gl.sys": path.join(site, "glbridge/v86gl_driver/v86gl.sys"),
} : {};
if (nlsTest) {
    config.graphicsKit = true;
    graphicsKit["/graphics-kit/s3nls.exe"] = path.join(tools, "bin/s3/s3nls.exe");
}
if (renderProbe) {
    config.graphicsKit = true;
    graphicsKit["/graphics-kit/s4d3d.exe"] = path.join(tools, "bin/s4/s4d3d.exe");
}
if (system32Test) {
    graphicsKit["/graphics-kit/system32.cmd"] = path.join(tools, "xp-system32.cmd");
    graphicsKit["/graphics-kit/xpmod.exe"] = path.join(tools, "bin/xpmod.exe");
    graphicsKit["/graphics-kit/d8diag.dll"] = path.join(site, "glbridge/d3d8proxy/d3d8-diagnostic.dll");
}
config.graphicsKitFiles = Object.keys(graphicsKit).map(name => path.basename(name));
if (traceTest) {
    graphicsKit["/graphics-kit/xptrace.exe"] = path.join(tools, "bin/xptrace.exe");
    config.graphicsKitFiles.push("xptrace.exe");
}
await mkdir(output, {recursive: true});
const diskTrace = traceTest ? createWriteStream(path.join(output, "disk-reads.jsonl")) : null;
const traceStart = Date.now();
const trace = record => diskTrace?.write(JSON.stringify({host_ms: Date.now() - traceStart, ...record}) + "\n");
let exportingTrace = false;
const assets = new Set(["libv86.js", "v86.wasm", "cpu-worker.js", "v86-bochs-vga.js", "v86-ne2k.js",
    "v86-sb16.js", "bios/seabios.bin", "bios/vgabios.bin"]);
const bridgeAssets = /^vendor\/v86\/glbridge\/[a-zA-Z0-9_.-]+$/;

const server = createServer(async (request, response) => {
    const pathname = new URL(request.url, "http://localhost").pathname;
    response.setHeader("Cross-Origin-Opener-Policy", "same-origin");
    response.setHeader("Cross-Origin-Embedder-Policy", "require-corp");
    if (!["GET", "HEAD"].includes(request.method)) return response.writeHead(405).end();
    if (pathname === "/config") {
        return response.writeHead(200, {"Content-Type": "application/json"}).end(JSON.stringify(config));
    }
    const asset = pathname.startsWith("/site/") ? pathname.slice(6) : "";
    const file = {"/": path.join(tools, "xp-reference.html"), "/xp.img": xp, "/game.img": game,
        ...graphicsKit}[pathname] ||
        ((assets.has(asset) || bridgeAssets.test(asset)) && path.join(site, asset));
    if (!file) return response.writeHead(404).end();
    let info;
    try { info = await stat(file); } catch { return response.writeHead(404).end(); }
    if (!info.isFile()) return response.writeHead(404).end();
    const types = {".mjs": "text/javascript", ".js": "text/javascript", ".wasm": "application/wasm",
        ".html": "text/html; charset=utf-8", ".json": "application/json"};
    response.setHeader("Content-Type", types[path.extname(file)] || "application/octet-stream");
    response.setHeader("Accept-Ranges", "bytes");
    let start = 0;
    let end = info.size - 1;
    if (request.headers.range) {
        const range = /^bytes=(\d+)-(\d*)$/.exec(request.headers.range);
        if (range) {
            start = Number(range[1]);
            if (range[2]) end = Math.min(end, Number(range[2]));
        }
        if (!range || start > end) {
            return response.writeHead(416, {"Content-Range": "bytes */" + info.size}).end();
        }
        response.statusCode = 206;
        response.setHeader("Content-Range", `bytes ${start}-${end}/${info.size}`);
    }
    response.setHeader("Content-Length", end - start + 1);
    if (request.method === "HEAD") return response.end();
    if (pathname === "/game.img" && !exportingTrace) trace({kind: "read", offset: start, bytes: end - start + 1});
    const stream = createReadStream(file, {start, end});
    stream.on("error", () => response.destroy());
    response.on("close", () => stream.destroy());
    stream.pipe(response);
});

await new Promise((resolve, reject) => server.once("error", reject).listen(0, "127.0.0.1", resolve));
const url = `http://127.0.0.1:${server.address().port}/`;
const networkRecords = [];
let stopRelay;
if (online) {
    const {attachCosmicRelay} = await import("./cosmic-local-wisp.mjs");
    config.relayUrl = `wisp://127.0.0.1:${server.address().port}/cosmic`;
    const loopbackPorts = localCosmic ? new Set([profile.cosmic.login_endpoint.port, 7575, 7576, 7577]) : null;
    stopRelay = attachCosmicRelay(server, new URL(url).origin, profile.cosmic.login_endpoint, networkRecords,
        loopbackPorts);
}
const browserProfile = await mkdtemp(path.join(output, "chrome-"));
const chrome = process.env.MAPLE_S0_CHROME || "/Applications/Google Chrome.app/Contents/MacOS/Google Chrome";
const browser = spawn(chrome, ["--headless=new", "--enable-unsafe-webgpu", "--remote-debugging-pipe",
    "--no-first-run", "--no-default-browser-check", "--disable-background-networking",
    "--window-size=1280,960", `--user-data-dir=${browserProfile}`, "about:blank"],
    {stdio: ["ignore", "ignore", "ignore", "pipe", "pipe"]});
const browserClosed = new Promise(resolve => browser.once("close", resolve));
let sequence = 0;
let sessionId;
let buffer = "";
const pending = new Map();
const errors = [];
browser.stdio[4].setEncoding("utf8").on("data", chunk => {
    buffer += chunk;
    const messages = buffer.split("\0");
    buffer = messages.pop();
    for (const raw of messages) {
        const message = JSON.parse(raw);
        if (pending.has(message.id)) {
            pending.get(message.id)(message);
            pending.delete(message.id);
        }
        if (message.method === "Runtime.exceptionThrown") {
            errors.push(message.params.exceptionDetails.exception?.description ||
                message.params.exceptionDetails.text);
        }
    }
});
function cdp(method, params = {}, session = sessionId, timeoutMs = 30000) {
    return new Promise((resolve, reject) => {
        const id = ++sequence;
        const timeout = setTimeout(() => {
            pending.delete(id);
            reject(new Error(method + " timed out"));
        }, timeoutMs);
        pending.set(id, message => {
            clearTimeout(timeout);
            if (message.error) reject(new Error(message.error.message));
            else resolve(message.result);
        });
        browser.stdio[3].write(JSON.stringify({id, method, params, sessionId: session}) + "\0");
    });
}
async function evaluate(expression, timeoutMs) {
    const reply = await cdp("Runtime.evaluate", {expression, awaitPromise: true, returnByValue: true},
        sessionId, timeoutMs);
    if (reply.exceptionDetails) throw new Error(reply.exceptionDetails.exception?.description || "Evaluation failed");
    return reply.result.value;
}

try {
    const {targetInfos} = await cdp("Target.getTargets");
    const target = targetInfos.find(info => info.type === "page");
    ({sessionId} = await cdp("Target.attachToTarget", {targetId: target.targetId, flatten: true}));
    await cdp("Runtime.enable");
    trace({kind: "mark", label: "vm_start"});
    await cdp("Page.navigate", {url});
    console.log("Reference VM launched. Commands: status, shot NAME, click X Y, guest-move DX DY, guest-click, run COMMAND, eval EXPR, mark NAME, trace-file, quit");
    for await (const line of createInterface({input: process.stdin, terminal: false})) {
        const separator = line.indexOf(" ");
        const verb = separator < 0 ? line : line.slice(0, separator);
        const value = separator < 0 ? "" : line.slice(separator + 1);
        try {
            if (verb === "quit") break;
            if (verb === "status") {
                const result = {status: await evaluate("document.querySelector('#status')?.value"), errors,
                    graphics: await evaluate("(()=>{const s=vm.graphics_proxy?.bridge?.d3d9Executor?.stats;" +
                        "return s && {batches:s.batches,presents:s.presents,commandsFailed:s.commandsFailed}})()"),
                    cosmic_tcp: networkRecords, graphics_kit: config.graphicsKit};
                const mode = system32Test ? "system32-proxy" :
                    config.graphicsKit ? "graphics-kit" : config.relayUrl ? "online" : "offline";
                await writeFile(path.join(output, mode + "-status.json"), JSON.stringify(result, null, 2) + "\n");
                console.log(JSON.stringify(result));
            } else if (verb === "shot" && /^[a-z0-9-]+$/i.test(value)) {
                const {data} = await cdp("Page.captureScreenshot", {format: "png"});
                await writeFile(path.join(output, value + ".png"), Buffer.from(data, "base64"));
                console.log("Saved " + value + ".png");
            } else if (verb === "click" && /^\d{1,4} \d{1,4}$/.test(value)) {
                const [x, y] = value.split(" ").map(Number);
                await cdp("Input.dispatchMouseEvent", {type: "mouseMoved", x, y});
                await cdp("Input.dispatchMouseEvent", {type: "mousePressed", x, y, button: "left", clickCount: 1});
                await cdp("Input.dispatchMouseEvent", {type: "mouseReleased", x, y, button: "left", clickCount: 1});
            } else if (verb === "guest-move" && /^-?\d{1,2} -?\d{1,2}$/.test(value)) {
                const [dx, dy] = value.split(" ").map(Number);
                await evaluate(`vm.bus.send("mouse-delta", [${dx}, ${-dy}])`);
            } else if (verb === "guest-click" && !value) {
                await evaluate(`(async () => {
                    vm.bus.send("mouse-click", [true, false, false]);
                    await new Promise(resolve => setTimeout(resolve, 120));
                    vm.bus.send("mouse-click", [false, false, false]);
                })()`);
            } else if (verb === "run") {
                await evaluate(`window.guestRun(${JSON.stringify(value)})`);
                console.log("Sent XP Run command");
            } else if (verb === "eval") {
                console.log(JSON.stringify(await evaluate(value)));
            } else if (verb === "mark" && /^[a-z0-9-]+$/i.test(value)) {
                trace({kind: "mark", label: value});
                if (value === "export-only") exportingTrace = true;
                console.log("Marked " + value);
            } else if (verb === "trace-file" && (traceTest || nlsTest || renderProbe)) {
                if (!exportingTrace) trace({kind: "mark", label: "export-only"});
                exportingTrace = true;
                const source = await readFile(path.join(tools, "extract-guest-trace.js"), "utf8");
                const name = renderProbe ? "S4D3D.BIN" : nlsTest ? "S3NLS.BIN" : "S0TRACE.TSV";
                const dosName = renderProbe ? "S4D3D   BIN" : nlsTest ? "S3NLS   BIN" : "S0TRACE TSV";
                const dump = await evaluate(`(${source})(${JSON.stringify(dosName)})`, 180000);
                await writeFile(path.join(output, name), Buffer.from(dump, "base64"));
                console.log("Saved " + name);
            }
        } catch (error) {
            console.error(error.message);
        }
    }
} finally {
    browser.kill();
    await browserClosed;
    stopRelay?.();
    trace({kind: "mark", label: "vm_stop"});
    diskTrace?.end();
    server.closeAllConnections();
    server.close();
    await rm(browserProfile, {recursive: true, force: true});
}
