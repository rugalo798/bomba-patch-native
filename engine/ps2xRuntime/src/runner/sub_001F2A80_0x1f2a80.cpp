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

// Function: sub_001F2A80
// Address: 0x1f2a80 - 0x1f2b50
void sub_001F2A80_0x1f2a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2A80_0x1f2a80");
#endif

    switch (ctx->pc) {
        case 0x1f2a98u: goto label_1f2a98;
        case 0x1f2ab0u: goto label_1f2ab0;
        case 0x1f2ab8u: goto label_1f2ab8;
        case 0x1f2ac0u: goto label_1f2ac0;
        case 0x1f2ac8u: goto label_1f2ac8;
        case 0x1f2ad0u: goto label_1f2ad0;
        case 0x1f2ad8u: goto label_1f2ad8;
        case 0x1f2ae0u: goto label_1f2ae0;
        case 0x1f2ae8u: goto label_1f2ae8;
        case 0x1f2af0u: goto label_1f2af0;
        case 0x1f2af8u: goto label_1f2af8;
        case 0x1f2b04u: goto label_1f2b04;
        case 0x1f2b10u: goto label_1f2b10;
        case 0x1f2b30u: goto label_1f2b30;
        case 0x1f2b38u: goto label_1f2b38;
        default: break;
    }

    ctx->pc = 0x1f2a80u;

    // 0x1f2a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f2a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f2a84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f2a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f2a8c: 0x904217e0  lbu         $v0, 0x17E0($v0)
    ctx->pc = 0x1f2a8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717E0u));
    // 0x1f2a90: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F2A90u;
    {
        const bool branch_taken_0x1f2a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2a90) {
            ctx->pc = 0x1F2AF8u;
            goto label_1f2af8;
        }
    }
    ctx->pc = 0x1F2A98u;
label_1f2a98:
    // 0x1f2a98: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2a9c: 0x904217d6  lbu         $v0, 0x17D6($v0)
    ctx->pc = 0x1f2a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717D6u));
    // 0x1f2aa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2AA0u;
    {
        const bool branch_taken_0x1f2aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2aa0) {
            ctx->pc = 0x1F2AB0u;
            goto label_1f2ab0;
        }
    }
    ctx->pc = 0x1F2AA8u;
    // 0x1f2aa8: 0xc25ed50  jal         func_97B540
    ctx->pc = 0x1F2AA8u;
    SET_GPR_U32(ctx, 31, 0x1F2AB0u);
    ctx->pc = 0x97B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x97B540u, 0x1F2AA8u, 0x1F2AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2AB0u;
label_1f2ab0:
    // 0x1f2ab0: 0xc099ec0  jal         func_267B00
    ctx->pc = 0x1F2AB0u;
    SET_GPR_U32(ctx, 31, 0x1F2AB8u);
    ctx->pc = 0x267B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B00u, 0x1F2AB0u, 0x1F2AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2AB8u;
label_1f2ab8:
    // 0x1f2ab8: 0xc09c6a0  jal         func_271A80
    ctx->pc = 0x1F2AB8u;
    SET_GPR_U32(ctx, 31, 0x1F2AC0u);
    ctx->pc = 0x1F2ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2AB8u;
    // 0x1f2abc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A80u, 0x1F2AB8u, 0x1F2AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2AC0u;
label_1f2ac0:
    // 0x1f2ac0: 0xc2e4248  jal         func_B90920
    ctx->pc = 0x1F2AC0u;
    SET_GPR_U32(ctx, 31, 0x1F2AC8u);
    ctx->pc = 0xB90920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB90920u, 0x1F2AC0u, 0x1F2AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2AC8u;
label_1f2ac8:
    // 0x1f2ac8: 0xc2e459c  jal         func_B91670
    ctx->pc = 0x1F2AC8u;
    SET_GPR_U32(ctx, 31, 0x1F2AD0u);
    ctx->pc = 0xB91670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB91670u, 0x1F2AC8u, 0x1F2AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2AD0u;
