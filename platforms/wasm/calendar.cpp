#include <cstdint>
#include <ctime>

// Each localtime/gmtime conversion crosses into JavaScript on Wasm.
// Keep exactly one successful broken-down second per thread and calendar.
// The caller still reads its clock and calculates milliseconds on every call.
extern "C" int __real_os_gmtime(int64_t, std::tm *);
extern "C" int __real_os_localtime(int64_t, std::tm *);

template<auto convert>
static int calendar_fields(int64_t second, std::tm *out)
{
    static thread_local std::tm cached{};
    static thread_local int64_t previous;
    static thread_local bool valid;
    if (!valid || second!=previous) {
        int status=convert(second,out);
        if (status) return status;
        cached=*out;
        previous=second;
        valid=true;
    } else *out=cached;
    return 0;
}
extern "C" int __wrap_os_gmtime(int64_t s,std::tm *out) {
    return calendar_fields<__real_os_gmtime>(s,out);
}
extern "C" int __wrap_os_localtime(int64_t s,std::tm *out) {
    return calendar_fields<__real_os_localtime>(s,out);
}
