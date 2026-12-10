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

// Function: sub_00106F70
// Address: 0x106f70 - 0x107148
void sub_00106F70_0x106f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106F70_0x106f70");
#endif

    switch (ctx->pc) {
        case 0x106f70u: goto label_106f70;
        case 0x106f74u: goto label_106f74;
        case 0x106f78u: goto label_106f78;
        case 0x106f7cu: goto label_106f7c;
        case 0x106f80u: goto label_106f80;
        case 0x106f84u: goto label_106f84;
        case 0x106f88u: goto label_106f88;
        case 0x106f8cu: goto label_106f8c;
        case 0x106f90u: goto label_106f90;
        case 0x106f94u: goto label_106f94;
        case 0x106f98u: goto label_106f98;
        case 0x106f9cu: goto label_106f9c;
        case 0x106fa0u: goto label_106fa0;
        case 0x106fa4u: goto label_106fa4;
        case 0x106fa8u: goto label_106fa8;
        case 0x106facu: goto label_106fac;
        case 0x106fb0u: goto label_106fb0;
        case 0x106fb4u: goto label_106fb4;
        case 0x106fb8u: goto label_106fb8;
        case 0x106fbcu: goto label_106fbc;
        case 0x106fc0u: goto label_106fc0;
        case 0x106fc4u: goto label_106fc4;
        case 0x106fc8u: goto label_106fc8;
        case 0x106fccu: goto label_106fcc;
        case 0x106fd0u: goto label_106fd0;
        case 0x106fd4u: goto label_106fd4;
        case 0x106fd8u: goto label_106fd8;
        case 0x106fdcu: goto label_106fdc;
        case 0x106fe0u: goto label_106fe0;
        case 0x106fe4u: goto label_106fe4;
        case 0x106fe8u: goto label_106fe8;
        case 0x106fecu: goto label_106fec;
        case 0x106ff0u: goto label_106ff0;
        case 0x106ff4u: goto label_106ff4;
        case 0x106ff8u: goto label_106ff8;
        case 0x106ffcu: goto label_106ffc;
        case 0x107000u: goto label_107000;
        case 0x107004u: goto label_107004;
        case 0x107008u: goto label_107008;
        case 0x10700cu: goto label_10700c;
        case 0x107010u: goto label_107010;
        case 0x107014u: goto label_107014;
        case 0x107018u: goto label_107018;
        case 0x10701cu: goto label_10701c;
        case 0x107020u: goto label_107020;
        case 0x107024u: goto label_107024;
        case 0x107028u: goto label_107028;
        case 0x10702cu: goto label_10702c;
        case 0x107030u: goto label_107030;
        case 0x107034u: goto label_107034;
        case 0x107038u: goto label_107038;
        case 0x10703cu: goto label_10703c;
        case 0x107040u: goto label_107040;
        case 0x107044u: goto label_107044;
        case 0x107048u: goto label_107048;
        case 0x10704cu: goto label_10704c;
        case 0x107050u: goto label_107050;
        case 0x107054u: goto label_107054;
        case 0x107058u: goto label_107058;
        case 0x10705cu: goto label_10705c;
        case 0x107060u: goto label_107060;
        case 0x107064u: goto label_107064;
        case 0x107068u: goto label_107068;
        case 0x10706cu: goto label_10706c;
        case 0x107070u: goto label_107070;
        case 0x107074u: goto label_107074;
        case 0x107078u: goto label_107078;
        case 0x10707cu: goto label_10707c;
        case 0x107080u: goto label_107080;
        case 0x107084u: goto label_107084;
        case 0x107088u: goto label_107088;
        case 0x10708cu: goto label_10708c;
        case 0x107090u: goto label_107090;
        case 0x107094u: goto label_107094;
        case 0x107098u: goto label_107098;
        case 0x10709cu: goto label_10709c;
        case 0x1070a0u: goto label_1070a0;
        case 0x1070a4u: goto label_1070a4;
        case 0x1070a8u: goto label_1070a8;
        case 0x1070acu: goto label_1070ac;
        case 0x1070b0u: goto label_1070b0;
        case 0x1070b4u: goto label_1070b4;
        case 0x1070b8u: goto label_1070b8;
        case 0x1070bcu: goto label_1070bc;
        case 0x1070c0u: goto label_1070c0;
        case 0x1070c4u: goto label_1070c4;
        case 0x1070c8u: goto label_1070c8;
        case 0x1070ccu: goto label_1070cc;
        case 0x1070d0u: goto label_1070d0;
        case 0x1070d4u: goto label_1070d4;
        case 0x1070d8u: goto label_1070d8;
        case 0x1070dcu: goto label_1070dc;
        case 0x1070e0u: goto label_1070e0;
        case 0x1070e4u: goto label_1070e4;
        case 0x1070e8u: goto label_1070e8;
        case 0x1070ecu: goto label_1070ec;
        case 0x1070f0u: goto label_1070f0;
        case 0x1070f4u: goto label_1070f4;
        case 0x1070f8u: goto label_1070f8;
        case 0x1070fcu: goto label_1070fc;
        case 0x107100u: goto label_107100;
        case 0x107104u: goto label_107104;
        case 0x107108u: goto label_107108;
        case 0x10710cu: goto label_10710c;
        case 0x107110u: goto label_107110;
        case 0x107114u: goto label_107114;
        case 0x107118u: goto label_107118;
        case 0x10711cu: goto label_10711c;
        case 0x107120u: goto label_107120;
        case 0x107124u: goto label_107124;
        case 0x107128u: goto label_107128;
        case 0x10712cu: goto label_10712c;
        case 0x107130u: goto label_107130;
        case 0x107134u: goto label_107134;
        case 0x107138u: goto label_107138;
        case 0x10713cu: goto label_10713c;
        case 0x107140u: goto label_107140;
        case 0x107144u: goto label_107144;
        default: break;
    }

    ctx->pc = 0x106f70u;

