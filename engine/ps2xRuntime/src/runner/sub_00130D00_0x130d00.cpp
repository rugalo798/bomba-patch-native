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

// Function: sub_00130D00
// Address: 0x130d00 - 0x131390
void sub_00130D00_0x130d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130D00_0x130d00");
#endif

    switch (ctx->pc) {
        case 0x130d58u: goto label_130d58;
        case 0x130d6cu: goto label_130d6c;
        case 0x130d7cu: goto label_130d7c;
        case 0x130d84u: goto label_130d84;
        case 0x130d8cu: goto label_130d8c;
        case 0x130d98u: goto label_130d98;
        case 0x130dccu: goto label_130dcc;
        case 0x130de0u: goto label_130de0;
        case 0x130decu: goto label_130dec;
        case 0x130e10u: goto label_130e10;
        case 0x130e24u: goto label_130e24;
        case 0x130e44u: goto label_130e44;
        case 0x130e50u: goto label_130e50;
        case 0x130e5cu: goto label_130e5c;
        case 0x130e70u: goto label_130e70;
        case 0x130ec0u: goto label_130ec0;
        case 0x130ec8u: goto label_130ec8;
        case 0x130ee8u: goto label_130ee8;
        case 0x130f04u: goto label_130f04;
        case 0x130f2cu: goto label_130f2c;
        case 0x130f3cu: goto label_130f3c;
        case 0x130f48u: goto label_130f48;
        case 0x130f50u: goto label_130f50;
        case 0x130f58u: goto label_130f58;
        case 0x130f60u: goto label_130f60;
        case 0x130f80u: goto label_130f80;
        case 0x130f8cu: goto label_130f8c;
        case 0x130f98u: goto label_130f98;
        case 0x130facu: goto label_130fac;
        case 0x130fb4u: goto label_130fb4;
        case 0x130fc0u: goto label_130fc0;
        case 0x130fd4u: goto label_130fd4;
        case 0x130ff0u: goto label_130ff0;
        case 0x130ff8u: goto label_130ff8;
        case 0x131000u: goto label_131000;
        case 0x131010u: goto label_131010;
        case 0x131044u: goto label_131044;
        case 0x131064u: goto label_131064;
        case 0x13106cu: goto label_13106c;
        case 0x131074u: goto label_131074;
        case 0x13108cu: goto label_13108c;
        case 0x1310a0u: goto label_1310a0;
        case 0x1310a8u: goto label_1310a8;
        case 0x1310b0u: goto label_1310b0;
        case 0x1310b8u: goto label_1310b8;
        case 0x1310c0u: goto label_1310c0;
        case 0x131100u: goto label_131100;
        case 0x13110cu: goto label_13110c;
        case 0x131120u: goto label_131120;
        case 0x131154u: goto label_131154;
        case 0x13115cu: goto label_13115c;
        case 0x131174u: goto label_131174;
        case 0x13117cu: goto label_13117c;
        case 0x131184u: goto label_131184;
        case 0x131190u: goto label_131190;
        case 0x1311bcu: goto label_1311bc;
        case 0x1311f0u: goto label_1311f0;
        case 0x131234u: goto label_131234;
        case 0x131248u: goto label_131248;
        case 0x131250u: goto label_131250;
        case 0x131260u: goto label_131260;
        case 0x131280u: goto label_131280;
        case 0x1312a0u: goto label_1312a0;
        case 0x1312e0u: goto label_1312e0;
        case 0x131300u: goto label_131300;
        case 0x131320u: goto label_131320;
        case 0x131350u: goto label_131350;
        case 0x13135cu: goto label_13135c;
        case 0x131378u: goto label_131378;
        case 0x131380u: goto label_131380;
        default: break;
    }

    ctx->pc = 0x130d00u;

label_130d00:
    // 0x130d00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x130d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x130d04: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x130d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x130d08: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x130d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x130d0c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x130d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x130d10: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x130d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x130d14: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x130d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x130d18: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x130d18u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130d1c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x130d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x130d20: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x130d20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130d24: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x130d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x130d28: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x130d28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130d2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x130d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x130d30: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x130d30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130d34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x130d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x130d38: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x130d38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130d3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x130d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x130d40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x130d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x130d44: 0x8cd10004  lw          $s1, 0x4($a2)
    ctx->pc = 0x130d44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x130d48: 0x945e0000  lhu         $fp, 0x0($v0)
    ctx->pc = 0x130d48u;
    SET_GPR_ZE32(ctx, 30, (uint16_t)runtime->Load16(rdram, ctx, 0x10000000u));
    // 0x130d4c: 0xafa600a4  sw          $a2, 0xA4($sp)
    ctx->pc = 0x130d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 6));
    // 0x130d50: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x130d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x130d54: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x130d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_130d58:
    // 0x130d58: 0x2a010005  slti        $at, $s0, 0x5
    ctx->pc = 0x130d58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x130d5c: 0x14200095  bnez        $at, . + 4 + (0x95 << 2)
    ctx->pc = 0x130D5Cu;
    {
        const bool branch_taken_0x130d5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x130d5c) {
            ctx->pc = 0x130FB4u;
            goto label_130fb4;
        }
    }
    ctx->pc = 0x130D64u;
    // 0x130d64: 0xc04ceac  jal         func_133AB0
    ctx->pc = 0x130D64u;
    SET_GPR_U32(ctx, 31, 0x130D6Cu);
    ctx->pc = 0x130D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D64u;
    // 0x130d68: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133AB0u, 0x130D64u, 0x130D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D6Cu;
