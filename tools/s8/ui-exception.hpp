// Isolate FuncInfo and frame-handler decisions from the actual unwinder.
constexpr unsigned MAX_STATES=4096;
static struct {bool unwinding;} state;
static unsigned unwound,dispatched;
[[noreturn]] static void fail(const char*,unsigned=0){throw Rejected{};}
static void memory(unsigned p,unsigned n,const char *why){if(!p || !gm_valid(p,n))fail(why);}
static void head(X86*){}
static void registration(X86*,unsigned p){memory(p,8,"registration");}
static bool frame_handler(unsigned p){return p==2053;}
static void unwind_frame(X86*,unsigned reg,unsigned,int target){assert(target==-1);unwound=reg;}
static void dispatch(X86*,Exception *e){dispatched=e->object;delete e;}
