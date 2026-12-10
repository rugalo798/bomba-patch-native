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

// Function: sub_00326E40
// Address: 0x326e40 - 0x326f00
void sub_00326E40_0x326e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326E40_0x326e40");
#endif

    switch (ctx->pc) {
        case 0x326e68u: goto label_326e68;
        case 0x326e74u: goto label_326e74;
        case 0x326e88u: goto label_326e88;
        case 0x326e9cu: goto label_326e9c;
        case 0x326ea4u: goto label_326ea4;
        case 0x326ec0u: goto label_326ec0;
        case 0x326eccu: goto label_326ecc;
        case 0x326ee4u: goto label_326ee4;
        default: break;
    }

    ctx->pc = 0x326e40u;

    // 0x326e40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x326e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x326e44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x326e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x326e48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x326e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x326e4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x326e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x326e50: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x326e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x326e54: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x326e54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x326e58: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x326E58u;
    {
        const bool branch_taken_0x326e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x326E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E58u;
        // 0x326e5c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326e58) {
            ctx->pc = 0x326E88u;
            goto label_326e88;
        }
    }
    ctx->pc = 0x326E60u;
    // 0x326e60: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x326E60u;
    SET_GPR_U32(ctx, 31, 0x326E68u);
    ctx->pc = 0x326E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326E60u;
    // 0x326e64: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x326E60u, 0x326E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326E68u;
label_326e68:
    // 0x326e68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x326e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326e6c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x326E6Cu;
    SET_GPR_U32(ctx, 31, 0x326E74u);
    ctx->pc = 0x326E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326E6Cu;
    // 0x326e70: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x326E6Cu, 0x326E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326E74u;
label_326e74:
    // 0x326e74: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x326e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x326e78: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x326E78u;
    {
        const bool branch_taken_0x326e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326e78) {
            ctx->pc = 0x326E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326E78u;
            // 0x326e7c: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326EA4u;
            goto label_326ea4;
        }
    }
    ctx->pc = 0x326E80u;
    // 0x326e80: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x326E80u;
    {
        const bool branch_taken_0x326e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E80u;
        // 0x326e84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326e80) {
            ctx->pc = 0x326EE8u;
            goto label_326ee8;
        }
    }
    ctx->pc = 0x326E88u;
label_326e88:
    // 0x326e88: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x326e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x326e8c: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x326e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x326e90: 0x24a56f00  addiu       $a1, $a1, 0x6F00
    ctx->pc = 0x326e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28416));
    // 0x326e94: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x326E94u;
    SET_GPR_U32(ctx, 31, 0x326E9Cu);
    ctx->pc = 0x326E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326E94u;
    // 0x326e98: 0x24c66a98  addiu       $a2, $a2, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x326E94u, 0x326E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326E9Cu;
label_326e9c:
    // 0x326e9c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x326E9Cu;
    {
        const bool branch_taken_0x326e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E9Cu;
        // 0x326ea0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326e9c) {
            ctx->pc = 0x326EE8u;
            goto label_326ee8;
        }
    }
    ctx->pc = 0x326EA4u;
label_326ea4:
    // 0x326ea4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x326ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x326ea8: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x326ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x326eac: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x326eacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x326eb0: 0x24a56d80  addiu       $a1, $a1, 0x6D80
    ctx->pc = 0x326eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28032));
    // 0x326eb4: 0x3444001a  ori         $a0, $v0, 0x1A
    ctx->pc = 0x326eb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x326eb8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x326EB8u;
    SET_GPR_U32(ctx, 31, 0x326EC0u);
    ctx->pc = 0x326EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326EB8u;
    // 0x326ebc: 0x24e76a98  addiu       $a3, $a3, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x326EB8u, 0x326EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326EC0u;
label_326ec0:
    // 0x326ec0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x326ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326ec4: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x326EC4u;
    SET_GPR_U32(ctx, 31, 0x326ECCu);
    ctx->pc = 0x326EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326EC4u;
    // 0x326ec8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x326EC4u, 0x326ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326ECCu;
label_326ecc:
    // 0x326ecc: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x326eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x326ed0: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x326ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x326ed4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x326ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326ed8: 0x24a56f00  addiu       $a1, $a1, 0x6F00
    ctx->pc = 0x326ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28416));
    // 0x326edc: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x326EDCu;
    SET_GPR_U32(ctx, 31, 0x326EE4u);
    ctx->pc = 0x326EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326EDCu;
    // 0x326ee0: 0x24c66a98  addiu       $a2, $a2, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x326EDCu, 0x326EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326EE4u;
label_326ee4:
    // 0x326ee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x326ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_326ee8:
    // 0x326ee8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x326ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x326eec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x326eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x326ef0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x326ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x326EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326EF4u;
        // 0x326ef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326EFCu;
    // 0x326efc: 0x0  nop
    ctx->pc = 0x326efcu;
    // NOP
    ctx->pc = 0x326f00u;
}
