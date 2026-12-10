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

// Function: sub_00173AF8
// Address: 0x173af8 - 0x173bc0
void sub_00173AF8_0x173af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173AF8_0x173af8");
#endif

    switch (ctx->pc) {
        case 0x173b18u: goto label_173b18;
        case 0x173b3cu: goto label_173b3c;
        case 0x173b58u: goto label_173b58;
        case 0x173b9cu: goto label_173b9c;
        case 0x173ba4u: goto label_173ba4;
        case 0x173bacu: goto label_173bac;
        default: break;
    }

    ctx->pc = 0x173af8u;

    // 0x173af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173afc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x173AFCu;
    {
        const bool branch_taken_0x173afc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x173B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173AFCu;
        // 0x173b00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173afc) {
            ctx->pc = 0x173B18u;
            goto label_173b18;
        }
    }
    ctx->pc = 0x173B04u;
    // 0x173b04: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x173b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x173b08: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x173b0c: 0x2484e6b8  addiu       $a0, $a0, -0x1948
    ctx->pc = 0x173b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960824));
    // 0x173b10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x173B10u;
    {
        const bool branch_taken_0x173b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B10u;
        // 0x173b14: 0x24a5e568  addiu       $a1, $a1, -0x1A98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b10) {
            ctx->pc = 0x173B34u;
            goto label_173b34;
        }
    }
    ctx->pc = 0x173B18u;
label_173b18:
    // 0x173b18: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x173b18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x173b1c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x173B1Cu;
    {
        const bool branch_taken_0x173b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173b1c) {
            ctx->pc = 0x173B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173B1Cu;
            // 0x173b20: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173B48u;
            goto label_173b48;
        }
    }
    ctx->pc = 0x173B24u;
    // 0x173b24: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x173b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x173b28: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x173b2c: 0x2484e6c8  addiu       $a0, $a0, -0x1938
    ctx->pc = 0x173b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960840));
    // 0x173b30: 0x24a5e598  addiu       $a1, $a1, -0x1A68
    ctx->pc = 0x173b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
label_173b34:
    // 0x173b34: 0xc05cb98  jal         func_172E60
    ctx->pc = 0x173B34u;
    SET_GPR_U32(ctx, 31, 0x173B3Cu);
    ctx->pc = 0x172E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E60u, 0x173B34u, 0x173B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173B3Cu;
label_173b3c:
    // 0x173b3c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x173B3Cu;
    {
        const bool branch_taken_0x173b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B3Cu;
        // 0x173b40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b3c) {
            ctx->pc = 0x173B78u;
            goto label_173b78;
        }
    }
    ctx->pc = 0x173B44u;
    // 0x173b44: 0x0  nop
    ctx->pc = 0x173b44u;
    // NOP
label_173b48:
    // 0x173b48: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x173b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x173b4c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x173b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x173b50: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x173B50u;
    {
        const bool branch_taken_0x173b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B50u;
        // 0x173b54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b50) {
            ctx->pc = 0x173B74u;
            goto label_173b74;
        }
    }
    ctx->pc = 0x173B58u;
label_173b58:
    // 0x173b58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x173b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x173b5c: 0x0  nop
    ctx->pc = 0x173b5cu;
    // NOP
    // 0x173b60: 0x0  nop
    ctx->pc = 0x173b60u;
    // NOP
    // 0x173b64: 0x0  nop
    ctx->pc = 0x173b64u;
    // NOP
    // 0x173b68: 0x0  nop
    ctx->pc = 0x173b68u;
    // NOP
    // 0x173b6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173B6Cu;
    {
        const bool branch_taken_0x173b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B6Cu;
        // 0x173b70: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173b6c) {
            ctx->pc = 0x173B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173b58;
        }
    }
    ctx->pc = 0x173B74u;
label_173b74:
    // 0x173b74: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x173b74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_173b78:
    // 0x173b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x173B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173B7Cu;
        // 0x173b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173B84u;
    // 0x173b84: 0x0  nop
    ctx->pc = 0x173b84u;
    // NOP
    // 0x173b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173b8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173b90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x173b94: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x173B94u;
    SET_GPR_U32(ctx, 31, 0x173B9Cu);
    ctx->pc = 0x173B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173B94u;
    // 0x173b98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x173B94u, 0x173B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173B9Cu;
label_173b9c:
    // 0x173b9c: 0xc05cef0  jal         func_173BC0
    ctx->pc = 0x173B9Cu;
    SET_GPR_U32(ctx, 31, 0x173BA4u);
    ctx->pc = 0x173BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173B9Cu;
    // 0x173ba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173BC0u, 0x173B9Cu, 0x173BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173BA4u;
label_173ba4:
    // 0x173ba4: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x173BA4u;
    SET_GPR_U32(ctx, 31, 0x173BACu);
    ctx->pc = 0x173BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173BA4u;
    // 0x173ba8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x173BA4u, 0x173BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173BACu;
label_173bac:
    // 0x173bac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173bb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x173bb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173bb4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173bb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x173BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173BB8u;
        // 0x173bbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173BC0u;
}
