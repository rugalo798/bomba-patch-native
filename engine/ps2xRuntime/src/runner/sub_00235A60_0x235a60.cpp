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

// Function: sub_00235A60
// Address: 0x235a60 - 0x235c40
void sub_00235A60_0x235a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235A60_0x235a60");
#endif

    switch (ctx->pc) {
        case 0x235a9cu: goto label_235a9c;
        case 0x235aa4u: goto label_235aa4;
        case 0x235ac8u: goto label_235ac8;
        case 0x235ad0u: goto label_235ad0;
        case 0x235af0u: goto label_235af0;
        case 0x235af8u: goto label_235af8;
        case 0x235b00u: goto label_235b00;
        case 0x235b14u: goto label_235b14;
        case 0x235b28u: goto label_235b28;
        case 0x235b4cu: goto label_235b4c;
        case 0x235b54u: goto label_235b54;
        case 0x235b58u: goto label_235b58;
        case 0x235b60u: goto label_235b60;
        case 0x235b68u: goto label_235b68;
        case 0x235b70u: goto label_235b70;
        case 0x235ba0u: goto label_235ba0;
        case 0x235ba8u: goto label_235ba8;
        case 0x235bb0u: goto label_235bb0;
        case 0x235bb8u: goto label_235bb8;
        case 0x235bc0u: goto label_235bc0;
        case 0x235be4u: goto label_235be4;
        case 0x235becu: goto label_235bec;
        case 0x235bf4u: goto label_235bf4;
        case 0x235bfcu: goto label_235bfc;
        case 0x235c20u: goto label_235c20;
        case 0x235c28u: goto label_235c28;
        case 0x235c30u: goto label_235c30;
        default: break;
    }

    ctx->pc = 0x235a60u;

    // 0x235a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x235a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x235a64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x235a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x235a68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x235a6c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x235a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x235a70: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x235a70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x235a74: 0x1083003c  beq         $a0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x235A74u;
    {
        const bool branch_taken_0x235a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x235A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A74u;
        // 0x235a78: 0xaf80aa78  sw          $zero, -0x5588($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294945400), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235a74) {
            ctx->pc = 0x235B68u;
            goto label_235b68;
        }
    }
    ctx->pc = 0x235A7Cu;
    // 0x235a7c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x235a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x235a80: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x235A80u;
    {
        const bool branch_taken_0x235a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x235a80) {
            ctx->pc = 0x235AF8u;
            goto label_235af8;
        }
    }
    ctx->pc = 0x235A88u;
    // 0x235a88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x235a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x235a8c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x235A8Cu;
    {
        const bool branch_taken_0x235a8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x235a8c) {
            ctx->pc = 0x235A9Cu;
            goto label_235a9c;
        }
    }
    ctx->pc = 0x235A94u;
    // 0x235a94: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x235A94u;
    {
        const bool branch_taken_0x235a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A94u;
        // 0x235a98: 0x3c029a08  lui         $v0, 0x9A08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235a94) {
            ctx->pc = 0x235BA8u;
            goto label_235ba8;
        }
    }
    ctx->pc = 0x235A9Cu;
label_235a9c:
    // 0x235a9c: 0xc088fa8  jal         func_223EA0
    ctx->pc = 0x235A9Cu;
    SET_GPR_U32(ctx, 31, 0x235AA4u);
    ctx->pc = 0x223EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223EA0u, 0x235A9Cu, 0x235AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235AA4u;
label_235aa4:
    // 0x235aa4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x235aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x235aa8: 0x10430043  beq         $v0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x235AA8u;
    {
        const bool branch_taken_0x235aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x235aa8) {
            ctx->pc = 0x235BB8u;
            goto label_235bb8;
        }
    }
    ctx->pc = 0x235AB0u;
    // 0x235ab0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x235ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235ab4: 0x10430040  beq         $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x235AB4u;
    {
        const bool branch_taken_0x235ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x235ab4) {
            ctx->pc = 0x235BB8u;
            goto label_235bb8;
        }
    }
    ctx->pc = 0x235ABCu;
    // 0x235abc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x235abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235ac0: 0x1043003d  beq         $v0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x235AC0u;
    {
        const bool branch_taken_0x235ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x235ac0) {
            ctx->pc = 0x235BB8u;
            goto label_235bb8;
        }
    }
    ctx->pc = 0x235AC8u;
