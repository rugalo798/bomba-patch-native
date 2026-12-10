#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sub_0011C500_0x11c500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sub_0011C500_0x11c500");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::floor(rdram, ctx, runtime); 
}
