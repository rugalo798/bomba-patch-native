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

// Function: sub_003AA9A8
// Address: 0x3aa9a8 - 0x3aa9c8
void sub_003AA9A8_0x3aa9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AA9A8_0x3aa9a8");
#endif

    ctx->pc = 0x3aa9a8u;

    // 0x3aa9a8: 0x706d746e  .word       0x706D746E                   # INVALID     $v1, $t5, 0x746E # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3aa9a8u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2E at 0x3AA9A8 raw=0x706D746E");
    // 0x3aa9ac: 0x34253d30  ori         $a1, $at, 0x3D30
    ctx->pc = 0x3aa9acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15664);
    // 0x3aa9b0: 0x6e202c64  ldr         $zero, 0x2C64($s1)
    ctx->pc = 0x3aa9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11364); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
    // 0x3aa9b4: 0x32706d74  andi        $s0, $s3, 0x6D74
    ctx->pc = 0x3aa9b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)28020);
    // 0x3aa9b8: 0x6434253d  daddiu      $s4, $at, 0x253D
    ctx->pc = 0x3aa9b8u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)9533);
    // 0x3aa9bc: 0x7573202c  .word       0x7573202C                   # INVALID     $t3, $s3, 0x202C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3aa9bcu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3AA9BC raw=0x7573202C");
    // 0x3aa9c0: 0x34253d6d  ori         $a1, $at, 0x3D6D
    ctx->pc = 0x3aa9c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15725);
    // 0x3aa9c4: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3aa9c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
    ctx->pc = 0x3aa9c8u;
}
