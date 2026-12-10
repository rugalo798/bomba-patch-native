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

// Function: sub_00102B38
// Address: 0x102b38 - 0x102c80
void sub_00102B38_0x102b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102B38_0x102b38");
#endif

    switch (ctx->pc) {
        case 0x102b50u: goto label_102b50;
        case 0x102b64u: goto label_102b64;
        case 0x102b8cu: goto label_102b8c;
        case 0x102bb0u: goto label_102bb0;
        case 0x102bc4u: goto label_102bc4;
        case 0x102be4u: goto label_102be4;
        case 0x102becu: goto label_102bec;
        case 0x102c00u: goto label_102c00;
        case 0x102c18u: goto label_102c18;
        case 0x102c30u: goto label_102c30;
        case 0x102c48u: goto label_102c48;
        case 0x102c60u: goto label_102c60;
        case 0x102c70u: goto label_102c70;
        default: break;
    }

    ctx->pc = 0x102b38u;

    // 0x102b38: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x102b38u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x102b3c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x102b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x102b40: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->pc = 0x102b40u;
    ctx->vu0_fbrst = GPR_U32(ctx, 2) & 0x00000C0Cu;
    // 0x102b44: 0x3e00008  jr          $ra
    ctx->pc = 0x102B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102B4Cu;
    // 0x102b4c: 0x0  nop
    ctx->pc = 0x102b4cu;
    // NOP
label_102b50:
    // 0x102b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x102b54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102b58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x102b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x102b5c: 0xc040b20  jal         func_102C80
    ctx->pc = 0x102B5Cu;
    SET_GPR_U32(ctx, 31, 0x102B64u);
    ctx->pc = 0x102B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102B5Cu;
    // 0x102b60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C80u, 0x102B5Cu, 0x102B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102B64u;
label_102b64:
    // 0x102b64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x102b64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102b68: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x102b68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x102b6c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x102B6Cu;
    {
        const bool branch_taken_0x102b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B6Cu;
        // 0x102b70: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b6c) {
            ctx->pc = 0x102B9Cu;
            goto label_102b9c;
        }
    }
    ctx->pc = 0x102B74u;
    // 0x102b74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x102b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x102b78: 0x244266f0  addiu       $v0, $v0, 0x66F0
    ctx->pc = 0x102b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26352));
    // 0x102b7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x102b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x102b80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x102b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x102b84: 0x800008  jr          $a0
    ctx->pc = 0x102B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x102B8Cu: goto label_102b8c;
            case 0x102B98u: goto label_102b98;
            case 0x102B9Cu: goto label_102b9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102B84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x102B8Cu;
label_102b8c:
    // 0x102b8c: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x102b8cu;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x102b90: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x102b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x102b94: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->pc = 0x102b94u;
    ctx->vu0_fbrst = GPR_U32(ctx, 2) & 0x00000C0Cu;
label_102b98:
    // 0x102b98: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x102b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_102b9c:
    // 0x102b9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x102b9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ba0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x102ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102ba4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102ba4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x102BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BA8u;
        // 0x102bac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102BB0u;
label_102bb0:
    // 0x102bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x102bb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102bb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x102bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x102bbc: 0xc040b20  jal         func_102C80
    ctx->pc = 0x102BBCu;
    SET_GPR_U32(ctx, 31, 0x102BC4u);
    ctx->pc = 0x102BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102BBCu;
    // 0x102bc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C80u, 0x102BBCu, 0x102BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102BC4u;
label_102bc4:
    // 0x102bc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x102bc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102bc8: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x102bc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x102bcc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x102BCCu;
    {
        const bool branch_taken_0x102bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BCCu;
        // 0x102bd0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102bcc) {
            ctx->pc = 0x102BF0u;
            goto label_102bf0;
        }
    }
    ctx->pc = 0x102BD4u;
    // 0x102bd4: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x102BD4u;
    {
        const bool branch_taken_0x102bd4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x102BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BD4u;
        // 0x102bd8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102bd4) {
            ctx->pc = 0x102BF4u;
            goto label_102bf4;
        }
    }
    ctx->pc = 0x102BDCu;
    // 0x102bdc: 0xc040b36  jal         func_102CD8
    ctx->pc = 0x102BDCu;
    SET_GPR_U32(ctx, 31, 0x102BE4u);
    ctx->pc = 0x102BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102BDCu;
    // 0x102be0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102CD8u, 0x102BDCu, 0x102BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102BE4u;