label_106f70:
    // 0x106f70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x106f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_106f74:
    // 0x106f74: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x106f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_106f78:
    // 0x106f78: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x106f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_106f7c:
    // 0x106f7c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x106f7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_106f80:
    // 0x106f80: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x106f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_106f84:
    // 0x106f84: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x106f84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_106f88:
    // 0x106f88: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x106f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_106f8c:
    // 0x106f8c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x106f8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_106f90:
    // 0x106f90: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x106f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_106f94:
    // 0x106f94: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x106f94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_106f98:
    // 0x106f98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x106f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_106f9c:
    // 0x106f9c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x106f9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_106fa0:
    // 0x106fa0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x106fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_106fa4:
    // 0x106fa4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x106fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_106fa8:
    // 0x106fa8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x106fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_106fac:
    // 0x106fac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_106fb0:
    if (ctx->pc == 0x106FB0u) {
        ctx->pc = 0x106FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FACu;
        // 0x106fb0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106FB4u;
        goto label_106fb4;
    }
    ctx->pc = 0x106FACu;
    {
        const bool branch_taken_0x106fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FACu;
        // 0x106fb0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106fac) {
            ctx->pc = 0x106FBCu;
            goto label_106fbc;
        }
    }
    ctx->pc = 0x106FB4u;
label_106fb4:
    // 0x106fb4: 0x1000005a  b           . + 4 + (0x5A << 2)
label_106fb8:
    if (ctx->pc == 0x106FB8u) {
        ctx->pc = 0x106FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FB4u;
        // 0x106fb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106FBCu;
        goto label_106fbc;
    }
    ctx->pc = 0x106FB4u;
    {
        const bool branch_taken_0x106fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FB4u;
        // 0x106fb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106fb4) {
            ctx->pc = 0x107120u;
            goto label_107120;
        }
    }
    ctx->pc = 0x106FBCu;
label_106fbc:
    // 0x106fbc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x106fbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_106fc0:
    // 0x106fc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x106fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_106fc4:
    // 0x106fc4: 0xc047ee4  jal         func_11FB90
