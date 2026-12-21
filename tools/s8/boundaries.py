"""Inventory literal project shim registrations. Never infer execution from source."""
import re
from fixture import ROOT

SOURCES = {
    'runtime/registry-enumeration.hpp': ('T01','registry'),
    'runtime/import-policy.cpp': ('T01','dynamic aliases'),
    'backends/input/ime.cpp': ('T04','input method'),
    'backends/input/keyboard-register.inc': ('T04','keyboard hooks'),
    'backends/graphics/gdi-text.cpp': ('T04','text rendering'),
    'backends/network/adapter-info.cpp': ('T01','adapter detection'),
    'backends/audio/miles.cpp': ('T01,T12','sound devices'),
    'backends/audio/acm.cpp': ('T01,T12','audio codecs'),
    'runtime/guest-dialog.cpp': ('T09', 'Win32 error dialog'),
    'runtime/clipboard.cpp': ('T04', 'guest clipboard'),
    'runtime/nls.cpp': ('T01', 'code page conversion'),
    'runtime/resources/wz-mapping.cpp': ('T06', 'archive mappings'),
    'runtime/startup.cpp': ('T01', 'startup and media imports'),
    'backends/network/winsock.cpp': ('T02,T07,T09', 'Winsock translation'),
}

# Handler-level checks only. An alias or second registration can use the
# same body without its own import path having been exercised.
SUPPLEMENTAL={}
for suite,handlers,scope in [
    ('compat','reg_query_default_value_ansi','Missing default value and invalid subkey address.'),
    ('input','get_open set_open','Open state round trip and invalid context.'),
    ('input','get_conversion set_conversion','Conversion and sentence flags, invalid output.'),
    ('input','get_string','Cursor and result size, short output, invalid kind and address.'),
    ('input','set_composition_window','Browser form validation only, no native SDL placement.'),
    ('input','set_candidate get_candidate','32-byte candidate form round trip, index and range errors.'),
    ('input','candidate_list','Simulated ANSI candidate page, offsets, selection, short and invalid buffers, replacement, close, commit and cancel. No OS candidate UI.'),
    ('gdi','extent_ansi','Shared ANSI extent handler, simulated ASCII conversion.'),
    ('registration','create_ansi','Font height, weight and ASCII family forwarded to simulated wide call.'),
    ('registration','text_out_ansi<true> draw_text_ansi','Extended text arguments, null-terminated text and modify-string rejection. No glyph rendering.'),
    ('registration','enumerate_default_sound','Browser output callback and allocation failure. No host device.'),
    ('registration','driver_proc driver_add driver_enum','Lifecycle messages, simulated load failure, driver filtering.'),
    ('registration','driver_details format_enum','Size validation, 20 formats, exact filter and callback stop.'),
    ('registration','format_message','STG_E_FILENOTFOUND without insertion arguments and unsupported request.'),
    ('io','lock_block unlock_block','Nested locks, stale handle and excess unlock.'),
    ('io','open close empty set_text available get_text','Guest-only text transfer and ownership across simulated thread IDs.'),
    ('contracts','oem_page default_locale','Pinned XP OEM page 850 and locale 2057.'),
    ('io','create_mapping','Same handler as ANSI mapping with null name only.'),
    ('registration','adjust_rect<true> copy_rect','Copy and inflate all four edges.'),
    ('registration','open_mutex_ansi','Mock named object found or absent.'),
    ('network','cleanup','Same handler as WSACleanup, reference count only for ordinal alias.'),
]:
    for handler in handlers.split():
        if handler in SUPPLEMENTAL: raise ValueError('duplicate supplemental handler')
        SUPPLEMENTAL[handler]=dict(suite=suite,scope=scope,test=f'tools/s8/{suite}.test.cpp')


def substitution(entry,source,behavior,scenarios,category,suite,scope):
    directory='tools/s7' if suite=='channel-release' else 'tools/s8'
    return dict(entry=entry,source=source,behavior=behavior,scenarios=scenarios.split(','),
                category=category,suite=suite,test=f'{directory}/{suite}.test.cpp',scope=scope)


SUBSTITUTIONS=[
    substitution('0099585a,009e3fbf,009e2f3c','backends/input/channel-release.hpp',
                 'behavior change: consume only the pending field left-button release after channel acceptance','T07',
                 'behavior','channel-release','Consume one pending field release, cancel on a new press or dialog. No network timing.'),
    substitution('00a61014,00a6151b','runtime/field-rotate.hpp',
                 'one-bit CRT loops collapsed for matching code bytes only, without crossing scheduler or progress thresholds','T02',
                 'optimization','rotate','Compare single-bit reference, flags and scheduler boundary.'),
    substitution('10006dac,1000d3bf','platforms/wasm/property-cache.cpp',
                 'cache immutable PCOM property rows at three guarded call sites, fall back to original on a miss','T02,T06,T10',
                 'optimization','wz','Three guarded callers, keys, text and four numeric kinds. Simulated storage and string construction.'),
    substitution('0071d8df,00723341,007247a1,0068487c','runtime/resources/lazy-wz.cpp',
                 'deferred quest and monster book initialization for the pinned callers','T02,T04',
                 'timing','wz','Three quest steps, context restore and one monster book step. No concurrent loading.'),
    substitution('0075c060,00761a2d,0076333d,00763815,00761ddb,005e6a24','runtime/resources/lazy-wz.cpp',
                 'deferred skills and crafting initialization for the pinned callers','T02,T12',
                 'timing','wz','Five skills steps and one crafting step. Check caller, receiver and one-time execution.'),
    substitution('1005bb9c','platforms/wasm/archive.hpp',
                 'mapped archive cursor, bounded read and offset update','T06,T10',
                 'optimization','io','Mapped synthetic archive and cursor update.'),
    substitution('10207590,102075b0,10207430','runtime/resources/zlz-inflate.cpp',
                 'supported zlib streams, otherwise translated guest','T01,T06',
                 'optimization','substitution','Pinned zlib, split output, corrupt header and cleanup. Simulated guest filter initialization.'),
    substitution('10108196,10108376','runtime/canvas-blend.hpp',
                 'nonoverlapping ARGB4444 pixel and row paths with synthetic live tables','T04,T11',
                 'optimization','canvas','Translated pixel and blit comparison with synthetic lookup tables.'),
    substitution('10109c6e,10109be2','runtime/canvas-fill.hpp',
                 'repeated ARGB4444 and ARGB8888 rows','T04,T11',
                 'optimization','canvas','Translated repeated fills with padded rows. Reject differing rows.'),
    substitution('0070a9c3,0070dc0c','runtime/resources/lazy-wz.cpp',
                 'defer unrequested pet templates, track IDs already queried','T02,T12',
                 'timing','wz','Repeated ID, second ID, malformed name and full load. Simulated template callbacks.'),
    substitution('0095d980','runtime/player-hint.cpp',
                 'extend an identical visible anchored hint','T04',
                 'behavior','substitution','Simulated clock and anchor release, wraparound, expiry, changed text, layout and layer.'),
    substitution('109014f0','runtime/startup.cpp',
                 'RenderFlash returns 1 with absent media objects, requires XP comparison','T04',
                 'behavior','substitution','All eight combinations of disabled flag and two pointers. XP catch equivalence pending.'),
    substitution('00a60836','runtime/legacy-msvc-eh.hpp',
                 'checked VC6 handler and guest unwinding','T09,T12',
                 'compatibility','substitution','Validate address and ten prologue bytes. Native also checks simulated image identity. No real unwinding.'),
    substitution('MSVCRT.dll!_CxxThrowException','tools/vendor/recomp-kit/runtime/msvc_eh.cpp',
                 'two-argument x86 exception dispatch, including rethrow','T12',
                 'compatibility','throw','Throw and nested rethrow selection, invalid addresses and unwinding rejection. Simulated dispatcher.'),
    substitution('MSVCRT.dll!__CxxFrameHandler','tools/vendor/recomp-kit/runtime/msvc_eh.cpp',
                 'recognize legacy FuncInfo in the guest unwinder','T09,T12',
                 'compatibility','ui','Frame handler decisions with simulated dispatch. No full legacy unwinder comparison.'),
    substitution('IDirectSoundBuffer::Play','backends/audio/recycle-channels.inc',
                 'release inactive secondary mixer channels only on exhaustion','T12',
                 'behavior','channels','Exhaustion and reuse with synthetic channel state.'),
    substitution('kernel32.dll!CreateToolhelp32Snapshot','tools/vendor/recomp-kit/runtime/kernel32.cpp',
                 'snapshot unavailable, INVALID_HANDLE_VALUE and ERROR_ACCESS_DENIED','T01',
                 'restriction','contracts','Access denied without enumeration.'),
    substitution('netapi32.dll!Netbios','tools/vendor/recomp-kit/runtime/misc.cpp',
                 'unavailable network adapter, NRC_BRIDGE in EAX and writable NCB status','T01',
                 'restriction','contracts','Unavailable adapter and NCB result.'),
]


