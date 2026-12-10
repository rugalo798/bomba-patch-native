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

// Function: sub_0013D7A0
// Address: 0x13d7a0 - 0x13d850
void sub_0013D7A0_0x13d7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D7A0_0x13d7a0");
#endif

    switch (ctx->pc) {
        case 0x13d7ecu: goto label_13d7ec;
        case 0x13d7f4u: goto label_13d7f4;
        case 0x13d80cu: goto label_13d80c;
        case 0x13d82cu: goto label_13d82c;
        default: break;
    }

    ctx->pc = 0x13d7a0u;

    // 0x13d7a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x13d7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x13d7a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x13d7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x13d7a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13d7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13d7ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13d7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13d7b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x13d7b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d7b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13d7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13d7b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13d7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13d7bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13d7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13d7c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13d7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13d7c4: 0x8f869b0c  lw          $a2, -0x64F4($gp)
    ctx->pc = 0x13d7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13d7c8: 0x8c910014  lw          $s1, 0x14($a0)
    ctx->pc = 0x13d7c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x13d7cc: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x13d7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x13d7d0: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x13d7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x13d7d4: 0x8cd00000  lw          $s0, 0x0($a2)
    ctx->pc = 0x13d7d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x13d7d8: 0x8cd20004  lw          $s2, 0x4($a2)
    ctx->pc = 0x13d7d8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x13d7dc: 0x11182a  slt         $v1, $zero, $s1
    ctx->pc = 0x13d7dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13d7e0: 0x87a021  addu        $s4, $a0, $a3
    ctx->pc = 0x13d7e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x13d7e4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13D7E4u;
    {
        const bool branch_taken_0x13d7e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D7E4u;
        // 0x13d7e8: 0x859821  addu        $s3, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d7e4) {
            ctx->pc = 0x13D7F4u;
            goto label_13d7f4;
        }
    }
    ctx->pc = 0x13D7ECu;
label_13d7ec:
    // 0x13d7ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x13D7ECu;
    {
        const bool branch_taken_0x13d7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D7ECu;
        // 0x13d7f0: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d7ec) {
            ctx->pc = 0x13D82Cu;
            goto label_13d82c;
        }
    }
    ctx->pc = 0x13D7F4u;
label_13d7f4:
    // 0x13d7f4: 0x86620002  lh          $v0, 0x2($s3)
    ctx->pc = 0x13d7f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x13d7f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13d7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d7fc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x13d7fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d800: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x13d800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x13d804: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13D804u;
    SET_GPR_U32(ctx, 31, 0x13D80Cu);
    ctx->pc = 0x13D808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D804u;
    // 0x13d808: 0x2022821  addu        $a1, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13D804u, 0x13D80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D80Cu;
label_13d80c:
    // 0x13d80c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x13d80cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x13d810: 0x26940040  addiu       $s4, $s4, 0x40
    ctx->pc = 0x13d810u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x13d814: 0x2b1182a  slt         $v1, $s5, $s1
    ctx->pc = 0x13d814u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13d818: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x13d818u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x13d81c: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x13D81Cu;
    {
        const bool branch_taken_0x13d81c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D81Cu;
        // 0x13d820: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d81c) {
            ctx->pc = 0x13D7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d7f4;
        }
    }
    ctx->pc = 0x13D824u;
    // 0x13d824: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x13D824u;
    {
        const bool branch_taken_0x13d824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d824) {
            ctx->pc = 0x13D7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d7ec;
        }
    }
    ctx->pc = 0x13D82Cu;
label_13d82c:
    // 0x13d82c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13d82cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13d830: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13d830u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13d834: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13d834u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d838: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13d838u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d83c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13d83cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d840: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13d840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d844: 0x3e00008  jr          $ra
    ctx->pc = 0x13D844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D844u;
        // 0x13d848: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D84Cu;
    // 0x13d84c: 0x0  nop
    ctx->pc = 0x13d84cu;
    // NOP
    ctx->pc = 0x13d850u;
}
