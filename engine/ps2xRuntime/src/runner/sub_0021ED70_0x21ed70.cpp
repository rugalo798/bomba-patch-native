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

// Function: sub_0021ED70
// Address: 0x21ed70 - 0x21f0a0
void sub_0021ED70_0x21ed70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021ED70_0x21ed70");
#endif

    switch (ctx->pc) {
        case 0x21ed80u: goto label_21ed80;
        case 0x21ed94u: goto label_21ed94;
        case 0x21eda8u: goto label_21eda8;
        case 0x21edbcu: goto label_21edbc;
        case 0x21edccu: goto label_21edcc;
        case 0x21ee08u: goto label_21ee08;
        case 0x21ee1cu: goto label_21ee1c;
        case 0x21ee30u: goto label_21ee30;
        case 0x21ee90u: goto label_21ee90;
        case 0x21eea4u: goto label_21eea4;
        case 0x21eeb8u: goto label_21eeb8;
        case 0x21eeccu: goto label_21eecc;
        case 0x21eedcu: goto label_21eedc;
        case 0x21ef18u: goto label_21ef18;
        case 0x21ef2cu: goto label_21ef2c;
        case 0x21ef40u: goto label_21ef40;
        case 0x21efa0u: goto label_21efa0;
        case 0x21efb4u: goto label_21efb4;
        case 0x21efc8u: goto label_21efc8;
        case 0x21efdcu: goto label_21efdc;
        case 0x21efecu: goto label_21efec;
        case 0x21f028u: goto label_21f028;
        case 0x21f03cu: goto label_21f03c;
        case 0x21f050u: goto label_21f050;
        default: break;
    }

    ctx->pc = 0x21ed70u;

    // 0x21ed70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ed70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ed74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ed74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ed78: 0xc08a010  jal         func_228040
    ctx->pc = 0x21ED78u;
    SET_GPR_U32(ctx, 31, 0x21ED80u);
    ctx->pc = 0x21ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ED78u;
    // 0x21ed7c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21ED78u, 0x21ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED80u;
label_21ed80:
    // 0x21ed80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ed80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ed84: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21ED84u;
    {
        const bool branch_taken_0x21ed84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ed84) {
            ctx->pc = 0x21ED88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ED84u;
            // 0x21ed88: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ED94u;
            goto label_21ed94;
        }
    }
    ctx->pc = 0x21ED8Cu;
    // 0x21ed8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21ED8Cu;
    {
        const bool branch_taken_0x21ed8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ED8Cu;
        // 0x21ed90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ed8c) {
            ctx->pc = 0x21EDA0u;
            goto label_21eda0;
        }
    }
    ctx->pc = 0x21ED94u;
label_21ed94:
    // 0x21ed94: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21ED94u;
    {
        const bool branch_taken_0x21ed94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ed94) {
            ctx->pc = 0x21ED98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ED94u;
            // 0x21ed98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EDA0u;
            goto label_21eda0;
        }
    }
    ctx->pc = 0x21ED9Cu;
    // 0x21ed9c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21ed9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21eda0:
    // 0x21eda0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EDA0u;
    SET_GPR_U32(ctx, 31, 0x21EDA8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EDA0u, 0x21EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EDA8u;
label_21eda8:
    // 0x21eda8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21eda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21edac: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EDACu;
    {
        const bool branch_taken_0x21edac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21edac) {
            ctx->pc = 0x21EDBCu;
            goto label_21edbc;
        }
    }
    ctx->pc = 0x21EDB4u;
    // 0x21edb4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21EDB4u;
    {
        const bool branch_taken_0x21edb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EDB4u;
        // 0x21edb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21edb4) {
            ctx->pc = 0x21EDD4u;
            goto label_21edd4;
        }
    }
    ctx->pc = 0x21EDBCu;
label_21edbc:
    // 0x21edbc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EDBCu;
    {
        const bool branch_taken_0x21edbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21edbc) {
            ctx->pc = 0x21EDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EDBCu;
            // 0x21edc0: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EDCCu;
            goto label_21edcc;
        }
    }
    ctx->pc = 0x21EDC4u;
    // 0x21edc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21EDC4u;
    {
        const bool branch_taken_0x21edc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EDC4u;
        // 0x21edc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21edc4) {
            ctx->pc = 0x21EDD4u;
            goto label_21edd4;
        }
    }
    ctx->pc = 0x21EDCCu;
