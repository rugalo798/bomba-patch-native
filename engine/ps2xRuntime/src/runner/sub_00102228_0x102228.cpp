#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

#include <cstdio>
#include <cstdlib>

void sub_00102228_0x102228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sub_00102228_0x102228");
#endif
    if (std::getenv("PS2X_DMAQ_LOG")) {
        std::fprintf(stderr, "[dmaq] sceDmaSend a0=0x%x a1=0x%x\n", getRegU32(ctx, 4), getRegU32(ctx, 5));
    }
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::sceDmaSend(rdram, ctx, runtime); 
}
