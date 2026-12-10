#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sub_00105CF0_0x105cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sub_00105CF0_0x105cf0");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::sceIDC(rdram, ctx, runtime); 
}