label_21edcc:
    // 0x21edcc: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x21edccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x21edd0: 0x217be  dsrl32      $v0, $v0, 30
    ctx->pc = 0x21edd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 30));
label_21edd4:
    // 0x21edd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21edd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21edd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21edd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21eddc: 0x3e00008  jr          $ra
    ctx->pc = 0x21EDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EDDCu;
        // 0x21ede0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EDE4u;
    // 0x21ede4: 0x0  nop
    ctx->pc = 0x21ede4u;
    // NOP
    // 0x21ede8: 0x0  nop
    ctx->pc = 0x21ede8u;
    // NOP
    // 0x21edec: 0x0  nop
    ctx->pc = 0x21edecu;
    // NOP
    // 0x21edf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21edf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21edf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21edf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21edf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21edfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21edfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ee00: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EE00u;
    SET_GPR_U32(ctx, 31, 0x21EE08u);
    ctx->pc = 0x21EE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EE00u;
    // 0x21ee04: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EE00u, 0x21EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE08u;
label_21ee08:
    // 0x21ee08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ee08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ee0c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EE0Cu;
    {
        const bool branch_taken_0x21ee0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ee0c) {
            ctx->pc = 0x21EE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EE0Cu;
            // 0x21ee10: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EE1Cu;
            goto label_21ee1c;
        }
    }
    ctx->pc = 0x21EE14u;
    // 0x21ee14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21EE14u;
    {
        const bool branch_taken_0x21ee14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EE14u;
        // 0x21ee18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ee14) {
            ctx->pc = 0x21EE28u;
            goto label_21ee28;
        }
    }
    ctx->pc = 0x21EE1Cu;
label_21ee1c:
    // 0x21ee1c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EE1Cu;
    {
        const bool branch_taken_0x21ee1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ee1c) {
            ctx->pc = 0x21EE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EE1Cu;
            // 0x21ee20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EE28u;
            goto label_21ee28;
        }
    }
    ctx->pc = 0x21EE24u;
    // 0x21ee24: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21ee24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21ee28:
    // 0x21ee28: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EE28u;
    SET_GPR_U32(ctx, 31, 0x21EE30u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EE28u, 0x21EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE30u;
label_21ee30:
    // 0x21ee30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ee30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ee34: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21EE34u;
    {
        const bool branch_taken_0x21ee34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ee34) {
            ctx->pc = 0x21EE60u;
            goto label_21ee60;
        }
    }
    ctx->pc = 0x21EE3Cu;
    // 0x21ee3c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21EE3Cu;
    {
        const bool branch_taken_0x21ee3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ee3c) {
            ctx->pc = 0x21EE60u;
            goto label_21ee60;
        }
    }
    ctx->pc = 0x21EE44u;
    // 0x21ee44: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x21ee44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21ee48: 0x32230003  andi        $v1, $s1, 0x3
    ctx->pc = 0x21ee48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
    // 0x21ee4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ee4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ee50: 0x2403fff3  addiu       $v1, $zero, -0xD
    ctx->pc = 0x21ee50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x21ee54: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21ee54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21ee58: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21ee58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21ee5c: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x21ee5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
label_21ee60:
    // 0x21ee60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21ee60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ee64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21ee64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ee68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ee68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ee6c: 0x3e00008  jr          $ra
    ctx->pc = 0x21EE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EE6Cu;
        // 0x21ee70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EE74u;
    // 0x21ee74: 0x0  nop
    ctx->pc = 0x21ee74u;
    // NOP
    // 0x21ee78: 0x0  nop
    ctx->pc = 0x21ee78u;
    // NOP
    // 0x21ee7c: 0x0  nop
    ctx->pc = 0x21ee7cu;
    // NOP
    // 0x21ee80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ee80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ee84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ee84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ee88: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EE88u;
    SET_GPR_U32(ctx, 31, 0x21EE90u);
    ctx->pc = 0x21EE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EE88u;
    // 0x21ee8c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EE88u, 0x21EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE90u;
