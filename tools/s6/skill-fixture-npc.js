/* global cm, Java, S6_BOOKS, S6_KEYS */

// Installed only in the isolated Cosmic fixture. Jobs and stats are prepared
// with GM commands. This script gives each candidate a reproducible input key.
const SkillFactory = Java.type("client.SkillFactory");
const KeyBinding = Java.type("client.keybind.KeyBinding");
const LoggerFactory = Java.type("org.slf4j.LoggerFactory");

function start() {
    const player = cm.getPlayer();
    const client = cm.getClient();
    if (String(player.getName()) !== "S6Ui" || !player.isGM() || client.getChannel() !== 2 ||
        String(client.getRemoteAddress()) !== "127.0.0.1" || player.getMapId() !== 220010300) {
        cm.dispose();
        return;
    }

    const job = player.getJob().getId();
    const book = S6_BOOKS[job];
    if (!book) {
        cm.sendOk("Select an S6 job first.");
        return;
    }

    for (const key of S6_KEYS) player.changeKeybinding(key, new KeyBinding(0, 0));
    for (let index = 0; index < book.length; index++) {
        const id = book[index];
        const skill = SkillFactory.getSkill(id);
        if (!skill) continue;
        if (skill.getMaxLevel() > 0) player.changeSkillLevel(skill, 1, skill.getMaxLevel(), -1);
        player.changeKeybinding(S6_KEYS[index], new KeyBinding(1, id));
    }
    player.sendKeymap();
    LoggerFactory.getLogger("s6.fixture").info("S6_SKILL_KEYS role={} job={} count={}", player.getName(), job, book.length);
    cm.sendOk("Assigned test keys for job " + job + ".");
}

function action() {
    cm.dispose();
}
