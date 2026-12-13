import {spawn} from "node:child_process";
import {once} from "node:events";
import {mkdtemp, readFile, rm, writeFile} from "node:fs/promises";
import {createServer} from "node:http";
import path from "node:path";
import {setTimeout as wait} from "node:timers/promises";

const root = path.resolve(import.meta.dirname, "../..");
const output = path.join(root, "tools/bin/s4/browser-audio");
const player = path.join(root, "tools/vendor/recomp-kit/web/player");
const assets = new Map([
    ["/", path.join(import.meta.dirname, "browser-audio.html")],
    ["/browser-activation.mjs", path.join(root, "backends/audio/browser-activation.mjs")],
    ["/browser-audio.mjs", path.join(import.meta.dirname, "browser-audio.mjs")],
    ["/audio-worklet.js", path.join(player, "audio-worklet.js")],
    ...["probe.js", "probe.wasm", "logo.pcm", "title.pcm"].map(file => ["/" + file, path.join(output, file)]),
]);
const mime = {".html": "text/html; charset=utf-8", ".mjs": "text/javascript",
              ".js": "text/javascript", ".wasm": "application/wasm", ".pcm": "application/octet-stream"};
const responses = new Map();
for (const [url, file] of assets) {
    responses.set(url, {body: await readFile(file), mime: mime[path.extname(file)]});
}
const server = createServer((request, response) => {
    const asset = responses.get(new URL(request.url, "http://localhost").pathname);
    if (!asset) return response.writeHead(404).end();
    response.writeHead(200, {
        "Content-Type": asset.mime,
        "Cross-Origin-Opener-Policy": "same-origin",
        "Cross-Origin-Embedder-Policy": "require-corp",
    }).end(asset.body);
});
const profile = await mkdtemp(path.join(output, "chrome-"));
let chrome, socket, exited, failure;

async function until(read, description) {
    for (let i = 0; i < 300; i++) {
        if (failure) throw failure;
        const value = await read();
        if (value) return value;
        await wait(100);
    }
    throw new Error(`Timeout waiting for ${description}`);
}

try {
    await new Promise((resolve, reject) => server.once("error", reject).listen(0, "127.0.0.1", resolve));
    const origin = `http://127.0.0.1:${server.address().port}`;
    const executable = process.env.S4_CHROME || "/Applications/Google Chrome.app/Contents/MacOS/Google Chrome";
    const flags = ["--no-first-run", "--no-default-browser-check", "--disable-background-networking",
        "--remote-debugging-port=0", `--user-data-dir=${profile}`];
    if (!process.argv.includes("--headed")) flags.push("--headless=new");
    chrome = spawn(executable, [...flags, "about:blank"], {stdio: "ignore"});
    exited = new Promise(resolve => chrome.once("close", resolve));
    chrome.on("error", error => { failure = error; });
    chrome.on("exit", code => { failure = new Error(`Chrome exited with code ${code}`); });

    const port = await until(async () => {
        const portFile = await readFile(path.join(profile, "DevToolsActivePort"), "utf8").catch(error => {
            if (error.code !== "ENOENT") throw error;
        });
        return portFile?.split("\n")[0];
    }, "Chrome's DevTools port");
    const tabs = await (await fetch(`http://127.0.0.1:${port}/json/list`)).json();
    socket = new WebSocket(tabs.find(tab => tab.type === "page").webSocketDebuggerUrl);
    await once(socket, "open");

    let nextId = 0;
    const pending = new Map();
    socket.addEventListener("message", event => {
        const message = JSON.parse(event.data);
        if (message.id) {
            const callback = pending.get(message.id);
            pending.delete(message.id);
            callback?.(message);
        }
        if (message.method === "Runtime.exceptionThrown") {
            const error = message.params.exceptionDetails;
            failure = new Error(error.exception?.description || error.text);
        }
    });
    const send = (method, params = {}) => new Promise((resolve, reject) => {
        const id = ++nextId;
        const timeout = setTimeout(() => {
            pending.delete(id);
            reject(new Error(`DevTools timed out: ${method}`));
        }, 10000);
        pending.set(id, message => {
            clearTimeout(timeout);
            if (message.error) reject(new Error(message.error.message));
            else resolve(message.result);
        });
        socket.send(JSON.stringify({id, method, params}));
    });
    const evaluate = async expression => {
        const result = await send("Runtime.evaluate", {expression, returnByValue: true});
        if (result.exceptionDetails) throw new Error(result.exceptionDetails.text);
        return result.result.value;
    };

    await send("Runtime.enable");
    await send("Page.navigate", {url: origin});
    const point = await until(() => evaluate(`(() => {
        if (document.querySelector("#result")?.dataset.state !== "ready") return null;
        const rect = document.querySelector("#enable").getBoundingClientRect();
        return {x: rect.x + rect.width / 2, y: rect.y + rect.height / 2};
    })()`), "the audio activation button");
    await send("Input.dispatchMouseEvent", {...point, type: "mousePressed", button: "left", clickCount: 1});
    await send("Input.dispatchMouseEvent", {...point, type: "mouseReleased", button: "left", clickCount: 1});
    const evidence = await until(() => evaluate(
        'document.querySelector("#result").dataset.state === "passed" && document.querySelector("#result").value'
    ), "Web Audio acceptance");
    const source = JSON.parse(await readFile(path.join(output, "source.json"), "utf8"));
    const report = {status: "passed", scope: "wasm_audio_component", source, ...JSON.parse(evidence)};
    await writeFile(path.join(output, "result.json"), JSON.stringify(report, null, 2) + "\n");
    console.log("S4 browser audio passed");
} finally {
    socket?.close();
    chrome?.kill();
    if (exited) await exited;
    server.closeAllConnections();
    server.close();
    await rm(profile, {recursive: true, force: true});
}
