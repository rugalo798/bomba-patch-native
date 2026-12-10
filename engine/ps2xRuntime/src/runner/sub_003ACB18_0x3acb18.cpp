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

// Function: sub_003ACB18
// Address: 0x3acb18 - 0x3acb38
void sub_003ACB18_0x3acb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ACB18_0x3acb18");
#endif

    ctx->pc = 0x3acb18u;

    // 0x3acb18: 0x49435448  .word       0x49435448                   # INVALID     $t2, $v1, 0x5448 # 00000000 <InstrIdType: R5900_COP2_NOHIGHBIT>
    ctx->pc = 0x3acb18u;
    throw std::runtime_error("Unhandled COP2 format: 0xA at 0x3ACB18 raw=0x49435448");
    // 0x3acb1c: 0x6373203a  daddi       $s3, $k1, 0x203A
    ctx->pc = 0x3acb1cu;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)8250; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 19, res); }
    // 0x3acb20: 0x65704f65  daddiu      $s0, $t3, 0x4F65
    ctx->pc = 0x3acb20u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)20325);
    // 0x3acb24: 0x6166206e  daddi       $a2, $t3, 0x206E
    ctx->pc = 0x3acb24u;
    { int64_t src = (int64_t)GPR_S64(ctx, 11); int64_t imm = (int64_t)(int32_t)8302; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 6, res); }
    // 0x3acb28: 0x64656c69  daddiu      $a1, $v1, 0x6C69
    ctx->pc = 0x3acb28u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)27753);
    // 0x3acb2c: 0x2522202e  addiu       $v0, $t1, 0x202E
    ctx->pc = 0x3acb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 8238));
    // 0x3acb30: 0xa2273  tltu        $zero, $t2, 137
    ctx->pc = 0x3acb30u;
    if (GPR_U64(ctx, 0) < GPR_U64(ctx, 10)) { runtime->handleTrap(rdram, ctx); }
    // 0x3acb34: 0x0  nop
    ctx->pc = 0x3acb34u;
    // NOP
    ctx->pc = 0x3acb38u;
}