label_106fc8:
    if (ctx->pc == 0x106FC8u) {
        ctx->pc = 0x106FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FC4u;
        // 0x106fc8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106FCCu;
        goto label_106fcc;
    }
    ctx->pc = 0x106FC4u;
    SET_GPR_U32(ctx, 31, 0x106FCCu);
    ctx->pc = 0x106FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106FC4u;
    // 0x106fc8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x106FC4u, 0x106FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106FCCu;
label_106fcc:
    // 0x106fcc: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
label_106fd0:
    if (ctx->pc == 0x106FD0u) {
        ctx->pc = 0x106FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FCCu;
        // 0x106fd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106FD4u;
        goto label_106fd4;
    }
    ctx->pc = 0x106FCCu;
    {
        const bool branch_taken_0x106fcc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x106FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FCCu;
        // 0x106fd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106fcc) {
            ctx->pc = 0x107000u;
            goto label_107000;
        }
    }
    ctx->pc = 0x106FD4u;
label_106fd4:
    // 0x106fd4: 0xc047d90  jal         func_11F640
label_106fd8:
    if (ctx->pc == 0x106FD8u) {
        ctx->pc = 0x106FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FD4u;
        // 0x106fd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106FDCu;
        goto label_106fdc;
    }
    ctx->pc = 0x106FD4u;
    SET_GPR_U32(ctx, 31, 0x106FDCu);
    ctx->pc = 0x106FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106FD4u;
    // 0x106fd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x106FD4u, 0x106FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106FDCu;
label_106fdc:
    // 0x106fdc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x106fdcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_106fe0:
    // 0x106fe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x106fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_106fe4:
    // 0x106fe4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x106fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_106fe8:
    // 0x106fe8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x106fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106fec:
    // 0x106fec: 0x2a0f809  jalr        $s5
label_106ff0:
    if (ctx->pc == 0x106FF0u) {
        ctx->pc = 0x106FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FECu;
        // 0x106ff0: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106FF4u;
        goto label_106ff4;
    }
    ctx->pc = 0x106FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x106FF4u);
        ctx->pc = 0x106FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FECu;
        // 0x106ff0: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106FECu, 0x106FF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x106FF4u;
label_106ff4:
    // 0x106ff4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x106ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_106ff8:
    // 0x106ff8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x106ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_106ffc:
    // 0x106ffc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x106ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_107000:
    // 0x107000: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x107000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
label_107004:
    // 0x107004: 0xdc2567f8  ld          $a1, 0x67F8($at)
    ctx->pc = 0x107004u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 26616)));
label_107008:
    // 0x107008: 0xc047ee4  jal         func_11FB90
label_10700c:
    if (ctx->pc == 0x10700Cu) {
        ctx->pc = 0x10700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107008u;
        // 0x10700c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107010u;
        goto label_107010;
    }
    ctx->pc = 0x107008u;
    SET_GPR_U32(ctx, 31, 0x107010u);
    ctx->pc = 0x10700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107008u;
    // 0x10700c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x107008u, 0x107010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107010u;
label_107010:
    // 0x107010: 0x4410010  bgez        $v0, . + 4 + (0x10 << 2)
label_107014:
    if (ctx->pc == 0x107014u) {
        ctx->pc = 0x107014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107010u;
        // 0x107014: 0x3c13003a  lui         $s3, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107018u;
        goto label_107018;
    }
    ctx->pc = 0x107010u;
    {
        const bool branch_taken_0x107010 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107010u;
        // 0x107014: 0x3c13003a  lui         $s3, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107010) {
            ctx->pc = 0x107054u;
            goto label_107054;
        }
    }
    ctx->pc = 0x107018u;
label_107018:
    // 0x107018: 0x10000006  b           . + 4 + (0x6 << 2)
label_10701c:
    if (ctx->pc == 0x10701Cu) {
        ctx->pc = 0x107020u;
        goto label_107020;
    }
    ctx->pc = 0x107018u;
    {
        const bool branch_taken_0x107018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x107018) {
            ctx->pc = 0x107034u;
            goto label_107034;
        }
    }
    ctx->pc = 0x107020u;