label_235ac8:
    // 0x235ac8: 0xc088fa8  jal         func_223EA0
    ctx->pc = 0x235AC8u;
    SET_GPR_U32(ctx, 31, 0x235AD0u);
    ctx->pc = 0x223EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223EA0u, 0x235AC8u, 0x235AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235AD0u;
label_235ad0:
    // 0x235ad0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x235ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x235ad4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x235AD4u;
    {
        const bool branch_taken_0x235ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x235ad4) {
            ctx->pc = 0x235AE4u;
            goto label_235ae4;
        }
    }
    ctx->pc = 0x235ADCu;
    // 0x235adc: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x235adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x235ae0: 0xa443bd04  sh          $v1, -0x42FC($v0)
    ctx->pc = 0x235ae0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x51BD04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD04u, _value); } while (0);
label_235ae4:
    // 0x235ae4: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x235ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
    // 0x235ae8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x235AE8u;
    SET_GPR_U32(ctx, 31, 0x235AF0u);
    ctx->pc = 0x235AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235AE8u;
    // 0x235aec: 0x34440400  ori         $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x235AE8u, 0x235AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235AF0u;
label_235af0:
    // 0x235af0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x235AF0u;
    {
        const bool branch_taken_0x235af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235af0) {
            ctx->pc = 0x235BB0u;
            goto label_235bb0;
        }
    }
    ctx->pc = 0x235AF8u;
label_235af8:
    // 0x235af8: 0xc088fa8  jal         func_223EA0
    ctx->pc = 0x235AF8u;
    SET_GPR_U32(ctx, 31, 0x235B00u);
    ctx->pc = 0x223EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223EA0u, 0x235AF8u, 0x235B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B00u;
label_235b00:
    // 0x235b00: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x235b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x235b04: 0x5043003b  beql        $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x235B04u;
    {
        const bool branch_taken_0x235b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x235b04) {
            ctx->pc = 0x235B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235B04u;
            // 0x235b08: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235BF4u;
            goto label_235bf4;
        }
    }
    ctx->pc = 0x235B0Cu;
    // 0x235b0c: 0xc088fa8  jal         func_223EA0
    ctx->pc = 0x235B0Cu;
    SET_GPR_U32(ctx, 31, 0x235B14u);
    ctx->pc = 0x223EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223EA0u, 0x235B0Cu, 0x235B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B14u;
label_235b14:
    // 0x235b14: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x235b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x235b18: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x235B18u;
    {
        const bool branch_taken_0x235b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x235b18) {
            ctx->pc = 0x235B54u;
            goto label_235b54;
        }
    }
    ctx->pc = 0x235B20u;
    // 0x235b20: 0xc241718  jal         func_905C60
    ctx->pc = 0x235B20u;
    SET_GPR_U32(ctx, 31, 0x235B28u);
    ctx->pc = 0x235B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B20u;
    // 0x235b24: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x905C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x905C60u, 0x235B20u, 0x235B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B28u;
label_235b28:
    // 0x235b28: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x235b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235b2c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x235b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x235b30: 0xa444bd04  sh          $a0, -0x42FC($v0)
    ctx->pc = 0x235b30u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x51BD04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD04u, _value); } while (0);
    // 0x235b34: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x235b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x235b38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x235b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235b3c: 0xaf839d84  sw          $v1, -0x627C($gp)
    ctx->pc = 0x235b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942084), GPR_U32(ctx, 3));
    // 0x235b40: 0xaf82aa78  sw          $v0, -0x5588($gp)
    ctx->pc = 0x235b40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945400), GPR_U32(ctx, 2));
    // 0x235b44: 0xc08d53c  jal         func_2354F0
    ctx->pc = 0x235B44u;
    SET_GPR_U32(ctx, 31, 0x235B4Cu);
    ctx->pc = 0x235B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B44u;
    // 0x235b48: 0xaf80aa48  sw          $zero, -0x55B8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945352), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354F0u, 0x235B44u, 0x235B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B4Cu;
