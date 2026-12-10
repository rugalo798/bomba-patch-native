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

// Function: sub_00165B28
// Address: 0x165b28 - 0x165bb8
void sub_00165B28_0x165b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165B28_0x165b28");
#endif

    switch (ctx->pc) {
        case 0x165b28u: goto label_165b28;
        case 0x165b2cu: goto label_165b2c;
        case 0x165b30u: goto label_165b30;
        case 0x165b34u: goto label_165b34;
        case 0x165b38u: goto label_165b38;
        case 0x165b3cu: goto label_165b3c;
        case 0x165b40u: goto label_165b40;
        case 0x165b44u: goto label_165b44;
        case 0x165b48u: goto label_165b48;
        case 0x165b4cu: goto label_165b4c;
        case 0x165b50u: goto label_165b50;
        case 0x165b54u: goto label_165b54;
        case 0x165b58u: goto label_165b58;
        case 0x165b5cu: goto label_165b5c;
        case 0x165b60u: goto label_165b60;
        case 0x165b64u: goto label_165b64;
        case 0x165b68u: goto label_165b68;
        case 0x165b6cu: goto label_165b6c;
        case 0x165b70u: goto label_165b70;
        case 0x165b74u: goto label_165b74;
        case 0x165b78u: goto label_165b78;
        case 0x165b7cu: goto label_165b7c;
        case 0x165b80u: goto label_165b80;
        case 0x165b84u: goto label_165b84;
        case 0x165b88u: goto label_165b88;
        case 0x165b8cu: goto label_165b8c;
        case 0x165b90u: goto label_165b90;
        case 0x165b94u: goto label_165b94;
        case 0x165b98u: goto label_165b98;
        case 0x165b9cu: goto label_165b9c;
        case 0x165ba0u: goto label_165ba0;
        case 0x165ba4u: goto label_165ba4;
        case 0x165ba8u: goto label_165ba8;
        case 0x165bacu: goto label_165bac;
        case 0x165bb0u: goto label_165bb0;
        case 0x165bb4u: goto label_165bb4;
        default: break;
    }

    ctx->pc = 0x165b28u;

label_165b28:
    // 0x165b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_165b2c:
    // 0x165b2c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x165b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_165b30:
    // 0x165b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x165b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_165b34:
    // 0x165b34: 0x244277c8  addiu       $v0, $v0, 0x77C8
    ctx->pc = 0x165b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30664));
label_165b38:
    // 0x165b38: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x165b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_165b3c:
    // 0x165b3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x165b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_165b40:
    // 0x165b40: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_165b44:
    if (ctx->pc == 0x165B44u) {
        ctx->pc = 0x165B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B40u;
        // 0x165b44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165B48u;
        goto label_165b48;
    }
    ctx->pc = 0x165B40u;
    {
        const bool branch_taken_0x165b40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x165B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B40u;
        // 0x165b44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165b40) {
            ctx->pc = 0x165B58u;
            goto label_165b58;
        }
    }
    ctx->pc = 0x165B48u;
label_165b48:
    // 0x165b48: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x165b48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_165b4c:
    // 0x165b4c: 0x2484b420  addiu       $a0, $a0, -0x4BE0
    ctx->pc = 0x165b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947872));
label_165b50:
    // 0x165b50: 0x805964c  j           func_165930
label_165b54:
    if (ctx->pc == 0x165B54u) {
        ctx->pc = 0x165B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B50u;
        // 0x165b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165B58u;
        goto label_165b58;
    }
    ctx->pc = 0x165B50u;
    ctx->pc = 0x165B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165B50u;
    // 0x165b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x165B58u;
label_165b58:
    // 0x165b58: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
label_165b5c:
    if (ctx->pc == 0x165B5Cu) {
        ctx->pc = 0x165B60u;
        goto label_165b60;
    }
    ctx->pc = 0x165B58u;
    {
        const bool branch_taken_0x165b58 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x165b58) {
            ctx->pc = 0x165B70u;
            goto label_165b70;
        }
    }
    ctx->pc = 0x165B60u;
