"""Four isolated sessions. Compare ordered category decisions across both clients."""
import argparse
import hashlib
import category_replay
import browser_portal
import equipment_scene
import native_equipment


NATIVE=('build/macos-arm64/bin/v083-startup',)
BROWSER=('build/wasm/bin/v083-startup.js','build/wasm/bin/v083-startup.wasm',
         'web/worker.js','web/gpu.mjs','web/tiles.mjs')


def fingerprints(paths,root=browser_portal.ROOT):
    result={}
    for name in paths:
        with (root/name).open('rb') as stream:
            result[name]=hashlib.file_digest(stream,'sha256').hexdigest()
    return result


def verify_builds(expected,root=browser_portal.ROOT):
    actual=fingerprints(expected,root)
    changed=[name for name in expected if expected[name]!=actual[name]]
    if changed:
        raise ValueError(f'client files changed during equipment replay: {changed}')


def control():
    builds=fingerprints(BROWSER)
    results=[]
    counts=[]
    for mode in ('original','original','recovered'):
        record=browser_portal.run(mode,equipment=True)
        verify_builds(builds)
        events=record['events']
        counts.append(record['equipment'])
        for i,earlier in enumerate(results):
            print('control',i,'vs',len(results),equipment_scene.differences(earlier,events),flush=True)
        results.append(events)
        del record
    category_replay.replay([event for sequence in results for event in sequence])
    for baseline in counts[:2]:
        equipment_scene.check_coverage(baseline,counts[2])
    equipment_scene.check_events(results[0],results[1])
    equipment_scene.check_events(results[0],results[2])


def main(moves=False,movement=False,weapon=False):
    moves=moves or weapon
    weapon_reference=None
    builds=fingerprints(NATIVE+BROWSER)
    print('client SHA-256',builds,flush=True)
    reference=None
    for name,runner,rgb in [('Native',lambda mode:native_equipment.run(mode,moves=moves,movement=movement,weapon=weapon),True),
                            ('Chrome',lambda mode:browser_portal.run(mode,equipment=True,moves=moves,movement=movement,weapon=weapon),False)]:
        print(name,flush=True)
        original=runner('original')
        verify_builds(builds)
        recovered=runner('recovered')
        verify_builds(builds)
        if movement:
            print(name,'motion',original['motion'],recovered['motion'],flush=True)
        events=original['events']+recovered['events']
        if weapon:
            first,second=original['weapons'],recovered['weapons']
            events+=first+second
        category_replay.replay(events)
        equipment_scene.compare(original,recovered,rgb=rgb)
        if weapon:
            equipment_scene.check_events(first,second)
            if weapon_reference is not None:
                equipment_scene.check_events(weapon_reference,first)
            weapon_reference=first
        if reference is None:
            reference=original['events']
        else:
            print('Native vs Chrome',flush=True)
            equipment_scene.check_events(reference,original['events'])
        del original,recovered


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    group=parser.add_mutually_exclusive_group()
    group.add_argument('--browser-control',action='store_true')
    group.add_argument('--weapon',action='store_true',help='trace weapon classification during all four moves')
    group.add_argument('--moves',action='store_true')
    group.add_argument('--movement',action='store_true')
    group.add_argument('--ladder',action='store_true')
    args=parser.parse_args()
    if args.browser_control:
        control()
    else:
        main(args.moves,'ladder' if args.ladder else args.movement,args.weapon)