label_21ee90:
    // 0x21ee90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ee90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ee94: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EE94u;
    {
        const bool branch_taken_0x21ee94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ee94) {
            ctx->pc = 0x21EE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EE94u;
            // 0x21ee98: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EEA4u;
            goto label_21eea4;
        }
    }
    ctx->pc = 0x21EE9Cu;
    // 0x21ee9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21EE9Cu;
    {
        const bool branch_taken_0x21ee9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EE9Cu;
        // 0x21eea0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ee9c) {
            ctx->pc = 0x21EEB0u;
            goto label_21eeb0;
        }
    }
    ctx->pc = 0x21EEA4u;
label_21eea4:
    // 0x21eea4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EEA4u;
    {
        const bool branch_taken_0x21eea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eea4) {
            ctx->pc = 0x21EEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EEA4u;
            // 0x21eea8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EEB0u;
            goto label_21eeb0;
        }
    }
    ctx->pc = 0x21EEACu;
    // 0x21eeac: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21eeacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21eeb0:
    // 0x21eeb0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EEB0u;
    SET_GPR_U32(ctx, 31, 0x21EEB8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EEB0u, 0x21EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EEB8u;
label_21eeb8:
    // 0x21eeb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21eeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21eebc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EEBCu;
    {
        const bool branch_taken_0x21eebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21eebc) {
            ctx->pc = 0x21EECCu;
            goto label_21eecc;
        }
    }
    ctx->pc = 0x21EEC4u;
    // 0x21eec4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21EEC4u;
    {
        const bool branch_taken_0x21eec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EEC4u;
        // 0x21eec8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eec4) {
            ctx->pc = 0x21EEE4u;
            goto label_21eee4;
        }
    }
    ctx->pc = 0x21EECCu;
label_21eecc:
    // 0x21eecc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EECCu;
    {
        const bool branch_taken_0x21eecc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21eecc) {
            ctx->pc = 0x21EED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EECCu;
            // 0x21eed0: 0x92020003  lbu         $v0, 0x3($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EEDCu;
            goto label_21eedc;
        }
    }
    ctx->pc = 0x21EED4u;
    // 0x21eed4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21EED4u;
    {
        const bool branch_taken_0x21eed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EED4u;
        // 0x21eed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eed4) {
            ctx->pc = 0x21EEE4u;
            goto label_21eee4;
        }
    }
    ctx->pc = 0x21EEDCu;
label_21eedc:
    // 0x21eedc: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x21eedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x21eee0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21eee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21eee4:
    // 0x21eee4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21eee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21eee8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21eee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21eeec: 0x3e00008  jr          $ra
    ctx->pc = 0x21EEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EEECu;
        // 0x21eef0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EEF4u;
    // 0x21eef4: 0x0  nop
    ctx->pc = 0x21eef4u;
    // NOP
    // 0x21eef8: 0x0  nop
    ctx->pc = 0x21eef8u;
    // NOP
    // 0x21eefc: 0x0  nop
    ctx->pc = 0x21eefcu;
    // NOP
    // 0x21ef00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21ef00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21ef04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21ef04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21ef08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21ef08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21ef0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21ef0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ef10: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EF10u;
    SET_GPR_U32(ctx, 31, 0x21EF18u);
    ctx->pc = 0x21EF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EF10u;
    // 0x21ef14: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EF10u, 0x21EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF18u;
label_21ef18:
    // 0x21ef18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ef18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ef1c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EF1Cu;
    {
        const bool branch_taken_0x21ef1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ef1c) {
            ctx->pc = 0x21EF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EF1Cu;
            // 0x21ef20: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EF2Cu;
            goto label_21ef2c;
        }
    }
    ctx->pc = 0x21EF24u;
    // 0x21ef24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21EF24u;
    {
        const bool branch_taken_0x21ef24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EF24u;
        // 0x21ef28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ef24) {
            ctx->pc = 0x21EF38u;
            goto label_21ef38;
        }
    }
    ctx->pc = 0x21EF2Cu;