def captured_registration_line(source, line):
    """Project unchanged registrations onto their S8 capture coordinates."""
    from hashlib import sha256
    rows=source.splitlines(keepends=True)
    # runtime/startup.cpp at 343291b, lines 2030 through 2106 inclusive.
    anchor='        const ImportShim media_platform[] = {\n'
    if rows.count(anchor)!=1:
        raise ValueError('Missing or ambiguous startup registrations')
    start=rows.index(anchor)
    # S11 inserted OLE, window, resource and policy bindings. Never
    # assign a historical coordinate to an insertion. Check all original
    # bytes together so a changed handler or a shifted span fails closed.
    offset=line-start-1
    if not 0 <= offset < 166:
        return line
    digest='1dadf7adbfe3fc47b01320685e6adead1124e2d52765ba09b96f7aca77cfaf89'
    if sha256(''.join(rows[start:start+77]).encode()).hexdigest()==digest:
        return 2030+offset if offset<77 else line
    indices=[*range(5),7,*range(16,59),93,*range(139,166)]
    if len(rows)<start+166 or sha256(''.join(rows[start+i] for i in indices).encode()).hexdigest()!=digest:
        raise ValueError('S8 startup registration block changed')
    return 2030+indices.index(offset) if offset in indices else line


def inventory(interfaces, *, s8_capture=False):
    from collections import Counter
    startup=(ROOT/'runtime/startup.cpp').read_text()
    rows=[]
    aliases=[]
    def attach(record):
        interface=interfaces.get(record['interface'])
        record['status']='unobserved'
        if not interface: return
        indices={ref['index'] for ref in interface.get('exit_family',{}).values()}
        record['status']='unresolved'
        if len(indices)!=1: return
        candidate=interface['candidates'][indices.pop()]
        record['status']='other binding'
        if 'alias_of' in record:
            if record['alias_of']!=candidate.get('alias_of'): return
        elif any(record[k]!=candidate[k] for k in ('source','line','handler','arguments')): return
        record['status']='bound'
        if 'contract' in candidate: record['suite']=contract_suite(candidate['handler'])

    literal=re.compile(r'\{\s*"([^"]+\.(?:dll|acm))"\s*,\s*"([^"]+)"\s*,\s*(\w+)\s*,\s*([\w<>:]+)\s*\}',re.I)
    for source,(scenario,group) in SOURCES.items():
        text=(ROOT/source).read_text()
        for match in literal.finditer(text):
            dll,api,args,handler=match.groups()
            row=dict(interface=dll.lower()+'!'+api,arguments=args,handler=handler,
                     line=text.count('\n',0,match.start())+1,source=source,group=group,scenario=scenario)
            if s8_capture and source=='runtime/startup.cpp':
                row['line']=captured_registration_line(text,row['line'])
            attach(row)
            if row['status']=='unobserved' and handler in SUPPLEMENTAL:
                row['isolated']=SUPPLEMENTAL[handler]
            rows.append(row)
    for table in ('legacy_crt','media_crt','vc71_crt','oleaut_ordinals'):
        body,=re.findall(r'\b'+table+r'\[\]\s*=\s*\{(.*?)\};',startup,re.S)
        if table=='oleaut_ordinals':
            dll=target='oleaut32.dll'
            pairs=re.findall(r'\{"(ord\d+)", "(\w+)"\}',body)
        else:
            dll='msvcr71.dll' if table=='vc71_crt' else 'msvcrt.dll'
            target='msvcr80.dll'
            pairs=[(n,'__CxxFrameHandler3' if n=='__CxxFrameHandler' else n)
                   for n in re.findall(r'"([^"]+)"',body)]
        if not pairs: raise ValueError('empty alias table '+table)
        for name,original in pairs:
            row=dict(interface=dll+'!'+name,alias_of=target+'!'+original,table=table)
            attach(row)
            aliases.append(row)
    return dict(scope='Local literal shims and startup alias requests only. SDK registrations and data imports excluded. Alias targets are inferred from source, not proof of dynamic resolution.',
                status='See hle_review for reviewed behavior and limits',registrations=rows,aliases=aliases,
                alias_check=dict(test='tools/s8/registration.test.cpp',count=len(aliases),
                    scope='Synthetic registration targets. Verify alias name, callback and calling convention propagation before trampoline creation. No target semantics or in-game activation inferred.'),
                registration_counts=dict(Counter(r['status'] for r in rows)),
                alias_counts=dict(Counter(r['status'] for r in aliases)),
                substitutions=SUBSTITUTIONS)


# Bounded tests of selected branches, not full Win32 conformance.
CONTRACTS={
    'previous_ansi_char':'CP1252 returns the starting position at the beginning or one byte after it. DBCS not covered.',
    'k_GetLastError':'Reads the last error word. Thread isolation not covered.',
    'k_SetLastError':'Stores a full DWORD and clears the return register.',
    'k_SetHandleCount':'Echoes handle count without changing capacity.',
    'k_IsBadReadPtr':'Rejects null and truncated guest spans. Zero length checks one byte.',
    'k_FreeEnvironmentStrings':'Always succeeds. No ownership or deallocation verified.',
    'k_GetCurrentProcessId':'Fixed single-process ID 1.',
    'u_GetKeyboardLayout':'Fixed en-US layout independent of thread.',
    'find_window_ansi':'Reverse z-order, class atom mapping, case-insensitive title and no match using mock windows.',
    'load_image_icon':'Validates icon group, image ID, group length and instance using synthetic resources.',
    'u_PostQuitMessage':'Posts one WM_QUIT carrying the full exit code to a mocked host queue.',
    'u_ShowCursor':'Signed counter transitions around zero. Host cursor visibility not tested.',
    'next_ansi_char':'CP1252 advances one byte for nonzero input and stays at the terminator. DBCS not covered.',
    'buffer_query_interface':'Primary buffer rejects Buffer8 and clears the output. Invalid output returns E_POINTER. Secondary and unrelated interfaces delegate to COM.',
    'k_CreateToolhelp32Snapshot':'Sandbox denies the snapshot with INVALID_HANDLE_VALUE and ERROR_ACCESS_DENIED. No process enumeration tested.',
    'ansi_page':'Pinned XP system ANSI code page is 1252.',
    'k_IsDBCSLeadByte':'All 256 bytes are single-byte under CP1252. No DBCS profile tested.',
    'is_wow64_process':'Current process writes FALSE and succeeds for a valid DWORD. Truncated destinations stop.',
    's_Netbios':'Absent adapter returns NRC_BRIDGE. A valid NCB receives the same retcode. No LAN emulation.',
    'u_GetKeyState':'Key-down high bit for 256 virtual keys and out-of-range zero. Toggle semantics not covered.',
}


# Match the pinned demangler output, including default template parameters.
SPECIALIZATIONS={
    'fopen_<>':'fopen_<false>',
    'close_<true>':'close_<true>',
    'transfer<true, true>':'transfer<true, true>',
    'beginthread_<>':'beginthread_<true>',
    'initterm<>':'initterm<false>',
    'text_out_ansi<>':'text_out_ansi<false>',
    'lower_<true>':'lower_<true>',
    'adjust_rect<>':'adjust_rect<false>',
    'abs_<false>':'abs_<false>',
    'unary<Unary::Sin>':'unary<(crt::(anonymous namespace)::Unary)11, false, false, false>',
    'unary<Unary::Cos>':'unary<(crt::(anonymous namespace)::Unary)5, false, false, false>',
    'binary<Binary::Fmod>':'binary<(crt::(anonymous namespace)::Binary)2, false, false, false>',
    'length<1>':'length<1u, false>',
    'length<2>':'length<2u, false>',
    'copy<1>':'copy<1u, false>',
    'copy<2, true>':'copy<2u, true>',
    'compare<2>':'compare<2u, false, false>',
}

