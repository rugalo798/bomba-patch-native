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

// Function: sub_00333D70
// Address: 0x333d70 - 0x333f70
void sub_00333D70_0x333d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333D70_0x333d70");
#endif

    switch (ctx->pc) {
        case 0x333da0u: goto label_333da0;
        case 0x333dacu: goto label_333dac;
        case 0x333db8u: goto label_333db8;
        case 0x333dc0u: goto label_333dc0;
        case 0x333de8u: goto label_333de8;
        case 0x333df0u: goto label_333df0;
        case 0x333df8u: goto label_333df8;
        case 0x333e00u: goto label_333e00;
        case 0x333e18u: goto label_333e18;
        case 0x333e30u: goto label_333e30;
        case 0x333e44u: goto label_333e44;
        case 0x333e50u: goto label_333e50;
        case 0x333e5cu: goto label_333e5c;
        case 0x333e6cu: goto label_333e6c;
        case 0x333e78u: goto label_333e78;
        case 0x333e88u: goto label_333e88;
        case 0x333ebcu: goto label_333ebc;
        case 0x333eccu: goto label_333ecc;
        case 0x333ed8u: goto label_333ed8;
        case 0x333ee8u: goto label_333ee8;
        case 0x333ef8u: goto label_333ef8;
        case 0x333f00u: goto label_333f00;
        case 0x333f18u: goto label_333f18;
        case 0x333f20u: goto label_333f20;
        case 0x333f28u: goto label_333f28;
        case 0x333f30u: goto label_333f30;
        case 0x333f38u: goto label_333f38;
        case 0x333f40u: goto label_333f40;
        default: break;
    }

    ctx->pc = 0x333d70u;

    // 0x333d70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x333d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x333d74: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x333d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x333d78: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x333d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x333d7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x333d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x333d80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x333d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x333d84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x333d84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333d88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x333d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x333d8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x333d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x333d90: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x333d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333d94: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x333d94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x333d98: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333D98u;
    SET_GPR_U32(ctx, 31, 0x333DA0u);
    ctx->pc = 0x333D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333D98u;
    // 0x333d9c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333D98u, 0x333DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333DA0u;
label_333da0:
    // 0x333da0: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x333da0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x333da4: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333DA4u;
    SET_GPR_U32(ctx, 31, 0x333DACu);
    ctx->pc = 0x333DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333DA4u;
    // 0x333da8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333DA4u, 0x333DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333DACu;
label_333dac:
    // 0x333dac: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x333dacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x333db0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333DB0u;
    SET_GPR_U32(ctx, 31, 0x333DB8u);
    ctx->pc = 0x333DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333DB0u;
    // 0x333db4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333DB0u, 0x333DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333DB8u;
label_333db8:
    // 0x333db8: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x333DB8u;
    SET_GPR_U32(ctx, 31, 0x333DC0u);
    ctx->pc = 0x333DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333DB8u;
    // 0x333dbc: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x333DB8u, 0x333DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333DC0u;
label_333dc0:
    // 0x333dc0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x333dc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x333dc4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x333dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x333dc8: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x333dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x333dcc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x333DCCu;
    {
        const bool branch_taken_0x333dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333dcc) {
            ctx->pc = 0x333DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333DCCu;
            // 0x333dd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333DE8u;
            goto label_333de8;
        }
    }
    ctx->pc = 0x333DD4u;
    // 0x333dd4: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x333dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x333dd8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x333DD8u;
    {
        const bool branch_taken_0x333dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333dd8) {
            ctx->pc = 0x333DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333DD8u;
            // 0x333ddc: 0x26140074  addiu       $s4, $s0, 0x74 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333DF8u;
            goto label_333df8;
        }
    }
    ctx->pc = 0x333DE0u;
    // 0x333de0: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x333DE0u;
    {
        const bool branch_taken_0x333de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333DE0u;
        // 0x333de4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333de0) {
            ctx->pc = 0x333F44u;
            goto label_333f44;
        }
    }
    ctx->pc = 0x333DE8u;
label_333de8:
    // 0x333de8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x333DE8u;
    SET_GPR_U32(ctx, 31, 0x333DF0u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x333DE8u, 0x333DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333DF0u;
label_333df0:
    // 0x333df0: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x333DF0u;
    {
        const bool branch_taken_0x333df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333DF0u;
        // 0x333df4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333df0) {
            ctx->pc = 0x333F44u;
            goto label_333f44;
        }
    }
    ctx->pc = 0x333DF8u;
