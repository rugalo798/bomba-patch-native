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

// Function: sub_00242A20
// Address: 0x242a20 - 0x242ba0
void sub_00242A20_0x242a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242A20_0x242a20");
#endif

    switch (ctx->pc) {
        case 0x242a68u: goto label_242a68;
        case 0x242a90u: goto label_242a90;
        case 0x242aa8u: goto label_242aa8;
        case 0x242ab0u: goto label_242ab0;
        case 0x242abcu: goto label_242abc;
        case 0x242ae0u: goto label_242ae0;
        case 0x242af0u: goto label_242af0;
        case 0x242b08u: goto label_242b08;
        case 0x242b14u: goto label_242b14;
        case 0x242b48u: goto label_242b48;
        case 0x242b50u: goto label_242b50;
        case 0x242b58u: goto label_242b58;
        default: break;
    }

    ctx->pc = 0x242a20u;

    // 0x242a20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x242a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x242a24: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x242a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x242a28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x242a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x242a2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x242a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x242a30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x242a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x242a34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242a38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x242a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x242a3c: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x242a3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x242a40: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x242a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x242a44: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x242a44u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x242a48: 0x14200019  bnez        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x242A48u;
    {
        const bool branch_taken_0x242a48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x242a48) {
            ctx->pc = 0x242AB0u;
            goto label_242ab0;
        }
    }
    ctx->pc = 0x242A50u;
    // 0x242a50: 0x3c130052  lui         $s3, 0x52
    ctx->pc = 0x242a50u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)82 << 16));
    // 0x242a54: 0x3c120052  lui         $s2, 0x52
    ctx->pc = 0x242a54u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)82 << 16));
    // 0x242a58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x242a58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242a5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x242a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242a60: 0x2673c550  addiu       $s3, $s3, -0x3AB0
    ctx->pc = 0x242a60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952272));
    // 0x242a64: 0x2652c5a0  addiu       $s2, $s2, -0x3A60
    ctx->pc = 0x242a64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952352));
label_242a68:
    // 0x242a68: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x242a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x242a6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x242a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242a70: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x242A70u;
    {
        const bool branch_taken_0x242a70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x242a70) {
            ctx->pc = 0x242B50u;
            goto label_242b50;
        }
    }
    ctx->pc = 0x242A78u;
    // 0x242a78: 0x82230002  lb          $v1, 0x2($s1)
    ctx->pc = 0x242a78u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x242a7c: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x242a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x242a80: 0x82230032  lb          $v1, 0x32($s1)
    ctx->pc = 0x242a80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x242a84: 0xa2430032  sb          $v1, 0x32($s2)
    ctx->pc = 0x242a84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 3));
    // 0x242a88: 0x82230033  lb          $v1, 0x33($s1)
    ctx->pc = 0x242a88u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 51)));
    // 0x242a8c: 0xa2430033  sb          $v1, 0x33($s2)
    ctx->pc = 0x242a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 51), (uint8_t)GPR_U32(ctx, 3));
label_242a90:
    // 0x242a90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x242a90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x242a94: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x242a94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242a98: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x242a98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x242a9c: 0x26520034  addiu       $s2, $s2, 0x34
    ctx->pc = 0x242a9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x242aa0: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x242AA0u;
    {
        const bool branch_taken_0x242aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x242AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242AA0u;
        // 0x242aa4: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242aa0) {
            ctx->pc = 0x242A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242a68;
        }
    }
    ctx->pc = 0x242AA8u;
label_242aa8:
    // 0x242aa8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x242AA8u;
    {
        const bool branch_taken_0x242aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242aa8) {
            ctx->pc = 0x242B80u;
            goto label_242b80;
        }
    }
    ctx->pc = 0x242AB0u;
label_242ab0:
    // 0x242ab0: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x242ab0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x242ab4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x242ab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242ab8: 0x2631c910  addiu       $s1, $s1, -0x36F0
    ctx->pc = 0x242ab8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953232));
label_242abc:
    // 0x242abc: 0x6410004  bgez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x242ABCu;
    {
        const bool branch_taken_0x242abc = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x242AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242ABCu;
        // 0x242ac0: 0x32500001  andi        $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x242abc) {
            ctx->pc = 0x242AD0u;
            goto label_242ad0;
        }
    }
    ctx->pc = 0x242AC4u;
    // 0x242ac4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x242AC4u;
    {
        const bool branch_taken_0x242ac4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x242ac4) {
            ctx->pc = 0x242AD0u;
            goto label_242ad0;
        }
    }
    ctx->pc = 0x242ACCu;
    // 0x242acc: 0x2610fffe  addiu       $s0, $s0, -0x2
    ctx->pc = 0x242accu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_242ad0:
    // 0x242ad0: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x242ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x242ad4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x242ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x242ad8: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x242AD8u;
    SET_GPR_U32(ctx, 31, 0x242AE0u);
    ctx->pc = 0x242ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242AD8u;
    // 0x242adc: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x242AD8u, 0x242AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242AE0u;
