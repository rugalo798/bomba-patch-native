#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#ifdef _DEBUG
#include "ps2_log.h"
#endif

// 0x104cd8 is sceIpuInit, listed as a stub in the recompiler config. It was
// merged into the neighbouring sub_00104C60 span, so the generated table has
// no entry for it. This forwarding stub restores the intended HLE binding.
void sub_00104CD8_0x104cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef _DEBUG
    PS_LOG_ENTRY("sub_00104CD8_0x104cd8");
#endif
    ctx->pc = getRegU32(ctx, 31);
    ps2_stubs::sceIpuInit(rdram, ctx, runtime);
}
