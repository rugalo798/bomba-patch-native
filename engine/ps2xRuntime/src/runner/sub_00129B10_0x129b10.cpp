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

// Function: sub_00129B10
// Address: 0x129b10 - 0x129bd0
void sub_00129B10_0x129b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129B10_0x129b10");
#endif

    switch (ctx->pc) {
        case 0x129b2cu: goto label_129b2c;
        case 0x129b44u: goto label_129b44;
        case 0x129b60u: goto label_129b60;
        case 0x129b68u: goto label_129b68;
        case 0x129b80u: goto label_129b80;
        case 0x129b94u: goto label_129b94;
        case 0x129bb0u: goto label_129bb0;
        default: break;
    }

    ctx->pc = 0x129b10u;

    // 0x129b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x129b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x129b14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x129b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x129b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x129b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x129b1c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x129b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x129b20: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x129b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x129b24: 0xc0414d8  jal         func_105360
    ctx->pc = 0x129B24u;
    SET_GPR_U32(ctx, 31, 0x129B2Cu);
    ctx->pc = 0x129B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129B24u;
    // 0x129b28: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x129B24u, 0x129B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129B2Cu;
label_129b2c:
    // 0x129b2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x129b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129b30: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x129B30u;
    {
        const bool branch_taken_0x129b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x129B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129B30u;
        // 0x129b34: 0xaf829aa8  sw          $v0, -0x6558($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129b30) {
            ctx->pc = 0x129B60u;
            goto label_129b60;
        }
    }
    ctx->pc = 0x129B38u;
    // 0x129b38: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x129b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x129b3c: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x129B3Cu;
    SET_GPR_U32(ctx, 31, 0x129B44u);
    ctx->pc = 0x129B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129B3Cu;
    // 0x129b40: 0x24848950  addiu       $a0, $a0, -0x76B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x129B3Cu, 0x129B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129B44u;
label_129b44:
    // 0x129b44: 0x0  nop
    ctx->pc = 0x129b44u;
    // NOP
    // 0x129b48: 0x0  nop
    ctx->pc = 0x129b48u;
    // NOP
    // 0x129b4c: 0x0  nop
    ctx->pc = 0x129b4cu;
    // NOP
    // 0x129b50: 0x0  nop
    ctx->pc = 0x129b50u;
    // NOP
    // 0x129b54: 0x0  nop
    ctx->pc = 0x129b54u;
    // NOP
    // 0x129b58: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x129B58u;
    {
        const bool branch_taken_0x129b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129b58) {
            ctx->pc = 0x129B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129b44;
        }
    }
    ctx->pc = 0x129B60u;
label_129b60:
    // 0x129b60: 0xc042248  jal         func_108920
    ctx->pc = 0x129B60u;
    SET_GPR_U32(ctx, 31, 0x129B68u);
    ctx->pc = 0x129B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129B60u;
    // 0x129b64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108920u, 0x129B60u, 0x129B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129B68u;
label_129b68:
    // 0x129b68: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x129b68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x129b6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x129b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x129b70: 0x2484b0e0  addiu       $a0, $a0, -0x4F20
    ctx->pc = 0x129b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947040));
    // 0x129b74: 0x34450211  ori         $a1, $v0, 0x211
    ctx->pc = 0x129b74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)529);
    // 0x129b78: 0xc042432  jal         func_1090C8
    ctx->pc = 0x129B78u;
    SET_GPR_U32(ctx, 31, 0x129B80u);
    ctx->pc = 0x129B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129B78u;
    // 0x129b7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1090C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1090C8u, 0x129B78u, 0x129B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129B80u;
label_129b80:
    // 0x129b80: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x129B80u;
    {
        const bool branch_taken_0x129b80 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x129b80) {
            ctx->pc = 0x129BB0u;
            goto label_129bb0;
        }
    }
    ctx->pc = 0x129B88u;
    // 0x129b88: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x129b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x129b8c: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x129B8Cu;
    SET_GPR_U32(ctx, 31, 0x129B94u);
    ctx->pc = 0x129B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129B8Cu;
    // 0x129b90: 0x24848968  addiu       $a0, $a0, -0x7698 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x129B8Cu, 0x129B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129B94u;
label_129b94:
    // 0x129b94: 0x0  nop
    ctx->pc = 0x129b94u;
    // NOP
    // 0x129b98: 0x0  nop
    ctx->pc = 0x129b98u;
    // NOP
    // 0x129b9c: 0x0  nop
    ctx->pc = 0x129b9cu;
    // NOP
    // 0x129ba0: 0x0  nop
    ctx->pc = 0x129ba0u;
    // NOP
    // 0x129ba4: 0x0  nop
    ctx->pc = 0x129ba4u;
    // NOP
    // 0x129ba8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x129BA8u;
    {
        const bool branch_taken_0x129ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129ba8) {
            ctx->pc = 0x129B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129b94;
        }
    }
    ctx->pc = 0x129BB0u;
label_129bb0:
    // 0x129bb0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x129bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x129bb4: 0x8c42b104  lw          $v0, -0x4EFC($v0)
    ctx->pc = 0x129bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DB104u));
    // 0x129bb8: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x129BB8u;
    {
        const bool branch_taken_0x129bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x129bb8) {
            ctx->pc = 0x129B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129b68;
        }
    }
    ctx->pc = 0x129BC0u;
    // 0x129bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x129bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129bc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x129bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x129BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129BC8u;
        // 0x129bcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129BD0u;
}
