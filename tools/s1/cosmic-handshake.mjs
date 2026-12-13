import {execFileSync} from "node:child_process";
import {createHash, X509Certificate} from "node:crypto";
import {readFileSync} from "node:fs";
import {createConnection} from "node:net";
import path from "node:path";
import {WebSocketServer, WebSocket} from "ws";

export function localCertificate(profile) {
    const keyPath = path.join(profile, "s1.key");
    const certPath = path.join(profile, "s1.crt");
    execFileSync("openssl", ["req", "-x509", "-newkey", "rsa:2048", "-nodes", "-days", "1",
        "-subj", "/CN=127.0.0.1", "-addext", "subjectAltName=IP:127.0.0.1",
        "-keyout", keyPath, "-out", certPath], {stdio: "ignore"});
    const key = readFileSync(keyPath);
    const cert = readFileSync(certPath);
    const spki = new X509Certificate(cert).publicKey.export({type: "spki", format: "der"});
    return {key, cert, fingerprint: createHash("sha256").update(spki).digest("base64")};
}

export function attachHandshake(server, origin, endpoint) {
    const sockets = new WebSocketServer({noServer: true, maxPayload: 16});
    const record = {endpoint, connected: false, closed: false, bytes_received: 0, bytes_sent: 0};
    let tcp;
    let closed = Promise.resolve();
    server.on("upgrade", (request, socket, head) => {
        if (request.url !== "/cosmic-login" || request.headers.origin !== origin || tcp)
            return socket.destroy();
        sockets.handleUpgrade(request, socket, head, ws => sockets.emit("connection", ws));
    });
    sockets.on("connection", ws => {
        tcp = createConnection(endpoint);
        tcp.setTimeout(8000, () => { record.error = "TCP timeout"; tcp.destroy(); });
        tcp.on("connect", () => { record.connected = true; });
        tcp.on("error", error => { record.error = error.code; });
        tcp.on("data", data => {
            record.bytes_received += data.length;
            if (record.bytes_received > 1024) return tcp.destroy();
            if (ws.readyState === WebSocket.OPEN) ws.send(data);
        });
        closed = new Promise(resolve => tcp.once("close", () => {
            record.closed = true;
            if (ws.readyState === WebSocket.OPEN) ws.close(1011);
            resolve();
        }));
        ws.on("close", () => tcp.destroy());
        ws.on("error", () => tcp.destroy());
        ws.on("message", () => ws.close(1008));
    });
    return {
        record,
        async close() {
            for (const ws of sockets.clients) ws.terminate();
            tcp?.destroy();
            await closed;
            sockets.close();
        },
    };
}
