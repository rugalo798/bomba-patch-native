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

// Function: sub_003AA9C8
// Address: 0x3aa9c8 - 0x3aaa28
void sub_003AA9C8_0x3aa9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AA9C8_0x3aa9c8");
#endif

    ctx->pc = 0x3aa9c8u;

    // 0x3aa9c8: 0x706f696e  .word       0x706F696E                   # INVALID     $v1, $t7, 0x696E # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3aa9c8u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x2E at 0x3AA9C8 raw=0x706F696E");
    // 0x3aa9cc: 0x34253d30  ori         $a1, $at, 0x3D30
    ctx->pc = 0x3aa9ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15664);
    // 0x3aa9d0: 0x6e202c64  ldr         $zero, 0x2C64($s1)
    ctx->pc = 0x3aa9d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11364); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem >> shift)); }
    // 0x3aa9d4: 0x32706f69  andi        $s0, $s3, 0x6F69
    ctx->pc = 0x3aa9d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)28521);
    // 0x3aa9d8: 0x6434253d  daddiu      $s4, $at, 0x253D
    ctx->pc = 0x3aa9d8u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)9533);
    // 0x3aa9dc: 0x7573202c  .word       0x7573202C                   # INVALID     $t3, $s3, 0x202C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3aa9dcu;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3AA9DC raw=0x7573202C");
    // 0x3aa9e0: 0x34253d6d  ori         $a1, $at, 0x3D6D
    ctx->pc = 0x3aa9e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15725);
    // 0x3aa9e4: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3aa9e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
    // 0x3aa9e8: 0x74617473  .word       0x74617473                   # INVALID     $v1, $at, 0x7473 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3aa9e8u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3AA9E8 raw=0x74617473");
    // 0x3aa9ec: 0x6434253d  daddiu      $s4, $at, 0x253D
    ctx->pc = 0x3aa9ecu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)9533);
    // 0x3aa9f0: 0x7474202c  .word       0x7474202C                   # INVALID     $v1, $s4, 0x202C # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3aa9f0u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3AA9F0 raw=0x7474202C");
    // 0x3aa9f4: 0x34253d6c  ori         $a1, $at, 0x3D6C
    ctx->pc = 0x3aa9f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15724);
    // 0x3aa9f8: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3aa9f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
    // 0x3aa9fc: 0x0  nop
    ctx->pc = 0x3aa9fcu;
    // NOP
    // 0x3aaa00: 0x30323045  andi        $s2, $at, 0x3045
    ctx->pc = 0x3aaa00u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12357);
    // 0x3aaa04: 0x30383038  andi        $t8, $at, 0x3038
    ctx->pc = 0x3aaa04u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12344);
    // 0x3aaa08: 0x64612034  daddiu      $at, $v1, 0x2034
    ctx->pc = 0x3aaa08u;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)8244);
    // 0x3aaa0c: 0x435f7478  .word       0x435F7478                   # INVALID     $k0, $ra, 0x7478 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3aaa0cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1A at 0x3AAA0C raw=0x435F7478");
    // 0x3aaa10: 0x74616572  .word       0x74616572                   # INVALID     $v1, $at, 0x6572 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3aaa10u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x3AAA10 raw=0x74616572");
    // 0x3aaa14: 0x70203a65  .word       0x70203A65                   # INVALID     $at, $zero, 0x3A65 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3aaa14u;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x3AAA14 raw=0x70203A65");
    // 0x3aaa18: 0x6d617261  ldr         $at, 0x7261($t3)
    ctx->pc = 0x3aaa18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 29281); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
    // 0x3aaa1c: 0x72657465  .word       0x72657465                   # INVALID     $s3, $a1, 0x7465 # 00000000 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3aaa1cu;
    throw std::runtime_error("Unhandled MMI instruction: function 0x25 at 0x3AAA1C raw=0x72657465");
    // 0x3aaa20: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3aaa20u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x3aaa24: 0x726f  .word       0x0000726F                   # dsubu       $t6, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3aaa24u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
    ctx->pc = 0x3aaa28u;
}
