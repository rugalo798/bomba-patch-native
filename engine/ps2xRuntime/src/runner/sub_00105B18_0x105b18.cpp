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

// Function: sub_00105B18
// Address: 0x105b18 - 0x105bb0
void sub_00105B18_0x105b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105B18_0x105b18");
#endif

    switch (ctx->pc) {
        case 0x105b38u: goto label_105b38;
        case 0x105b50u: goto label_105b50;
        case 0x105b60u: goto label_105b60;
        case 0x105b70u: goto label_105b70;
        case 0x105b88u: goto label_105b88;
        case 0x105b98u: goto label_105b98;
        default: break;
    }

    ctx->pc = 0x105b18u;

    // 0x105b18: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x105b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x105b1c: 0xfca00048  sd          $zero, 0x48($a1)
    ctx->pc = 0x105b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 72), GPR_U64(ctx, 0));
    // 0x105b20: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x105b20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x105b24: 0x3e00008  jr          $ra
    ctx->pc = 0x105B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B24u;
        // 0x105b28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105B2Cu;
    // 0x105b2c: 0x0  nop
    ctx->pc = 0x105b2cu;
    // NOP
    // 0x105b30: 0x3e00008  jr          $ra
    ctx->pc = 0x105B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B30u;
        // 0x105b34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105B38u;
label_105b38:
    // 0x105b38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x105b3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x105b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x105b40: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x105B40u;
    {
        const bool branch_taken_0x105b40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x105B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B40u;
        // 0x105b44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105b40) {
            ctx->pc = 0x105B50u;
            goto label_105b50;
        }
    }
    ctx->pc = 0x105B48u;
    // 0x105b48: 0xc043eb6  jal         func_10FAD8
    ctx->pc = 0x105B48u;
    SET_GPR_U32(ctx, 31, 0x105B50u);
    ctx->pc = 0x105B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105B48u;
    // 0x105b4c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FAD8u, 0x105B48u, 0x105B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105B50u;
label_105b50:
    // 0x105b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x105b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105b54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x105b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105b58: 0x3e00008  jr          $ra
    ctx->pc = 0x105B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B58u;
        // 0x105b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105B60u;
label_105b60:
    // 0x105b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x105b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x105b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x105b68: 0xc06f46a  jal         func_1BD1A8
    ctx->pc = 0x105B68u;
    SET_GPR_U32(ctx, 31, 0x105B70u);
    ctx->pc = 0x1BD1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD1A8u, 0x105B68u, 0x105B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105B70u;
label_105b70:
    // 0x105b70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x105b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x105b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x105b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105b78: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x105b78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x105b7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x105b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x105b80: 0x3e00008  jr          $ra
    ctx->pc = 0x105B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105B80u;
        // 0x105b84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105B88u;
label_105b88:
    // 0x105b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x105b8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x105b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x105b90: 0xc06f46a  jal         func_1BD1A8
    ctx->pc = 0x105B90u;
    SET_GPR_U32(ctx, 31, 0x105B98u);
    ctx->pc = 0x1BD1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD1A8u, 0x105B90u, 0x105B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105B98u;
label_105b98:
    // 0x105b98: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x105b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x105b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x105b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105ba0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x105ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x105ba4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x105ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x105ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x105BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105BA8u;
        // 0x105bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105BB0u;
}