HOT_CONTRACTS={
    'multi_to_wide':'CP1252, 437, 850, ACP and OEM. Count, terminator, invalid source, short buffer and unsupported page.',
    'wide_to_multi':'All bytes round trip, custom replacement flag and CP_ACP partial write on short buffer.',
    'map_string':'ASCII upper and lower using generated XP tables.',
    'character_type':'Upper and lower category bits for ASCII input.',
    'copy_ansi_string':'Copy terminator and return destination.',
    'begin_timer_period':'Reject zero and >1000, count duplicate one-millisecond requests.',
    'end_timer_period':'Balance nested requests, reject unmatched release.',
    'media_millis':'Synthetic host ticks, default quantization, one millisecond period and nondecreasing transition.',
    'compare_file_time':'Equality and ordering across two guest FILETIMEs.',
    'k_SystemTimeToFileTime':'1601 epoch, 1970 with milliseconds and invalid month.',
    'k_QueryPerformanceFrequency':'10 MHz low and high DWORDs.',
    'k_QueryPerformanceCounter':'Repeated fixed microsecond sample, nine increments, saturation and high DWORD.',

    'D8_SetTexture':'Stage and owner checks, repeat binding and unbinding, synthetic D9 dispatch.',
    'D8_SetTextureStageState':'Sampler migration, stage state and invalid keys with mock pipeline.',
    'D8_DrawPrimitiveUP':'Mock draw preparation failure or dispatch followed by stream reset. No geometry or raster verification.',
    'com_AddRef':'Shared reference count across synthetic interface views, reference hooks, null and stale views.',
    'com_Release':'Shared wrapper with synthetic object and hooks. Queue last release, acquire before drain, drain twice, free views and destroy once. Device-specific destructors not tested.',
    'rotate_long_left':'Repeated one-bit reference over counts 0 through 64.',
    'rotate_long_right':'Repeated one-bit reference over counts 0 through 64.',
    'abs_<false>':'Unsigned magnitude including INT32_MIN.',
    'unary<Unary::Acos,true>':'x87 endpoint, domain error and stack preservation.',
    'unary<Unary::Asin,true>':'x87 signed zero, domain error and stack preservation.',
    'binary<Binary::Pow,true>':'x87 operand order, domain error and stack preservation.',
    'binary<Binary::Fmod,true>':'x87 signed remainder, zero divisor and stack preservation.',
    'ftol':'Truncation, exact x87 integer beyond double precision, invalid conversion and status.',
    'unary<Unary::Sin>':'Zero and one radian via guest stack and x87 result.',
    'unary<Unary::Cos>':'Zero and one radian via guest stack and x87 result.',
    'binary<Binary::Fmod>':'Signed fractions, negative zero, division by zero, errno and x87 status.',
    'length<1>':'Byte count to terminator.',
    'length<2>':'Unaligned UTF-16 units and truncated span.',
    'copy<1>':'Byte string including terminator and returned pointer.',
    'copy<2, true>':'Wide copy, truncation and padding.',
    'compare<2>':'Unsigned wide comparison in both directions and equality.',
    'k_InterlockedIncrement':'Return and store updated DWORD including wraparound.',
    'k_InterlockedDecrement':'Return and store decremented DWORD across zero and signed limits.',
    'k_InterlockedExchange':'Return prior DWORD and store its complement.',
    'interlocked_exchange_add':'Return prior DWORD, wrap unsigned addition, reject unaligned or invalid pointer.',
    'interlocked_compare_exchange':'Match and mismatch, argument order and misaligned or invalid destination.',
    'empty_rect':'Clear all coordinates of valid unaligned storage.',
    'adjust_rect<>':'Offset negative and positive coordinates without resizing.',
    'equal_rect':'Equal, translated and null rectangles.',
    'point_in_rect':'Top-left inclusive, bottom-right exclusive.',
    'intersect_rect':'Signed intersection, edge contact, aliased output and truncated destination.',
    'union_rect':'Signed bounding box, one and both empty, aliased output.',
    'is_rect_empty':'Zero and positive areas.',
    'u_SetRect':'Four signed coordinates written to an unaligned destination.',
    'memory_copy':'Overlapping spans, zero bytes and truncated source.',
    'memory_set':'Low byte only; adjacent bytes unchanged.',
    'memory_compare':'Equality and negative ordering.',
    'o_SysAllocString':'NUL termination, allocated empty string, null input and truncated UTF-16.',
    'o_SafeArrayDestroy':'Locked, null, invalid and owned two-dimensional arrays.',
    'o_SysFreeString':'Null, borrowed WZ and owned BSTR, aliased reallocation and embedded NUL preservation.',
    'o_SafeArrayCreate':'Two-dimensional BSTR storage, lower bounds, invalid descriptors, element ownership and overflow.',
    'o_CreateErrorInfo':'Shared ICreateErrorInfo and IErrorInfo identity, GUID, owned BSTR fields and help context.',
    'o_SetErrorInfo':'Guest thread slot retains and replaces COM references, clears on exit. No fiber or apartment proxies.',
    'o_GetErrorInfo':'Transfers the guest thread reference once. Empty slot returns S_FALSE and null.',
    'o_VariantInit':'Clear a nonzero 16-byte descriptor.',
    'o_VariantClear':'Scalar, BSTR and array ownership. Locked array, invalid Release and simulated reentrant clear.',
    'o_VariantCopy':'BSTR array deep copy, self-copy and simulated AddRef rollback after source mutation.',
    'o_VariantCopyInd':'BYREF into destination, indirect interface AddRef and recursive cycle limit.',
    'o_VariantChangeType':'Ties to even, unsigned overflow, UI4 identity, infinite doubles and in-place ASCII BSTR round trip.',
}
CONTRACTS.update(HOT_CONTRACTS)

SYSTEM_CONTRACTS={
    'k_GetLocalTime':'Fixed local second, cached calendar fields and independently advancing host milliseconds.',
    'k_GetTickCount':'Spin threshold with a synthetic clock, atomic and native deadline exclusions, deadline write.',
    'k_Sleep':'Generated browser path, return PC and delay gates, first and late frame, one-shot presentation.',
    'k_FileTimeToSystemTime':'Unix epoch, fractional truncation, cache hits and failed conversions, high bit and truncated spans.',
    'k_GetSystemTimeAsFileTime':'Clock bounds, microsecond precision and short destination.',
    'k_GetProcessHeap':'Configured process heap handle returned to caller.',
    'k_HeapCreate':'Default options request a heap handle from the mock handle table.',
    'k_HeapAlloc':'Generated allocator, zero fill of dirty memory, alignment, overflow and exhaustion.',
    'k_HeapSize':'Requested rather than rounded length and freed address sentinel.',
    'k_HeapReAlloc':'Forced move, preserved contents, zero extension, failed growth and shrink in place.',
    'k_HeapFree':'Release, double free rejection and full arena reuse after coalescing.',
    'malloc_':'Aligned adjacent allocation and excessive size with ENOMEM.',
    'free_':'Successful release and duplicate release with EINVAL.',
    'encode_pointer':'Rotation against process cookie on zero, guest pointer and high-bit values.',
    'decode_pointer':'Round trip across low and high bit patterns with the same process cookie.',
    'k_GetCurrentThread':'Thread pseudo-handle.',
    'k_GetCurrentProcess':'Process pseudo-handle.',
    'k_GetCurrentThreadId':'Two simulated thread identities.',
    'k_TlsAlloc':'Exhaustion, error status and recycling across two simulated TLS bases.',
    'k_TlsFree':'Clear both bases, preserve adjacent slot and success error state, reject repeated and out-of-range free, recycle.',
    'k_TlsGetValue':'Per-base values, cleared slot and out-of-bounds index.',
    'k_TlsSetValue':'Two isolated bases and rejected out-of-bounds index.',
    'k_SetEvent':'Wrong handle type, signal transition and wake callback.',
    'k_ReleaseMutex':'Non-owner error, recursive decrement and final wake.',
    'k_WaitForSingleObject':'Single handle forwarding, infinite timeout and scheduler status propagation.',
    'k_WaitForMultipleObjects':'Ordered handles and wait-all forwarding, invalid counts and truncated array.',
}
CONTRACTS.update(SYSTEM_CONTRACTS)