label_130d6c:
    // 0x130d6c: 0x14400091  bnez        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x130D6Cu;
    {
        const bool branch_taken_0x130d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x130d6c) {
            ctx->pc = 0x130FB4u;
            goto label_130fb4;
        }
    }
    ctx->pc = 0x130D74u;
    // 0x130d74: 0xc0af028  jal         func_2BC0A0
    ctx->pc = 0x130D74u;
    SET_GPR_U32(ctx, 31, 0x130D7Cu);
    ctx->pc = 0x2BC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC0A0u, 0x130D74u, 0x130D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D7Cu;
label_130d7c:
    // 0x130d7c: 0xc053e4c  jal         func_14F930
    ctx->pc = 0x130D7Cu;
    SET_GPR_U32(ctx, 31, 0x130D84u);
    ctx->pc = 0x14F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F930u, 0x130D7Cu, 0x130D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D84u;
label_130d84:
    // 0x130d84: 0xc053df0  jal         func_14F7C0
    ctx->pc = 0x130D84u;
    SET_GPR_U32(ctx, 31, 0x130D8Cu);
    ctx->pc = 0x130D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D84u;
    // 0x130d88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7C0u, 0x130D84u, 0x130D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D8Cu;
label_130d8c:
    // 0x130d8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x130d8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130d90: 0xc053df0  jal         func_14F7C0
    ctx->pc = 0x130D90u;
    SET_GPR_U32(ctx, 31, 0x130D98u);
    ctx->pc = 0x130D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130D90u;
    // 0x130d94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7C0u, 0x130D90u, 0x130D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130D98u;
label_130d98:
    // 0x130d98: 0x242b025  or          $s6, $s2, $v0
    ctx->pc = 0x130d98u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x130d9c: 0x12c00010  beqz        $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x130D9Cu;
    {
        const bool branch_taken_0x130d9c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x130d9c) {
            ctx->pc = 0x130DE0u;
            goto label_130de0;
        }
    }
    ctx->pc = 0x130DA4u;
    // 0x130da4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x130da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x130da8: 0x8c42d708  lw          $v0, -0x28F8($v0)
    ctx->pc = 0x130da8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD708u));
    // 0x130dac: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x130dacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x130db0: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x130DB0u;
    {
        const bool branch_taken_0x130db0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x130db0) {
            ctx->pc = 0x130DE0u;
            goto label_130de0;
        }
    }
    ctx->pc = 0x130DB8u;
    // 0x130db8: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130dbc: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130dbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130dc0: 0x3421ce30  ori         $at, $at, 0xCE30
    ctx->pc = 0x130dc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52784);
    // 0x130dc4: 0xc04c748  jal         func_131D20
    ctx->pc = 0x130DC4u;
    SET_GPR_U32(ctx, 31, 0x130DCCu);
    ctx->pc = 0x130DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DC4u;
    // 0x130dc8: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131D20u, 0x130DC4u, 0x130DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DCCu;
label_130dcc:
    // 0x130dcc: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130dd0: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130dd4: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x130dd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x130dd8: 0xc04ceb0  jal         func_133AC0
    ctx->pc = 0x130DD8u;
    SET_GPR_U32(ctx, 31, 0x130DE0u);
    ctx->pc = 0x130DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DD8u;
    // 0x130ddc: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133AC0u, 0x130DD8u, 0x130DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DE0u;
label_130de0:
    // 0x130de0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130de4: 0xc04be40  jal         func_12F900
    ctx->pc = 0x130DE4u;
    SET_GPR_U32(ctx, 31, 0x130DECu);
    ctx->pc = 0x130DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DE4u;
    // 0x130de8: 0x27a500ac  addiu       $a1, $sp, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F900u, 0x130DE4u, 0x130DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DECu;
label_130dec:
    // 0x130dec: 0x1a200016  blez        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x130DECu;
    {
        const bool branch_taken_0x130dec = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x130dec) {
            ctx->pc = 0x130E48u;
            goto label_130e48;
        }
    }
    ctx->pc = 0x130DF4u;
    // 0x130df4: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x130df4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x130df8: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x130df8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x130dfc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x130DFCu;
    {
        const bool branch_taken_0x130dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x130dfc) {
            ctx->pc = 0x130E48u;
            goto label_130e48;
        }
    }
    ctx->pc = 0x130E04u;
    // 0x130e04: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x130e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x130e08: 0xc04c8a0  jal         func_132280
    ctx->pc = 0x130E08u;
    SET_GPR_U32(ctx, 31, 0x130E10u);
    ctx->pc = 0x130E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E08u;
    // 0x130e0c: 0x8fa400a4  lw          $a0, 0xA4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132280u, 0x130E08u, 0x130E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E10u;
label_130e10:
    // 0x130e10: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x130E10u;
    {
        const bool branch_taken_0x130e10 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x130e10) {
            ctx->pc = 0x130E30u;
            goto label_130e30;
        }
    }
    ctx->pc = 0x130E18u;
    // 0x130e18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e1c: 0xc04be24  jal         func_12F890
    ctx->pc = 0x130E1Cu;
    SET_GPR_U32(ctx, 31, 0x130E24u);
    ctx->pc = 0x130E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E1Cu;
    // 0x130e20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F890u, 0x130E1Cu, 0x130E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E24u;
label_130e24:
    // 0x130e24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x130E24u;
    {
        const bool branch_taken_0x130e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130E24u;
        // 0x130e28: 0x2228823  subu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130e24) {
            ctx->pc = 0x130E48u;
            goto label_130e48;
        }
    }
    ctx->pc = 0x130E2Cu;
    // 0x130e2c: 0x0  nop
    ctx->pc = 0x130e2cu;
    // NOP
label_130e30:
    // 0x130e30: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130e34: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130e38: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x130e38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x130e3c: 0xc04ceb0  jal         func_133AC0
    ctx->pc = 0x130E3Cu;
    SET_GPR_U32(ctx, 31, 0x130E44u);
    ctx->pc = 0x130E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E3Cu;
    // 0x130e40: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133AC0u, 0x130E3Cu, 0x130E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E44u;
