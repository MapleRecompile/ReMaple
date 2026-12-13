import {test} from 'node:test'
import assert from 'node:assert/strict'
import {bands} from '../../web/gpu.mjs'

test('frame initialization, stable repeat, and sparse RGB565 rows',()=>{
    const pitch=6
    const previous=new Uint8Array(7*pitch)
    const next=previous.slice()
    assert.deepEqual(bands(next,null,pitch),[[0,7]])
    assert.deepEqual(bands(next,previous,pitch),[])
    for(const offset of [0,11,19,20,41]) next[offset]=255
    const ranges=bands(next,previous,pitch)
    assert.deepEqual(ranges,[[0,2],[3,1],[6,1]])
    for(const [y,h] of ranges) previous.set(next.subarray(y*pitch,(y+h)*pitch),y*pitch)
    assert.deepEqual(previous,next)
})
