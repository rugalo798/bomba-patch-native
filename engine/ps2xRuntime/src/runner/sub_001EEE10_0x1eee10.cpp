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

// Function: sub_001EEE10
// Address: 0x1eee10 - 0x1ef010
void sub_001EEE10_0x1eee10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEE10_0x1eee10");
#endif

    switch (ctx->pc) {
        case 0x1eee1cu: goto label_1eee1c;
        case 0x1eee78u: goto label_1eee78;
        case 0x1eee94u: goto label_1eee94;
        case 0x1eeea0u: goto label_1eeea0;
        case 0x1eeed0u: goto label_1eeed0;
        case 0x1eeee8u: goto label_1eeee8;
        case 0x1eeef4u: goto label_1eeef4;
        case 0x1eef28u: goto label_1eef28;
        case 0x1eef34u: goto label_1eef34;
        case 0x1eef48u: goto label_1eef48;
        case 0x1eef7cu: goto label_1eef7c;
        case 0x1eef90u: goto label_1eef90;
        case 0x1eefb8u: goto label_1eefb8;
        case 0x1eefd0u: goto label_1eefd0;
        case 0x1eefe0u: goto label_1eefe0;
        default: break;
    }

    ctx->pc = 0x1eee10u;

label_1eee10:
    // 0x1eee10: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1eee10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eee14: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EEE14u;
    {
        const bool branch_taken_0x1eee14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE14u;
        // 0x1eee18: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee14) {
            ctx->pc = 0x1EEE88u;
            goto label_1eee88;
        }
    }
    ctx->pc = 0x1EEE1Cu;
label_1eee1c:
    // 0x1eee1c: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1eee1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eee20: 0x28e10080  slti        $at, $a3, 0x80
    ctx->pc = 0x1eee20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1eee24: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1EEE24u;
    {
        const bool branch_taken_0x1eee24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE24u;
        // 0x1eee28: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee24) {
            ctx->pc = 0x1EEE94u;
            goto label_1eee94;
        }
    }
    ctx->pc = 0x1EEE2Cu;
    // 0x1eee2c: 0x28e10800  slti        $at, $a3, 0x800
    ctx->pc = 0x1eee2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1eee30: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1EEE30u;
    {
        const bool branch_taken_0x1eee30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eee30) {
            ctx->pc = 0x1EEEA0u;
            goto label_1eeea0;
        }
    }
    ctx->pc = 0x1EEE38u;
    // 0x1eee38: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1eee38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1eee3c: 0xe1082a  slt         $at, $a3, $at
    ctx->pc = 0x1eee3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1eee40: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1EEE40u;
    {
        const bool branch_taken_0x1eee40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eee40) {
            ctx->pc = 0x1EEE78u;
            goto label_1eee78;
        }
    }
    ctx->pc = 0x1EEE48u;
    // 0x1eee48: 0x71b03  sra         $v1, $a3, 12
    ctx->pc = 0x1eee48u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 12));
    // 0x1eee4c: 0x71183  sra         $v0, $a3, 6
    ctx->pc = 0x1eee4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 6));
    // 0x1eee50: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x1eee50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x1eee54: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1eee54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1eee58: 0x346600e0  ori         $a2, $v1, 0xE0
    ctx->pc = 0x1eee58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)224);
    // 0x1eee5c: 0x34430080  ori         $v1, $v0, 0x80
    ctx->pc = 0x1eee5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1eee60: 0xa1060000  sb          $a2, 0x0($t0)
    ctx->pc = 0x1eee60u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1eee64: 0x30e2003f  andi        $v0, $a3, 0x3F
    ctx->pc = 0x1eee64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)63);
    // 0x1eee68: 0xa1030001  sb          $v1, 0x1($t0)
    ctx->pc = 0x1eee68u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1eee6c: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1eee6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1eee70: 0xa1020002  sb          $v0, 0x2($t0)
    ctx->pc = 0x1eee70u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eee74: 0x25080003  addiu       $t0, $t0, 0x3
    ctx->pc = 0x1eee74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
label_1eee78:
    // 0x1eee78: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1eee78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eee7c: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1EEE7Cu;
    {
        const bool branch_taken_0x1eee7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eee7c) {
            ctx->pc = 0x1EEE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eee1c;
        }
    }
    ctx->pc = 0x1EEE84u;
    // 0x1eee84: 0x0  nop
    ctx->pc = 0x1eee84u;
    // NOP
