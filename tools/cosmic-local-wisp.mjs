import {createConnection} from "node:net";
import {WebSocketServer, WebSocket} from "ws";

// The test runner owns the server and only accepts its own browser origin.
// The XP guest can connect to the configured Cosmic IP. We store counters and
// endpoint information, without saving any socket payloads.
export function attachCosmicRelay(server, origin, endpoint, records, loopbackPorts) {
    const websocketServer = new WebSocketServer({noServer: true, maxPayload: 65536});
    server.on("upgrade", (request, socket, head) => {
        if (request.url !== "/cosmic" || request.headers.origin !== origin) return socket.destroy();
        websocketServer.handleUpgrade(request, socket, head, ws => websocketServer.emit("connection", ws));
    });
    websocketServer.on("connection", ws => {
        const streams = new Map();
        function send(type, id, payload) {
            if (ws.readyState !== WebSocket.OPEN) return;
            const header = Buffer.alloc(5);
            header[0] = type;
            header.writeUInt32LE(id, 1);
            ws.send(Buffer.concat([header, payload]), {binary: true});
        }
        const credits = Buffer.alloc(4);
        credits.writeUInt32LE(128);
        send(3, 0, credits);
        ws.on("message", (frame, isBinary) => {
            if (!isBinary || frame.length < 5) return ws.close(1002);
            const id = frame.readUInt32LE(1);
            const payload = frame.subarray(5);
            if (frame[0] === 1) {
                if (payload.length < 4 || payload[0] !== 1 || !id || streams.has(id)) {
                    return send(4, id, Buffer.from([0x41]));
                }
                const host = payload.subarray(3).toString("utf8");
                const port = payload.readUInt16LE(1);
                const record = {host, port, status: "requested", sent_bytes: 0, received_bytes: 0};
                records.push(record);
                if (host !== endpoint.host || !port || streams.size >= 8 ||
                    (loopbackPorts && !loopbackPorts.has(port))) {
                    record.status = "refused_by_relay";
                    return send(4, id, Buffer.from([0x49]));
                }
                const destination = loopbackPorts ? "127.0.0.1" : host;
                const tcp = createConnection({host: destination, port});
                if (loopbackPorts) record.destination = destination;
                streams.set(id, {tcp, record, packets: 0});
                tcp.setTimeout(120000, () => tcp.destroy());
                tcp.on("connect", () => { record.status = "connected"; });
                tcp.on("error", error => { record.error = error.code; });
                tcp.on("data", data => {
                    record.received_bytes += data.length;
                    if (ws.bufferedAmount > 2 * 1024 * 1024) return tcp.destroy();
                    send(2, id, data);
                });
                tcp.on("close", () => {
                    streams.delete(id);
                    if (record.status !== "connected") record.status = "failed";
                    record.closed = true;
                    send(4, id, Buffer.from([record.error ? 0x43 : 0x02]));
                });
                return;
            }
            const stream = streams.get(id);
            if (!stream) return;
            if (frame[0] === 4) stream.tcp.destroy();
            if (frame[0] === 2) {
                if (stream.tcp.writableLength + payload.length > 2 * 1024 * 1024) return stream.tcp.destroy();
                stream.record.sent_bytes += payload.length;
                stream.tcp.write(payload, error => {
                    if (!error && ++stream.packets % 64 === 0) send(3, id, credits);
                });
            }
        });
        ws.on("error", () => ws.close());
        ws.on("close", () => {
            for (const {tcp} of streams.values()) tcp.destroy();
        });
    });
    return () => {
        for (const socket of websocketServer.clients) socket.terminate();
        websocketServer.close();
    };
}
