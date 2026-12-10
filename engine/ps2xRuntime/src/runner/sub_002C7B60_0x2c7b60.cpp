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

// Function: sub_002C7B60
// Address: 0x2c7b60 - 0x2c7c30
void sub_002C7B60_0x2c7b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7B60_0x2c7b60");
#endif

    switch (ctx->pc) {
        case 0x2c7b70u: goto label_2c7b70;
        case 0x2c7b80u: goto label_2c7b80;
        case 0x2c7b88u: goto label_2c7b88;
        case 0x2c7ba4u: goto label_2c7ba4;
        case 0x2c7bb0u: goto label_2c7bb0;
        case 0x2c7bc8u: goto label_2c7bc8;
        case 0x2c7bd8u: goto label_2c7bd8;
        case 0x2c7be8u: goto label_2c7be8;
        case 0x2c7bf0u: goto label_2c7bf0;
        case 0x2c7c0cu: goto label_2c7c0c;
        case 0x2c7c18u: goto label_2c7c18;
        default: break;
    }

    ctx->pc = 0x2c7b60u;

    // 0x2c7b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c7b64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c7b68: 0xc0b1e5a  jal         func_2C7968
    ctx->pc = 0x2C7B68u;
    SET_GPR_U32(ctx, 31, 0x2C7B70u);
    ctx->pc = 0x2C7968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7968u, 0x2C7B68u, 0x2C7B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B70u;
label_2c7b70:
    // 0x2c7b70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7B70u;
    {
        const bool branch_taken_0x2c7b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B70u;
        // 0x2c7b74: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7b70) {
            ctx->pc = 0x2C7B80u;
            goto label_2c7b80;
        }
    }
    ctx->pc = 0x2C7B78u;
    // 0x2c7b78: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C7B78u;
    {
        const bool branch_taken_0x2c7b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B78u;
        // 0x2c7b7c: 0x90425206  lbu         $v0, 0x5206($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20998)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7b78) {
            ctx->pc = 0x2C7BBCu;
            goto label_2c7bbc;
        }
    }
    ctx->pc = 0x2C7B80u;
label_2c7b80:
    // 0x2c7b80: 0xc041504  jal         func_105410
    ctx->pc = 0x2C7B80u;
    SET_GPR_U32(ctx, 31, 0x2C7B88u);
    ctx->pc = 0x2C7B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7B80u;
    // 0x2c7b84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105410u, 0x2C7B80u, 0x2C7B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B88u;
label_2c7b88:
    // 0x2c7b88: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2c7b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7b8c: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x2c7b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x2c7b90: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x2c7b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x2c7b94: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7B94u;
    {
        const bool branch_taken_0x2c7b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B94u;
        // 0x2c7b98: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7b94) {
            ctx->pc = 0x2C7BA4u;
            goto label_2c7ba4;
        }
    }
    ctx->pc = 0x2C7B9Cu;
    // 0x2c7b9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C7B9Cu;
    {
        const bool branch_taken_0x2c7b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B9Cu;
        // 0x2c7ba0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7b9c) {
            ctx->pc = 0x2C7BBCu;
            goto label_2c7bbc;
        }
    }
    ctx->pc = 0x2C7BA4u;
label_2c7ba4:
    // 0x2c7ba4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c7ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7ba8: 0xc04159c  jal         func_105670
    ctx->pc = 0x2C7BA8u;
    SET_GPR_U32(ctx, 31, 0x2C7BB0u);
    ctx->pc = 0x2C7BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7BA8u;
    // 0x2c7bac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105670u, 0x2C7BA8u, 0x2C7BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7BB0u;
label_2c7bb0:
    // 0x2c7bb0: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x2c7bb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c7bb4: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x2c7bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x2c7bb8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x2c7bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_2c7bbc:
    // 0x2c7bbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BC0u;
        // 0x2c7bc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7BC8u;
label_2c7bc8:
    // 0x2c7bc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c7bcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c7bd0: 0xc0b1e5a  jal         func_2C7968
    ctx->pc = 0x2C7BD0u;
    SET_GPR_U32(ctx, 31, 0x2C7BD8u);
    ctx->pc = 0x2C7968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7968u, 0x2C7BD0u, 0x2C7BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7BD8u;
label_2c7bd8:
    // 0x2c7bd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7BD8u;
    {
        const bool branch_taken_0x2c7bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BD8u;
        // 0x2c7bdc: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7bd8) {
            ctx->pc = 0x2C7BE8u;
            goto label_2c7be8;
        }
    }
    ctx->pc = 0x2C7BE0u;
    // 0x2c7be0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C7BE0u;
    {
        const bool branch_taken_0x2c7be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BE0u;
        // 0x2c7be4: 0x90425207  lbu         $v0, 0x5207($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20999)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7be0) {
            ctx->pc = 0x2C7C24u;
            goto label_2c7c24;
        }
    }
    ctx->pc = 0x2C7BE8u;
label_2c7be8:
    // 0x2c7be8: 0xc041504  jal         func_105410
    ctx->pc = 0x2C7BE8u;
    SET_GPR_U32(ctx, 31, 0x2C7BF0u);
    ctx->pc = 0x2C7BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7BE8u;
    // 0x2c7bec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105410u, 0x2C7BE8u, 0x2C7BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7BF0u;
label_2c7bf0:
    // 0x2c7bf0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2c7bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7bf4: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x2c7bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x2c7bf8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x2c7bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x2c7bfc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C7BFCu;
    {
        const bool branch_taken_0x2c7bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BFCu;
        // 0x2c7c00: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7bfc) {
            ctx->pc = 0x2C7C0Cu;
            goto label_2c7c0c;
        }
    }
    ctx->pc = 0x2C7C04u;
    // 0x2c7c04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C7C04u;
    {
        const bool branch_taken_0x2c7c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C04u;
        // 0x2c7c08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7c04) {
            ctx->pc = 0x2C7C24u;
            goto label_2c7c24;
        }
    }
    ctx->pc = 0x2C7C0Cu;
label_2c7c0c:
    // 0x2c7c0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c7c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7c10: 0xc04159c  jal         func_105670
    ctx->pc = 0x2C7C10u;
    SET_GPR_U32(ctx, 31, 0x2C7C18u);
    ctx->pc = 0x2C7C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7C10u;
    // 0x2c7c14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105670u, 0x2C7C10u, 0x2C7C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7C18u;
label_2c7c18:
    // 0x2c7c18: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x2c7c18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c7c1c: 0x31942  srl         $v1, $v1, 5
    ctx->pc = 0x2c7c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 5));
    // 0x2c7c20: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x2c7c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_2c7c24:
    // 0x2c7c24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7c28: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C28u;
        // 0x2c7c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7C30u;
}
