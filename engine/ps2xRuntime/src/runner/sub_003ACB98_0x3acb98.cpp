#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_003ACB98
// Address: 0x3acb98 - 0x3acbc0
void sub_003ACB98_0x3acb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ACB98_0x3acb98");
#endif

    ctx->pc = 0x3acb98u;

    // 0x3acb98: 0x38303045  xori        $s0, $at, 0x3045
    ctx->pc = 0x3acb98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) ^ (uint64_t)(uint16_t)12357);
    // 0x3acb9c: 0x31303132  andi        $s0, $t1, 0x3132
    ctx->pc = 0x3acb9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)12594);
    // 0x3acba0: 0x6563733a  daddiu      $v1, $t3, 0x733A
    ctx->pc = 0x3acba0u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)29498);
    // 0x3acba4: 0x6e65704f  ldr         $a1, 0x704F($s3)
    ctx->pc = 0x3acba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 28751); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3acba8: 0x69616620  ldl         $at, 0x6620($t3)
    ctx->pc = 0x3acba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem << shift)); }
    // 0x3acbac: 0x68282e6c  ldl         $t0, 0x2E6C($at)
    ctx->pc = 0x3acbacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 11884); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3acbb0: 0x47694374  .word       0x47694374                   # INVALID     $k1, $t1, 0x4374 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x3acbb0u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x1B, function 0x34 at 0x3ACBB0 raw=0x47694374");
    // 0x3acbb4: 0x69467465  ldl         $a2, 0x7465($t2)
    ctx->pc = 0x3acbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 29797); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3acbb8: 0x6953656c  ldl         $s3, 0x656C($t2)
    ctx->pc = 0x3acbb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 25964); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 19, (GPR_U64(ctx, 19) & keepMask) | (mem << shift)); }
    // 0x3acbbc: 0x29657a  .word       0x0029657A                   # dsrl        $t4, $t1, 21 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3acbbcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 9) >> 21);
    ctx->pc = 0x3acbc0u;
}
