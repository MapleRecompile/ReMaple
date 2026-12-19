#include "../../src/wz/cache.hpp"
#include <cassert>
#include <cstdio>
using namespace e2::wz::cache;

// Fixed fixture result isolates record parsing from the native SHA provider.
static Digest checksum(const uint8_t*, size_t) {
    Digest bytes{};
    bytes.fill(0x6b);
    return bytes;
}

int main() {
    Digest source{};
    source.fill(0x42);
    Bytes index;
    put(index, 32);
    put(index, 1);
    Rows rows{{1, {3, 2, {1,2}}}, {4, {10, 3, {3,4,5,6}}},
              {12, {18, 4, {1,2,3,4}}}, {20, {29, 5, Bytes(8,1)}},
              {30, {34, key, {65,0}}}, {35, {40, text, {}}},
              {41, {50, lazy_object, {4,0,0,0}}}, {0x80000004, {4,bucket_index,index}}};
    const auto valid = encode(rows, 128, source, checksum);
    assert(get(valid.data()) == 0x435a5753 && get(valid.data()+4)==2);
    Rows restored;
    assert(decode(valid, 128, source, restored, checksum));
    auto unchanged = [&]() {
        assert(restored.size()==rows.size());
        for (const auto& [offset,row] : rows) {
            const auto& item=restored.at(offset);
            assert(item.end==row.end && item.kind==row.kind && item.value==row.value);
        }
    };
    unchanged();
    unsigned cases=0;
    auto reject = [&](const Bytes& bytes) {
        assert(!decode(bytes, 128, source, restored, checksum));
        unchanged();
        ++cases;
    };
    for (size_t i=0; i<valid.size(); ++i) reject(Bytes(valid.begin(),valid.begin()+i));
    for (unsigned i : {0u,4u,8u,12u,16u,unsigned(valid.size()-1)}) {
        auto bad=valid;
        bad[i]^=1;
        reject(bad);
    }
    auto extra=valid;
    extra.insert(extra.end()-32, 0);
    reject(extra);
    for (const auto& row : {Row{0,2,{0,0}}, Row{129,2,{0,0}}, Row{3,2,{0}},
                            Row{10,text,{0}}, Row{10,lazy_object,{9,0,0,0}},
                            Row{3,77,{}}, Row{4,bucket_index,index}})
        reject(encode({{1,row}},128,source,checksum));
    index[4]=2;
    reject(encode({{0x80000004,{4,bucket_index,index}}},128,source,checksum));
    auto duplicate=encode({{1, {3,2,{1,2}}}},128,source,checksum);
    const Bytes first(duplicate.begin()+48,duplicate.end()-32);
    duplicate.insert(duplicate.end()-32,first.begin(),first.end());
    duplicate[12]=2;
    reject(duplicate);
    std::printf("WZ cache round trip and %u rejected records passed\n",cases);
}
