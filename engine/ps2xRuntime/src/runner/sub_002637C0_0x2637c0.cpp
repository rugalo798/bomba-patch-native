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

// Function: sub_002637C0
// Address: 0x2637c0 - 0x263800
void sub_002637C0_0x2637c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002637C0_0x2637c0");
#endif

    ctx->pc = 0x2637c0u;

    // 0x2637c0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2637c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2637c4: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2637c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2637c8: 0x451823  subu        $v1, $v0, $a1
    ctx->pc = 0x2637c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2637cc: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x2637ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x2637d0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2637d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2637d4: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x2637d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x2637d8: 0x430019  multu       $v0, $v1
    ctx->pc = 0x2637d8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2637dc: 0x1010  mfhi        $v0
    ctx->pc = 0x2637dcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2637e0: 0x228c2  srl         $a1, $v0, 3
    ctx->pc = 0x2637e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x2637e4: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2637E4u;
    {
        const bool branch_taken_0x2637e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2637e4) {
            ctx->pc = 0x2637F8u;
            goto label_2637f8;
        }
    }
    ctx->pc = 0x2637ECu;
    // 0x2637ec: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2637ECu;
    {
        const bool branch_taken_0x2637ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2637ec) {
            ctx->pc = 0x2637F8u;
            goto label_2637f8;
        }
    }
    ctx->pc = 0x2637F4u;
    // 0x2637f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2637f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2637f8:
    // 0x2637f8: 0x8091be4  j           func_246F90
    ctx->pc = 0x2637F8u;
    ctx->pc = 0x2637FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2637F8u;
    // 0x2637fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F90u;
    sub_00246F90_0x246f90(rdram, ctx, runtime); return;
    ctx->pc = 0x263800u;
}