label_107020:
    // 0x107020: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x107020u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
label_107024:
    // 0x107024: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x107024u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_107028:
    // 0x107028: 0xc047daa  jal         func_11F6A8
label_10702c:
    if (ctx->pc == 0x10702Cu) {
        ctx->pc = 0x10702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107028u;
        // 0x10702c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107030u;
        goto label_107030;
    }
    ctx->pc = 0x107028u;
    SET_GPR_U32(ctx, 31, 0x107030u);
    ctx->pc = 0x10702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107028u;
    // 0x10702c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x107028u, 0x107030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107030u;
label_107030:
    // 0x107030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x107030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_107034:
    // 0x107034: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x107034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
label_107038:
    // 0x107038: 0xdc256800  ld          $a1, 0x6800($at)
    ctx->pc = 0x107038u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 26624)));
label_10703c:
    // 0x10703c: 0xc047ee4  jal         func_11FB90
label_107040:
    if (ctx->pc == 0x107040u) {
        ctx->pc = 0x107040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10703Cu;
        // 0x107040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107044u;
        goto label_107044;
    }
    ctx->pc = 0x10703Cu;
    SET_GPR_U32(ctx, 31, 0x107044u);
    ctx->pc = 0x107040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10703Cu;
    // 0x107040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x10703Cu, 0x107044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107044u;
label_107044:
    // 0x107044: 0x440fff6  bltz        $v0, . + 4 + (-0xA << 2)
label_107048:
    if (ctx->pc == 0x107048u) {
        ctx->pc = 0x107048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107044u;
        // 0x107048: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10704Cu;
        goto label_10704c;
    }
    ctx->pc = 0x107044u;
    {
        const bool branch_taken_0x107044 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x107048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107044u;
        // 0x107048: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107044) {
            ctx->pc = 0x107020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107020;
        }
    }
    ctx->pc = 0x10704Cu;
label_10704c:
    // 0x10704c: 0x10000015  b           . + 4 + (0x15 << 2)
label_107050:
    if (ctx->pc == 0x107050u) {
        ctx->pc = 0x107054u;
        goto label_107054;
    }
    ctx->pc = 0x10704Cu;
    {
        const bool branch_taken_0x10704c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10704c) {
            ctx->pc = 0x1070A4u;
            goto label_1070a4;
        }
    }
    ctx->pc = 0x107054u;
label_107054:
    // 0x107054: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x107054u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_107058:
    // 0x107058: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x107058u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_10705c:
    // 0x10705c: 0xc047ee4  jal         func_11FB90
label_107060:
    if (ctx->pc == 0x107060u) {
        ctx->pc = 0x107060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10705Cu;
        // 0x107060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107064u;
        goto label_107064;
    }
    ctx->pc = 0x10705Cu;
    SET_GPR_U32(ctx, 31, 0x107064u);
    ctx->pc = 0x107060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10705Cu;
    // 0x107060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x10705Cu, 0x107064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107064u;
label_107064:
    // 0x107064: 0x440000f  bltz        $v0, . + 4 + (0xF << 2)
label_107068:
    if (ctx->pc == 0x107068u) {
        ctx->pc = 0x107068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107064u;
        // 0x107068: 0x3c13003a  lui         $s3, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10706Cu;
        goto label_10706c;
    }
    ctx->pc = 0x107064u;
    {
        const bool branch_taken_0x107064 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x107068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107064u;
        // 0x107068: 0x3c13003a  lui         $s3, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107064) {
            ctx->pc = 0x1070A4u;
            goto label_1070a4;
        }
    }
    ctx->pc = 0x10706Cu;
label_10706c:
    // 0x10706c: 0x10000007  b           . + 4 + (0x7 << 2)
label_107070:
    if (ctx->pc == 0x107070u) {
        ctx->pc = 0x107074u;
        goto label_107074;
    }
    ctx->pc = 0x10706Cu;
    {
        const bool branch_taken_0x10706c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10706c) {
            ctx->pc = 0x10708Cu;
            goto label_10708c;
        }
    }
    ctx->pc = 0x107074u;
