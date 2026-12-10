#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sub_00103790_0x103790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sub_00103790_0x103790");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::sceVif1PkCloseGifTag(rdram, ctx, runtime); 
}
