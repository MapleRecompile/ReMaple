// Attach after the Wasm mixer's Web Audio sink has opened.
export function bindAudioActivation(context, button) {
    const listeners = new AbortController();
    const {signal} = listeners;
    const update = () => {
        button.hidden = context.state === "running" || context.state === "closed";
    };
    button.addEventListener("click", event => {
        if (event.isTrusted && context.state === "suspended") {
            context.resume().catch(update);
        }
    }, {signal});
    context.addEventListener("statechange", update, {signal});
    update();
    return () => {
        listeners.abort();
        button.hidden = true;
    };
}