label_107074:
    // 0x107074: 0x0  nop
    ctx->pc = 0x107074u;
    // NOP
label_107078:
    // 0x107078: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x107078u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
label_10707c:
    // 0x10707c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x10707cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_107080:
    // 0x107080: 0xc047e4c  jal         func_11F930
label_107084:
    if (ctx->pc == 0x107084u) {
        ctx->pc = 0x107084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107080u;
        // 0x107084: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107088u;
        goto label_107088;
    }
    ctx->pc = 0x107080u;
    SET_GPR_U32(ctx, 31, 0x107088u);
    ctx->pc = 0x107084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107080u;
    // 0x107084: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x107080u, 0x107088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107088u;
label_107088:
    // 0x107088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x107088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10708c:
    // 0x10708c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x10708cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_107090:
    // 0x107090: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x107090u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_107094:
    // 0x107094: 0xc047ee4  jal         func_11FB90
label_107098:
    if (ctx->pc == 0x107098u) {
        ctx->pc = 0x107098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107094u;
        // 0x107098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10709Cu;
        goto label_10709c;
    }
    ctx->pc = 0x107094u;
    SET_GPR_U32(ctx, 31, 0x10709Cu);
    ctx->pc = 0x107098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107094u;
    // 0x107098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x107094u, 0x10709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10709Cu;
label_10709c:
    // 0x10709c: 0x441fff6  bgez        $v0, . + 4 + (-0xA << 2)
label_1070a0:
    if (ctx->pc == 0x1070A0u) {
        ctx->pc = 0x1070A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10709Cu;
        // 0x1070a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1070A4u;
        goto label_1070a4;
    }
    ctx->pc = 0x10709Cu;
    {
        const bool branch_taken_0x10709c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1070A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10709Cu;
        // 0x1070a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10709c) {
            ctx->pc = 0x107078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107078;
        }
    }
    ctx->pc = 0x1070A4u;
label_1070a4:
    // 0x1070a4: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1070a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
label_1070a8:
    // 0x1070a8: 0xdc256808  ld          $a1, 0x6808($at)
    ctx->pc = 0x1070a8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 26632)));
label_1070ac:
    // 0x1070ac: 0xc047daa  jal         func_11F6A8
label_1070b0:
    if (ctx->pc == 0x1070B0u) {
        ctx->pc = 0x1070B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070ACu;
        // 0x1070b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1070B4u;
        goto label_1070b4;
    }
    ctx->pc = 0x1070ACu;
    SET_GPR_U32(ctx, 31, 0x1070B4u);
    ctx->pc = 0x1070B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070ACu;
    // 0x1070b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1070ACu, 0x1070B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070B4u;
label_1070b4:
    // 0x1070b4: 0xc047b7a  jal         func_11EDE8
label_1070b8:
    if (ctx->pc == 0x1070B8u) {
        ctx->pc = 0x1070B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070B4u;
        // 0x1070b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1070BCu;
        goto label_1070bc;
    }
    ctx->pc = 0x1070B4u;
    SET_GPR_U32(ctx, 31, 0x1070BCu);
    ctx->pc = 0x1070B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070B4u;
    // 0x1070b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDE8u, 0x1070B4u, 0x1070BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070BCu;
label_1070bc:
    // 0x1070bc: 0xc041bb8  jal         func_106EE0
label_1070c0:
    if (ctx->pc == 0x1070C0u) {
        ctx->pc = 0x1070C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070BCu;
        // 0x1070c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1070C4u;
        goto label_1070c4;
    }
    ctx->pc = 0x1070BCu;
    SET_GPR_U32(ctx, 31, 0x1070C4u);
    ctx->pc = 0x1070C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070BCu;
    // 0x1070c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106EE0u, 0x1070BCu, 0x1070C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070C4u;
label_1070c4:
    // 0x1070c4: 0x266767e0  addiu       $a3, $s3, 0x67E0
    ctx->pc = 0x1070c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 26592));
