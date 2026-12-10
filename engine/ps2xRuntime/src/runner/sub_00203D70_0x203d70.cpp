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

// Function: sub_00203D70
// Address: 0x203d70 - 0x203f70
void sub_00203D70_0x203d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203D70_0x203d70");
#endif

    switch (ctx->pc) {
        case 0x203d94u: goto label_203d94;
        case 0x203df4u: goto label_203df4;
        case 0x203dfcu: goto label_203dfc;
        case 0x203e04u: goto label_203e04;
        case 0x203e28u: goto label_203e28;
        case 0x203e30u: goto label_203e30;
        case 0x203e3cu: goto label_203e3c;
        case 0x203e70u: goto label_203e70;
        case 0x203e90u: goto label_203e90;
        case 0x203e98u: goto label_203e98;
        case 0x203eacu: goto label_203eac;
        case 0x203eccu: goto label_203ecc;
        case 0x203eecu: goto label_203eec;
        case 0x203efcu: goto label_203efc;
        case 0x203f04u: goto label_203f04;
        case 0x203f0cu: goto label_203f0c;
        case 0x203f14u: goto label_203f14;
        case 0x203f28u: goto label_203f28;
        case 0x203f50u: goto label_203f50;
        case 0x203f5cu: goto label_203f5c;
        default: break;
    }

    ctx->pc = 0x203d70u;

    // 0x203d70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x203d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x203d74: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x203d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x203d78: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x203d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x203d7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x203d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x203d84: 0x24847450  addiu       $a0, $a0, 0x7450
    ctx->pc = 0x203d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29776));
    // 0x203d88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x203d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x203d8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x203d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x203d90: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x203d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_203d94:
    // 0x203d94: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x203d94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x203d98: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x203d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x203d9c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x203d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x203da0: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x203da0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x203da4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x203da4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x203da8: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x203da8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
    // 0x203dac: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x203dacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x203db0: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x203db0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x203db4: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x203db4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x203db8: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x203db8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x203dbc: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x203dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x203dc0: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x203dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x203dc4: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x203dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x203dc8: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x203dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x203dcc: 0xac830034  sw          $v1, 0x34($a0)
    ctx->pc = 0x203dccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 3));
    // 0x203dd0: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x203dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x203dd4: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x203dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x203dd8: 0xac830040  sw          $v1, 0x40($a0)
    ctx->pc = 0x203dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 3));
    // 0x203ddc: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x203ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x203de0: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x203de0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x203de4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x203DE4u;
    {
        const bool branch_taken_0x203de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x203DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DE4u;
        // 0x203de8: 0x24840048  addiu       $a0, $a0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203de4) {
            ctx->pc = 0x203D94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203d94;
        }
    }
    ctx->pc = 0x203DECu;
    // 0x203dec: 0xc080eec  jal         func_203BB0
    ctx->pc = 0x203DECu;
    SET_GPR_U32(ctx, 31, 0x203DF4u);
    ctx->pc = 0x203BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203BB0u, 0x203DECu, 0x203DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203DF4u;
label_203df4:
    // 0x203df4: 0xc080e7c  jal         func_2039F0
    ctx->pc = 0x203DF4u;
    SET_GPR_U32(ctx, 31, 0x203DFCu);
    ctx->pc = 0x2039F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2039F0u, 0x203DF4u, 0x203DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203DFCu;
label_203dfc:
    // 0x203dfc: 0xc089d78  jal         func_2275E0
    ctx->pc = 0x203DFCu;
    SET_GPR_U32(ctx, 31, 0x203E04u);
    ctx->pc = 0x203E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203DFCu;
    // 0x203e00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2275E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2275E0u, 0x203DFCu, 0x203E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E04u;
label_203e04:
    // 0x203e04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x203e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x203e08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x203e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203e0c: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x203E0Cu;
    {
        const bool branch_taken_0x203e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x203e0c) {
            ctx->pc = 0x203E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203E0Cu;
            // 0x203e10: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203E14u;
            goto label_203e14;
        }
    }
    ctx->pc = 0x203E14u;