label_1f2ad0:
    // 0x1f2ad0: 0xc25d58c  jal         func_975630
    ctx->pc = 0x1F2AD0u;
    SET_GPR_U32(ctx, 31, 0x1F2AD8u);
    ctx->pc = 0x975630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x975630u, 0x1F2AD0u, 0x1F2AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2AD8u;
label_1f2ad8:
    // 0x1f2ad8: 0xc0808e4  jal         func_202390
    ctx->pc = 0x1F2AD8u;
    SET_GPR_U32(ctx, 31, 0x1F2AE0u);
    ctx->pc = 0x202390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202390u, 0x1F2AD8u, 0x1F2AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2AE0u;
label_1f2ae0:
    // 0x1f2ae0: 0xc0c9570  jal         func_3255C0
    ctx->pc = 0x1F2AE0u;
    SET_GPR_U32(ctx, 31, 0x1F2AE8u);
    ctx->pc = 0x3255C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3255C0u, 0x1F2AE0u, 0x1F2AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2AE8u;
label_1f2ae8:
    // 0x1f2ae8: 0xc0aaf00  jal         func_2ABC00
    ctx->pc = 0x1F2AE8u;
    SET_GPR_U32(ctx, 31, 0x1F2AF0u);
    ctx->pc = 0x2ABC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABC00u, 0x1F2AE8u, 0x1F2AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2AF0u;
label_1f2af0:
    // 0x1f2af0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2AF0u;
    {
        const bool branch_taken_0x1f2af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2AF0u;
        // 0x1f2af4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2af0) {
            ctx->pc = 0x1F2B10u;
            goto label_1f2b10;
        }
    }
    ctx->pc = 0x1F2AF8u;
label_1f2af8:
    // 0x1f2af8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2afc: 0xc04e5d8  jal         func_139760
    ctx->pc = 0x1F2AFCu;
    SET_GPR_U32(ctx, 31, 0x1F2B04u);
    ctx->pc = 0x1F2B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2AFCu;
    // 0x1f2b00: 0x8c4417dc  lw          $a0, 0x17DC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139760u, 0x1F2AFCu, 0x1F2B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2B04u;
label_1f2b04:
    // 0x1f2b04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f2b08: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1F2B08u;
    {
        const bool branch_taken_0x1f2b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2B08u;
        // 0x1f2b0c: 0xa04017e0  sb          $zero, 0x17E0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6112), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2b08) {
            ctx->pc = 0x1F2A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2a98;
        }
    }
    ctx->pc = 0x1F2B10u;
label_1f2b10:
    // 0x1f2b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f2b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2b14: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2B14u;
        // 0x1f2b18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2B1Cu;
    // 0x1f2b1c: 0x0  nop
    ctx->pc = 0x1f2b1cu;
    // NOP
    // 0x1f2b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f2b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f2b24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f2b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f2b28: 0xc05e554  jal         func_179550
    ctx->pc = 0x1F2B28u;
    SET_GPR_U32(ctx, 31, 0x1F2B30u);
    ctx->pc = 0x1F2B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2B28u;
    // 0x1f2b2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x1F2B28u, 0x1F2B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2B30u;
label_1f2b30:
    // 0x1f2b30: 0xc05e0c0  jal         func_178300
    ctx->pc = 0x1F2B30u;
    SET_GPR_U32(ctx, 31, 0x1F2B38u);
    ctx->pc = 0x178300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178300u, 0x1F2B30u, 0x1F2B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2B38u;
label_1f2b38:
    // 0x1f2b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f2b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2b3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2b40: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2B40u;
        // 0x1f2b44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2B48u;
    // 0x1f2b48: 0x0  nop
    ctx->pc = 0x1f2b48u;
    // NOP
    // 0x1f2b4c: 0x0  nop
    ctx->pc = 0x1f2b4cu;
    // NOP
    ctx->pc = 0x1f2b50u;
}
