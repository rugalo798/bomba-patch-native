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

// Function: sub_0022CB40
// Address: 0x22cb40 - 0x22cbf0
void sub_0022CB40_0x22cb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CB40_0x22cb40");
#endif

    switch (ctx->pc) {
        case 0x22cb5cu: goto label_22cb5c;
        case 0x22cb64u: goto label_22cb64;
        case 0x22cb80u: goto label_22cb80;
        case 0x22cba4u: goto label_22cba4;
        case 0x22cbb8u: goto label_22cbb8;
        case 0x22cbc4u: goto label_22cbc4;
        default: break;
    }

    ctx->pc = 0x22cb40u;

    // 0x22cb40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22cb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22cb44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22cb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22cb48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22cb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22cb4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22cb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22cb50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22cb50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb54: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22CB54u;
    SET_GPR_U32(ctx, 31, 0x22CB5Cu);
    ctx->pc = 0x22CB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB54u;
    // 0x22cb58: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22CB54u, 0x22CB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB5Cu;
label_22cb5c:
    // 0x22cb5c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CB5Cu;
    SET_GPR_U32(ctx, 31, 0x22CB64u);
    ctx->pc = 0x22CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB5Cu;
    // 0x22cb60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CB5Cu, 0x22CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB64u;
label_22cb64:
    // 0x22cb64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cb68: 0x50430018  beql        $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x22CB68u;
    {
        const bool branch_taken_0x22cb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22cb68) {
            ctx->pc = 0x22CB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CB68u;
            // 0x22cb6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CBCCu;
            goto label_22cbcc;
        }
    }
    ctx->pc = 0x22CB70u;
    // 0x22cb70: 0x52000016  beql        $s0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x22CB70u;
    {
        const bool branch_taken_0x22cb70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cb70) {
            ctx->pc = 0x22CB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CB70u;
            // 0x22cb74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CBCCu;
            goto label_22cbcc;
        }
    }
    ctx->pc = 0x22CB78u;
    // 0x22cb78: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x22CB78u;
    SET_GPR_U32(ctx, 31, 0x22CB80u);
    ctx->pc = 0x22CB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB78u;
    // 0x22cb7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x22CB78u, 0x22CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB80u;
label_22cb80:
    // 0x22cb80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22cb80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cb84: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22cb88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22cb8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22cb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22cb90: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22cb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22cb94: 0x90424aba  lbu         $v0, 0x4ABA($v0)
    ctx->pc = 0x22cb94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19130)));
    // 0x22cb98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22cb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22cb9c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CB9Cu;
    SET_GPR_U32(ctx, 31, 0x22CBA4u);
    ctx->pc = 0x22CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB9Cu;
    // 0x22cba0: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CB9Cu, 0x22CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CBA4u;
label_22cba4:
    // 0x22cba4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cba8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CBA8u;
    {
        const bool branch_taken_0x22cba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22cba8) {
            ctx->pc = 0x22CBACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CBA8u;
            // 0x22cbac: 0x26043cd6  addiu       $a0, $s0, 0x3CD6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 15574));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CBB8u;
            goto label_22cbb8;
        }
    }
    ctx->pc = 0x22CBB0u;
    // 0x22cbb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22CBB0u;
    {
        const bool branch_taken_0x22cbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CBB0u;
        // 0x22cbb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cbb0) {
            ctx->pc = 0x22CBC8u;
            goto label_22cbc8;
        }
    }
    ctx->pc = 0x22CBB8u;
label_22cbb8:
    // 0x22cbb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22cbb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cbbc: 0xc08a4e4  jal         func_229390
    ctx->pc = 0x22CBBCu;
    SET_GPR_U32(ctx, 31, 0x22CBC4u);
    ctx->pc = 0x22CBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CBBCu;
    // 0x22cbc0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229390u, 0x22CBBCu, 0x22CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CBC4u;
label_22cbc4:
    // 0x22cbc4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22cbc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_22cbc8:
    // 0x22cbc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22cbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22cbcc:
    // 0x22cbcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22cbccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22cbd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22cbd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cbd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22cbd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cbd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22cbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22cbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x22CBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CBDCu;
        // 0x22cbe0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CBE4u;
    // 0x22cbe4: 0x0  nop
    ctx->pc = 0x22cbe4u;
    // NOP
    // 0x22cbe8: 0x0  nop
    ctx->pc = 0x22cbe8u;
    // NOP
    // 0x22cbec: 0x0  nop
    ctx->pc = 0x22cbecu;
    // NOP
    ctx->pc = 0x22cbf0u;
}