label_203e14:
    // 0x203e14: 0x12000032  beqz        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x203E14u;
    {
        const bool branch_taken_0x203e14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x203e14) {
            ctx->pc = 0x203EE0u;
            goto label_203ee0;
        }
    }
    ctx->pc = 0x203E1Cu;
    // 0x203e1c: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x203e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x203e20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x203e20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203e24: 0x26107450  addiu       $s0, $s0, 0x7450
    ctx->pc = 0x203e24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29776));
label_203e28:
    // 0x203e28: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x203E28u;
    SET_GPR_U32(ctx, 31, 0x203E30u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x203E28u, 0x203E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E30u;
label_203e30:
    // 0x203e30: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x203e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x203e34: 0xc08af7c  jal         func_22BDF0
    ctx->pc = 0x203E34u;
    SET_GPR_U32(ctx, 31, 0x203E3Cu);
    ctx->pc = 0x203E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E34u;
    // 0x203e38: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BDF0u, 0x203E34u, 0x203E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E3Cu;
label_203e3c:
    // 0x203e3c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x203e3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203e40: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x203e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x203e44: 0x12220022  beq         $s1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x203E44u;
    {
        const bool branch_taken_0x203e44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x203e44) {
            ctx->pc = 0x203ED0u;
            goto label_203ed0;
        }
    }
    ctx->pc = 0x203E4Cu;
    // 0x203e4c: 0x26430006  addiu       $v1, $s2, 0x6
    ctx->pc = 0x203e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
    // 0x203e50: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x203e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x203e54: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x203E54u;
    {
        const bool branch_taken_0x203e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x203e54) {
            ctx->pc = 0x203E98u;
            goto label_203e98;
        }
    }
    ctx->pc = 0x203E5Cu;
    // 0x203e5c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203e60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203e64: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203e64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203e68: 0xc080858  jal         func_202160
    ctx->pc = 0x203E68u;
    SET_GPR_U32(ctx, 31, 0x203E70u);
    ctx->pc = 0x203E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E68u;
    // 0x203e6c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202160u, 0x203E68u, 0x203E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E70u;
label_203e70:
    // 0x203e70: 0xae11004c  sw          $s1, 0x4C($s0)
    ctx->pc = 0x203e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 17));
    // 0x203e74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203e78: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203e7c: 0xae050050  sw          $a1, 0x50($s0)
    ctx->pc = 0x203e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 5));
    // 0x203e80: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203e80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203e84: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x203e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203e88: 0xc080680  jal         func_201A00
    ctx->pc = 0x203E88u;
    SET_GPR_U32(ctx, 31, 0x203E90u);
    ctx->pc = 0x203E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E88u;
    // 0x203e8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A00u, 0x203E88u, 0x203E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E90u;
label_203e90:
    // 0x203e90: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x203E90u;
    {
        const bool branch_taken_0x203e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E90u;
        // 0x203e94: 0xae020054  sw          $v0, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203e90) {
            ctx->pc = 0x203ED0u;
            goto label_203ed0;
        }
    }
    ctx->pc = 0x203E98u;
label_203e98:
    // 0x203e98: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203e9c: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203ea0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203ea4: 0xc080884  jal         func_202210
    ctx->pc = 0x203EA4u;
    SET_GPR_U32(ctx, 31, 0x203EACu);
    ctx->pc = 0x203EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203EA4u;
    // 0x203ea8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202210u, 0x203EA4u, 0x203EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203EACu;
label_203eac:
    // 0x203eac: 0xae11004c  sw          $s1, 0x4C($s0)
    ctx->pc = 0x203eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 17));
    // 0x203eb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203eb4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203eb8: 0xae050050  sw          $a1, 0x50($s0)
    ctx->pc = 0x203eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 5));
    // 0x203ebc: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203ec0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x203ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203ec4: 0xc0806bc  jal         func_201AF0
    ctx->pc = 0x203EC4u;
    SET_GPR_U32(ctx, 31, 0x203ECCu);
    ctx->pc = 0x203EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203EC4u;
    // 0x203ec8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201AF0u, 0x203EC4u, 0x203ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203ECCu;