label_1070c8:
    // 0x1070c8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1070c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1070cc:
    // 0x1070cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1070ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1070d0:
    // 0x1070d0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1070d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1070d4:
    // 0x1070d4: 0xc041fc2  jal         func_107F08
label_1070d8:
    if (ctx->pc == 0x1070D8u) {
        ctx->pc = 0x1070D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070D4u;
        // 0x1070d8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1070DCu;
        goto label_1070dc;
    }
    ctx->pc = 0x1070D4u;
    SET_GPR_U32(ctx, 31, 0x1070DCu);
    ctx->pc = 0x1070D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070D4u;
    // 0x1070d8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107F08u, 0x1070D4u, 0x1070DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070DCu;
label_1070dc:
    // 0x1070dc: 0x6400007  bltz        $s2, . + 4 + (0x7 << 2)
label_1070e0:
    if (ctx->pc == 0x1070E0u) {
        ctx->pc = 0x1070E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070DCu;
        // 0x1070e0: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1070E4u;
        goto label_1070e4;
    }
    ctx->pc = 0x1070DCu;
    {
        const bool branch_taken_0x1070dc = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1070E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070DCu;
        // 0x1070e0: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1070dc) {
            ctx->pc = 0x1070FCu;
            goto label_1070fc;
        }
    }
    ctx->pc = 0x1070E4u;
label_1070e4:
    // 0x1070e4: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x1070e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
label_1070e8:
    // 0x1070e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1070e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1070ec:
    // 0x1070ec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1070ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1070f0:
    // 0x1070f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1070f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1070f4:
    // 0x1070f4: 0x10000006  b           . + 4 + (0x6 << 2)
label_1070f8:
    if (ctx->pc == 0x1070F8u) {
        ctx->pc = 0x1070F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070F4u;
        // 0x1070f8: 0x24e767e8  addiu       $a3, $a3, 0x67E8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1070FCu;
        goto label_1070fc;
    }
    ctx->pc = 0x1070F4u;
    {
        const bool branch_taken_0x1070f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1070F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070F4u;
        // 0x1070f8: 0x24e767e8  addiu       $a3, $a3, 0x67E8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1070f4) {
            ctx->pc = 0x107110u;
            goto label_107110;
        }
    }
    ctx->pc = 0x1070FCu;
label_1070fc:
    // 0x1070fc: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x1070fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
label_107100:
    // 0x107100: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x107100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_107104:
    // 0x107104: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x107104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_107108:
    // 0x107108: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x107108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10710c:
    // 0x10710c: 0x24e767f0  addiu       $a3, $a3, 0x67F0
    ctx->pc = 0x10710cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26608));
label_107110:
    // 0x107110: 0xc041fc2  jal         func_107F08
label_107114:
    if (ctx->pc == 0x107114u) {
        ctx->pc = 0x107114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107110u;
        // 0x107114: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107118u;
        goto label_107118;
    }
    ctx->pc = 0x107110u;
    SET_GPR_U32(ctx, 31, 0x107118u);
    ctx->pc = 0x107114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107110u;
    // 0x107114: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107F08u, 0x107110u, 0x107118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107118u;
label_107118:
    // 0x107118: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x107118u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_10711c:
    // 0x10711c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x10711cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_107120:
    // 0x107120: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x107120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_107124:
    // 0x107124: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x107124u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_107128:
    // 0x107128: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x107128u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_10712c:
    // 0x10712c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x10712cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_107130:
    // 0x107130: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x107130u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_107134:
    // 0x107134: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x107134u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_107138:
    // 0x107138: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x107138u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_10713c:
    // 0x10713c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10713cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_107140:
    // 0x107140: 0x3e00008  jr          $ra
label_107144:
    if (ctx->pc == 0x107144u) {
        ctx->pc = 0x107144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107140u;
        // 0x107144: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x107148u;
        goto label_fallthrough_0x107140;
    }
    ctx->pc = 0x107140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107140u;
        // 0x107144: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x107140:
    ctx->pc = 0x107148u;
}
