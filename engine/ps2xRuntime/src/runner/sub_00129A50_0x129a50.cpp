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

// Function: sub_00129A50
// Address: 0x129a50 - 0x129b10
void sub_00129A50_0x129a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129A50_0x129a50");
#endif

    switch (ctx->pc) {
        case 0x129a68u: goto label_129a68;
        case 0x129a9cu: goto label_129a9c;
        case 0x129ac0u: goto label_129ac0;
        case 0x129ad4u: goto label_129ad4;
        case 0x129ae4u: goto label_129ae4;
        case 0x129aecu: goto label_129aec;
        case 0x129af8u: goto label_129af8;
        case 0x129b00u: goto label_129b00;
        default: break;
    }

    ctx->pc = 0x129a50u;

    // 0x129a50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x129a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x129a54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x129a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x129a58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x129a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x129a5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x129a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129a60: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x129A60u;
    SET_GPR_U32(ctx, 31, 0x129A68u);
    ctx->pc = 0x129A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129A60u;
    // 0x129a64: 0x8f849aa8  lw          $a0, -0x6558($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x129A60u, 0x129A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129A68u;
label_129a68:
    // 0x129a68: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x129a68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x129a6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x129a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x129a70: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x129a70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x129a74: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x129a74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x129a78: 0x3c0b0013  lui         $t3, 0x13
    ctx->pc = 0x129a78u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)19 << 16));
    // 0x129a7c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x129a7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129a80: 0x2484b0e0  addiu       $a0, $a0, -0x4F20
    ctx->pc = 0x129a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947040));
    // 0x129a84: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x129a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129a88: 0x24e7b0c0  addiu       $a3, $a3, -0x4F40
    ctx->pc = 0x129a88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294947008));
    // 0x129a8c: 0x256b9910  addiu       $t3, $t3, -0x66F0
    ctx->pc = 0x129a8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294940944));
    // 0x129a90: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x129a90u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129a94: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x129A94u;
    SET_GPR_U32(ctx, 31, 0x129A9Cu);
    ctx->pc = 0x129A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129A94u;
    // 0x129a98: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x129A94u, 0x129A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129A9Cu;
label_129a9c:
    // 0x129a9c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x129A9Cu;
    {
        const bool branch_taken_0x129a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x129a9c) {
            ctx->pc = 0x129AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x129A9Cu;
            // 0x129aa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x129AA4u;
            goto label_129aa4;
        }
    }
    ctx->pc = 0x129AA4u;
label_129aa4:
    // 0x129aa4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x129aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129aa8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x129aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129aac: 0x3e00008  jr          $ra
    ctx->pc = 0x129AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129AACu;
        // 0x129ab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129AB4u;
    // 0x129ab4: 0x0  nop
    ctx->pc = 0x129ab4u;
    // NOP
    // 0x129ab8: 0x0  nop
    ctx->pc = 0x129ab8u;
    // NOP
    // 0x129abc: 0x0  nop
    ctx->pc = 0x129abcu;
    // NOP
label_129ac0:
    // 0x129ac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x129ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x129ac4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x129ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x129ac8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x129ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x129acc: 0xc0414dc  jal         func_105370
    ctx->pc = 0x129ACCu;
    SET_GPR_U32(ctx, 31, 0x129AD4u);
    ctx->pc = 0x129AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129ACCu;
    // 0x129ad0: 0x8f849aa8  lw          $a0, -0x6558($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x129ACCu, 0x129AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129AD4u;
label_129ad4:
    // 0x129ad4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x129ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129ad8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x129ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129adc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x129ADCu;
    {
        const bool branch_taken_0x129adc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x129adc) {
            ctx->pc = 0x129AECu;
            goto label_129aec;
        }
    }
    ctx->pc = 0x129AE4u;
label_129ae4:
    // 0x129ae4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x129AE4u;
    {
        const bool branch_taken_0x129ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129AE4u;
        // 0x129ae8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129ae4) {
            ctx->pc = 0x129B00u;
            goto label_129b00;
        }
    }
    ctx->pc = 0x129AECu;
label_129aec:
    // 0x129aec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x129aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x129af0: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x129AF0u;
    SET_GPR_U32(ctx, 31, 0x129AF8u);
    ctx->pc = 0x129AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129AF0u;
    // 0x129af4: 0x24848930  addiu       $a0, $a0, -0x76D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x129AF0u, 0x129AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129AF8u;
label_129af8:
    // 0x129af8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x129AF8u;
    {
        const bool branch_taken_0x129af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129af8) {
            ctx->pc = 0x129AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129ae4;
        }
    }
    ctx->pc = 0x129B00u;
label_129b00:
    // 0x129b00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x129b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129b04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x129b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129b08: 0x3e00008  jr          $ra
    ctx->pc = 0x129B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129B08u;
        // 0x129b0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129B10u;
}