label_1eee88:
    // 0x1eee88: 0xa1000000  sb          $zero, 0x0($t0)
    ctx->pc = 0x1eee88u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1eee8c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1EEE8Cu;
    {
        const bool branch_taken_0x1eee8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE8Cu;
        // 0x1eee90: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee8c) {
            ctx->pc = 0x1EEEC8u;
            goto label_1eeec8;
        }
    }
    ctx->pc = 0x1EEE94u;
label_1eee94:
    // 0x1eee94: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x1eee94u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1eee98: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1EEE98u;
    {
        const bool branch_taken_0x1eee98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE98u;
        // 0x1eee9c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee98) {
            ctx->pc = 0x1EEE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eee78;
        }
    }
    ctx->pc = 0x1EEEA0u;
label_1eeea0:
    // 0x1eeea0: 0x71183  sra         $v0, $a3, 6
    ctx->pc = 0x1eeea0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 6));
    // 0x1eeea4: 0x3043001f  andi        $v1, $v0, 0x1F
    ctx->pc = 0x1eeea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1eeea8: 0x30e2003f  andi        $v0, $a3, 0x3F
    ctx->pc = 0x1eeea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)63);
    // 0x1eeeac: 0x346300c0  ori         $v1, $v1, 0xC0
    ctx->pc = 0x1eeeacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)192);
    // 0x1eeeb0: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1eeeb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1eeeb4: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x1eeeb4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1eeeb8: 0xa1020001  sb          $v0, 0x1($t0)
    ctx->pc = 0x1eeeb8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eeebc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1EEEBCu;
    {
        const bool branch_taken_0x1eeebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEBCu;
        // 0x1eeec0: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeebc) {
            ctx->pc = 0x1EEE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eee78;
        }
    }
    ctx->pc = 0x1EEEC4u;
    // 0x1eeec4: 0x0  nop
    ctx->pc = 0x1eeec4u;
    // NOP
label_1eeec8:
    // 0x1eeec8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEED0u;
label_1eeed0:
    // 0x1eeed0: 0x27bdfbe0  addiu       $sp, $sp, -0x420
    ctx->pc = 0x1eeed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966240));
    // 0x1eeed4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eeed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eeed8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eeed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eeedc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eeedcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeee0: 0xc07bac0  jal         func_1EEB00
    ctx->pc = 0x1EEEE0u;
    SET_GPR_U32(ctx, 31, 0x1EEEE8u);
    ctx->pc = 0x1EEEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEEE0u;
    // 0x1eeee4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEB00u, 0x1EEEE0u, 0x1EEEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEEE8u;
label_1eeee8:
    // 0x1eeee8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1eeee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eeeec: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x1EEEECu;
    SET_GPR_U32(ctx, 31, 0x1EEEF4u);
    ctx->pc = 0x1EEEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEEECu;
    // 0x1eeef0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    goto label_1eee10;
    ctx->pc = 0x1EEEF4u;
label_1eeef4:
    // 0x1eeef4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eeef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeef8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eeef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eeefc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eeefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eef00: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF00u;
        // 0x1eef04: 0x27bd0420  addiu       $sp, $sp, 0x420 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEF08u;
    // 0x1eef08: 0x0  nop
    ctx->pc = 0x1eef08u;
    // NOP
    // 0x1eef0c: 0x0  nop
    ctx->pc = 0x1eef0cu;
    // NOP
    // 0x1eef10: 0x27bdfbe0  addiu       $sp, $sp, -0x420
    ctx->pc = 0x1eef10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966240));
    // 0x1eef14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eef14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eef18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eef18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eef1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eef1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef20: 0xc07bb50  jal         func_1EED40
    ctx->pc = 0x1EEF20u;
    SET_GPR_U32(ctx, 31, 0x1EEF28u);
    ctx->pc = 0x1EEF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEF20u;
    // 0x1eef24: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EED40u, 0x1EEF20u, 0x1EEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF28u;
label_1eef28:
    // 0x1eef28: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1eef28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eef2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef30: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1eef30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1eef34:
    // 0x1eef34: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1eef34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eef38: 0x24440002  addiu       $a0, $v0, 0x2
    ctx->pc = 0x1eef38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1eef3c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1eef3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eef40: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EEF40u;
    {
        const bool branch_taken_0x1eef40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF40u;
        // 0x1eef44: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef40) {
            ctx->pc = 0x1EEF68u;
            goto label_1eef68;
        }
    }
    ctx->pc = 0x1EEF48u;
