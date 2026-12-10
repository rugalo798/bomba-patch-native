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

// Function: sub_0022CCA0
// Address: 0x22cca0 - 0x22cdc0
void sub_0022CCA0_0x22cca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CCA0_0x22cca0");
#endif

    switch (ctx->pc) {
        case 0x22ccb8u: goto label_22ccb8;
        case 0x22ccc0u: goto label_22ccc0;
        case 0x22ccecu: goto label_22ccec;
        case 0x22cd10u: goto label_22cd10;
        case 0x22cd2cu: goto label_22cd2c;
        case 0x22cd40u: goto label_22cd40;
        case 0x22cd48u: goto label_22cd48;
        case 0x22cd60u: goto label_22cd60;
        case 0x22cd68u: goto label_22cd68;
        case 0x22cd70u: goto label_22cd70;
        default: break;
    }

    ctx->pc = 0x22cca0u;

    // 0x22cca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22cca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22cca4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22cca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22cca8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22cca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22ccac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22ccacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ccb0: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22CCB0u;
    SET_GPR_U32(ctx, 31, 0x22CCB8u);
    ctx->pc = 0x22CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CCB0u;
    // 0x22ccb4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22CCB0u, 0x22CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CCB8u;
label_22ccb8:
    // 0x22ccb8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CCB8u;
    SET_GPR_U32(ctx, 31, 0x22CCC0u);
    ctx->pc = 0x22CCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CCB8u;
    // 0x22ccbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CCB8u, 0x22CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CCC0u;
label_22ccc0:
    // 0x22ccc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ccc4: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22CCC4u;
    {
        const bool branch_taken_0x22ccc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ccc4) {
            ctx->pc = 0x22CCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CCC4u;
            // 0x22ccc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CCFCu;
            goto label_22ccfc;
        }
    }
    ctx->pc = 0x22CCCCu;
    // 0x22cccc: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22CCCCu;
    {
        const bool branch_taken_0x22cccc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cccc) {
            ctx->pc = 0x22CCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CCCCu;
            // 0x22ccd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CCFCu;
            goto label_22ccfc;
        }
    }
    ctx->pc = 0x22CCD4u;
    // 0x22ccd4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22ccd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22ccd8: 0x28620071  slti        $v0, $v1, 0x71
    ctx->pc = 0x22ccd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22ccdc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CCDCu;
    {
        const bool branch_taken_0x22ccdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ccdc) {
            ctx->pc = 0x22CCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CCDCu;
            // 0x22cce0: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CCECu;
            goto label_22ccec;
        }
    }
    ctx->pc = 0x22CCE4u;
    // 0x22cce4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22CCE4u;
    {
        const bool branch_taken_0x22cce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CCE4u;
        // 0x22cce8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cce4) {
            ctx->pc = 0x22CCFCu;
            goto label_22ccfc;
        }
    }
    ctx->pc = 0x22CCECu;
label_22ccec:
    // 0x22ccec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22ccf0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22ccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22ccf4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22ccf8: 0x90424bad  lbu         $v0, 0x4BAD($v0)
    ctx->pc = 0x22ccf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19373)));
label_22ccfc:
    // 0x22ccfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22ccfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cd00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22cd00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cd04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22cd04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22cd08: 0x3e00008  jr          $ra
    ctx->pc = 0x22CD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD08u;
        // 0x22cd0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CD10u;
label_22cd10:
    // 0x22cd10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22cd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22cd14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22cd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22cd18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22cd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22cd1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22cd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22cd20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22cd20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cd24: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CD24u;
    SET_GPR_U32(ctx, 31, 0x22CD2Cu);
    ctx->pc = 0x22CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD24u;
    // 0x22cd28: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CD24u, 0x22CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD2Cu;
label_22cd2c:
    // 0x22cd2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cd30: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CD30u;
    {
        const bool branch_taken_0x22cd30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22cd30) {
            ctx->pc = 0x22CD34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CD30u;
            // 0x22cd34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CD40u;
            goto label_22cd40;
        }
    }
    ctx->pc = 0x22CD38u;
    // 0x22cd38: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22CD38u;
    {
        const bool branch_taken_0x22cd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD38u;
        // 0x22cd3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cd38) {
            ctx->pc = 0x22CDA8u;
            goto label_22cda8;
        }
    }
    ctx->pc = 0x22CD40u;
label_22cd40:
    // 0x22cd40: 0xc088314  jal         func_220C50
    ctx->pc = 0x22CD40u;
    SET_GPR_U32(ctx, 31, 0x22CD48u);
    ctx->pc = 0x22CD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD40u;
    // 0x22cd44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C50u, 0x22CD40u, 0x22CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD48u;
label_22cd48:
    // 0x22cd48: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x22cd48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cd4c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22cd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22cd50: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CD50u;
    {
        const bool branch_taken_0x22cd50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x22cd50) {
            ctx->pc = 0x22CD60u;
            goto label_22cd60;
        }
    }
    ctx->pc = 0x22CD58u;
    // 0x22cd58: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x22CD58u;
    {
        const bool branch_taken_0x22cd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD58u;
        // 0x22cd5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cd58) {
            ctx->pc = 0x22CDA8u;
            goto label_22cda8;
        }
    }
    ctx->pc = 0x22CD60u;
label_22cd60:
    // 0x22cd60: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22CD60u;
    SET_GPR_U32(ctx, 31, 0x22CD68u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22CD60u, 0x22CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD68u;
label_22cd68:
    // 0x22cd68: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CD68u;
    SET_GPR_U32(ctx, 31, 0x22CD70u);
    ctx->pc = 0x22CD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD68u;
    // 0x22cd6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CD68u, 0x22CD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD70u;
label_22cd70:
    // 0x22cd70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cd74: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22CD74u;
    {
        const bool branch_taken_0x22cd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22cd74) {
            ctx->pc = 0x22CD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CD74u;
            // 0x22cd78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CDA8u;
            goto label_22cda8;
        }
    }
    ctx->pc = 0x22CD7Cu;
    // 0x22cd7c: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x22CD7Cu;
    {
        const bool branch_taken_0x22cd7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cd7c) {
            ctx->pc = 0x22CD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CD7Cu;
            // 0x22cd80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CDA8u;
            goto label_22cda8;
        }
    }
    ctx->pc = 0x22CD84u;
    // 0x22cd84: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22cd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22cd88: 0x28610071  slti        $at, $v1, 0x71
    ctx->pc = 0x22cd88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22cd8c: 0x50200006  beql        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x22CD8Cu;
    {
        const bool branch_taken_0x22cd8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cd8c) {
            ctx->pc = 0x22CD90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CD8Cu;
            // 0x22cd90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CDA8u;
            goto label_22cda8;
        }
    }
    ctx->pc = 0x22CD94u;
    // 0x22cd94: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22cd94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22cd98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22cd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22cd9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22cd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22cda0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22cda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22cda4: 0x94424ba8  lhu         $v0, 0x4BA8($v0)
    ctx->pc = 0x22cda4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 19368)));
label_22cda8:
    // 0x22cda8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22cda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cdac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22cdacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cdb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22cdb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22cdb4: 0x3e00008  jr          $ra
    ctx->pc = 0x22CDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CDB4u;
        // 0x22cdb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CDBCu;
    // 0x22cdbc: 0x0  nop
    ctx->pc = 0x22cdbcu;
    // NOP
    ctx->pc = 0x22cdc0u;
}