label_130e44:
    // 0x130e44: 0x0  nop
    ctx->pc = 0x130e44u;
    // NOP
label_130e48:
    // 0x130e48: 0xc041484  jal         func_105210
    ctx->pc = 0x130E48u;
    SET_GPR_U32(ctx, 31, 0x130E50u);
    ctx->pc = 0x130E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E48u;
    // 0x130e4c: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105210u, 0x130E48u, 0x130E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E50u;
label_130e50:
    // 0x130e50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e54: 0xc04be0c  jal         func_12F830
    ctx->pc = 0x130E54u;
    SET_GPR_U32(ctx, 31, 0x130E5Cu);
    ctx->pc = 0x130E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E54u;
    // 0x130e58: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F830u, 0x130E54u, 0x130E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E5Cu;
label_130e5c:
    // 0x130e5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x130e5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e60: 0x642003b  bltzl       $s2, . + 4 + (0x3B << 2)
    ctx->pc = 0x130E60u;
    {
        const bool branch_taken_0x130e60 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x130e60) {
            ctx->pc = 0x130E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x130E60u;
            // 0x130e64: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x130F50u;
            goto label_130f50;
        }
    }
    ctx->pc = 0x130E68u;
    // 0x130e68: 0x5e40003d  bgtzl       $s2, . + 4 + (0x3D << 2)
    ctx->pc = 0x130E68u;
    {
        const bool branch_taken_0x130e68 = (GPR_S64(ctx, 18) > 0);
        if (branch_taken_0x130e68) {
            ctx->pc = 0x130E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x130E68u;
            // 0x130e6c: 0x3c020005  lui         $v0, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x130F60u;
            goto label_130f60;
        }
    }
    ctx->pc = 0x130E70u;
label_130e70:
    // 0x130e70: 0x12a00015  beqz        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x130E70u;
    {
        const bool branch_taken_0x130e70 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x130e70) {
            ctx->pc = 0x130EC8u;
            goto label_130ec8;
        }
    }
    ctx->pc = 0x130E78u;
    // 0x130e78: 0x1a400013  blez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x130E78u;
    {
        const bool branch_taken_0x130e78 = (GPR_S64(ctx, 18) <= 0);
        if (branch_taken_0x130e78) {
            ctx->pc = 0x130EC8u;
            goto label_130ec8;
        }
    }
    ctx->pc = 0x130E80u;
    // 0x130e80: 0x16570011  bne         $s2, $s7, . + 4 + (0x11 << 2)
    ctx->pc = 0x130E80u;
    {
        const bool branch_taken_0x130e80 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        if (branch_taken_0x130e80) {
            ctx->pc = 0x130EC8u;
            goto label_130ec8;
        }
    }
    ctx->pc = 0x130E88u;
    // 0x130e88: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x130e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x130e8c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x130E8Cu;
    {
        const bool branch_taken_0x130e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x130e8c) {
            ctx->pc = 0x130EC8u;
            goto label_130ec8;
        }
    }
    ctx->pc = 0x130E94u;
    // 0x130e94: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x130e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x130e98: 0x33c3ffff  andi        $v1, $fp, 0xFFFF
    ctx->pc = 0x130e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x130e9c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x130e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x130ea0: 0x34018001  ori         $at, $zero, 0x8001
    ctx->pc = 0x130ea0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x130ea4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x130ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130ea8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x130ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x130eac: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x130eacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x130eb0: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x130EB0u;
    {
        const bool branch_taken_0x130eb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x130eb0) {
            ctx->pc = 0x130ED0u;
            goto label_130ed0;
        }
    }
    ctx->pc = 0x130EB8u;
    // 0x130eb8: 0xc04ceb0  jal         func_133AC0
    ctx->pc = 0x130EB8u;
    SET_GPR_U32(ctx, 31, 0x130EC0u);
    ctx->pc = 0x130EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130EB8u;
    // 0x130ebc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133AC0u, 0x130EB8u, 0x130EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130EC0u;
label_130ec0:
    // 0x130ec0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x130EC0u;
    {
        const bool branch_taken_0x130ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130EC0u;
        // 0x130ec4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130ec0) {
            ctx->pc = 0x130FB8u;
            goto label_130fb8;
        }
    }
    ctx->pc = 0x130EC8u;
label_130ec8:
    // 0x130ec8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x130ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x130ecc: 0x945e0000  lhu         $fp, 0x0($v0)
    ctx->pc = 0x130eccu;
    SET_GPR_ZE32(ctx, 30, (uint16_t)runtime->Load16(rdram, ctx, 0x10000000u));
label_130ed0:
    // 0x130ed0: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130ed4: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130ed8: 0x240b82d  daddu       $s7, $s2, $zero
    ctx->pc = 0x130ed8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130edc: 0x3421ce30  ori         $at, $at, 0xCE30
    ctx->pc = 0x130edcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52784);
    // 0x130ee0: 0xc04c604  jal         func_131810
    ctx->pc = 0x130EE0u;
    SET_GPR_U32(ctx, 31, 0x130EE8u);
    ctx->pc = 0x130EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130EE0u;
    // 0x130ee4: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131810u, 0x130EE0u, 0x130EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130EE8u;