GRAPHICS_CONTRACTS={
    'IF_D3DSURFACE8_LockRect':'Flush before staging, nested full/partial RGB565 locks, invalid and block compressed origins.',
    'IF_D3DSURFACE8_UnlockRect':'Nested release, retained stage reuse, CPU cache invalidation and writeback on eviction.',
    'IF_D3DTEXTURE8_GetSurfaceLevel':'Invalid mip, view allocation failure and reference rollback, parent ID and returned view.',
    'IF_D3DDEVICE8_SetRenderState':'First zero, unchanged value, actual state change and out-of-range index.',
    'IF_D3DDEVICE8_SetTransform':'World matrix slot 259, all sixteen values, out-of-range state ignored.',
    'IF_D3DDEVICE8_TestCooperativeLevel':'Valid and absent device.',
    'IF_D3DDEVICE8_BeginScene':'Enter scene and reject absent device.',
    'IF_D3DDEVICE8_EndScene':'Invalid device leaves state untouched, valid end clears scene.',
    'IF_D3DDEVICE8_Clear':'CPU raster result, GPU rectangle and depth forwarding, target invalidation.',
    'IF_D3DDEVICE8_Present':'RGB565 CPU presentation and GPU sync, begin, present and end order.',
}
CONTRACTS.update(GRAPHICS_CONTRACTS)


SOUND_CONTRACTS={
    'wave_output_caps':'One PCM output, default mapper, partial copies, invalid device and truncated guest range.',
    'wave_input_open':'No capture device. Query, mapper failure, invalid index and output bounds only.',
    'no_audio_device_id':'No auxiliary or input devices. Invalid ID and unchanged output only.',
    'invalid_input_handle':'No capture device. Invalid handle and untouched header only.',
    'no_input_devices':'No capture device is exposed.',
    'mixer_no_driver':'Five x86 slots, no mixer driver and untouched output handle.',
    'DS_SetCooperativeLevel':'Window and priority storage and invalid device rejection.',
    'DS_GetCaps':'Small descriptor rejection, certification flag and output end sentinel.',
    'DS_CreateSoundBuffer':'Primary defaults, no aggregation, empty secondary, allocation failure and stereo PCM.',
    'Buffer_GetCaps':'Size rejection, allocated bytes and overhead.',
    'Buffer_GetFormat':'Length query, short output and 22050 Hz stereo PCM layout.',
    'Buffer_SetFormat':'Primary 48 kHz format and secondary format change rejection.',
    'Buffer_SetVolume':'Hundredth dB limits and rejected values beyond both ends.',
    'Buffer_GetVolume':'Signed value round trip and truncated output.',
    'Buffer_GetCurrentPosition':'Stopped offset, ten millisecond write lead, normal and streaming wraparound.',
    'Buffer_SetCurrentPosition':'Reject end offset, position before loop and rewind before one-shot.',
    'Buffer_Lock':'Invalid start, truncated output, whole buffer and split spans at wrap.',
    'Buffer_Unlock':'Stopped release, playing ring update, two writes across wrap and exact stereo PCM output.',
    'Buffer_Play':'Primary without voice, looping secondary and one-shot through real offline mixer.',
    'Buffer_Stop':'Primary and streamed secondary stop, cleared status, event and silence.',
    'Buffer_GetStatus':'Loop flags, stopped state and completion of a one-shot.',
    'Buffer_Restore':'Backend without lost buffers returns success. No device loss recovery claimed.',
    'Notify_SetNotificationPositions':'Offset filtering, update during playback, wrap crossing and stop event.',
}
CONTRACTS.update(SOUND_CONTRACTS)


INPUT_CONTRACTS={
    'lower_<true>':'All 16-bit C locale inputs, selected extended ranges and generation reset.',
    'message_wait_plain':'Zero timeout, object priority, queued quit, wait-all forwarding and mouse masks.',
    'u_GetAsyncKeyState':'Press, hold, release, latched tap, invalid VK.',
    'u_GetCursorPos':'Signed screen coordinates in guest POINT.',
    'u_ScreenToClient':'Nested windows with negative origin and missing handle.',
    'u_PeekMessageA':'Thread and window filtering, remove flags, quit, timers and paint.',
    'get_focus':'Read simulated focus through activation and show without activation.',
    'u_DispatchMessageA':'Window and timer callback arguments and results.',
    'u_TranslateMessage':'Host text suppression, changed message, shifted system key.',
    'in_send_message':'Startup, local dispatch and unsupported context.',
    'next_keyboard_hook_proc':'Skip stale hook, forward arguments, restore chain and end.',
    'u_MapVirtualKeyA':'A scan code round trip and unknown mode.',
    'get_context':'Lazy creation, detached window and invalid handle.',
    'release_context':'Matching and foreign contexts.',
    'notify':'Composition commit, cancellation and invalid action.',
    'associate':'Replace, detach, reattach and reject invalid context.',
    'u_GetWindowLongA':'Read standard fields and two extra slots.',
    'u_ShowWindow':'Visibility, no activation, minimize, maximize, restore and hide.',
    'u_GetWindowRect':'Nested signed origin and dimensions.',
    'set_keyboard_hook':'Null callback rejection and unique registered handles.',
    'create_context':'New handle distinct from lazy window context.',
    'destroy_context':'Association invalidation and duplicate destruction.',
    'property':'Candidate mode and unknown flag.',
    'u_GetClientRect':'Client-local origin and dimensions.',
    'get_desktop_window':'Profile desktop handle.',
    'top_window':'Desktop and direct child lists.',
    'get_window':'Child and owner queries.',
    'window_thread':'Thread and process outputs for valid and invalid handles.',
    'is_window':'Existing and missing handles.',
    'kill_timer':'Removal and duplicate cancellation.',
    'set_timer':'Invalid window, clamps, automatic ID, thread, wrap and coalescing.',
    'u_SetWindowLongA':'Update and restore standard fields and extra slots.',
    'u_UpdateWindow':'Painting leaves region pending until validation.',
    'u_ValidateRect':'Clear pending paint and poll again.',
    'unhook_keyboard':'Removal and duplicate error.',
}
CONTRACTS.update(INPUT_CONTRACTS)


NETWORK_CONTRACTS={
    'local_net::overlapped_result':'Local event-based scatter and gather, incomplete poll, success and socket cancellation.',
    'local_net::bind_socket':'Wildcard and loopback binding, ephemeral port, address conflict.',
    'local_net::listen_socket':'Local TCP only, pending queue and backlog refusal.',
    'local_net::accept_socket':'Local TCP, peer address, short output and nonblocking retry.',
    'local_net::send_to':'In-process UDP only, empty payload and external address rejection.',
    'local_net::receive_from':'Local UDP, source address, peek, truncation and empty queue.',
    'local_net::set_option':'Local SOL_SOCKET send and receive buffer limits.',
    'local_net::get_option':'Type, listener flag, buffer sizes, short and unknown option.',
    'local_net::create_event':'Manual reset kernel event, initially clear.',
    'local_net::close_event':'Detach socket and reject repeated close.',
    'local_net::set_event':'Signal persists until reset.',
    'local_net::reset_event':'Clear signal and reject invalid event.',
    'local_net::event_select':'Read, write, accept, connect and close notifications.',
    'local_net::enum_events':'44-byte event record, reset and per-event connect error.',
    'local_net::wait_events':'Simulated kernel wait, any/all, timeout slices, no alertable APC dispatch.',
    'startup':'WSADATA bounds, version negotiation, strings and reference increments.',
    'cleanup':'Last reference clears sockets, extra cleanup fails.',
    'set_socket_error':'Independent guest errors across cooperative thread changes.',
    'open_extended':'Default TCP provider and legacy overlapped flag, unsupported group and provider.',
    'connect_extended':'Existing guest endpoint policy, caller-data rejection and simulated successful channel connect.',
    'send_buffers':'Synchronous gather with partial completion, invalid spans, count limit and unsupported callbacks.',
    'receive_buffers':'Synchronous scatter, MSG_PEEK, exact byte count, would-block and external overlapped rejection and local event completion.',
    'socket_ioctl':'FIONBIO, FIONREAD with pending bytes, rejected handle leaves output unchanged.',
    'address_text':'Thread-local dotted IPv4, missing startup and guest allocation failure.',
    'host_by_name':'Offline loopback hostent, case folding, unknown name and invalid memory.',
    'host_by_address':'Offline reverse lookup, loopback only, unsupported family, guest hostent reuse.',
    'service_by_name':'Case-insensitive domain/udp, network-order port, alias and protocol outputs.',
    'service_by_port':'Offline HTTP by network-order port, protocol mismatch and buffer reuse.',
    'byte_swap_long':'32-bit host and network order conversion.',
    'byte_swap_short':'Truncate to 16 bits and convert.',
    'ipv4_address':'Valid loopback and malformed dotted IPv4.',
    'open_socket':'Startup, family, protocol, type and allocation.',
    'close_socket':'Release, duplicate close and failed connection cleanup.',
    'async_select':'Window and mask checks, read rearm, write readiness, connect and close events.',
    'connect_socket':'Address bounds, login remap, channel allowlist, refused connection, timeout and retry on a new handle.',
    'shutdown_socket':'Both directions, unsupported half close, invalid direction and EOF.',
    'receive':'Pointer and size checks, blocked, peek, short reads, EOF and connection error.',
    'send':'Pointer and size checks, blocked, 64 KiB limit and partial writes.',
    'query_peer':'Length check, network byte order and zero fill.',
    'query_local':'Browser transport returns 10045. Local UDP returns an ephemeral loopback address.',
    'get_last_error':'Read back WSA errors across socket lifecycle.',
}
CONTRACTS.update(NETWORK_CONTRACTS)


