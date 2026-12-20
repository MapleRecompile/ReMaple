"""Four isolated sessions. Compare ordered category decisions across both clients."""
import argparse
import category_replay
import browser_portal
import equipment_scene
import native_equipment


def control():
    results=[]
    counts=[]
    for mode in ('original','original','recovered'):
        record=browser_portal.run(mode,equipment=True)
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


def main(moves=False):
    reference=None
    for name,runner,rgb in [('Native',lambda mode:native_equipment.run(mode,moves=moves),True),
                            ('Chrome',lambda mode:browser_portal.run(mode,equipment=True,moves=moves),False)]:
        print(name,flush=True)
        original=runner('original')
        recovered=runner('recovered')
        category_replay.replay(original['events']+recovered['events'])
        equipment_scene.compare(original,recovered,rgb=rgb)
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
    group.add_argument('--moves',action='store_true')
    args=parser.parse_args()
    if args.browser_control:
        control()
    else:
        main(args.moves)