label_130ee8:
    // 0x130ee8: 0x16a0ff9b  bnez        $s5, . + 4 + (-0x65 << 2)
    ctx->pc = 0x130EE8u;
    {
        const bool branch_taken_0x130ee8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x130ee8) {
            ctx->pc = 0x130D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130d58;
        }
    }
    ctx->pc = 0x130EF0u;
    // 0x130ef0: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130ef4: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130ef8: 0x3421ce8c  ori         $at, $at, 0xCE8C
    ctx->pc = 0x130ef8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52876);
    // 0x130efc: 0xc04cfb4  jal         func_133ED0
    ctx->pc = 0x130EFCu;
    SET_GPR_U32(ctx, 31, 0x130F04u);
    ctx->pc = 0x130F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130EFCu;
    // 0x130f00: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133ED0u, 0x130EFCu, 0x130F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130F04u;
label_130f04:
    // 0x130f04: 0x1040ff94  beqz        $v0, . + 4 + (-0x6C << 2)
    ctx->pc = 0x130F04u;
    {
        const bool branch_taken_0x130f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130f04) {
            ctx->pc = 0x130D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130d58;
        }
    }
    ctx->pc = 0x130F0Cu;
    // 0x130f0c: 0x8f828020  lw          $v0, -0x7FE0($gp)
    ctx->pc = 0x130f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934560)));
    // 0x130f10: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x130F10u;
    {
        const bool branch_taken_0x130f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130f10) {
            ctx->pc = 0x130F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x130F10u;
            // 0x130f14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x130F2Cu;
            goto label_130f2c;
        }
    }
    ctx->pc = 0x130F18u;
    // 0x130f18: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130f1c: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130f20: 0x3421ce30  ori         $at, $at, 0xCE30
    ctx->pc = 0x130f20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52784);
    // 0x130f24: 0xc04c688  jal         func_131A20
    ctx->pc = 0x130F24u;
    SET_GPR_U32(ctx, 31, 0x130F2Cu);
    ctx->pc = 0x130F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130F24u;
    // 0x130f28: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131A20u, 0x130F24u, 0x130F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130F2Cu;
label_130f2c:
    // 0x130f2c: 0x1040ff8a  beqz        $v0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x130F2Cu;
    {
        const bool branch_taken_0x130f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130f2c) {
            ctx->pc = 0x130D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130d58;
        }
    }
    ctx->pc = 0x130F34u;
    // 0x130f34: 0xc04bed0  jal         func_12FB40
    ctx->pc = 0x130F34u;
    SET_GPR_U32(ctx, 31, 0x130F3Cu);
    ctx->pc = 0x130F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130F34u;
    // 0x130f38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB40u, 0x130F34u, 0x130F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130F3Cu;
label_130f3c:
    // 0x130f3c: 0x8f828020  lw          $v0, -0x7FE0($gp)
    ctx->pc = 0x130f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934560)));
    // 0x130f40: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x130F40u;
    {
        const bool branch_taken_0x130f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x130f40) {
            ctx->pc = 0x130F98u;
            goto label_130f98;
        }
    }
    ctx->pc = 0x130F48u;
label_130f48:
    // 0x130f48: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x130F48u;
    {
        const bool branch_taken_0x130f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130F48u;
        // 0x130f4c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130f48) {
            ctx->pc = 0x130D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130d58;
        }
    }
    ctx->pc = 0x130F50u;
label_130f50:
    // 0x130f50: 0xc04ceb0  jal         func_133AC0
    ctx->pc = 0x130F50u;
    SET_GPR_U32(ctx, 31, 0x130F58u);
    ctx->pc = 0x133AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133AC0u, 0x130F50u, 0x130F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130F58u;
label_130f58:
    // 0x130f58: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x130F58u;
    {
        const bool branch_taken_0x130f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130f58) {
            ctx->pc = 0x130FB4u;
            goto label_130fb4;
        }
    }
    ctx->pc = 0x130F60u;
label_130f60:
    // 0x130f60: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x130f60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x130f64: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x130f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x130f68: 0x8fa500a8  lw          $a1, 0xA8($sp)
    ctx->pc = 0x130f68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x130f6c: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x130f6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x130f70: 0x2484d700  addiu       $a0, $a0, -0x2900
    ctx->pc = 0x130f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956800));
    // 0x130f74: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x130f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130f78: 0xc23536c  jal         func_8D4DB0
    ctx->pc = 0x130F78u;
    SET_GPR_U32(ctx, 31, 0x130F80u);
    ctx->pc = 0x130F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130F78u;
    // 0x130f7c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D4DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4DB0u, 0x130F78u, 0x130F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130F80u;
label_130f80:
    // 0x130f80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x130f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130f84: 0xc04bdfc  jal         func_12F7F0
    ctx->pc = 0x130F84u;
    SET_GPR_U32(ctx, 31, 0x130F8Cu);
    ctx->pc = 0x130F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130F84u;
    // 0x130f88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F7F0u, 0x130F84u, 0x130F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130F8Cu;
label_130f8c:
    // 0x130f8c: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x130f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x130f90: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x130F90u;
    {
        const bool branch_taken_0x130f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130F90u;
        // 0x130f94: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130f90) {
            ctx->pc = 0x130E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130e70;
        }
    }
    ctx->pc = 0x130F98u;
label_130f98:
    // 0x130f98: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130f9c: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130fa0: 0x3421ce30  ori         $at, $at, 0xCE30
    ctx->pc = 0x130fa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52784);
    // 0x130fa4: 0xc04c6f4  jal         func_131BD0
    ctx->pc = 0x130FA4u;
    SET_GPR_U32(ctx, 31, 0x130FACu);
    ctx->pc = 0x130FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130FA4u;
    // 0x130fa8: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131BD0u, 0x130FA4u, 0x130FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130FACu;
label_130fac:
    // 0x130fac: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x130FACu;
    {
        const bool branch_taken_0x130fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130fac) {
            ctx->pc = 0x130F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130f48;
        }
    }
    ctx->pc = 0x130FB4u;