label_165b60:
    // 0x165b60: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x165b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_165b64:
    // 0x165b64: 0x2484b448  addiu       $a0, $a0, -0x4BB8
    ctx->pc = 0x165b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947912));
label_165b68:
    // 0x165b68: 0x805964c  j           func_165930
label_165b6c:
    if (ctx->pc == 0x165B6Cu) {
        ctx->pc = 0x165B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B68u;
        // 0x165b6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165B70u;
        goto label_165b70;
    }
    ctx->pc = 0x165B68u;
    ctx->pc = 0x165B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165B68u;
    // 0x165b6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x165B70u;
label_165b70:
    // 0x165b70: 0xc0596ee  jal         func_165BB8
label_165b74:
    if (ctx->pc == 0x165B74u) {
        ctx->pc = 0x165B78u;
        goto label_165b78;
    }
    ctx->pc = 0x165B70u;
    SET_GPR_U32(ctx, 31, 0x165B78u);
    ctx->pc = 0x165BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165BB8u, 0x165B70u, 0x165B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B78u;
label_165b78:
    // 0x165b78: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_165b7c:
    if (ctx->pc == 0x165B7Cu) {
        ctx->pc = 0x165B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B78u;
        // 0x165b7c: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165B80u;
        goto label_165b80;
    }
    ctx->pc = 0x165B78u;
    {
        const bool branch_taken_0x165b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x165b78) {
            ctx->pc = 0x165B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165B78u;
            // 0x165b7c: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165B98u;
            goto label_165b98;
        }
    }
    ctx->pc = 0x165B80u;
label_165b80:
    // 0x165b80: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x165b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_165b84:
    // 0x165b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_165b88:
    // 0x165b88: 0x2484b470  addiu       $a0, $a0, -0x4B90
    ctx->pc = 0x165b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947952));
label_165b8c:
    // 0x165b8c: 0x805964c  j           func_165930
label_165b90:
    if (ctx->pc == 0x165B90u) {
        ctx->pc = 0x165B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B8Cu;
        // 0x165b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165B94u;
        goto label_165b94;
    }
    ctx->pc = 0x165B8Cu;
    ctx->pc = 0x165B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165B8Cu;
    // 0x165b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x165B94u;
label_165b94:
    // 0x165b94: 0x0  nop
    ctx->pc = 0x165b94u;
    // NOP
label_165b98:
    // 0x165b98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_165b9c:
    if (ctx->pc == 0x165B9Cu) {
        ctx->pc = 0x165B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B98u;
        // 0x165b9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165BA0u;
        goto label_165ba0;
    }
    ctx->pc = 0x165B98u;
    {
        const bool branch_taken_0x165b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B98u;
        // 0x165b9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165b98) {
            ctx->pc = 0x165BACu;
            goto label_165bac;
        }
    }
    ctx->pc = 0x165BA0u;
label_165ba0:
    // 0x165ba0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x165ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_165ba4:
    // 0x165ba4: 0x40f809  jalr        $v0
label_165ba8:
    if (ctx->pc == 0x165BA8u) {
        ctx->pc = 0x165BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BA4u;
        // 0x165ba8: 0x24845900  addiu       $a0, $a0, 0x5900 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165BACu;
        goto label_165bac;
    }
    ctx->pc = 0x165BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x165BACu);
        ctx->pc = 0x165BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BA4u;
        // 0x165ba8: 0x24845900  addiu       $a0, $a0, 0x5900 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22784));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165BA4u, 0x165BACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x165BACu;
label_165bac:
    // 0x165bac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_165bb0:
    // 0x165bb0: 0x3e00008  jr          $ra
label_165bb4:
    if (ctx->pc == 0x165BB4u) {
        ctx->pc = 0x165BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BB0u;
        // 0x165bb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165BB8u;
        goto label_fallthrough_0x165bb0;
    }
    ctx->pc = 0x165BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BB0u;
        // 0x165bb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x165bb0:
    ctx->pc = 0x165BB8u;
}
