// The OPFS owner fills disjoint source ranges. The parser has no access to
// guest pointers, JS handles, or the live row table. Only a complete prefix
// is published, once, by the owner under the guest scheduler baton.
struct IndexJob {
    std::vector<uint8_t> source;
    std::vector<uint32_t> table;
    std::atomic<unsigned> available{};
    std::atomic<bool> allocated{},done{},cancel{};
    pthread_t thread{};
    unsigned size=0,parsed=0,rows=0,reads=0,slices=0;
    double began=0,work=0,longest=0,copy=0,maxCopy=0;
    bool running=false,readFailed=false;

    bool start(unsigned length){
        size=length;
        began=emscripten_get_now();
        running=pthread_create(&thread,nullptr,[](void *p)->void*{
            auto& job=*static_cast<IndexJob*>(p);
            job.parse();
            job.done.store(true,std::memory_order_release);
            return nullptr;
        },this)==0;
        return running;
    }
    ~IndexJob(){
        if(!running)return;
        cancel.store(true,std::memory_order_release);
        pthread_join(thread,nullptr);
    }
    void parse(){
        source.resize(size);
        allocated.store(true,std::memory_order_release);
        table.resize(slots);
        while(parsed<size && !cancel.load(std::memory_order_acquire)){
            const unsigned ready=available.load(std::memory_order_acquire);
            // A partial read never exposes a partial chunk. Wait for one
            // full chunk's worth or the end of the file, including a tail.
            if(ready<size && ready-parsed<chunk){
                std::this_thread::sleep_for(std::chrono::milliseconds(1));
                continue;
            }
            const auto start=emscripten_get_now();
            bool invalid=false;
            do {
                Header h;
                if(ready-parsed<sizeof h){ invalid=true; break; }
                std::memcpy(&h,source.data()+parsed,sizeof h);
                if(!validLength(h.length,size-parsed) || h.length>ready-parsed ||
                   !indexChunk(source,table,parsed,h,rows)){
                    invalid=true;
                    break;
                }
                parsed+=h.length;
            }while(parsed<ready && (ready==size || ready-parsed>=chunk) &&
                    emscripten_get_now()-start<2);
            const double elapsed=emscripten_get_now()-start;
            ++slices;
            longest=std::max(longest,elapsed);
            work+=elapsed;
            if(invalid)return;
            if(parsed<size && elapsed>=2)std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
    }
    void pump(){
        if(!running)return;
        if(!done.load(std::memory_order_acquire)){
            if(readFailed || !allocated.load(std::memory_order_acquire))return;
            auto at=available.load(std::memory_order_relaxed);
            if(at==size)return;
            const auto start=emscripten_get_now();
            do {
                const auto n=std::min(256u*1024,size-at);
                if(!cache_read(at,source.data()+at,n)){
                    // A transient read error is not evidence of corruption.
                    readFailed=true;
                    cancel.store(true,std::memory_order_release);
                    break;
                }
                at+=n;
                available.store(at,std::memory_order_release);
            }while(at<size && emscripten_get_now()-start<1.5);
            const double elapsed=emscripten_get_now()-start;
            ++reads;
            maxCopy=std::max(maxCopy,elapsed);
            copy+=elapsed;
            return;
        }
        pthread_join(thread,nullptr);
        running=false;
        if(readFailed){
            enabled=writable=false;
            limit=cursor=0;
            std::vector<uint8_t>().swap(source);
            std::vector<uint32_t>().swap(table);
            std::fputs("S8_INDEX read_failed\n",stderr);
            return;
        }
        if(parsed!=size){
            writable=cache_trim(parsed);
            std::fprintf(stderr,"S7_CACHE_INVALID at=%u\n",parsed);
        }
        indexTable.swap(table);
        cache.swap(source);
        count=rows;
        cursor=limit=parsed;
        std::fprintf(stderr,"S7_CACHE_INDEX rows=%u bytes=%u\n",count,cursor);
        std::fprintf(stderr,"S8_INDEX bytes=%u copied=%u allocated=%zu reads=%u copy=%.3f max_copy=%.3f slices=%u work=%.3f longest=%.3f elapsed=%.3f\n",
            size,available.load(),cache.capacity()+indexTable.capacity()*sizeof(uint32_t),
            reads,copy,maxCopy,slices,work,longest,emscripten_get_now()-began);
    }
};
IndexJob indexJob;
