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

// Function: sub_00169AC0
// Address: 0x169ac0 - 0x169bb0
void sub_00169AC0_0x169ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169AC0_0x169ac0");
#endif

    switch (ctx->pc) {
        case 0x169b00u: goto label_169b00;
        case 0x169b0cu: goto label_169b0c;
        case 0x169b1cu: goto label_169b1c;
        case 0x169b20u: goto label_169b20;
        case 0x169b58u: goto label_169b58;
        default: break;
    }

    ctx->pc = 0x169ac0u;

    // 0x169ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x169ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x169ac4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x169ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x169ac8: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x169ac8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x169acc: 0x8e62807c  lw          $v0, -0x7F84($s3)
    ctx->pc = 0x169accu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x36807Cu));
    // 0x169ad0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169ad4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x169ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x169ad8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x169ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x169adc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x169adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x169ae0: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x169AE0u;
    {
        const bool branch_taken_0x169ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169AE0u;
        // 0x169ae4: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169ae0) {
            ctx->pc = 0x169B80u;
            goto label_169b80;
        }
    }
    ctx->pc = 0x169AE8u;
    // 0x169ae8: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x169ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x169aec: 0x3c120037  lui         $s2, 0x37
    ctx->pc = 0x169aecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)55 << 16));
    // 0x169af0: 0x3c14003b  lui         $s4, 0x3B
    ctx->pc = 0x169af0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)59 << 16));
    // 0x169af4: 0x26118900  addiu       $s1, $s0, -0x7700
    ctx->pc = 0x169af4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936832));
    // 0x169af8: 0x8e458064  lw          $a1, -0x7F9C($s2)
    ctx->pc = 0x169af8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x368064u));
    // 0x169afc: 0x0  nop
    ctx->pc = 0x169afcu;
    // NOP
label_169b00:
    // 0x169b00: 0x26048900  addiu       $a0, $s0, -0x7700
    ctx->pc = 0x169b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936832));
    // 0x169b04: 0xc042432  jal         func_1090C8
    ctx->pc = 0x169B04u;
    SET_GPR_U32(ctx, 31, 0x169B0Cu);
    ctx->pc = 0x169B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169B04u;
    // 0x169b08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1090C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1090C8u, 0x169B04u, 0x169B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169B0Cu;
label_169b0c:
    // 0x169b0c: 0x443000c  bgezl       $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x169B0Cu;
    {
        const bool branch_taken_0x169b0c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x169b0c) {
            ctx->pc = 0x169B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169B0Cu;
            // 0x169b10: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169B40u;
            goto label_169b40;
        }
    }
    ctx->pc = 0x169B14u;
    // 0x169b14: 0xc057124  jal         func_15C490
    ctx->pc = 0x169B14u;
    SET_GPR_U32(ctx, 31, 0x169B1Cu);
    ctx->pc = 0x169B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169B14u;
    // 0x169b18: 0x2684c648  addiu       $a0, $s4, -0x39B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x169B14u, 0x169B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169B1Cu;
label_169b1c:
    // 0x169b1c: 0x0  nop
    ctx->pc = 0x169b1cu;
    // NOP
label_169b20:
    // 0x169b20: 0x0  nop
    ctx->pc = 0x169b20u;
    // NOP
    // 0x169b24: 0x0  nop
    ctx->pc = 0x169b24u;
    // NOP
    // 0x169b28: 0x0  nop
    ctx->pc = 0x169b28u;
    // NOP
    // 0x169b2c: 0x0  nop
    ctx->pc = 0x169b2cu;
    // NOP
    // 0x169b30: 0x0  nop
    ctx->pc = 0x169b30u;
    // NOP
    // 0x169b34: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x169B34u;
    {
        const bool branch_taken_0x169b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169b34) {
            ctx->pc = 0x169B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169b20;
        }
    }
    ctx->pc = 0x169B3Cu;
    // 0x169b3c: 0x0  nop
    ctx->pc = 0x169b3cu;
    // NOP
label_169b40:
    // 0x169b40: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x169B40u;
    {
        const bool branch_taken_0x169b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169B40u;
        // 0x169b44: 0x2663807c  addiu       $v1, $s3, -0x7F84 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934652));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169b40) {
            ctx->pc = 0x169B84u;
            goto label_169b84;
        }
    }
    ctx->pc = 0x169B48u;
    // 0x169b48: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x169b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x169b4c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x169b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x169b50: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x169b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x169b54: 0x0  nop
    ctx->pc = 0x169b54u;
    // NOP
label_169b58:
    // 0x169b58: 0x0  nop
    ctx->pc = 0x169b58u;
    // NOP
    // 0x169b5c: 0x0  nop
    ctx->pc = 0x169b5cu;
    // NOP
    // 0x169b60: 0x0  nop
    ctx->pc = 0x169b60u;
    // NOP
    // 0x169b64: 0x0  nop
    ctx->pc = 0x169b64u;
    // NOP
    // 0x169b68: 0x0  nop
    ctx->pc = 0x169b68u;
    // NOP
    // 0x169b6c: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x169B6Cu;
    {
        const bool branch_taken_0x169b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x169b6c) {
            ctx->pc = 0x169B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169B6Cu;
            // 0x169b70: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169b58;
        }
    }
    ctx->pc = 0x169B74u;
    // 0x169b74: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x169B74u;
    {
        const bool branch_taken_0x169b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169B74u;
        // 0x169b78: 0x8e458064  lw          $a1, -0x7F9C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294934628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169b74) {
            ctx->pc = 0x169B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169b00;
        }
    }
    ctx->pc = 0x169B7Cu;
    // 0x169b7c: 0x0  nop
    ctx->pc = 0x169b7cu;
    // NOP
label_169b80:
    // 0x169b80: 0x2663807c  addiu       $v1, $s3, -0x7F84
    ctx->pc = 0x169b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934652));
label_169b84:
    // 0x169b84: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x169b84u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x169b88: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x169b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x169b8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169b8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169b90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x169b90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169b94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x169b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x169b98: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x169b98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169b9c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x169b9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x169ba0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x169ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x169ba4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x169ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x169ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x169BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169BA8u;
        // 0x169bac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169BB0u;
}