label_235b4c:
    // 0x235b4c: 0xc088fa4  jal         func_223E90
    ctx->pc = 0x235B4Cu;
    SET_GPR_U32(ctx, 31, 0x235B54u);
    ctx->pc = 0x235B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B4Cu;
    // 0x235b50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E90u, 0x235B4Cu, 0x235B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B54u;
label_235b54:
    // 0x235b54: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x235b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
label_235b58:
    // 0x235b58: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x235B58u;
    SET_GPR_U32(ctx, 31, 0x235B60u);
    ctx->pc = 0x235B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B58u;
    // 0x235b5c: 0x34440400  ori         $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x235B58u, 0x235B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B60u;
label_235b60:
    // 0x235b60: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x235B60u;
    {
        const bool branch_taken_0x235b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235b60) {
            ctx->pc = 0x235BB0u;
            goto label_235bb0;
        }
    }
    ctx->pc = 0x235B68u;
label_235b68:
    // 0x235b68: 0xc241718  jal         func_905C60
    ctx->pc = 0x235B68u;
    SET_GPR_U32(ctx, 31, 0x235B70u);
    ctx->pc = 0x235B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B68u;
    // 0x235b6c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x905C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x905C60u, 0x235B68u, 0x235B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B70u;
label_235b70:
    // 0x235b70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x235b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235b74: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x235b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x235b78: 0xaf829d84  sw          $v0, -0x627C($gp)
    ctx->pc = 0x235b78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942084), GPR_U32(ctx, 2));
    // 0x235b7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x235b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235b80: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x235b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x235b84: 0xaf83aa48  sw          $v1, -0x55B8($gp)
    ctx->pc = 0x235b84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945352), GPR_U32(ctx, 3));
    // 0x235b88: 0xaf83aa4c  sw          $v1, -0x55B4($gp)
    ctx->pc = 0x235b88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945356), GPR_U32(ctx, 3));
    // 0x235b8c: 0x3c039a08  lui         $v1, 0x9A08
    ctx->pc = 0x235b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39432 << 16));
    // 0x235b90: 0xa445bd06  sh          $a1, -0x42FA($v0)
    ctx->pc = 0x235b90u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x51BD06u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD06u, _value); } while (0);
    // 0x235b94: 0x34648407  ori         $a0, $v1, 0x8407
    ctx->pc = 0x235b94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33799);
    // 0x235b98: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x235B98u;
    SET_GPR_U32(ctx, 31, 0x235BA0u);
    ctx->pc = 0x235B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B98u;
    // 0x235b9c: 0xaf85aa78  sw          $a1, -0x5588($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945400), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x235B98u, 0x235BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BA0u;
label_235ba0:
    // 0x235ba0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x235BA0u;
    {
        const bool branch_taken_0x235ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235ba0) {
            ctx->pc = 0x235BB0u;
            goto label_235bb0;
        }
    }
    ctx->pc = 0x235BA8u;
label_235ba8:
    // 0x235ba8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x235BA8u;
    SET_GPR_U32(ctx, 31, 0x235BB0u);
    ctx->pc = 0x235BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235BA8u;
    // 0x235bac: 0x34440400  ori         $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x235BA8u, 0x235BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BB0u;
label_235bb0:
    // 0x235bb0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x235BB0u;
    {
        const bool branch_taken_0x235bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BB0u;
        // 0x235bb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235bb0) {
            ctx->pc = 0x235C30u;
            goto label_235c30;
        }
    }
    ctx->pc = 0x235BB8u;
label_235bb8:
    // 0x235bb8: 0xc241718  jal         func_905C60
    ctx->pc = 0x235BB8u;
    SET_GPR_U32(ctx, 31, 0x235BC0u);
    ctx->pc = 0x235BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235BB8u;
    // 0x235bbc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x905C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x905C60u, 0x235BB8u, 0x235BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BC0u;