GDI_CONTRACTS={
    'g_SelectObject':'Bitmap restore, stock pen and font selection, invalid handle or DC.',
    'g_CreateCompatibleDC':'Allocate a memory DC with default objects.',
    'g_DeleteDC':'Release DC and reject a repeated deletion.',
    'g_DeleteObject':'Release owned bitmap storage and deselect, delete font, retain stock object.',
    'create_section':'Top-down 24-bit DIB, page alignment, row padding, invalid section and output.',
    'g_GetObjectA':'Bitmap size query, short buffer, DIB section fields and saved font bytes.',
    'g_SetBkMode':'Read previous background mode and reject invalid DC.',
    'g_SetTextColor':'Return old color over successive writes and reject invalid DC.',
    'set_text_align':'Invalid flags, baseline centering and current position mode.',
    'create_indirect_ansi':'Widen ASCII face, propagate font attributes, allocation failure and bounds.',
    'create_font':'Reject short guest input and capture LOGFONTW bytes.',
    'metrics_ansi':'Metric field conversion, allocation failure and destination bounds.',
    'get_metrics':'No-face height, weight, ascent and invalid DC.',
    'extent_ansi':'ANSI width delegation and oversized count.',
    'extent':'Advance accumulation, height and truncated wide string.',
    'text_out_ansi<>':'Center and baseline, update current position, failed conversion.',
    'text_out':'Explicit advances, opaque background, clip restoration and invalid rectangle.',
}
CONTRACTS.update(GDI_CONTRACTS)


COMPAT_CONTRACTS={
    'driver_open':'Registered driver, unknown ID and truncated output pointer.',
    'query_driver_id':'Recover the driver ID through driver and stream handles, reject truncated output.',
    'driver_close':'Reject busy or stale drivers and release the idle handle.',
    'stream_open':'Format-only query, short output format, invalid bit depth and actual stream creation.',
    'stream_size':'Check both byte-rate ratios and padding, reject invalid direction and overflow.',
    'stream_prepare':'Reject undersized headers and publish the prepared flag.',
    'stream_convert':'Decode real MP3 as one buffer and six independent calls, verify PCM, short destination, unprepared and invalid spans.',
    'stream_unprepare':'Clear prepared state and reject repeat.',
    'stream_close':'Reject pending headers, release stream and reject stale handle.',
    'm_midiOutOpen':'Invalid pointer and device, callback flags, open with and without synth.',
    'm_midiOutLongMsg':'Header and payload checks, simulated SysEx delivery and guest MOM_DONE ordering.',
    'm_midiOutShortMsg':'Forward packed event and count, reject closed device.',
    'm_midiOutPrepareHeader':'Reject short header, clear done and set prepared.',
    'm_midiOutUnprepareHeader':'Preserve queued header and clear prepared on idle header.',
    'm_midiOutReset':'Reset live device only.',
    'm_midiOutClose':'Close once and reject stale handle.',
    'reg_open_ansi':'Missing subkey, mixed-case name and shared key state.',
    'reg_open_ex_ansi':'Empty subkey keeps predefined root, reject closed parent.',
    'reg_create_ansi':'New and existing disposition across case changes.',
    'reg_set_ansi':'Write DWORD, string and binary values, track dirty state and flush calls.',
    'reg_query_ansi':'Size-only, insufficient buffer, typed round-trips and missing value.',
    'reg_open_wide':'Case-insensitive HKCU key, missing and invalid output.',
    'reg_create_wide':'New HKCU key disposition. Reject invalid disposition before allocation.',
    'reg_set_wide':'UTF-16, DWORD and binary, invalid byte counts and ranges before mutation.',
    'reg_query_wide':'Shared guest handles, UTF-16 byte sizes, short buffer, default value, invalid handle.',
    'reg_query_default_value_ansi':'Default REG_SZ, size probe, short buffer, missing and invalid path.',
    'k_GlobalMemoryStatus':'XP guest memory profile, structure size, invalid pointer and trailing sentinel.',
    'k_GetSystemDirectoryW':'XP system directory, length probe, short and exact buffers.',
    'reg_enum_value_ansi':'Name capacity, case preservation, type and data output and end of enumeration.',
    'reg_delete_value_ansi':'Remove a value through another handle and reject repeat.',
    'reg_close_checked':'Erase aliases and flush isolated in-memory store.',
    'k_GetProcAddress':'Named and ordinal lookups, interior address rejection, shim-only module and missing export.',
    'k_GetModuleHandleA':'Main image, detached DLL, non-acquiring lookup and pseudo handle.',
    'k_GetModuleFileNameA':'Main image directory and short output truncation.',
    'k_GetModuleFileNameW':'Mapped DLL path through the guest UTF-16 writer.',
    'k_LoadLibraryA':'Directory removal, case normalization, mapped acquisition and stable pseudo handle.',
    'k_LoadLibraryW':'UTF-16 name, implicit extension and missing module.',
    'k_FreeLibrary':'Mapped reference release, stale mapped handle and process lifetime shim.',
    'disable_thread_library_calls':'Reject non-base handle and static TLS, record disabled module.',
    'k_GetEnvironmentStringsW':'UTF-16 block spacing, double NUL and cached address.',
    'k_GetCommandLineA':'Executable path quoting, argument suffix and cached address.',
    'register_dll_exit_callback':'Append, simulated growth failure and retry, relocated array and alias rejection.',
    'raw_type_name':'ECX descriptor, dot prefix and null rejection.',
    'k_GetVersionExA':'Invalid length and XP extended structure with sentinel.',
    'k_GetVersionExW':'Invalid length and XP extended wide structure with sentinel.',
    'k_GetVersion':'Packed XP build, minor and major.',
    'k_GetStartupInfoA':'68-byte size, zero tail and unchanged sentinel.',
    'k_GetSystemInfo':'Page size, single processor and allocation granularity.',
    'guest_get_std':'Mapped stdout and missing stdin, redirection, invalid selector and reset.',
    'guest_set_std':'Three independent slots, raw NULL and invalid values, previous handle retained.',
    'guest_load_a':'ANSI mapped module acquisition and release, null name, reserved file and flags rejected.',
    'guest_load_w':'UTF-16 mapped module, implied extension, shared reference count and unsupported flags.',
    'k_IsBadCodePtr':'Simulated image and trampoline boundaries, null pointer. No page permission check.',
    'guest_debug_present':'Guest debugger attachment, duplicate rejection and detach, LastError preserved.',
    'guest_debug_output':'Guest ANSI event and register snapshot, logging after detach, source and LastError preserved.',
    'k_GetCPInfo':'Single-byte ANSI page and replacement byte.',
    'k_IsValidCodePage':'Supported ANSI and unsupported page.',
    'k_SetErrorMode':'Previous and replacement mode.',
    'processor_feature':'Virtual TSC, unavailable feature and unsupported argument.',
    'windows_directory':'Required capacity, copied path and bad address.',
    'k_GetSystemDirectoryA':'Size probe and complete path.',
    'k_GetCurrentDirectoryA':'Size probe and directory with spaces.',
    'k_IsBadWritePtr':'Guest byte range, null, memory end and address overflow. No page protection.',
    'k_GetCommandLineW':'ASCII guest command line widened, cached pointer and allocation failure.',
    'k_GetEnvironmentStrings':'ANSI entries, double terminator, cache replacement and allocation failure.',
    'k_LocalAlloc':'Fixed zeroed block with simulated heap and allocation failure.',
    'k_LocalFree':'Simulated heap release, repeated release and null.',
    'k_lstrlenA':'ASCII command line byte count.',
    'k_lstrlenW':'UTF-16 length including surrogate pair and null input.',
    'k_GetTempPathW':'Guest root, short and invalid buffers, exact size.',
    'k_GetTempPathA':'Size probe and configured guest root.',
    'k_lstrcatA':'Concatenate two guest strings and return the destination.',
    'read_miles_profile':'Missing win.ini, truncated default and invalid destination.',
    'append_path_component':'Join a leaf to drive root and reject parent traversal.',
    'remove_path_file_spec':'Preserve drive root, remove final component.',
    'compare_ansi_ignore_case':'Equality at filename, portal, player and MTS caller addresses, reject changed instructions.',
    'compare_ansi_control_strings':'Equality and case difference at all three callers and reject unknown caller.',
    'create_guid':'Bad span, version and variant fields.',
    'initialize_sta':'Non-null reserved argument, first and nested initialization.',
    'uninitialize_sta':'Balanced release and reject underflow.',
    'k_InitializeCriticalSection':'Initial lock count, owner and span sentinel.',
    'initialize_critical_section_and_spin_count':'Ignore valid spin request on one CPU, reject high bit.',
    'k_EnterCriticalSection':'Real atomic take and recursion with scripted thread IDs, competing try fails.',
    'k_LeaveCriticalSection':'Non-owner, recursion and final release using the atomic helper.',
    'k_DeleteCriticalSection':'Document SDK no-op behavior, no invalidation claim.',
    'open_guest_process_token':'Empty guest token for current process, access checks, invalid output and repeated close.',
    'duplicate_current_thread':'Same-access alias and unsupported flags.',
    'set_media_thread_priority':'Current thread and alias, unsupported priority and invalid handle.',
}
CONTRACTS.update(COMPAT_CONTRACTS)