label_333df8:
    // 0x333df8: 0xc0c9334  jal         func_324CD0
    ctx->pc = 0x333DF8u;
    SET_GPR_U32(ctx, 31, 0x333E00u);
    ctx->pc = 0x333DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333DF8u;
    // 0x333dfc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324CD0u, 0x333DF8u, 0x333E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333E00u;
label_333e00:
    // 0x333e00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x333e00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333e04: 0x52200048  beql        $s1, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x333E04u;
    {
        const bool branch_taken_0x333e04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x333e04) {
            ctx->pc = 0x333E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333E04u;
            // 0x333e08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333F28u;
            goto label_333f28;
        }
    }
    ctx->pc = 0x333E0Cu;
    // 0x333e0c: 0x261000b4  addiu       $s0, $s0, 0xB4
    ctx->pc = 0x333e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x333e10: 0xc0c9310  jal         func_324C40
    ctx->pc = 0x333E10u;
    SET_GPR_U32(ctx, 31, 0x333E18u);
    ctx->pc = 0x333E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333E10u;
    // 0x333e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C40u, 0x333E10u, 0x333E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333E18u;
label_333e18:
    // 0x333e18: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x333E18u;
    {
        const bool branch_taken_0x333e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333e18) {
            ctx->pc = 0x333E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333E18u;
            // 0x333e1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333F38u;
            goto label_333f38;
        }
    }
    ctx->pc = 0x333E20u;
    // 0x333e20: 0x92860004  lbu         $a2, 0x4($s4)
    ctx->pc = 0x333e20u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x333e24: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x333e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x333e28: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x333E28u;
    SET_GPR_U32(ctx, 31, 0x333E30u);
    ctx->pc = 0x333E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333E28u;
    // 0x333e2c: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x333E28u, 0x333E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333E30u;
label_333e30:
    // 0x333e30: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x333e30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x333e34: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x333e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x333e38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x333e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333e3c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x333E3Cu;
    SET_GPR_U32(ctx, 31, 0x333E44u);
    ctx->pc = 0x333E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333E3Cu;
    // 0x333e40: 0x27a60074  addiu       $a2, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x333E3Cu, 0x333E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333E44u;
label_333e44:
    // 0x333e44: 0x92850004  lbu         $a1, 0x4($s4)
    ctx->pc = 0x333e44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x333e48: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x333E48u;
    SET_GPR_U32(ctx, 31, 0x333E50u);
    ctx->pc = 0x333E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333E48u;
    // 0x333e4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x333E48u, 0x333E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333E50u;
label_333e50:
    // 0x333e50: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x333e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x333e54: 0xc0c9060  jal         func_324180
    ctx->pc = 0x333E54u;
    SET_GPR_U32(ctx, 31, 0x333E5Cu);
    ctx->pc = 0x333E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333E54u;
    // 0x333e58: 0xc7ac007c  lwc1        $f12, 0x7C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x333E54u, 0x333E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333E5Cu;
label_333e5c:
    // 0x333e5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x333e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333e60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x333e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333e64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333E64u;
    SET_GPR_U32(ctx, 31, 0x333E6Cu);
    ctx->pc = 0x333E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333E64u;
    // 0x333e68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333E64u, 0x333E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333E6Cu;
label_333e6c:
    // 0x333e6c: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x333e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x333e70: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x333E70u;
    SET_GPR_U32(ctx, 31, 0x333E78u);
    ctx->pc = 0x333E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333E70u;
    // 0x333e74: 0xc7ac007c  lwc1        $f12, 0x7C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x333E70u, 0x333E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333E78u;
label_333e78:
    // 0x333e78: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x333e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333e7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x333e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333e80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333E80u;
    SET_GPR_U32(ctx, 31, 0x333E88u);
    ctx->pc = 0x333E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333E80u;
    // 0x333e84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333E80u, 0x333E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333E88u;
