#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sub_00114990_0x114990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sub_00114990_0x114990");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::sceCdSeek(rdram, ctx, runtime); 
}