label_21ef2c:
    // 0x21ef2c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EF2Cu;
    {
        const bool branch_taken_0x21ef2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef2c) {
            ctx->pc = 0x21EF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EF2Cu;
            // 0x21ef30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EF38u;
            goto label_21ef38;
        }
    }
    ctx->pc = 0x21EF34u;
    // 0x21ef34: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21ef34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21ef38:
    // 0x21ef38: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EF38u;
    SET_GPR_U32(ctx, 31, 0x21EF40u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EF38u, 0x21EF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EF40u;
label_21ef40:
    // 0x21ef40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ef40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ef44: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21EF44u;
    {
        const bool branch_taken_0x21ef44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ef44) {
            ctx->pc = 0x21EF70u;
            goto label_21ef70;
        }
    }
    ctx->pc = 0x21EF4Cu;
    // 0x21ef4c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21EF4Cu;
    {
        const bool branch_taken_0x21ef4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ef4c) {
            ctx->pc = 0x21EF70u;
            goto label_21ef70;
        }
    }
    ctx->pc = 0x21EF54u;
    // 0x21ef54: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x21ef54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x21ef58: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21ef58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21ef5c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x21ef5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x21ef60: 0x2403ffbf  addiu       $v1, $zero, -0x41
    ctx->pc = 0x21ef60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x21ef64: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21ef64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21ef68: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21ef68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21ef6c: 0xa2030003  sb          $v1, 0x3($s0)
    ctx->pc = 0x21ef6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
label_21ef70:
    // 0x21ef70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21ef70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ef74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21ef74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ef78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ef78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ef7c: 0x3e00008  jr          $ra
    ctx->pc = 0x21EF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EF7Cu;
        // 0x21ef80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EF84u;
    // 0x21ef84: 0x0  nop
    ctx->pc = 0x21ef84u;
    // NOP
    // 0x21ef88: 0x0  nop
    ctx->pc = 0x21ef88u;
    // NOP
    // 0x21ef8c: 0x0  nop
    ctx->pc = 0x21ef8cu;
    // NOP
    // 0x21ef90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ef90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ef94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ef94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ef98: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EF98u;
    SET_GPR_U32(ctx, 31, 0x21EFA0u);
    ctx->pc = 0x21EF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EF98u;
    // 0x21ef9c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EF98u, 0x21EFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EFA0u;
label_21efa0:
    // 0x21efa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21efa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21efa4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EFA4u;
    {
        const bool branch_taken_0x21efa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21efa4) {
            ctx->pc = 0x21EFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EFA4u;
            // 0x21efa8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EFB4u;
            goto label_21efb4;
        }
    }
    ctx->pc = 0x21EFACu;
    // 0x21efac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21EFACu;
    {
        const bool branch_taken_0x21efac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EFACu;
        // 0x21efb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21efac) {
            ctx->pc = 0x21EFC0u;
            goto label_21efc0;
        }
    }
    ctx->pc = 0x21EFB4u;
label_21efb4:
    // 0x21efb4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EFB4u;
    {
        const bool branch_taken_0x21efb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21efb4) {
            ctx->pc = 0x21EFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EFB4u;
            // 0x21efb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EFC0u;
            goto label_21efc0;
        }
    }
    ctx->pc = 0x21EFBCu;
    // 0x21efbc: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21efbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21efc0:
    // 0x21efc0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21EFC0u;
    SET_GPR_U32(ctx, 31, 0x21EFC8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21EFC0u, 0x21EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EFC8u;
label_21efc8:
    // 0x21efc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21efc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21efcc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EFCCu;
    {
        const bool branch_taken_0x21efcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21efcc) {
            ctx->pc = 0x21EFDCu;
            goto label_21efdc;
        }
    }
    ctx->pc = 0x21EFD4u;
    // 0x21efd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21EFD4u;
    {
        const bool branch_taken_0x21efd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EFD4u;
        // 0x21efd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21efd4) {
            ctx->pc = 0x21EFF4u;
            goto label_21eff4;
        }
    }
    ctx->pc = 0x21EFDCu;
