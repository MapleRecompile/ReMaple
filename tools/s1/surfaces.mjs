import {render} from "/render-webgpu.mjs";

function abi(name) {
    return new Promise((resolve, reject) => {
        const worker = new Worker(`/abi-worker.js?candidate=${name}`);
        const parks = [];
        worker.onerror = event => { worker.terminate(); reject(new Error(event.message)); };
        worker.onmessage = async ({data}) => {
            if (data.type === "park") {
                // A further main-thread task runs with the guest stack parked.
                await new Promise(turn => setTimeout(turn, 0));
                parks.push(data.token);
                worker.postMessage(data.token);
            } else if (data.type === "done") {
                worker.terminate();
                resolve({output: data.output, parks, worker: true, browser: navigator.userAgent});
            } else if (data.type === "error") {
                worker.terminate();
                reject(new Error(data.error));
            }
        };
    });
}

function handshake() {
    return new Promise(resolve => {
        const ws = new WebSocket(`wss://${location.host}/cosmic-login`);
        ws.binaryType = "arraybuffer";
        const bytes = [];
        let header;
        let error;
        ws.onmessage = event => {
            bytes.push(...new Uint8Array(event.data));
            if (bytes.length < 4) return;
            const size = bytes[0] + 256 * bytes[1];
            if (size !== 14) {
                error = "Unexpected Cosmic hello length";
                ws.close();
            } else if (bytes.length >= size + 2) {
                header = {bytes: size + 2, version: bytes[2] + 256 * bytes[3]};
                ws.close(1000);
            }
        };
        ws.onerror = () => { error = "WSS transport failed"; };
        ws.onclose = event => resolve({header, error, close_code: event.code, clean_close: event.wasClean});
        setTimeout(() => {
            if (ws.readyState === WebSocket.CLOSED) return;
            error = "Cosmic hello timed out";
            ws.close();
        }, 10000);
    });
}

async function post(name, run) {
    let result;
    try {
        result = await run();
    } catch (error) {
        result = {error: String(error)};
    }
    await fetch(`/result/${name}`, {
        method: "POST", headers: {"Content-Type": "application/json"}, body: JSON.stringify(result),
    });
}

await Promise.all([
    post("kit-abi", () => abi("kit")),
    post("cricket-abi", () => abi("cricket")),
    post("webgpu", render),
    ...(location.protocol === "https:" ? [post("network", handshake)] : []),
]);
