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

// Function: sub_003ACB60
// Address: 0x3acb60 - 0x3acb98
void sub_003ACB60_0x3acb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ACB60_0x3acb60");
#endif

    ctx->pc = 0x3acb60u;

    // 0x3acb60: 0x49435448  .word       0x49435448                   # INVALID     $t2, $v1, 0x5448 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x3acb60u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x3ACB60 raw=0x49435448");
    // 0x3acb64: 0x6373203a  daddi       $s3, $k1, 0x203A
    ctx->pc = 0x3acb64u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)8250; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 19, res); }
    // 0x3acb68: 0x65704f65  daddiu      $s0, $t3, 0x4F65
    ctx->pc = 0x3acb68u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)20325);
    // 0x3acb6c: 0x6166206e  daddi       $a2, $t3, 0x206E
    ctx->pc = 0x3acb6cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)8302; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 6, res); }
    // 0x3acb70: 0x64656c69  daddiu      $a1, $v1, 0x6C69
    ctx->pc = 0x3acb70u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)27753);
    // 0x3acb74: 0x4f49202e  .word       0x4F49202E                   # INVALID     $k0, $t1, 0x202E # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3acb74u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3ACB74 raw=0x4F49202E");
    // 0x3acb78: 0x6f4d2050  ldr         $t5, 0x2050($k0)
    ctx->pc = 0x3acb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 26), 8272); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x3acb7c: 0x656c7564  daddiu      $t4, $t3, 0x7564
    ctx->pc = 0x3acb7cu;
    SET_GPR_S64(ctx, 12, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)30052);
    // 0x3acb80: 0x72657620  .word       0x72657620                   # madd1       $t6, $s3, $a1 # 00000600 <InstrIdType: R5900_MMI>
    ctx->pc = 0x3acb80u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x3acb84: 0x6e6f6973  ldr         $t7, 0x6973($s3)
    ctx->pc = 0x3acb84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 26995); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x3acb88: 0x20736920  addi        $s3, $v1, 0x6920
    ctx->pc = 0x3acb88u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)26912, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 19, (int32_t)tmp); }
    // 0x3acb8c: 0x61766e69  daddi       $s6, $t3, 0x6E69
    ctx->pc = 0x3acb8cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)28265; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 22, res); }
    // 0x3acb90: 0x2e64696c  sltiu       $a0, $s3, 0x696C
    ctx->pc = 0x3acb90u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)26988) ? 1 : 0);
    // 0x3acb94: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3acb94u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
    ctx->pc = 0x3acb98u;
}