label_130fb4:
    // 0x130fb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x130fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_130fb8:
    // 0x130fb8: 0xc04ce5c  jal         func_133970
    ctx->pc = 0x130FB8u;
    SET_GPR_U32(ctx, 31, 0x130FC0u);
    ctx->pc = 0x133970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133970u, 0x130FB8u, 0x130FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130FC0u;
label_130fc0:
    // 0x130fc0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x130fc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x130fc4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x130fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x130fc8: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x130FC8u;
    {
        const bool branch_taken_0x130fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x130fc8) {
            ctx->pc = 0x131064u;
            goto label_131064;
        }
    }
    ctx->pc = 0x130FD0u;
    // 0x130fd0: 0x8f828020  lw          $v0, -0x7FE0($gp)
    ctx->pc = 0x130fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934560)));
label_130fd4:
    // 0x130fd4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x130FD4u;
    {
        const bool branch_taken_0x130fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130fd4) {
            ctx->pc = 0x130FF0u;
            goto label_130ff0;
        }
    }
    ctx->pc = 0x130FDCu;
    // 0x130fdc: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130fe0: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130fe4: 0x3421ce30  ori         $at, $at, 0xCE30
    ctx->pc = 0x130fe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52784);
    // 0x130fe8: 0xc04c6e0  jal         func_131B80
    ctx->pc = 0x130FE8u;
    SET_GPR_U32(ctx, 31, 0x130FF0u);
    ctx->pc = 0x130FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130FE8u;
    // 0x130fec: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131B80u, 0x130FE8u, 0x130FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130FF0u;
label_130ff0:
    // 0x130ff0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x130ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x130ff4: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x130ff4u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)runtime->Load16(rdram, ctx, 0x10000000u));
label_130ff8:
    // 0x130ff8: 0xc04ce48  jal         func_133920
    ctx->pc = 0x130FF8u;
    SET_GPR_U32(ctx, 31, 0x131000u);
    ctx->pc = 0x130FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130FF8u;
    // 0x130ffc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133920u, 0x130FF8u, 0x131000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131000u;
label_131000:
    // 0x131000: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x131000u;
    {
        const bool branch_taken_0x131000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131000) {
            ctx->pc = 0x1310B8u;
            goto label_1310b8;
        }
    }
    ctx->pc = 0x131008u;
    // 0x131008: 0xc04ceac  jal         func_133AB0
    ctx->pc = 0x131008u;
    SET_GPR_U32(ctx, 31, 0x131010u);
    ctx->pc = 0x13100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131008u;
    // 0x13100c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133AB0u, 0x131008u, 0x131010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131010u;
label_131010:
    // 0x131010: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x131010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x131014: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x131014u;
    {
        const bool branch_taken_0x131014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x131014) {
            ctx->pc = 0x1310B8u;
            goto label_1310b8;
        }
    }
    ctx->pc = 0x13101Cu;
    // 0x13101c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13101cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x131020: 0x34018001  ori         $at, $zero, 0x8001
    ctx->pc = 0x131020u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x131024: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x131024u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x131028: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x131028u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13102c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x13102cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x131030: 0x221082a  slt         $at, $s1, $at
    ctx->pc = 0x131030u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x131034: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x131034u;
    {
        const bool branch_taken_0x131034 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x131034) {
            ctx->pc = 0x13108Cu;
            goto label_13108c;
        }
    }
    ctx->pc = 0x13103Cu;
    // 0x13103c: 0xc04ceac  jal         func_133AB0
    ctx->pc = 0x13103Cu;
    SET_GPR_U32(ctx, 31, 0x131044u);
    ctx->pc = 0x131040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13103Cu;
    // 0x131040: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133AB0u, 0x13103Cu, 0x131044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131044u;
label_131044:
    // 0x131044: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x131044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131048: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x131048u;
    {
        const bool branch_taken_0x131048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x131048) {
            ctx->pc = 0x1310A8u;
            goto label_1310a8;
        }
    }
    ctx->pc = 0x131050u;
    // 0x131050: 0x2a211001  slti        $at, $s1, 0x1001
    ctx->pc = 0x131050u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x131054: 0x14200014  bnez        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x131054u;
    {
        const bool branch_taken_0x131054 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x131054) {
            ctx->pc = 0x1310A8u;
            goto label_1310a8;
        }
    }
    ctx->pc = 0x13105Cu;
    // 0x13105c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x13105Cu;
    {
        const bool branch_taken_0x13105c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13105Cu;
        // 0x131060: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13105c) {
            ctx->pc = 0x131090u;
            goto label_131090;
        }
    }
    ctx->pc = 0x131064u;
label_131064:
    // 0x131064: 0xc041484  jal         func_105210
    ctx->pc = 0x131064u;
    SET_GPR_U32(ctx, 31, 0x13106Cu);
    ctx->pc = 0x131068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131064u;
    // 0x131068: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105210u, 0x131064u, 0x13106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13106Cu;
label_13106c:
    // 0x13106c: 0xc04ce5c  jal         func_133970
    ctx->pc = 0x13106Cu;
    SET_GPR_U32(ctx, 31, 0x131074u);
    ctx->pc = 0x131070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13106Cu;
    // 0x131070: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133970u, 0x13106Cu, 0x131074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131074u;
label_131074:
    // 0x131074: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x131074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x131078: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x131078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13107c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13107Cu;
    {
        const bool branch_taken_0x13107c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13107c) {
            ctx->pc = 0x131064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131064;
        }
    }
    ctx->pc = 0x131084u;
    // 0x131084: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x131084u;
    {
        const bool branch_taken_0x131084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131084u;
        // 0x131088: 0x8f828020  lw          $v0, -0x7FE0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131084) {
            ctx->pc = 0x130FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130fd4;
        }
    }
    ctx->pc = 0x13108Cu;
