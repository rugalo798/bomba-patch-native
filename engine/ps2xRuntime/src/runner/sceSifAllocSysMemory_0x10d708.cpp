#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

void sceSifAllocSysMemory_0x10d708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sceSifAllocSysMemory_0x10d708");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::sceSifAllocSysMemory(rdram, ctx, runtime); 
}
