import {test} from 'node:test'
import assert from 'node:assert/strict'
import {glyph,readPanel} from './stat-panel.mjs'

test('stat reader rejects missing or obscured attack range',()=>{
    for(const intensity of [0,127,128,255])
        assert.throws(()=>readPanel(()=>intensity),/separator/)
    const dash=(x,y)=>y===500&&x>=412&&x<=414||y===500&&x===416||y===501&&x===415?0:255
    assert.equal(glyph(dash,408,496),'0,0,0,0,7,0,0,0,0')
    assert.throws(()=>readPanel(dash),/unreadable digit/)
})