label_203ecc:
    // 0x203ecc: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x203eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
label_203ed0:
    // 0x203ed0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x203ed0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x203ed4: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x203ed4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x203ed8: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x203ED8u;
    {
        const bool branch_taken_0x203ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x203EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203ED8u;
        // 0x203edc: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ed8) {
            ctx->pc = 0x203E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203e28;
        }
    }
    ctx->pc = 0x203EE0u;
label_203ee0:
    // 0x203ee0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x203ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x203ee4: 0xc0aed50  jal         func_2BB540
    ctx->pc = 0x203EE4u;
    SET_GPR_U32(ctx, 31, 0x203EECu);
    ctx->pc = 0x203EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203EE4u;
    // 0x203ee8: 0x904415c6  lbu         $a0, 0x15C6($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5574)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB540u, 0x203EE4u, 0x203EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203EECu;
label_203eec:
    // 0x203eec: 0x94500004  lhu         $s0, 0x4($v0)
    ctx->pc = 0x203eecu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x203ef0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x203ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x203ef4: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x203EF4u;
    {
        const bool branch_taken_0x203ef4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x203ef4) {
            ctx->pc = 0x203F14u;
            goto label_203f14;
        }
    }
    ctx->pc = 0x203EFCu;
label_203efc:
    // 0x203efc: 0xc0d21e0  jal         func_348780
    ctx->pc = 0x203EFCu;
    SET_GPR_U32(ctx, 31, 0x203F04u);
    ctx->pc = 0x348780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x348780u, 0x203EFCu, 0x203F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203F04u;
label_203f04:
    // 0x203f04: 0xc0d218c  jal         func_348630
    ctx->pc = 0x203F04u;
    SET_GPR_U32(ctx, 31, 0x203F0Cu);
    ctx->pc = 0x348630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x348630u, 0x203F04u, 0x203F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203F0Cu;
label_203f0c:
    // 0x203f0c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x203F0Cu;
    {
        const bool branch_taken_0x203f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F0Cu;
        // 0x203f10: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f0c) {
            ctx->pc = 0x203F5Cu;
            goto label_203f5c;
        }
    }
    ctx->pc = 0x203F14u;
label_203f14:
    // 0x203f14: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203f18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203f1c: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203f20: 0xc080858  jal         func_202160
    ctx->pc = 0x203F20u;
    SET_GPR_U32(ctx, 31, 0x203F28u);
    ctx->pc = 0x203F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203F20u;
    // 0x203f24: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202160u, 0x203F20u, 0x203F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203F28u;
label_203f28:
    // 0x203f28: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203f2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203f30: 0xac5074cc  sw          $s0, 0x74CC($v0)
    ctx->pc = 0x203f30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5174CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5174CCu, _value); } while (0);
    // 0x203f34: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203f38: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203f3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x203f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f40: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203f40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203f44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x203f44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f48: 0xc080680  jal         func_201A00
    ctx->pc = 0x203F48u;
    SET_GPR_U32(ctx, 31, 0x203F50u);
    ctx->pc = 0x203F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203F48u;
    // 0x203f4c: 0xac6574d0  sw          $a1, 0x74D0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 29904), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A00u, 0x203F48u, 0x203F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203F50u;
label_203f50:
    // 0x203f50: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203f54: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x203F54u;
    {
        const bool branch_taken_0x203f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F54u;
        // 0x203f58: 0xac6274d4  sw          $v0, 0x74D4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29908), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f54) {
            ctx->pc = 0x203EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203efc;
        }
    }
    ctx->pc = 0x203F5Cu;
label_203f5c:
    // 0x203f5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x203f5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x203f60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x203f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x203f64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x203f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203f68: 0x3e00008  jr          $ra
    ctx->pc = 0x203F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F68u;
        // 0x203f6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203F70u;
}