label_235bc0:
    // 0x235bc0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x235bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235bc4: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x235bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x235bc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x235bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235bcc: 0xa444bd04  sh          $a0, -0x42FC($v0)
    ctx->pc = 0x235bccu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x51BD04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD04u, _value); } while (0);
    // 0x235bd0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x235bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x235bd4: 0xaf839d84  sw          $v1, -0x627C($gp)
    ctx->pc = 0x235bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942084), GPR_U32(ctx, 3));
    // 0x235bd8: 0xaf83aa78  sw          $v1, -0x5588($gp)
    ctx->pc = 0x235bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945400), GPR_U32(ctx, 3));
    // 0x235bdc: 0xc08d53c  jal         func_2354F0
    ctx->pc = 0x235BDCu;
    SET_GPR_U32(ctx, 31, 0x235BE4u);
    ctx->pc = 0x235BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235BDCu;
    // 0x235be0: 0xaf80aa48  sw          $zero, -0x55B8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945352), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354F0u, 0x235BDCu, 0x235BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BE4u;
label_235be4:
    // 0x235be4: 0xc088fa4  jal         func_223E90
    ctx->pc = 0x235BE4u;
    SET_GPR_U32(ctx, 31, 0x235BECu);
    ctx->pc = 0x235BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235BE4u;
    // 0x235be8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E90u, 0x235BE4u, 0x235BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BECu;
label_235bec:
    // 0x235bec: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x235BECu;
    {
        const bool branch_taken_0x235bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235bec) {
            ctx->pc = 0x235AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235ac8;
        }
    }
    ctx->pc = 0x235BF4u;
label_235bf4:
    // 0x235bf4: 0xc241718  jal         func_905C60
    ctx->pc = 0x235BF4u;
    SET_GPR_U32(ctx, 31, 0x235BFCu);
    ctx->pc = 0x905C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x905C60u, 0x235BF4u, 0x235BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BFCu;
label_235bfc:
    // 0x235bfc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x235bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x235c00: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x235c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x235c04: 0xa444bd04  sh          $a0, -0x42FC($v0)
    ctx->pc = 0x235c04u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x51BD04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD04u, _value); } while (0);
    // 0x235c08: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x235c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x235c0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x235c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235c10: 0xaf839d84  sw          $v1, -0x627C($gp)
    ctx->pc = 0x235c10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942084), GPR_U32(ctx, 3));
    // 0x235c14: 0xaf82aa78  sw          $v0, -0x5588($gp)
    ctx->pc = 0x235c14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945400), GPR_U32(ctx, 2));
    // 0x235c18: 0xc08d53c  jal         func_2354F0
    ctx->pc = 0x235C18u;
    SET_GPR_U32(ctx, 31, 0x235C20u);
    ctx->pc = 0x235C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C18u;
    // 0x235c1c: 0xaf80aa48  sw          $zero, -0x55B8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945352), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354F0u, 0x235C18u, 0x235C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C20u;
label_235c20:
    // 0x235c20: 0xc088fa4  jal         func_223E90
    ctx->pc = 0x235C20u;
    SET_GPR_U32(ctx, 31, 0x235C28u);
    ctx->pc = 0x235C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C20u;
    // 0x235c24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E90u, 0x235C20u, 0x235C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C28u;
label_235c28:
    // 0x235c28: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x235C28u;
    {
        const bool branch_taken_0x235c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C28u;
        // 0x235c2c: 0x3c029a08  lui         $v0, 0x9A08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235c28) {
            ctx->pc = 0x235B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235b58;
        }
    }
    ctx->pc = 0x235C30u;
label_235c30:
    // 0x235c30: 0x3e00008  jr          $ra
    ctx->pc = 0x235C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C30u;
        // 0x235c34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235C38u;
    // 0x235c38: 0x0  nop
    ctx->pc = 0x235c38u;
    // NOP
    // 0x235c3c: 0x0  nop
    ctx->pc = 0x235c3cu;
    // NOP
    ctx->pc = 0x235c40u;
}