FACTORY_CONTRACTS={
    'D8_Create':'Create a version 8 factory and release it if no view is available.',
    'D8_CheckDeviceFormat':'Check depth, compressed texture and invalid render-target combination.',
    'D8_CreateDevice':'Reject multiple buffers, use client dimensions and initialize transforms, creation state and depth.',
    'D8_GetDisplayMode':'Device dimensions, format and refresh rate, reject factory in place of device.',
    'D8_SetVertexShader':'FVF layout, invalid normals, unknown handle, constants and restoring fixed layout.',
    'D8_CreateVertexBuffer':'Empty length, storage failure and success with FVF and pool.',
    'D8_CreateTexture':'Invalid dimensions and mip count, complete RGB565 mip chain, DXT1 block pitch and storage.',
    'D8_GetDeviceCaps':'Verify v8 layout size and shader capabilities, output sentinel and invalid span.',
    'IF_D3D8_GetAdapterModeCount':'Version 8 mode count and invalid adapter.',
    'IF_D3D8_EnumAdapterModes':'Enumerate both color formats across 34 modes, reject out-of-range index.',
    'IF_D3D8_GetAdapterDisplayMode':'Query synthetic display geometry and reject bad output.',
    'IF_D3DDEVICE8_GetDirect3D':'Parent view and reference increment, no increment on null output.',
    'IF_D3DTEXTURE8_AddDirtyRect':'Negative control only. The historic DX_STUB logs and returns UNAVAILABLE. Corrected methods tested separately in graphics.',
    'DirectSoundCreate':'Invalid output, aggregation rejection and creation of simulated sound object.',
    'DS_Initialize':'Document unconditional SDK success on a newly created object, no host setup tested.',
    'DirectInput8Create':'Reject aggregation, promote version to 8, view failure.',
    'CoCreateInstance':'Aggregation and unknown interface rejection, IUnknown mapped to primary interface.',
}
IO_CONTRACTS={
    'legacy_files::url_escape':'Default path, spaces, percent, segment and UTF-8 modes, short buffer and invalid flags.',
    'legacy_files::open_file':'Read-only OFSTRUCT, reopen, existence check and malformed paths.',
    'legacy_files::lopen':'Shared guest handle, reads, missing name and write rejection.',
    'legacy_files::truncate_file':'Deny truncation on read-only mount and reject closed handles.',
    'legacy_files::flush':'Read-only files lack write access. Reject stale handles.',
    'legacy_files::write_file':'Synchronous stdout and stderr only. Reject mounted files without mutation.',
    'legacy_files::console_a':'Standard output bytes, count, invalid handle and reserved argument.',
    'legacy_files::console_w':'UTF-16 unit count, surrogate pair and range check.',
    'legacy_files::console_mode':'Fixed guest input and output modes. Reject non-console handles.',
    'legacy_files::volume':'Kit FAT32 geometry with output validation and root lookup.',
    'legacy_files::space':'Synthetic 4 GiB free of 8 GiB. Invalid folder and output spans.',
    'legacy_files::temp_name':'Caller-supplied suffix only, no file creation on read-only mount.',
    'legacy_files::special_folder':'Guest Documents path, unknown folder and creation denial.',
    'legacy_files::folder_path':'Current or default guest folder, reject token and unknown id.',
    'legacy_files::exists':'Guest files, directories, invalid names and missing paths.',
    'legacy_files::profile_int':'Kit profile reader, decimal, hexadecimal, sign, missing and invalid values.',
    'k_GetPrivateProfileStringW':'Case insensitive INI query, quotes, defaults, section and key lists and short output.',
    'readonly_mmio::open_file':'Read-only disk input, missing files, unsupported writes and guest error output.',
    'readonly_mmio::read_file':'Short read, EOF, invalid spans and independent cursors.',
    'readonly_mmio::seek_file':'Absolute, relative and signed end offset with failure preserving position.',
    'readonly_mmio::close_file':'Release a live file and reject stale handles.',
    'readonly_mmio::descend':'RIFF, LIST and chunk search, parent bounds, odd padding and truncated data.',
    'readonly_mmio::ascend':'Odd padding, container exit, oversized offsets and invalid handles.',
    'readonly_create_a':'Existing file or directory, denied creation and missing parent on read-only mount.',
    'readonly_create_w':'Existing file or directory, denied creation and missing parent on read-only mount.',
    'readonly_remove_a':'Existing directory, regular file and missing directory on read-only mount.',
    'readonly_remove_w':'Existing directory, regular file and missing directory on read-only mount.',
    'readonly_set_a':'Read-only file, absent name and invalid input.',
    'readonly_set_w':'Read-only file, absent name and invalid input.',
    'readonly_attributes_ex_a':'File and directory metadata, invalid level, bounds and missing parent.',
    'readonly_handle_info':'Two opens, size, times, synthetic file ID, preserved offset, invalid range and closed handle.',
    'move_readonly_wide':'Read-only volume only. Missing paths, bad names, existing destination and denied rename.',
    'set_readonly_file_time':'Read-only handles only. Invalid handle, invalid guest range and denied timestamp updates.',
    'transfer<true, true>':'Binary elements, EOF with partial element, zero size, text CRLF and Ctrl-Z.',
    'fopen_<>':'Reject invalid mode and open text and binary synthetic file.',
    'close_<true>':'Clear stream status, close owned descriptor and reject duplicate close.',
    'k_CreateFileA':'Open existing fixture and reject missing guest path.',
    'k_GetFileSize':'High and low words and invalid handle.',
    'k_GetFileType':'Disk and invalid handle.',
    'k_SetFilePointer':'Absolute, current and signed end-relative seeks.',
    'k_CloseHandle':'Close file, reject duplicate, release shared named event only on final close.',
    'k_GetFileAttributesA':'Regular file attributes and missing path.',
    'k_CopyFileA':'Synthetic file copy across 64 KiB, overwrite, missing source and kit collision code 183 (Win32 expects 80).',
    'k_DeleteFileW':'Missing mapping and wide-name removal of a disposable file.',
    'k_DeleteFileA':'Missing mapping and removal of disposable synthetic file.',
    'k_FindFirstFileA':'Case-insensitive wildcard and missing match, file name and size.',
    'k_FindNextFileA':'Continue enumeration and report no more files.',
    'k_GetVolumeInformationA':'Document simulated unlabelled FAT32 with component limit.',
    'create_mapping':'Read-only mapping, invalid handle, protection and excessive size.',
    'map_view':'Offset alignment, length, access, whole and final page, handle lifetime and cross-page reads.',
    'unmap_view':'Reject interior and stale pointer, release pages, invalidate browser cache.',
    'allocate':'Fixed zeroed and movable guest allocations, exhausted arena.',
    'free_block':'Release fixed and movable blocks, reject duplicate.',
    'k_CreateEventA':'Create signalled manual-reset named event.',
    'k_CreateEventW':'Open existing ANSI-created event with wide name, reference and last error.',
    'k_CreateMutexA':'Reject name collision with event then create owned mutex.',
    'k_SetUnhandledExceptionFilter':'Store and restore previous pointer.',
    'k_VirtualFree':'Partial and full decommit, recommit, invalid release with ownership intact, double release.',
    'k_VirtualQuery':'Seven x86 fields for synthetic image, DLL and gaps, short and invalid output. No page state query.',
    'k_VirtualProtect':'Fixed old protection only. No access enforcement.',
    'k_CreateFileW':'Open existing guest file and reject missing path, private fixture only.',
    'k_GetFileAttributesW':'Wide guest path and null path.',
    'k_FindFirstFileW':'Wide wildcard match, size and undersized output range.',
    'k_FindNextFileW':'Bad output, next wide name and exhausted search.',
    'k_GetVolumeInformationW':'Kit only. Synthetic unlabelled FAT32 and component limit.',
    'k_ReadFile':'Synchronous private descriptor, short read, EOF, invalid destination and closed handle.',
    'k_WriteFile':'Kit only. Write after seek on private copy, byte count and closed handle.',
    'k_SetEndOfFile':'Kit only. Truncate at offset and reject closed handle.',
    'k_FlushFileBuffers':'Kit only. Valid private file, no persistence guarantee.',
    'k_VirtualAlloc':'Reserve rounded pages, zero on first commit, preserve on recommit, overflow.',
    'k_CreateThread':'Create suspended thread, propagate start and parameter and write ID.',
    'k_SuspendThread':'Nested suspension and self-suspend with simulated peer resume, invalid handle.',
    'k_GetExitCodeThread':'Kit only. STILL_ACTIVE, synchronous exit, handle closed during simulated yield.',
    'k_ResumeThread':'Release suspension, signal scheduler and reject invalid handle.',
    'k_ExitThread':'Propagate exit code through child and synchronous thread jump targets.',
    'k_ExitProcess':'Publish process code and jump to installed landing pad.',
    'k_RaiseException':'Ignore debugger thread notification and forward structured exception parameters.',
    'initterm<>':'Execute non-null initializer entries in order, ignore callback return values.',
    'beginthread_<>':'Validate CRT trampoline arguments and write thread handle to descriptor.',
    'thread_entry':'Release descriptor, propagate extended result or close cdecl handle and exit with zero.',
    'format_log_message':'Date-based log filename and hexadecimal unknown error.',
    'create_child_process':'Missing guest executable error only. No process launched.',
    's_SHGetSpecialFolderPathA':'Copy supplied guest folder and reject null output.',
    'v_GetFileVersionInfoSizeA':'Missing resource and size of synthetic version block.',
    'v_GetFileVersionInfoA':'Reject short buffer, copy resource and reserve conversion area.',
    'v_VerQueryValueA':'Read fixed version block by root path and reject missing child.',
}
UI_CONTRACTS={
    'u_RegisterClassExA':'Read extended ANSI class descriptor and publish name and atom entries.',
    'u_CreateWindowExA':'Unknown class, creation rejection, parent and child creation and scheduler balance.',
    'u_DestroyWindow':'Recursive child cleanup, timers, pending messages, focus, capture and invalid handle.',
    'u_SetWindowPos':'Move without sizing, size without moving, show and hide, notify geometry.',
    'u_DefWindowProcA':'Title length, truncation and validation of pending paint.',
    'unregister_window_class':'Reject live windows and wrong instance, remove class aliases after destruction.',
    'dialog_box':'Retry command, startup close and host dialog failure with synthetic templates.',
    'end_dialog':'Reject inactive dialog, publish result on active handle.',
    'get_adapters_info':'Browser policy on both hosts. Reject missing length, clear full output only and report no data.',
    'frame_handler3':'Four SEH arguments through call_handler, FuncInfo in EAX, mismatch, unwind branch and C++ dispatch arguments. Simulated guest call.',
}
CONTRACTS.update(FACTORY_CONTRACTS)
CONTRACTS.update(IO_CONTRACTS)
CONTRACTS.update(UI_CONTRACTS)