label_13108c:
    // 0x13108c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13108cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_131090:
    // 0x131090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x131090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131094: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131098: 0xc04009c  jal         func_100270
    ctx->pc = 0x131098u;
    SET_GPR_U32(ctx, 31, 0x1310A0u);
    ctx->pc = 0x13109Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131098u;
    // 0x13109c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100270u, 0x131098u, 0x1310A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310A0u;
label_1310a0:
    // 0x1310a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1310A0u;
    {
        const bool branch_taken_0x1310a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1310a0) {
            ctx->pc = 0x1310B8u;
            goto label_1310b8;
        }
    }
    ctx->pc = 0x1310A8u;
label_1310a8:
    // 0x1310a8: 0xc041484  jal         func_105210
    ctx->pc = 0x1310A8u;
    SET_GPR_U32(ctx, 31, 0x1310B0u);
    ctx->pc = 0x1310ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1310A8u;
    // 0x1310ac: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105210u, 0x1310A8u, 0x1310B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310B0u;
label_1310b0:
    // 0x1310b0: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1310B0u;
    {
        const bool branch_taken_0x1310b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1310b0) {
            ctx->pc = 0x130FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130ff8;
        }
    }
    ctx->pc = 0x1310B8u;
label_1310b8:
    // 0x1310b8: 0xc04beb4  jal         func_12FAD0
    ctx->pc = 0x1310B8u;
    SET_GPR_U32(ctx, 31, 0x1310C0u);
    ctx->pc = 0x12FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FAD0u, 0x1310B8u, 0x1310C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310C0u;
label_1310c0:
    // 0x1310c0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1310c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1310c4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1310c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1310c8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1310c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1310cc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1310ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1310d0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1310d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1310d4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1310d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1310d8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1310d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1310dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1310dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1310e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1310e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1310e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1310e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1310e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1310e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1310ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1310ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1310F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1310ECu;
        // 0x1310f0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1310ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1310F4u;
    // 0x1310f4: 0x0  nop
    ctx->pc = 0x1310f4u;
    // NOP
    // 0x1310f8: 0x0  nop
    ctx->pc = 0x1310f8u;
    // NOP
    // 0x1310fc: 0x0  nop
    ctx->pc = 0x1310fcu;
    // NOP
label_131100:
    // 0x131100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x131104: 0x1480001d  bnez        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x131104u;
    {
        const bool branch_taken_0x131104 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x131108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131104u;
        // 0x131108: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131104) {
            ctx->pc = 0x13117Cu;
            goto label_13117c;
        }
    }
    ctx->pc = 0x13110Cu;
label_13110c:
    // 0x13110c: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x13110cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x131110: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x131110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x131114: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x131114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x131118: 0xc04c268  jal         func_1309A0
    ctx->pc = 0x131118u;
    SET_GPR_U32(ctx, 31, 0x131120u);
    ctx->pc = 0x13111Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131118u;
    // 0x13111c: 0x8c44d0f8  lw          $a0, -0x2F08($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1309A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1309A0u, 0x131118u, 0x131120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131120u;
label_131120:
    // 0x131120: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x131120u;
    {
        const bool branch_taken_0x131120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131120) {
            ctx->pc = 0x131154u;
            goto label_131154;
        }
    }
    ctx->pc = 0x131128u;
    // 0x131128: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x131128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x13112c: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x13112cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x131130: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x131130u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x131134: 0x412021  addu        $a0, $v0, $at
    ctx->pc = 0x131134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x131138: 0x3c010045  lui         $at, 0x45
    ctx->pc = 0x131138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)69 << 16));
    // 0x13113c: 0x34219540  ori         $at, $at, 0x9540
    ctx->pc = 0x13113cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38208);
    // 0x131140: 0x412821  addu        $a1, $v0, $at
    ctx->pc = 0x131140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x131144: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x131144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x131148: 0x3421cd88  ori         $at, $at, 0xCD88
    ctx->pc = 0x131148u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52616);
    // 0x13114c: 0xc04c340  jal         func_130D00
    ctx->pc = 0x13114Cu;
    SET_GPR_U32(ctx, 31, 0x131154u);
    ctx->pc = 0x131150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13114Cu;
    // 0x131150: 0x413021  addu        $a2, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130D00u;
    goto label_130d00;
    ctx->pc = 0x131154u;
label_131154:
    // 0x131154: 0xc04c20c  jal         func_130830
    ctx->pc = 0x131154u;
    SET_GPR_U32(ctx, 31, 0x13115Cu);
    ctx->pc = 0x130830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130830u, 0x131154u, 0x13115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13115Cu;
label_13115c:
    // 0x13115c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13115cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x131160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131164: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131168: 0x24070400  addiu       $a3, $zero, 0x400
    ctx->pc = 0x131168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x13116c: 0xc04c110  jal         func_130440
    ctx->pc = 0x13116Cu;
    SET_GPR_U32(ctx, 31, 0x131174u);
    ctx->pc = 0x131170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13116Cu;
    // 0x131170: 0x24080200  addiu       $t0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130440u, 0x13116Cu, 0x131174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131174u;
label_131174:
    // 0x131174: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x131174u;
    {
        const bool branch_taken_0x131174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131174u;
        // 0x131178: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131174) {
            ctx->pc = 0x131184u;
            goto label_131184;
        }
    }
    ctx->pc = 0x13117Cu;
label_13117c:
    // 0x13117c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x13117Cu;
    {
        const bool branch_taken_0x13117c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13117Cu;
        // 0x131180: 0xaf809ac8  sw          $zero, -0x6538($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941384), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13117c) {
            ctx->pc = 0x13110Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13110c;
        }
    }
    ctx->pc = 0x131184u;
label_131184:
    // 0x131184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x131184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131188: 0x3e00008  jr          $ra
    ctx->pc = 0x131188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131188u;
        // 0x13118c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131190u;
