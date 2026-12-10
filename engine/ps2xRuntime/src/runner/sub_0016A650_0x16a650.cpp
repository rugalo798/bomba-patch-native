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

// Function: sub_0016A650
// Address: 0x16a650 - 0x16a738
void sub_0016A650_0x16a650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A650_0x16a650");
#endif

    switch (ctx->pc) {
        case 0x16a6a0u: goto label_16a6a0;
        case 0x16a6c4u: goto label_16a6c4;
        case 0x16a6d0u: goto label_16a6d0;
        case 0x16a6d8u: goto label_16a6d8;
        case 0x16a6e0u: goto label_16a6e0;
        case 0x16a6e8u: goto label_16a6e8;
        case 0x16a70cu: goto label_16a70c;
        default: break;
    }

    ctx->pc = 0x16a650u;

    // 0x16a650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16a650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16a654: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a658: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16a658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a65c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16a65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16a660: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x16a660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a664: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16a664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16a668: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16a668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16a66c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16a66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16a670: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x16A670u;
    {
        const bool branch_taken_0x16a670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A670u;
        // 0x16a674: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a670) {
            ctx->pc = 0x16A6A0u;
            goto label_16a6a0;
        }
    }
    ctx->pc = 0x16A678u;
    // 0x16a678: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a67c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a67cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a680: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16a680u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a684: 0x24a5c838  addiu       $a1, $a1, -0x37C8
    ctx->pc = 0x16a684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953016));
    // 0x16a688: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16a688u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a68c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16a68cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16a690: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16a690u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a694: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16a694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16a698: 0x805a770  j           func_169DC0
    ctx->pc = 0x16A698u;
    ctx->pc = 0x16A69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A698u;
    // 0x16a69c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DC0u;
    sub_00169DC0_0x169dc0(rdram, ctx, runtime); return;
    ctx->pc = 0x16A6A0u;
label_16a6a0:
    // 0x16a6a0: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x16a6a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x16a6a4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x16a6a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x16a6a8: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x16A6A8u;
    {
        const bool branch_taken_0x16a6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a6a8) {
            ctx->pc = 0x16A6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A6A8u;
            // 0x16a6ac: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A718u;
            goto label_16a718;
        }
    }
    ctx->pc = 0x16A6B0u;
    // 0x16a6b0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x16a6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x16a6b4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A6B4u;
    {
        const bool branch_taken_0x16a6b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A6B4u;
        // 0x16a6b8: 0x3c110009  lui         $s1, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)9 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a6b4) {
            ctx->pc = 0x16A6C4u;
            goto label_16a6c4;
        }
    }
    ctx->pc = 0x16A6BCu;
    // 0x16a6bc: 0xc059fe6  jal         func_167F98
    ctx->pc = 0x16A6BCu;
    SET_GPR_U32(ctx, 31, 0x16A6C4u);
    ctx->pc = 0x167F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167F98u, 0x16A6BCu, 0x16A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A6C4u;
label_16a6c4:
    // 0x16a6c4: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x16a6c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16a6c8: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x16a6c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x16a6cc: 0x3c14003b  lui         $s4, 0x3B
    ctx->pc = 0x16a6ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)59 << 16));
label_16a6d0:
    // 0x16a6d0: 0xc05a146  jal         func_168518
    ctx->pc = 0x16A6D0u;
    SET_GPR_U32(ctx, 31, 0x16A6D8u);
    ctx->pc = 0x168518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168518u, 0x16A6D0u, 0x16A6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A6D8u;
label_16a6d8:
    // 0x16a6d8: 0xc05a7d8  jal         func_169F60
    ctx->pc = 0x16A6D8u;
    SET_GPR_U32(ctx, 31, 0x16A6E0u);
    ctx->pc = 0x169F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169F60u, 0x16A6D8u, 0x16A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A6E0u;
label_16a6e0:
    // 0x16a6e0: 0xc05a9ce  jal         func_16A738
    ctx->pc = 0x16A6E0u;
    SET_GPR_U32(ctx, 31, 0x16A6E8u);
    ctx->pc = 0x16A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A6E0u;
    // 0x16a6e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A738u, 0x16A6E0u, 0x16A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A6E8u;
label_16a6e8:
    // 0x16a6e8: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x16a6e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x16a6ec: 0x54730008  bnel        $v1, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x16A6ECu;
    {
        const bool branch_taken_0x16a6ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x16a6ec) {
            ctx->pc = 0x16A6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A6ECu;
            // 0x16a6f0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A710u;
            goto label_16a710;
        }
    }
    ctx->pc = 0x16A6F4u;
    // 0x16a6f4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x16a6f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x16a6f8: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x16a6f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x16a6fc: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x16A6FCu;
    {
        const bool branch_taken_0x16a6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a6fc) {
            ctx->pc = 0x16A6D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a6d0;
        }
    }
    ctx->pc = 0x16A704u;
    // 0x16a704: 0xc057124  jal         func_15C490
    ctx->pc = 0x16A704u;
    SET_GPR_U32(ctx, 31, 0x16A70Cu);
    ctx->pc = 0x16A708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A704u;
    // 0x16a708: 0x2684c898  addiu       $a0, $s4, -0x3768 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294953112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16A704u, 0x16A70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A70Cu;
label_16a70c:
    // 0x16a70c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x16a70cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_16a710:
    // 0x16a710: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x16a710u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x16a714: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a714u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16a718:
    // 0x16a718: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16a718u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a71c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16a71cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a720: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16a720u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16a724: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16a724u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a728: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16a728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16a72c: 0x3e00008  jr          $ra
    ctx->pc = 0x16A72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A72Cu;
        // 0x16a730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A734u;
    // 0x16a734: 0x0  nop
    ctx->pc = 0x16a734u;
    // NOP
    ctx->pc = 0x16a738u;
}
