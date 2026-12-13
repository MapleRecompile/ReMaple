import {bindAudioActivation} from "./browser-activation.mjs";

const enable = document.querySelector("#enable");
const result = document.querySelector("#result");
const wait = milliseconds => new Promise(resolve => setTimeout(resolve, milliseconds));

async function until(predicate, description) {
    for (let i = 0; i < 250; i++) {
        if (predicate()) return;
        await wait(20);
    }
    throw new Error(`Timeout waiting for ${description}`);
}

function check(condition, description) {
    if (!condition) throw new Error(description);
}

function rms(samples) {
    return Math.sqrt(samples.reduce((sum, x) => sum + x * x, 0) / samples.length);
}

function amplitude(samples, hz) {
    const omega = 2 * Math.PI * hz / 48000;
    let real = 0, imag = 0;
    for (let i = 0; i < samples.length; ++i) {
        real += samples[i] * Math.cos(omega * i);
        imag += samples[i] * Math.sin(omega * i);
    }
    return 2 * Math.hypot(real, imag) / samples.length;
}

function loopError(samples, frames) {
    return rms(samples.slice(frames).map((value, i) => value - samples[i]));
}

// Compare a snapshot with a wrapped copy of the original stereo PCM mixed to mono.
// The ring timing varies across runs, so choose the phase with the smallest error.
function trackError(samples, pcm) {
    const frames = pcm.byteLength / 4;
    const data = new DataView(pcm);
    const track = Float32Array.from({length: frames}, (_, i) =>
        (data.getInt16(i * 4, true) + data.getInt16(i * 4 + 2, true)) / 65536);
    const observed = samples.slice(0, 512);
    const level = rms(observed);
    let best = Infinity;
    for (let start = 0; start < frames; ++start) {
        let squared = 0;
        for (let i = 0; i < observed.length; ++i) {
            const difference = observed[i] - track[(start + i) % frames];
            squared += difference * difference;
        }
        best = Math.min(best, squared);
    }
    return Math.sqrt(best / observed.length) / level;
}

const consoleLines = [];
const probe = await createAudioProbe({print: line => consoleLines.push(line)});
const [title, logo] = await Promise.all(["title", "logo"].map(async name => {
    const response = await fetch(`/${name}.pcm`);
    check(response.ok, `Missing ${name} PCM`);
    return response.arrayBuffer();
}));

function play(channel, pcm, loop) {
    const ptr = probe._malloc(pcm.byteLength);
    check(ptr, "Allocation failed");
    try {
        probe.HEAPU8.set(new Uint8Array(pcm), ptr);
        probe._s4_audio_play(channel, ptr, pcm.byteLength, +loop);
    } finally {
        probe._free(ptr);
    }
}

function effect(hz) {
    const pcm = new Int16Array(48000 * 2);
    for (let i = 0; i < pcm.length / 2; ++i) {
        pcm[i * 2] = pcm[i * 2 + 1] = Math.round(3000 * Math.sin(2 * Math.PI * hz * i / 48000));
    }
    return pcm.buffer;
}

play(1, title, true);
const context = probe.recompAudio;
check(context?.sampleRate === 48000, "Web Audio did not open at the mixer rate");
const unbind = bindAudioActivation(context, enable);
let gesture;
enable.addEventListener("click", event => {
    if (event.isTrusted) gesture = {trusted: true, active: navigator.userActivation.isActive};
});
await until(() => probe.recompAudioNode, "the recomp-kit AudioWorklet");
const analyser = context.createAnalyser();
analyser.fftSize = 32768;
probe.recompAudioNode.connect(analyser);
const snapshot = () => {
    const samples = new Float32Array(analyser.fftSize);
    analyser.getFloatTimeDomainData(samples);
    return samples;
};

try {
    const before = context.state;
    const preActivationRms = rms(snapshot());
    enable.click();
    await wait(300);
    check(before === "suspended" && preActivationRms === 0 && context.state === "suspended" &&
          !navigator.userActivation.hasBeenActive && !enable.hidden, "Audio activated without real input");
    result.dataset.state = "ready";
    await until(() => gesture && context.state === "running", "trusted browser input");
    check(gesture.active, "Browser did not grant transient user activation");
    await until(() => enable.hidden, "the activation control to update");
    await wait(1000);

    const music = snapshot();
    const musicRms = rms(music);
    const titleError = trackError(music, title);
    const periodicError = loopError(music, 12000);
    check(musicRms > 0.005 && titleError < 0.015 && periodicError < 0.002,
          `Title BGM not looping: RMS ${musicRms}, source error ${titleError}, periodic error ${periodicError}`);

    probe._s4_audio_volume(1, -1200);
    await wait(900);
    const attenuated = rms(snapshot());
    const gain = attenuated / musicRms;
    check(gain > 0.23 && gain < 0.27, `Unexpected gain ${gain}`);

    const frequencies = [1000, 1900];
    const baseline = frequencies.map(hz => amplitude(snapshot().slice(-4096), hz));
    frequencies.forEach((hz, i) => play(i + 2, effect(hz), false));
    await wait(350);
    const overlay = snapshot().slice(-4096);
    const mixed = frequencies.map(hz => amplitude(overlay, hz));
    check(mixed.every((value, i) => value > 0.06 && value > baseline[i] * 4),
          `Two effects were not mixed: ${mixed}`);
    await wait(1000);
    const afterEffects = frequencies.map(hz => amplitude(snapshot().slice(-4096), hz));
    check(afterEffects.every(value => value < 0.015), "One-shot effects failed to finish");

    probe._s4_audio_stop(1);
    play(4, logo, true);
    await wait(1000);
    const scene = snapshot();
    const sceneRms = rms(scene);
    const logoError = trackError(scene, logo);
    check(sceneRms > 0.005 && logoError < 0.015 && trackError(scene, title) > 0.1,
          `Scene change did not replace the music: logo error ${logoError}`);

    probe._s4_audio_shutdown();
    await until(() => context.state === "closed", "AudioContext shutdown");
    check(!probe.recompAudio && !probe.recompAudioNode, "Web Audio retained sink handles");
    result.value = JSON.stringify({
        browser: navigator.userAgent, cross_origin_isolated: crossOriginIsolated,
        context_before: before, pre_activation_rms: preActivationRms, synthetic_click_blocked: true,
        gesture, context_after_activation: "running", context_after_shutdown: context.state,
        sample_rate: context.sampleRate, music_rms: musicRms, title_source_error: titleError,
        loop_error_rms: periodicError, gain_ratio: gain,
        effects: {frequencies_hz: frequencies, baseline, mixed, after_effects: afterEffects},
        switched_scene_rms: sceneRms, switched_scene_source_error: logoError,
        sink: consoleLines.filter(line => line.includes("[host] audio")),
    });
    result.dataset.state = "passed";
} finally {
    unbind();
}
