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

// Function: sub_0022CDC0
// Address: 0x22cdc0 - 0x22cee0
void sub_0022CDC0_0x22cdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CDC0_0x22cdc0");
#endif

    switch (ctx->pc) {
        case 0x22cdd8u: goto label_22cdd8;
        case 0x22cde0u: goto label_22cde0;
        case 0x22ce0cu: goto label_22ce0c;
        case 0x22ce30u: goto label_22ce30;
        case 0x22ce4cu: goto label_22ce4c;
        case 0x22ce60u: goto label_22ce60;
        case 0x22ce68u: goto label_22ce68;
        case 0x22ce80u: goto label_22ce80;
        case 0x22ce88u: goto label_22ce88;
        case 0x22ce90u: goto label_22ce90;
        default: break;
    }

    ctx->pc = 0x22cdc0u;

    // 0x22cdc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22cdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22cdc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22cdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22cdc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22cdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22cdcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22cdccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cdd0: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22CDD0u;
    SET_GPR_U32(ctx, 31, 0x22CDD8u);
    ctx->pc = 0x22CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CDD0u;
    // 0x22cdd4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22CDD0u, 0x22CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CDD8u;
label_22cdd8:
    // 0x22cdd8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CDD8u;
    SET_GPR_U32(ctx, 31, 0x22CDE0u);
    ctx->pc = 0x22CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CDD8u;
    // 0x22cddc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CDD8u, 0x22CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CDE0u;
label_22cde0:
    // 0x22cde0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cde4: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22CDE4u;
    {
        const bool branch_taken_0x22cde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22cde4) {
            ctx->pc = 0x22CDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CDE4u;
            // 0x22cde8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CE1Cu;
            goto label_22ce1c;
        }
    }
    ctx->pc = 0x22CDECu;
    // 0x22cdec: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22CDECu;
    {
        const bool branch_taken_0x22cdec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cdec) {
            ctx->pc = 0x22CDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CDECu;
            // 0x22cdf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CE1Cu;
            goto label_22ce1c;
        }
    }
    ctx->pc = 0x22CDF4u;
    // 0x22cdf4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22cdf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22cdf8: 0x28620071  slti        $v0, $v1, 0x71
    ctx->pc = 0x22cdf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22cdfc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CDFCu;
    {
        const bool branch_taken_0x22cdfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cdfc) {
            ctx->pc = 0x22CE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CDFCu;
            // 0x22ce00: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CE0Cu;
            goto label_22ce0c;
        }
    }
    ctx->pc = 0x22CE04u;
    // 0x22ce04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22CE04u;
    {
        const bool branch_taken_0x22ce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE04u;
        // 0x22ce08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ce04) {
            ctx->pc = 0x22CE1Cu;
            goto label_22ce1c;
        }
    }
    ctx->pc = 0x22CE0Cu;
label_22ce0c:
    // 0x22ce0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22ce0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22ce10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22ce14: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22ce18: 0x94424ba8  lhu         $v0, 0x4BA8($v0)
    ctx->pc = 0x22ce18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 19368)));
label_22ce1c:
    // 0x22ce1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22ce1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22ce20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22ce20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ce24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22ce24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ce28: 0x3e00008  jr          $ra
    ctx->pc = 0x22CE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE28u;
        // 0x22ce2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CE30u;
label_22ce30:
    // 0x22ce30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22ce30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22ce34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22ce34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22ce38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22ce38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22ce3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22ce3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22ce40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22ce40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ce44: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CE44u;
    SET_GPR_U32(ctx, 31, 0x22CE4Cu);
    ctx->pc = 0x22CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CE44u;
    // 0x22ce48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CE44u, 0x22CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE4Cu;
label_22ce4c:
    // 0x22ce4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ce4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ce50: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CE50u;
    {
        const bool branch_taken_0x22ce50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22ce50) {
            ctx->pc = 0x22CE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CE50u;
            // 0x22ce54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CE60u;
            goto label_22ce60;
        }
    }
    ctx->pc = 0x22CE58u;
    // 0x22ce58: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22CE58u;
    {
        const bool branch_taken_0x22ce58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE58u;
        // 0x22ce5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ce58) {
            ctx->pc = 0x22CEC8u;
            goto label_22cec8;
        }
    }
    ctx->pc = 0x22CE60u;
label_22ce60:
    // 0x22ce60: 0xc088314  jal         func_220C50
    ctx->pc = 0x22CE60u;
    SET_GPR_U32(ctx, 31, 0x22CE68u);
    ctx->pc = 0x22CE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CE60u;
    // 0x22ce64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C50u, 0x22CE60u, 0x22CE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE68u;
label_22ce68:
    // 0x22ce68: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x22ce68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ce6c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22ce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22ce70: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CE70u;
    {
        const bool branch_taken_0x22ce70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ce70) {
            ctx->pc = 0x22CE80u;
            goto label_22ce80;
        }
    }
    ctx->pc = 0x22CE78u;
    // 0x22ce78: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x22CE78u;
    {
        const bool branch_taken_0x22ce78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE78u;
        // 0x22ce7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ce78) {
            ctx->pc = 0x22CEC8u;
            goto label_22cec8;
        }
    }
    ctx->pc = 0x22CE80u;
label_22ce80:
    // 0x22ce80: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22CE80u;
    SET_GPR_U32(ctx, 31, 0x22CE88u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22CE80u, 0x22CE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE88u;
label_22ce88:
    // 0x22ce88: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CE88u;
    SET_GPR_U32(ctx, 31, 0x22CE90u);
    ctx->pc = 0x22CE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CE88u;
    // 0x22ce8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CE88u, 0x22CE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE90u;
label_22ce90:
    // 0x22ce90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ce90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ce94: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22CE94u;
    {
        const bool branch_taken_0x22ce94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ce94) {
            ctx->pc = 0x22CE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CE94u;
            // 0x22ce98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CEC8u;
            goto label_22cec8;
        }
    }
    ctx->pc = 0x22CE9Cu;
    // 0x22ce9c: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x22CE9Cu;
    {
        const bool branch_taken_0x22ce9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ce9c) {
            ctx->pc = 0x22CEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CE9Cu;
            // 0x22cea0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CEC8u;
            goto label_22cec8;
        }
    }
    ctx->pc = 0x22CEA4u;
    // 0x22cea4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22cea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22cea8: 0x28610071  slti        $at, $v1, 0x71
    ctx->pc = 0x22cea8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22ceac: 0x50200006  beql        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x22CEACu;
    {
        const bool branch_taken_0x22ceac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ceac) {
            ctx->pc = 0x22CEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CEACu;
            // 0x22ceb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CEC8u;
            goto label_22cec8;
        }
    }
    ctx->pc = 0x22CEB4u;
    // 0x22ceb4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22ceb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22ceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22cebc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22cec0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22cec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22cec4: 0x94424ba6  lhu         $v0, 0x4BA6($v0)
    ctx->pc = 0x22cec4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 19366)));
label_22cec8:
    // 0x22cec8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22cec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cecc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22ceccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ced0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22ced0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ced4: 0x3e00008  jr          $ra
    ctx->pc = 0x22CED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CED4u;
        // 0x22ced8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CEDCu;
    // 0x22cedc: 0x0  nop
    ctx->pc = 0x22cedcu;
    // NOP
    ctx->pc = 0x22cee0u;
}