label_131190:
    // 0x131190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x131194: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x131194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x131198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13119c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13119cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1311a0: 0xaf828020  sw          $v0, -0x7FE0($gp)
    ctx->pc = 0x1311a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934560), GPR_U32(ctx, 2));
    // 0x1311a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1311a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1311a8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1311a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1311ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1311acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1311b0: 0x8c48ab40  lw          $t0, -0x54C0($v0)
    ctx->pc = 0x1311b0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3DAB40u));
    // 0x1311b4: 0xc04c110  jal         func_130440
    ctx->pc = 0x1311B4u;
    SET_GPR_U32(ctx, 31, 0x1311BCu);
    ctx->pc = 0x1311B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1311B4u;
    // 0x1311b8: 0x24070280  addiu       $a3, $zero, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130440u, 0x1311B4u, 0x1311BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1311BCu;
label_1311bc:
    // 0x1311bc: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x1311bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1311c0: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x1311c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x1311c4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1311c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1311c8: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x1311c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x1311cc: 0x8447ab40  lh          $a3, -0x54C0($v0)
    ctx->pc = 0x1311ccu;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x3DAB40u));
    // 0x1311d0: 0x3421ceb0  ori         $at, $at, 0xCEB0
    ctx->pc = 0x1311d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52912);
    // 0x1311d4: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x1311d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x1311d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1311d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1311dc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1311dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1311e0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1311e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1311e4: 0x8465d0f0  lh          $a1, -0x2F10($v1)
    ctx->pc = 0x1311e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294955248)));
    // 0x1311e8: 0xc04014a  jal         func_100528
    ctx->pc = 0x1311E8u;
    SET_GPR_U32(ctx, 31, 0x1311F0u);
    ctx->pc = 0x1311ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1311E8u;
    // 0x1311ec: 0x812021  addu        $a0, $a0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100528u, 0x1311E8u, 0x1311F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1311F0u;
label_1311f0:
    // 0x1311f0: 0x8f879ab0  lw          $a3, -0x6550($gp)
    ctx->pc = 0x1311f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1311f4: 0x3c050054  lui         $a1, 0x54
    ctx->pc = 0x1311f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)84 << 16));
    // 0x1311f8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1311f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1311fc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1311fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131200: 0x2406fe00  addiu       $a2, $zero, -0x200
    ctx->pc = 0x131200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x131204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x131204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131208: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x131208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x13120c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x13120cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x131210: 0x8ca5d0ec  lw          $a1, -0x2F14($a1)
    ctx->pc = 0x131210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294955244)));
    // 0x131214: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x131214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x131218: 0x9463cec0  lhu         $v1, -0x3140($v1)
    ctx->pc = 0x131218u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294954688)));
    // 0x13121c: 0x52ac2  srl         $a1, $a1, 11
    ctx->pc = 0x13121cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 11));
    // 0x131220: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x131220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x131224: 0x30a501ff  andi        $a1, $a1, 0x1FF
    ctx->pc = 0x131224u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)511);
    // 0x131228: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x131228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x13122c: 0xc041578  jal         func_1055E0
    ctx->pc = 0x13122Cu;
    SET_GPR_U32(ctx, 31, 0x131234u);
    ctx->pc = 0x131230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13122Cu;
    // 0x131230: 0xa443cec0  sh          $v1, -0x3140($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294954688), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x13122Cu, 0x131234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131234u;
label_131234:
    // 0x131234: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x131234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x131238: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x131238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x13123c: 0x3421ceb0  ori         $at, $at, 0xCEB0
    ctx->pc = 0x13123cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52912);
    // 0x131240: 0xc040228  jal         func_1008A0
    ctx->pc = 0x131240u;
    SET_GPR_U32(ctx, 31, 0x131248u);
    ctx->pc = 0x131244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131240u;
    // 0x131244: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1008A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1008A0u, 0x131240u, 0x131248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131248u;
label_131248:
    // 0x131248: 0xc04c89c  jal         func_132270
    ctx->pc = 0x131248u;
    SET_GPR_U32(ctx, 31, 0x131250u);
    ctx->pc = 0x13124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131248u;
    // 0x13124c: 0x24043fff  addiu       $a0, $zero, 0x3FFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132270u, 0x131248u, 0x131250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131250u;
label_131250:
    // 0x131250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x131250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131254: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x131254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131258: 0x3e00008  jr          $ra
    ctx->pc = 0x131258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131258u;
        // 0x13125c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131260u;
label_131260:
    // 0x131260: 0x8f859ab0  lw          $a1, -0x6550($gp)
    ctx->pc = 0x131260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x131264: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x131264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x131268: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x131268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x13126c: 0x3e00008  jr          $ra
    ctx->pc = 0x13126Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13126Cu;
        // 0x131270: 0xac64d0f8  sw          $a0, -0x2F08($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955256), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13126Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131274u;
    // 0x131274: 0x0  nop
    ctx->pc = 0x131274u;
    // NOP
    // 0x131278: 0x0  nop
    ctx->pc = 0x131278u;
    // NOP
    // 0x13127c: 0x0  nop
    ctx->pc = 0x13127cu;
    // NOP
label_131280:
    // 0x131280: 0x8f859ab0  lw          $a1, -0x6550($gp)
    ctx->pc = 0x131280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x131284: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x131284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x131288: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x131288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x13128c: 0x3e00008  jr          $ra
    ctx->pc = 0x13128Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13128Cu;
        // 0x131290: 0xac64d0f4  sw          $a0, -0x2F0C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13128Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131294u;
    // 0x131294: 0x0  nop
    ctx->pc = 0x131294u;
    // NOP
    // 0x131298: 0x0  nop
    ctx->pc = 0x131298u;
    // NOP
    // 0x13129c: 0x0  nop
    ctx->pc = 0x13129cu;
    // NOP