label_1eef48:
    // 0x1eef48: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1eef48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eef4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1eef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1eef50: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x1eef50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1eef54: 0x0  nop
    ctx->pc = 0x1eef54u;
    // NOP
    // 0x1eef58: 0x0  nop
    ctx->pc = 0x1eef58u;
    // NOP
    // 0x1eef5c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EEF5Cu;
    {
        const bool branch_taken_0x1eef5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eef5c) {
            ctx->pc = 0x1EEF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eef48;
        }
    }
    ctx->pc = 0x1EEF64u;
    // 0x1eef64: 0x0  nop
    ctx->pc = 0x1eef64u;
    // NOP
label_1eef68:
    // 0x1eef68: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x1eef68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1eef6c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EEF6Cu;
    {
        const bool branch_taken_0x1eef6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef6c) {
            ctx->pc = 0x1EEFB8u;
            goto label_1eefb8;
        }
    }
    ctx->pc = 0x1EEF74u;
    // 0x1eef74: 0xc07ba40  jal         func_1EE900
    ctx->pc = 0x1EEF74u;
    SET_GPR_U32(ctx, 31, 0x1EEF7Cu);
    ctx->pc = 0x1EEF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEF74u;
    // 0x1eef78: 0x94a40000  lhu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE900u, 0x1EEF74u, 0x1EEF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF7Cu;
label_1eef7c:
    // 0x1eef7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1eef7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eef80: 0x3062ff00  andi        $v0, $v1, 0xFF00
    ctx->pc = 0x1eef80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x1eef84: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EEF84u;
    {
        const bool branch_taken_0x1eef84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eef84) {
            ctx->pc = 0x1EEFA8u;
            goto label_1eefa8;
        }
    }
    ctx->pc = 0x1EEF8Cu;
    // 0x1eef8c: 0x0  nop
    ctx->pc = 0x1eef8cu;
    // NOP
label_1eef90:
    // 0x1eef90: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x1eef90u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1eef94: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1eef94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1eef98: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x1eef98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1eef9c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1EEF9Cu;
    {
        const bool branch_taken_0x1eef9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF9Cu;
        // 0x1eefa0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef9c) {
            ctx->pc = 0x1EEF34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eef34;
        }
    }
    ctx->pc = 0x1EEFA4u;
    // 0x1eefa4: 0x0  nop
    ctx->pc = 0x1eefa4u;
    // NOP
label_1eefa8:
    // 0x1eefa8: 0x31203  sra         $v0, $v1, 8
    ctx->pc = 0x1eefa8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 8));
    // 0x1eefac: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x1eefacu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eefb0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1EEFB0u;
    {
        const bool branch_taken_0x1eefb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEFB0u;
        // 0x1eefb4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eefb0) {
            ctx->pc = 0x1EEF90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eef90;
        }
    }
    ctx->pc = 0x1EEFB8u;
label_1eefb8:
    // 0x1eefb8: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x1eefb8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1eefbc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eefbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eefc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eefc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eefc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eefc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eefc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEFC8u;
        // 0x1eefcc: 0x27bd0420  addiu       $sp, $sp, 0x420 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEFD0u;
label_1eefd0:
    // 0x1eefd0: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1eefd0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eefd4: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1EEFD4u;
    {
        const bool branch_taken_0x1eefd4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEFD4u;
        // 0x1eefd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eefd4) {
            ctx->pc = 0x1EF008u;
            goto label_1ef008;
        }
    }
    ctx->pc = 0x1EEFDCu;
    // 0x1eefdc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1eefdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1eefe0:
    // 0x1eefe0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1eefe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1eefe4: 0x30a500c0  andi        $a1, $a1, 0xC0
    ctx->pc = 0x1eefe4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)192);
    // 0x1eefe8: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEFE8u;
    {
        const bool branch_taken_0x1eefe8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1eefe8) {
            ctx->pc = 0x1EEFF8u;
            goto label_1eeff8;
        }
    }
    ctx->pc = 0x1EEFF0u;
    // 0x1eeff0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1eeff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1eeff4: 0x0  nop
    ctx->pc = 0x1eeff4u;
    // NOP
label_1eeff8:
    // 0x1eeff8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1eeff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1eeffc: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1eeffcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ef000: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1EF000u;
    {
        const bool branch_taken_0x1ef000 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef000) {
            ctx->pc = 0x1EEFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eefe0;
        }
    }
    ctx->pc = 0x1EF008u;
label_1ef008:
    // 0x1ef008: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF010u;
}