label_242ae0:
    // 0x242ae0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x242ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x242ae4: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x242AE4u;
    {
        const bool branch_taken_0x242ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x242ae4) {
            ctx->pc = 0x242AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242AE4u;
            // 0x242ae8: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242B08u;
            goto label_242b08;
        }
    }
    ctx->pc = 0x242AECu;
    // 0x242aec: 0x0  nop
    ctx->pc = 0x242aecu;
    // NOP
label_242af0:
    // 0x242af0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x242af0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x242af4: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x242af4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x242af8: 0x1420fff0  bnez        $at, . + 4 + (-0x10 << 2)
    ctx->pc = 0x242AF8u;
    {
        const bool branch_taken_0x242af8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x242af8) {
            ctx->pc = 0x242ABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242abc;
        }
    }
    ctx->pc = 0x242B00u;
    // 0x242b00: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x242B00u;
    {
        const bool branch_taken_0x242b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242b00) {
            ctx->pc = 0x242AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242aa8;
        }
    }
    ctx->pc = 0x242B08u;
label_242b08:
    // 0x242b08: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x242b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x242b0c: 0xc0873b0  jal         func_21CEC0
    ctx->pc = 0x242B0Cu;
    SET_GPR_U32(ctx, 31, 0x242B14u);
    ctx->pc = 0x242B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B0Cu;
    // 0x242b10: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CEC0u, 0x242B0Cu, 0x242B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B14u;
label_242b14:
    // 0x242b14: 0x82230002  lb          $v1, 0x2($s1)
    ctx->pc = 0x242b14u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x242b18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x242b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242b1c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x242b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x242b20: 0x82230003  lb          $v1, 0x3($s1)
    ctx->pc = 0x242b20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x242b24: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x242b24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x242b28: 0x82230032  lb          $v1, 0x32($s1)
    ctx->pc = 0x242b28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x242b2c: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x242b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x242b30: 0x82230033  lb          $v1, 0x33($s1)
    ctx->pc = 0x242b30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 51)));
    // 0x242b34: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x242b34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x242b38: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x242b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x242b3c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x242b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x242b40: 0xc087384  jal         func_21CE10
    ctx->pc = 0x242B40u;
    SET_GPR_U32(ctx, 31, 0x242B48u);
    ctx->pc = 0x242B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B40u;
    // 0x242b44: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE10u, 0x242B40u, 0x242B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B48u;
label_242b48:
    // 0x242b48: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x242B48u;
    {
        const bool branch_taken_0x242b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B48u;
        // 0x242b4c: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242b48) {
            ctx->pc = 0x242AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242af0;
        }
    }
    ctx->pc = 0x242B50u;
label_242b50:
    // 0x242b50: 0xc0863d0  jal         func_218F40
    ctx->pc = 0x242B50u;
    SET_GPR_U32(ctx, 31, 0x242B58u);
    ctx->pc = 0x242B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B50u;
    // 0x242b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F40u, 0x242B50u, 0x242B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B58u;
label_242b58:
    // 0x242b58: 0x82230002  lb          $v1, 0x2($s1)
    ctx->pc = 0x242b58u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x242b5c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x242b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x242b60: 0x82230032  lb          $v1, 0x32($s1)
    ctx->pc = 0x242b60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x242b64: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x242b64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x242b68: 0x82230033  lb          $v1, 0x33($s1)
    ctx->pc = 0x242b68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 51)));
    // 0x242b6c: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x242b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x242b70: 0x82230003  lb          $v1, 0x3($s1)
    ctx->pc = 0x242b70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x242b74: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x242B74u;
    {
        const bool branch_taken_0x242b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B74u;
        // 0x242b78: 0xa0430002  sb          $v1, 0x2($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242b74) {
            ctx->pc = 0x242A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242a90;
        }
    }
    ctx->pc = 0x242B7Cu;
    // 0x242b7c: 0x0  nop
    ctx->pc = 0x242b7cu;
    // NOP
label_242b80:
    // 0x242b80: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x242b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x242b84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x242b84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x242b88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x242b88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242b8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242b8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242b90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x242b90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242b94: 0x3e00008  jr          $ra
    ctx->pc = 0x242B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B94u;
        // 0x242b98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242B9Cu;
    // 0x242b9c: 0x0  nop
    ctx->pc = 0x242b9cu;
    // NOP
    ctx->pc = 0x242ba0u;
}
