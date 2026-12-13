"""Exercise the channel wait with a deterministic clock and mock hook."""
from pathlib import Path
import subprocess
import tempfile
import unittest


class Wait(unittest.TestCase):
    def test_deadline_and_guest_state(self):
        source=Path(__file__).resolve().parents[2]/'platforms/wasm/channel-wait.cpp'
        code=source.read_text()
        unit=r'''
#include <algorithm>
#include <cassert>
#include <cmath>
#include <cstdio>
struct Cpu { int value; };
Cpu main_cpu{42}, worker{99};
namespace checked_opcodes {Cpu *field_main=&main_cpu;}
Cpu *current=&worker;
Cpu *guest_current_context(){return current;}
unsigned error=12, calls, polled, elapsed, max_slice;
bool due=true;
double emscripten_get_now(){return elapsed;}
void guest_sleep_ms(unsigned ms){elapsed+=ms;max_slice=std::max(ms,max_slice);}
bool s85_input_due(){return due;}
void s7_poll(){++polled;current->value=3;error=15;elapsed+=1;}
unsigned get_last_error(){return error;}
void set_last_error(unsigned n){error=n;}
extern "C" void __real_s7_sleep(unsigned,unsigned){++calls;}
'''
        unit+=code[code.index('extern "C" void __real_s7_sleep'):]
        unit+='''
int main(){
    constexpr auto pc=0x00495019u;
    __wrap_s7_sleep(pc,500);
    current=&main_cpu;
    __wrap_s7_sleep(pc+1,500);
    __wrap_s7_sleep(pc,499);
    assert(calls==3 && elapsed==0 && polled==0);
    __wrap_s7_sleep(pc,500);
    assert(elapsed>=500 && elapsed<=501 && max_slice==8 && polled>=55);
    assert(current->value==42 && error==12);
    due=false;
    elapsed=0;
    const auto before=polled;
    __wrap_s7_sleep(pc,500);
    assert(polled==before && elapsed==500 && calls==3);
}
'''
        with tempfile.TemporaryDirectory() as tmp:
            exe=Path(tmp)/'check'
            subprocess.run(['c++','-std=c++20','-Wall','-Wextra','-Werror','-x','c++','-','-o',exe],
                           check=True,input=unit,text=True)
            subprocess.run([exe],check=True)

    def test_greeting(self):
        folder=Path(__file__).resolve().parent
        source=(folder.parents[1]/'platforms/wasm/channel-wait.cpp').read_text()
        with tempfile.TemporaryDirectory() as tmp:
            path=Path(tmp)
            (path/'runtime').mkdir()
            (path/'runtime/memory.h').touch()
            (path/'sleep.inc').write_text(source[source.index('extern "C" void __real_s7_sleep'):])
            exe=path/'greeting'
            subprocess.run(['c++','-std=c++20','-Wall','-Wextra','-Werror','-DV083_GREETING_WAIT',
                            '-I',path,folder/'greeting.test.cpp','-o',exe],check=True)
            subprocess.run([exe],check=True,timeout=10)

    def test_capture(self):
        import greeting
        leg={'probes':{'from':200},'ms':{'field':2000}}
        text="""S7_WSS_CONNECTED port=7576 error=0
S8_GREETING start=300.000 elapsed=8.000 polls=2 bytes=16 woke=1
S8_LOAD_SLEEP ret=00495019 ms=500 start=300.000 elapsed=8.010
"""
        self.assertEqual(greeting.extract(text,leg)[0]['role'],'channel')
        for old,new in [('bytes=16','bytes=15'),('polls=2','polls=0'),('error=0','error=10061'),
                        ('woke=1','woke=0'),('8.010','7.990'),('300.000','100.000'),
                        ('S8_GREETING','missing')]:
            with self.assertRaises(ValueError):greeting.extract(text.replace(old,new),leg)
        with self.assertRaises(ValueError):greeting.extract(text+text,leg)

    def test_no_wait_is_diagnostic_only(self):
        import greeting
        leg={'probes':{'from':200},'ms':{'field':2000}}
        text="""S7_WSS_CONNECTED port=8484 error=0
S8_GREETING start=10.000 elapsed=8.000 polls=2 bytes=16 woke=1
S8_LOAD_SLEEP ret=00495019 ms=500 start=10.000 elapsed=8.010
S7_WSS_CONNECTED port=7576 error=0
S7_TIME field 2000 ms
S7_WSS_CONNECTED port=8484 error=0
S8_GREETING start=2300.000 elapsed=8.000 polls=2 bytes=16 woke=1
S8_LOAD_SLEEP ret=00495019 ms=500 start=2300.000 elapsed=8.010
"""
        with self.assertRaises(greeting.NoChannelWait) as caught:greeting.extract(text,leg)
        self.assertEqual([r['role'] for r in caught.exception.rows],['login','return'])
        bad=text.replace('S7_TIME field','S8_LOAD_TIMER start=300.00 ret=00495019 ms=500\nS7_TIME field')
        with self.assertRaisesRegex(ValueError,'missing channel sleep evidence'):greeting.extract(bad,leg)
