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

// Function: sub_003ACBC0
// Address: 0x3acbc0 - 0x3acbf8
void sub_003ACBC0_0x3acbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ACBC0_0x3acbc0");
#endif

    ctx->pc = 0x3acbc0u;

    // 0x3acbc0: 0x49435448  .word       0x49435448                   # INVALID     $t2, $v1, 0x5448 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x3acbc0u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x3ACBC0 raw=0x49435448");
    // 0x3acbc4: 0x6373203a  daddi       $s3, $k1, 0x203A
    ctx->pc = 0x3acbc4u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)8250; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 19, res); }
    // 0x3acbc8: 0x65704f65  daddiu      $s0, $t3, 0x4F65
    ctx->pc = 0x3acbc8u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)20325);
    // 0x3acbcc: 0x6166206e  daddi       $a2, $t3, 0x206E
    ctx->pc = 0x3acbccu;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)8302; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 6, res); }
    // 0x3acbd0: 0x64656c69  daddiu      $a1, $v1, 0x6C69
    ctx->pc = 0x3acbd0u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)27753);
    // 0x3acbd4: 0x6966202e  ldl         $a2, 0x202E($t3)
    ctx->pc = 0x3acbd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8238); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3acbd8: 0x6420656c  daddiu      $zero, $at, 0x656C
    ctx->pc = 0x3acbd8u;
    SET_GPR_S64(ctx, 0, (int64_t)GPR_S64(ctx, 1) + (int64_t)(int32_t)25964);
    // 0x3acbdc: 0x20637365  addi        $v1, $v1, 0x7365
    ctx->pc = 0x3acbdcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)29541, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
    // 0x3acbe0: 0x69207369  ldl         $zero, 0x7369($t1)
    ctx->pc = 0x3acbe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 29545); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 0, (GPR_U64(ctx, 0) & keepMask) | (mem << shift)); }
    // 0x3acbe4: 0x6675736e  daddiu      $s5, $s3, 0x736E
    ctx->pc = 0x3acbe4u;
    SET_GPR_S64(ctx, 21, (int64_t)GPR_S64(ctx, 19) + (int64_t)(int32_t)29550);
    // 0x3acbe8: 0x69636966  ldl         $v1, 0x6966($t3)
    ctx->pc = 0x3acbe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 26982); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3acbec: 0x2e746e65  sltiu       $s4, $s3, 0x6E65
    ctx->pc = 0x3acbecu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)28261) ? 1 : 0);
    // 0x3acbf0: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x3acbf0u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
    // 0x3acbf4: 0x0  nop
    ctx->pc = 0x3acbf4u;
    // NOP
    ctx->pc = 0x3acbf8u;
}
