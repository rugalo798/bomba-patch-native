#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sceSdTransToIOP_0x112e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sceSdTransToIOP_0x112e30");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::sceSdTransToIOP(rdram, ctx, runtime); 
}
