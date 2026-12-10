#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sub_00114E50_0x114e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sub_00114E50_0x114e50");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::sceCdStStart(rdram, ctx, runtime); 
}