label_333e88:
    // 0x333e88: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x333e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x333e8c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x333e8cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x333e90: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x333e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x333e94: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x333e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x333e98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x333e98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x333e9c: 0x0  nop
    ctx->pc = 0x333e9cu;
    // NOP
    // 0x333ea0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x333ea0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x333ea4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x333EA4u;
    {
        const bool branch_taken_0x333ea4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x333EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333EA4u;
        // 0x333ea8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333ea4) {
            ctx->pc = 0x333EB0u;
            goto label_333eb0;
        }
    }
    ctx->pc = 0x333EACu;
    // 0x333eac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x333eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333eb0:
    // 0x333eb0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x333eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x333eb4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333EB4u;
    SET_GPR_U32(ctx, 31, 0x333EBCu);
    ctx->pc = 0x333EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333EB4u;
    // 0x333eb8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333EB4u, 0x333EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333EBCu;
label_333ebc:
    // 0x333ebc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x333ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333ec0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x333ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x333ec4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333EC4u;
    SET_GPR_U32(ctx, 31, 0x333ECCu);
    ctx->pc = 0x333EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333EC4u;
    // 0x333ec8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333EC4u, 0x333ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333ECCu;
label_333ecc:
    // 0x333ecc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x333eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x333ed0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x333ED0u;
    SET_GPR_U32(ctx, 31, 0x333ED8u);
    ctx->pc = 0x333ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333ED0u;
    // 0x333ed4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x333ED0u, 0x333ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333ED8u;
label_333ed8:
    // 0x333ed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x333ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333edc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x333edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x333ee0: 0xc0c9210  jal         func_324840
    ctx->pc = 0x333EE0u;
    SET_GPR_U32(ctx, 31, 0x333EE8u);
    ctx->pc = 0x333EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333EE0u;
    // 0x333ee4: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x333EE0u, 0x333EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333EE8u;
label_333ee8:
    // 0x333ee8: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x333ee8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x333eec: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x333eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x333ef0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333EF0u;
    SET_GPR_U32(ctx, 31, 0x333EF8u);
    ctx->pc = 0x333EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333EF0u;
    // 0x333ef4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333EF0u, 0x333EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333EF8u;
label_333ef8:
    // 0x333ef8: 0xc0c5834  jal         func_3160D0
    ctx->pc = 0x333EF8u;
    SET_GPR_U32(ctx, 31, 0x333F00u);
    ctx->pc = 0x3160D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3160D0u, 0x333EF8u, 0x333F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333F00u;
label_333f00:
    // 0x333f00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x333F00u;
    {
        const bool branch_taken_0x333f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333f00) {
            ctx->pc = 0x333F18u;
            goto label_333f18;
        }
    }
    ctx->pc = 0x333F08u;
    // 0x333f08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x333f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333f0c: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x333f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x333f10: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x333F10u;
    SET_GPR_U32(ctx, 31, 0x333F18u);
    ctx->pc = 0x333F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333F10u;
    // 0x333f14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x333F10u, 0x333F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333F18u;
label_333f18:
    // 0x333f18: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x333F18u;
    SET_GPR_U32(ctx, 31, 0x333F20u);
    ctx->pc = 0x333F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333F18u;
    // 0x333f1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x333F18u, 0x333F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333F20u;
label_333f20:
    // 0x333f20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x333F20u;
    {
        const bool branch_taken_0x333f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F20u;
        // 0x333f24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f20) {
            ctx->pc = 0x333F44u;
            goto label_333f44;
        }
    }
    ctx->pc = 0x333F28u;
label_333f28:
    // 0x333f28: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x333F28u;
    SET_GPR_U32(ctx, 31, 0x333F30u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x333F28u, 0x333F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333F30u;
label_333f30:
    // 0x333f30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x333F30u;
    {
        const bool branch_taken_0x333f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F30u;
        // 0x333f34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333f30) {
            ctx->pc = 0x333F44u;
            goto label_333f44;
        }
    }
    ctx->pc = 0x333F38u;
label_333f38:
    // 0x333f38: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x333F38u;
    SET_GPR_U32(ctx, 31, 0x333F40u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x333F38u, 0x333F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333F40u;
label_333f40:
    // 0x333f40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x333f40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333f44:
    // 0x333f44: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x333f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x333f48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x333f48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x333f4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x333f4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x333f50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x333f50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x333f54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x333f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333f58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x333f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x333F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333F5Cu;
        // 0x333f60: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333F64u;
    // 0x333f64: 0x0  nop
    ctx->pc = 0x333f64u;
    // NOP
    // 0x333f68: 0x0  nop
    ctx->pc = 0x333f68u;
    // NOP
    // 0x333f6c: 0x0  nop
    ctx->pc = 0x333f6cu;
    // NOP
    ctx->pc = 0x333f70u;
}