label_21efdc:
    // 0x21efdc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EFDCu;
    {
        const bool branch_taken_0x21efdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21efdc) {
            ctx->pc = 0x21EFE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EFDCu;
            // 0x21efe0: 0x92020003  lbu         $v0, 0x3($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EFECu;
            goto label_21efec;
        }
    }
    ctx->pc = 0x21EFE4u;
    // 0x21efe4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21EFE4u;
    {
        const bool branch_taken_0x21efe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EFE4u;
        // 0x21efe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21efe4) {
            ctx->pc = 0x21EFF4u;
            goto label_21eff4;
        }
    }
    ctx->pc = 0x21EFECu;
label_21efec:
    // 0x21efec: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x21efecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x21eff0: 0x2177e  dsrl32      $v0, $v0, 29
    ctx->pc = 0x21eff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 29));
label_21eff4:
    // 0x21eff4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21eff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21eff8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21eff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21effc: 0x3e00008  jr          $ra
    ctx->pc = 0x21EFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EFFCu;
        // 0x21f000: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F004u;
    // 0x21f004: 0x0  nop
    ctx->pc = 0x21f004u;
    // NOP
    // 0x21f008: 0x0  nop
    ctx->pc = 0x21f008u;
    // NOP
    // 0x21f00c: 0x0  nop
    ctx->pc = 0x21f00cu;
    // NOP
    // 0x21f010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f014: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f018: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f01c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f01cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f020: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F020u;
    SET_GPR_U32(ctx, 31, 0x21F028u);
    ctx->pc = 0x21F024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F020u;
    // 0x21f024: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F020u, 0x21F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F028u;
label_21f028:
    // 0x21f028: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f02c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F02Cu;
    {
        const bool branch_taken_0x21f02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f02c) {
            ctx->pc = 0x21F030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F02Cu;
            // 0x21f030: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F03Cu;
            goto label_21f03c;
        }
    }
    ctx->pc = 0x21F034u;
    // 0x21f034: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F034u;
    {
        const bool branch_taken_0x21f034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F034u;
        // 0x21f038: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f034) {
            ctx->pc = 0x21F048u;
            goto label_21f048;
        }
    }
    ctx->pc = 0x21F03Cu;
label_21f03c:
    // 0x21f03c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F03Cu;
    {
        const bool branch_taken_0x21f03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f03c) {
            ctx->pc = 0x21F040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F03Cu;
            // 0x21f040: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F048u;
            goto label_21f048;
        }
    }
    ctx->pc = 0x21F044u;
    // 0x21f044: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f048:
    // 0x21f048: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F048u;
    SET_GPR_U32(ctx, 31, 0x21F050u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F048u, 0x21F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F050u;
label_21f050:
    // 0x21f050: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f054: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21F054u;
    {
        const bool branch_taken_0x21f054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f054) {
            ctx->pc = 0x21F080u;
            goto label_21f080;
        }
    }
    ctx->pc = 0x21F05Cu;
    // 0x21f05c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F05Cu;
    {
        const bool branch_taken_0x21f05c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f05c) {
            ctx->pc = 0x21F080u;
            goto label_21f080;
        }
    }
    ctx->pc = 0x21F064u;
    // 0x21f064: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x21f064u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x21f068: 0x32230007  andi        $v1, $s1, 0x7
    ctx->pc = 0x21f068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7);
    // 0x21f06c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21f06cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21f070: 0x2403ffc7  addiu       $v1, $zero, -0x39
    ctx->pc = 0x21f070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967239));
    // 0x21f074: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21f074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21f078: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21f078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21f07c: 0xa2030003  sb          $v1, 0x3($s0)
    ctx->pc = 0x21f07cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
label_21f080:
    // 0x21f080: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f088: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f08c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F08Cu;
        // 0x21f090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F094u;
    // 0x21f094: 0x0  nop
    ctx->pc = 0x21f094u;
    // NOP
    // 0x21f098: 0x0  nop
    ctx->pc = 0x21f098u;
    // NOP
    // 0x21f09c: 0x0  nop
    ctx->pc = 0x21f09cu;
    // NOP
    ctx->pc = 0x21f0a0u;
}