label_1312a0:
    // 0x1312a0: 0x8f869ab0  lw          $a2, -0x6550($gp)
    ctx->pc = 0x1312a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1312a4: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x1312a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x1312a8: 0x3885000a  xori        $a1, $a0, 0xA
    ctx->pc = 0x1312a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)10);
    // 0x1312ac: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x1312acu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1312b0: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1312b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1312b4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1312B4u;
    {
        const bool branch_taken_0x1312b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1312B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1312B4u;
        // 0x1312b8: 0xac64d0f0  sw          $a0, -0x2F10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955248), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1312b4) {
            ctx->pc = 0x1312C4u;
            goto label_1312c4;
        }
    }
    ctx->pc = 0x1312BCu;
    // 0x1312bc: 0x38830002  xori        $v1, $a0, 0x2
    ctx->pc = 0x1312bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x1312c0: 0x2c650001  sltiu       $a1, $v1, 0x1
    ctx->pc = 0x1312c0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1312c4:
    // 0x1312c4: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x1312c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1312c8: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x1312c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x1312cc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1312ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1312d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1312D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1312D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1312D0u;
        // 0x1312d4: 0xa065d0fd  sb          $a1, -0x2F03($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294955261), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1312D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1312D8u;
    // 0x1312d8: 0x0  nop
    ctx->pc = 0x1312d8u;
    // NOP
    // 0x1312dc: 0x0  nop
    ctx->pc = 0x1312dcu;
    // NOP
label_1312e0:
    // 0x1312e0: 0x8f859ab0  lw          $a1, -0x6550($gp)
    ctx->pc = 0x1312e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1312e4: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x1312e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x1312e8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1312e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1312ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1312ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1312F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1312ECu;
        // 0x1312f0: 0xac64d0ec  sw          $a0, -0x2F14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955244), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1312ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1312F4u;
    // 0x1312f4: 0x0  nop
    ctx->pc = 0x1312f4u;
    // NOP
    // 0x1312f8: 0x0  nop
    ctx->pc = 0x1312f8u;
    // NOP
    // 0x1312fc: 0x0  nop
    ctx->pc = 0x1312fcu;
    // NOP
label_131300:
    // 0x131300: 0x8f859ab0  lw          $a1, -0x6550($gp)
    ctx->pc = 0x131300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x131304: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x131304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x131308: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x131308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x13130c: 0x3e00008  jr          $ra
    ctx->pc = 0x13130Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13130Cu;
        // 0x131310: 0xa064d0fc  sb          $a0, -0x2F04($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294955260), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13130Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131314u;
    // 0x131314: 0x0  nop
    ctx->pc = 0x131314u;
    // NOP
    // 0x131318: 0x0  nop
    ctx->pc = 0x131318u;
    // NOP
    // 0x13131c: 0x0  nop
    ctx->pc = 0x13131cu;
    // NOP
label_131320:
    // 0x131320: 0x8f879ab0  lw          $a3, -0x6550($gp)
    ctx->pc = 0x131320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x131324: 0x38830050  xori        $v1, $a0, 0x50
    ctx->pc = 0x131324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)80);
    // 0x131328: 0x3c050054  lui         $a1, 0x54
    ctx->pc = 0x131328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)84 << 16));
    // 0x13132c: 0x2c660001  sltiu       $a2, $v1, 0x1
    ctx->pc = 0x13132cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x131330: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x131330u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131334: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x131334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x131338: 0xaca4d0e8  sw          $a0, -0x2F18($a1)
    ctx->pc = 0x131338u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294955240), GPR_U32(ctx, 4));
    // 0x13133c: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x13133cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x131340: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x131340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x131344: 0x3e00008  jr          $ra
    ctx->pc = 0x131344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131344u;
        // 0x131348: 0xa066d0fe  sb          $a2, -0x2F02($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294955262), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13134Cu;
    // 0x13134c: 0x0  nop
    ctx->pc = 0x13134cu;
    // NOP
label_131350:
    // 0x131350: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x131350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x131354: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x131354u;
    {
        const bool branch_taken_0x131354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x131354) {
            ctx->pc = 0x131378u;
            goto label_131378;
        }
    }
    ctx->pc = 0x13135Cu;
label_13135c:
    // 0x13135c: 0x0  nop
    ctx->pc = 0x13135cu;
    // NOP
    // 0x131360: 0x0  nop
    ctx->pc = 0x131360u;
    // NOP
    // 0x131364: 0x0  nop
    ctx->pc = 0x131364u;
    // NOP
    // 0x131368: 0x0  nop
    ctx->pc = 0x131368u;
    // NOP
    // 0x13136c: 0x0  nop
    ctx->pc = 0x13136cu;
    // NOP
    // 0x131370: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x131370u;
    {
        const bool branch_taken_0x131370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131370) {
            ctx->pc = 0x13135Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13135c;
        }
    }
    ctx->pc = 0x131378u;
label_131378:
    // 0x131378: 0x3e00008  jr          $ra
    ctx->pc = 0x131378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131378u;
        // 0x13137c: 0xaf849ab0  sw          $a0, -0x6550($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941360), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131380u;
label_131380:
    // 0x131380: 0x3c020053  lui         $v0, 0x53
    ctx->pc = 0x131380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
    // 0x131384: 0x3e00008  jr          $ra
    ctx->pc = 0x131384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131384u;
        // 0x131388: 0x3442d100  ori         $v0, $v0, 0xD100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53504);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13138Cu;
    // 0x13138c: 0x0  nop
    ctx->pc = 0x13138cu;
    // NOP
    ctx->pc = 0x131390u;
}