def contract_suite(handler):
    if handler in FACTORY_CONTRACTS: return 'factory'
    if handler in IO_CONTRACTS: return 'io'
    if handler in UI_CONTRACTS: return 'ui'
    if handler in COMPAT_CONTRACTS: return 'compat'
    if handler in GDI_CONTRACTS: return 'gdi'
    if handler in NETWORK_CONTRACTS: return 'network'
    if handler in INPUT_CONTRACTS: return 'input'
    if handler in SOUND_CONTRACTS: return 'sound'
    if handler in GRAPHICS_CONTRACTS: return 'graphics'
    if handler in SYSTEM_CONTRACTS: return 'system'
    return 'hot' if handler in HOT_CONTRACTS else 'contracts'


CONTRACT_LIMITS={
    'factory':'Simulated COM, host display, device and shader binding. Direct3D 8 checks include shared version 9 resource methods. No hardware or rendering equivalence.',
    'io':'Disposable file and real I/O. Simulated handle table, file listing, path resolution, guest callbacks, heap, exception dispatch and scheduler.',
    'ui':'Synthetic classes, modal resources and guest callbacks. No real window server, host network enumeration or unwinding across live guest frames.',
    'compat':'Real guest accessors and MP3 decoder. Simulated module exports, host paths, scheduler, heap, MIDI device and registry persistence. No host integration or thread timing claim.',
    'gdi':'Extracted GDI and project text handlers. ASCII conversion, guest heap and rasterizer simulated. No glyph or system font equivalence claim.',
    'network':'Guest Winsock shim and Wasm socket state machine with scripted transport, clock and window validation. No real WSS timing claim.',
    'input':'Isolated guest stack with synthetic windows, callbacks, clock, thread IDs and wait results. No host event delivery or real IME claim.',
    'sound':'Generated DirectSound functions and browser mixer offline. Simulated COM and heap. No hardware, worklet or concurrency claim.',
    'graphics':'Shared D8/D9 methods and real stage retention with simulated COM, heap, device and raster callbacks.',
    'system':'Generated browser heap in a reduced arena. Simulated scheduler, handles, TLS bases and local clock.',
    'hot':'Single thread, bounded guest arena, mock heap and ASCII adapter.',
    'contracts':'Isolated stack, guest memory and mocked host dependencies.',
}


def contract_spec(handler):
    suite=contract_suite(handler)
    return dict(scope=CONTRACTS[handler],test=f'tools/s8/{suite}.test.cpp',
                harness=f'tools/s8/{suite}_sources.py' if suite in ('ui','io','factory') else 'tools/s8/contract_sources.py',
                limits=CONTRACT_LIMITS[suite])


def contract_coverage(interfaces):
    from collections import Counter
    suites=Counter()
    handlers=set()
    negative=[]
    limited=[]
    tested=[]
    for key,row in interfaces.items():
        indices={ref['index'] for ref in row.get('exit_family',{}).values()}
        if len(indices)==1 and 'contract' in row['candidates'][next(iter(indices))]:
            handler=row['candidates'][next(iter(indices))]['handler']
            handlers.add(handler)
            suites[contract_suite(handler)]+=1
            if handler=='IF_D3DTEXTURE8_AddDirtyRect': negative.append(key)
            if handler in ('DS_Initialize','k_DeleteCriticalSection','k_CreateToolhelp32Snapshot',
                           's_Netbios','get_adapters_info','m_midiOutOpen'): limited.append(key)
            tested.append(key)
    totals={api:sum(row['hits'].values()) for api,row in interfaces.items()}
    return dict(interface_count=len(tested),handler_count=len(handlers),by_suite=dict(suites),
                negative_controls=sorted(negative),restricted_examples=sorted(limited),calls_to_tested_interfaces=sum(totals[k] for k in tested),
                observed_calls=sum(totals.values()),
                remaining_by_calls=sorted(set(totals)-set(tested),key=lambda k:(-totals[k],k)),
                scope='Aggregate over all recorded launches. Tested interfaces have isolated branch tests only. Calls are not individually replayed or approved.')


