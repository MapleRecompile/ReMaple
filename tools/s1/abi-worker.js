const name = new URL(self.location).searchParams.get("candidate");
if (name !== "kit" && name !== "cricket") throw new Error("Invalid ABI candidate");
self.onmessage = ({data}) => {
    if (typeof self.resumeGuest !== "function") throw new Error("No pending guest wait");
    self.resumeGuest(data);
};
importScripts(`/${name}-abi.js`);
const factory = name === "kit" ? createKitAbi : createCricketAbi;
const output = [];
factory({
    print(line) {
        output.push(line);
        if (line === "S1_DONE") postMessage({type: "done", output});
    },
    onAbort(error) { postMessage({type: "error", error: String(error)}); },
}).catch(error => postMessage({type: "error", error: String(error)}));
