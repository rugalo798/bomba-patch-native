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

// Function: sub_002CD620
// Address: 0x2cd620 - 0x2cd6e0
void sub_002CD620_0x2cd620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CD620_0x2cd620");
#endif

    switch (ctx->pc) {
        case 0x2cd664u: goto label_2cd664;
        case 0x2cd680u: goto label_2cd680;
        case 0x2cd688u: goto label_2cd688;
        case 0x2cd690u: goto label_2cd690;
        case 0x2cd6a0u: goto label_2cd6a0;
        case 0x2cd6bcu: goto label_2cd6bc;
        default: break;
    }

    ctx->pc = 0x2cd620u;

    // 0x2cd620: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2cd620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2cd624: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2cd624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2cd628: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2cd628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2cd62c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cd62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cd630: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cd630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cd634: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2cd634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cd638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cd63c: 0x1260001f  beqz        $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x2CD63Cu;
    {
        const bool branch_taken_0x2cd63c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD63Cu;
        // 0x2cd640: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd63c) {
            ctx->pc = 0x2CD6BCu;
            goto label_2cd6bc;
        }
    }
    ctx->pc = 0x2CD644u;
    // 0x2cd644: 0x10a0001d  beqz        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2CD644u;
    {
        const bool branch_taken_0x2cd644 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd644) {
            ctx->pc = 0x2CD6BCu;
            goto label_2cd6bc;
        }
    }
    ctx->pc = 0x2CD64Cu;
    // 0x2cd64c: 0x8e700020  lw          $s0, 0x20($s3)
    ctx->pc = 0x2cd64cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2cd650: 0x206082a  slt         $at, $s0, $a2
    ctx->pc = 0x2cd650u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2cd654: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD654u;
    {
        const bool branch_taken_0x2cd654 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd654) {
            ctx->pc = 0x2CD664u;
            goto label_2cd664;
        }
    }
    ctx->pc = 0x2CD65Cu;
    // 0x2cd65c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CD65Cu;
    {
        const bool branch_taken_0x2cd65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD65Cu;
        // 0x2cd660: 0x10182a  slt         $v1, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd65c) {
            ctx->pc = 0x2CD678u;
            goto label_2cd678;
        }
    }
    ctx->pc = 0x2CD664u;
label_2cd664:
    // 0x2cd664: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CD664u;
    {
        const bool branch_taken_0x2cd664 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x2cd664) {
            ctx->pc = 0x2CD670u;
            goto label_2cd670;
        }
    }
    ctx->pc = 0x2CD66Cu;
    // 0x2cd66c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cd66cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd670:
    // 0x2cd670: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2cd670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd674: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2cd674u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2cd678:
    // 0x2cd678: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD678u;
    {
        const bool branch_taken_0x2cd678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD678u;
        // 0x2cd67c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd678) {
            ctx->pc = 0x2CD688u;
            goto label_2cd688;
        }
    }
    ctx->pc = 0x2CD680u;
label_2cd680:
    // 0x2cd680: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2CD680u;
    {
        const bool branch_taken_0x2cd680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD680u;
        // 0x2cd684: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd680) {
            ctx->pc = 0x2CD6C0u;
            goto label_2cd6c0;
        }
    }
    ctx->pc = 0x2CD688u;
label_2cd688:
    // 0x2cd688: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2cd688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd68c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2cd68cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd690:
    // 0x2cd690: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2cd690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2cd694: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2cd694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cd698: 0xc0b37d8  jal         func_2CDF60
    ctx->pc = 0x2CD698u;
    SET_GPR_U32(ctx, 31, 0x2CD6A0u);
    ctx->pc = 0x2CD69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD698u;
    // 0x2cd69c: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDF60u, 0x2CD698u, 0x2CD6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD6A0u;
label_2cd6a0:
    // 0x2cd6a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2cd6a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2cd6a4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2cd6a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2cd6a8: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x2cd6a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cd6ac: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2CD6ACu;
    {
        const bool branch_taken_0x2cd6ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD6ACu;
        // 0x2cd6b0: 0x26940014  addiu       $s4, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd6ac) {
            ctx->pc = 0x2CD690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd690;
        }
    }
    ctx->pc = 0x2CD6B4u;
    // 0x2cd6b4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2CD6B4u;
    {
        const bool branch_taken_0x2cd6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd6b4) {
            ctx->pc = 0x2CD680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd680;
        }
    }
    ctx->pc = 0x2CD6BCu;
label_2cd6bc:
    // 0x2cd6bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2cd6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2cd6c0:
    // 0x2cd6c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2cd6c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cd6c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cd6c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cd6c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cd6c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cd6cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cd6ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd6d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cd6d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD6D4u;
        // 0x2cd6d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD6DCu;
    // 0x2cd6dc: 0x0  nop
    ctx->pc = 0x2cd6dcu;
    // NOP
    ctx->pc = 0x2cd6e0u;
}