def observed_interfaces(runs,linked=None):
    """Keep alternative registrations visible. A name match is not binding proof."""
    names={}
    for run,record in runs.items():
        for i,launch in enumerate(record['launches']):
            for api,count in launch.get('api_hits',{}).items():
                dll,sep,func=api.partition('!')
                key=dll.lower()+sep+func
                row=names.setdefault(key,dict(hits={},candidates=[]))
                bucket=run+'/'+str(i)
                row['hits'][bucket]=row['hits'].get(bucket,0)+count
    literal=re.compile(r'\{\s*"([^"]+\.dll)"\s*,\s*"([^"]+)"\s*,\s*(\w+)\s*,\s*([\w<>:]+)\s*\}',re.I)
    sources=set()
    for directory in ('runtime','backends','platforms/wasm','tools/vendor/recomp-kit/runtime','tools/vendor/recomp-kit/dx'):
        for suffix in ('*.cpp','*.hpp','*.inc'):
            sources.update((ROOT/directory).rglob(suffix))
    aliases=dict(re.findall(r'\{"(ord\d+)", "(\w+)"\}',(ROOT/'runtime/startup.cpp').read_text()))
    lookup={}
    for key,row in names.items():
        dll,func=key.split('!',1)
        if dll in ('msvcr71.dll','msvcrt.dll'):
            dll='msvcr80.dll'
            if func=='__CxxFrameHandler': func='__CxxFrameHandler3'
        if dll=='oleaut32.dll': func=aliases.get(func,func)
        target=dll+'!'+func
        lookup.setdefault(target,[]).append((key,row))
        if target!=key: lookup.setdefault(key,[]).append((key,row))
    for source in sorted(sources):
        if not source.is_file(): continue
        text=source.read_text(errors='replace')
        registrations=[(*m.groups(),m.start()) for m in literal.finditer(text)]
        registrations.extend(extra_registrations(source.name,text))
        for dll,func,args,handler,offset in registrations:
            target=dll.lower()+'!'+func
            for key,row in lookup.get(target,[]):
                candidate=dict(source=str(source.relative_to(ROOT)),line=text.count('\n',0,offset)+1,
                               arguments=args,handler=handler)
                if target!=key: candidate['alias_of']=target
                row['candidates'].append(candidate)
    # The project replaces three DirectSound QueryInterface slots after
    # reading the SDK. Inspect the generated table, not the unmodified source.
    generated=ROOT/'tools/bin/s7/build/generated/s4_dsound.cpp'
    if linked:
        text=generated.read_text()
        for dll,func,args,handler,offset in extra_registrations(generated.name,text):
            if handler!='buffer_query_interface': continue
            for _,row in lookup.get(dll.lower()+'!'+func,[]):
                row['before_cmake']=row['candidates']
                row['candidates']=[dict(source='backends/audio/DirectSoundBuffer8.inc',line=4,
                    arguments=args,handler=handler,table='s4_dsound.cpp',table_line=text.count('\n',0,offset)+1)]
        symbols={}
        for line in linked.read_text().splitlines():
            index,_,signature=line.partition(':')
            if not signature.endswith('(X86*)'): continue
            family=signature[:-6].partition('<')[0].split('::')[-1].split(' ')[-1]
            symbols.setdefault(family,[]).append(int(index))
        for row in names.values():
            for candidate in row['candidates']:
                family=candidate['handler'].partition('<')[0]
                candidate['primary_symbol_family_ids']=symbols.get(family,[])
    resolved=0
    for tag,record in runs.items():
        for launch in record['launches']:
            for binding in launch.get('exit_bindings',[]):
                dll,func=binding['api'].split('!',1)
                row=names[dll.lower()+'!'+func]
                actual=binding['primary']['name']
                family=actual.partition('<')[0].split('::')[-1].split(' ')[-1].partition('(')[0]
                matches=[i for i,c in enumerate(row['candidates']) if c['handler'].partition('<')[0]==family]
                if len(matches)!=1: raise ValueError('ambiguous bound family '+actual)
                if 'exit_family' not in row: resolved+=1
                row.setdefault('exit_family',{})[tag]=dict(index=matches[0],signature=actual)
    for row in names.values():
        indices={ref['index'] for ref in row.get('exit_family',{}).values()}
        if len(indices)==1:
            candidate=row['candidates'][indices.pop()]
            if candidate['handler'] in CONTRACTS:
                candidate['contract']=contract_spec(candidate['handler'])
    return dict(exit_families=resolved,contract_coverage=contract_coverage(names),scope='Exit counts and candidate source bindings. Primary symbol IDs match by unqualified handler family only, including overloads and template specializations. Includes SDK macro tables, COM interfaces and CRT/OLE aliases. Registrations alone do not establish the runtime implementation or semantics.',
                with_linked_family=sum(any(c.get('primary_symbol_family_ids') for c in r['candidates']) for r in names.values()),
                multiple_registrations=sum(len(r['candidates'])>1 for r in names.values()),
                with_candidates=sum(bool(r['candidates']) for r in names.values()),total=len(names),
                interfaces=dict(sorted(names.items())))


def extra_registrations(filename,text):
    """Resolve project-used DX method tables and the pinned SDK's registration macros."""
    for match in re.finditer(r'com_define\(\w+,\s*"([^"]+)",\s*"(\w+)",\s*(\w+),',text):
        dll,interface,table=match.groups()
        definition=re.search(r'\bComMethod\s+'+re.escape(table)+r'\[\]\s*=\s*\{(.*?)\};',text,re.S)
        if definition:
            for method in re.finditer(r'\{\s*"(\w+)",\s*(\d+),\s*(\w+)\s*\}',definition[1]):
                name,argc,handler=method.groups()
                yield dll,interface+'::'+name,argc,handler,definition.start(1)+method.start()
    if filename.startswith(('user32','gdi32')):
        for m in re.finditer(r'\b([UG])\("(\w+)",\s*(\d+),\s*(\w+)\)',text):
            yield ('user32.dll' if m[1]=='U' else 'gdi32.dll'),m[2],m[3],m[4],m.start()
    if filename=='oleaut32.cpp':
        for m in re.finditer(r'\bO\((\w+),\s*(\d+)\)',text):
            yield 'oleaut32.dll',m[1],m[2],'o_'+m[1],m.start()
    if filename.startswith('crt_'):
        for m in re.finditer(r'\b(CRT|C|E|B|U)\("(\w+)",\s*([\w:]+(?:<[^>]*>)?)\)',text):
            handler=m[3]
            if m[1]=='U': handler='unary<Unary::'+handler+'>'
            if m[1]=='B': handler='binary<Binary::'+handler+'>'
            yield 'msvcr80.dll',m[2],'ARGC_CDECL',handler,m.start()
        for m in re.finditer(r'imports_alloc_trampoline\("([^"]+)",\s*"(\w+)",\s*(\w+),\s*(\d+)\)',text):
            yield m[1],m[2],m[4],m[3],m.start()


def function_table(path):
    """Read the only accepted active table segment in the monolithic build."""
    import mmap
    from package import number
    with path.open('rb') as f,mmap.mmap(f.fileno(),0,access=mmap.ACCESS_READ) as wasm:
        wasm.seek(8)
        while wasm.tell()<len(wasm):
            kind,size=wasm.read_byte(),number(wasm)
            if kind!=9:
                wasm.seek(size,1)
                continue
            end=wasm.tell()+size
            # One active segment at table offset 1. Zero is the null pointer.
            if wasm.read(5)!=bytes([1,0,65,1,11]): raise ValueError('unexpected table layout')
            table=[None]+[number(wasm) for _ in range(number(wasm))]
            if wasm.tell()!=end: raise ValueError('unexpected elements')
            break
        else: raise ValueError('no table')

    return table


def bindings(path,log,expected):
    """Resolve the monolithic wasm32 function pointers at shutdown."""
    from collections import Counter
    symbols=path.with_suffix('.js.symbols').read_text().splitlines()
    table=function_table(path)

    def resolve(slot):
        index=table[int(slot)]
        if index is None: return None
        key,_,name=symbols[index].partition(':')
        if key!=str(index): raise ValueError('invalid symbol index')
        return dict(slot=int(slot),index=index,name=name)

    calls=Counter()
    rows=[]
    for api,slot,free,argc,count in re.findall(r'^S8_BIND (\S+) (\d+) (\d+) (\d+) (\d+)$',log,re.M):
        calls[api]+=int(count)
        rows.append(dict(api=api,primary=resolve(slot),parallel=resolve(free),argc=int(argc),calls=int(count)))
    if not rows or calls!=expected: raise ValueError('partial exit bindings')
    return sorted(rows,key=lambda row:row['api'])