label_102be4:
    // 0x102be4: 0xc040b32  jal         func_102CC8
    ctx->pc = 0x102BE4u;
    SET_GPR_U32(ctx, 31, 0x102BECu);
    ctx->pc = 0x102BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102BE4u;
    // 0x102be8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102CC8u, 0x102BE4u, 0x102BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102BECu;
label_102bec:
    // 0x102bec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x102becu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_102bf0:
    // 0x102bf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x102bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_102bf4:
    // 0x102bf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102bf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x102BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BF8u;
        // 0x102bfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102C00u;
label_102c00:
    // 0x102c00: 0x4843e000  cfc2.ni     $v1, $vi28
    ctx->pc = 0x102c00u;
    SET_GPR_U32(ctx, 3, ctx->vu0_fbrst);
    // 0x102c04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x102c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102c08: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102C08u;
    {
        const bool branch_taken_0x102c08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x102c08) {
            ctx->pc = 0x102C18u;
            goto label_102c18;
        }
    }
    ctx->pc = 0x102C10u;
    // 0x102c10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x102C10u;
    {
        const bool branch_taken_0x102c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C10u;
        // 0x102c14: 0x34630400  ori         $v1, $v1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c10) {
            ctx->pc = 0x102C24u;
            goto label_102c24;
        }
    }
    ctx->pc = 0x102C18u;
label_102c18:
    // 0x102c18: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x102c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x102c1c: 0x3442fbff  ori         $v0, $v0, 0xFBFF
    ctx->pc = 0x102c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64511);
    // 0x102c20: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x102c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_102c24:
    // 0x102c24: 0x48c3e000  ctc2.ni     $v1, $vi28
    ctx->pc = 0x102c24u;
    ctx->vu0_fbrst = GPR_U32(ctx, 3) & 0x00000C0Cu;
    // 0x102c28: 0x3e00008  jr          $ra
    ctx->pc = 0x102C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102C30u;
label_102c30:
    // 0x102c30: 0x4843e000  cfc2.ni     $v1, $vi28
    ctx->pc = 0x102c30u;
    SET_GPR_U32(ctx, 3, ctx->vu0_fbrst);
    // 0x102c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x102c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102c38: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102C38u;
    {
        const bool branch_taken_0x102c38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x102c38) {
            ctx->pc = 0x102C48u;
            goto label_102c48;
        }
    }
    ctx->pc = 0x102C40u;
    // 0x102c40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x102C40u;
    {
        const bool branch_taken_0x102c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C40u;
        // 0x102c44: 0x34630800  ori         $v1, $v1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c40) {
            ctx->pc = 0x102C54u;
            goto label_102c54;
        }
    }
    ctx->pc = 0x102C48u;
label_102c48:
    // 0x102c48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x102c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x102c4c: 0x3442f7ff  ori         $v0, $v0, 0xF7FF
    ctx->pc = 0x102c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63487);
    // 0x102c50: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x102c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_102c54:
    // 0x102c54: 0x48c3e000  ctc2.ni     $v1, $vi28
    ctx->pc = 0x102c54u;
    ctx->vu0_fbrst = GPR_U32(ctx, 3) & 0x00000C0Cu;
    // 0x102c58: 0x3e00008  jr          $ra
    ctx->pc = 0x102C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102C60u;
label_102c60:
    // 0x102c60: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x102c60u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x102c64: 0x21282  srl         $v0, $v0, 10
    ctx->pc = 0x102c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
    // 0x102c68: 0x3e00008  jr          $ra
    ctx->pc = 0x102C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C68u;
        // 0x102c6c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102C70u;
label_102c70:
    // 0x102c70: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x102c70u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x102c74: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x102c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x102c78: 0x3e00008  jr          $ra
    ctx->pc = 0x102C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C78u;
        // 0x102c7c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102C80u;
}
