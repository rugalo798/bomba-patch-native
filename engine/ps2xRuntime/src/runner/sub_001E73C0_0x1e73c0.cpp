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

// Function: sub_001E73C0
// Address: 0x1e73c0 - 0x1e7580
void sub_001E73C0_0x1e73c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E73C0_0x1e73c0");
#endif

    switch (ctx->pc) {
        case 0x1e73c0u: goto label_1e73c0;
        case 0x1e73c4u: goto label_1e73c4;
        case 0x1e73c8u: goto label_1e73c8;
        case 0x1e73ccu: goto label_1e73cc;
        case 0x1e73d0u: goto label_1e73d0;
        case 0x1e73d4u: goto label_1e73d4;
        case 0x1e73d8u: goto label_1e73d8;
        case 0x1e73dcu: goto label_1e73dc;
        case 0x1e73e0u: goto label_1e73e0;
        case 0x1e73e4u: goto label_1e73e4;
        case 0x1e73e8u: goto label_1e73e8;
        case 0x1e73ecu: goto label_1e73ec;
        case 0x1e73f0u: goto label_1e73f0;
        case 0x1e73f4u: goto label_1e73f4;
        case 0x1e73f8u: goto label_1e73f8;
        case 0x1e73fcu: goto label_1e73fc;
        case 0x1e7400u: goto label_1e7400;
        case 0x1e7404u: goto label_1e7404;
        case 0x1e7408u: goto label_1e7408;
        case 0x1e740cu: goto label_1e740c;
        case 0x1e7410u: goto label_1e7410;
        case 0x1e7414u: goto label_1e7414;
        case 0x1e7418u: goto label_1e7418;
        case 0x1e741cu: goto label_1e741c;
        case 0x1e7420u: goto label_1e7420;
        case 0x1e7424u: goto label_1e7424;
        case 0x1e7428u: goto label_1e7428;
        case 0x1e742cu: goto label_1e742c;
        case 0x1e7430u: goto label_1e7430;
        case 0x1e7434u: goto label_1e7434;
        case 0x1e7438u: goto label_1e7438;
        case 0x1e743cu: goto label_1e743c;
        case 0x1e7440u: goto label_1e7440;
        case 0x1e7444u: goto label_1e7444;
        case 0x1e7448u: goto label_1e7448;
        case 0x1e744cu: goto label_1e744c;
        case 0x1e7450u: goto label_1e7450;
        case 0x1e7454u: goto label_1e7454;
        case 0x1e7458u: goto label_1e7458;
        case 0x1e745cu: goto label_1e745c;
        case 0x1e7460u: goto label_1e7460;
        case 0x1e7464u: goto label_1e7464;
        case 0x1e7468u: goto label_1e7468;
        case 0x1e746cu: goto label_1e746c;
        case 0x1e7470u: goto label_1e7470;
        case 0x1e7474u: goto label_1e7474;
        case 0x1e7478u: goto label_1e7478;
        case 0x1e747cu: goto label_1e747c;
        case 0x1e7480u: goto label_1e7480;
        case 0x1e7484u: goto label_1e7484;
        case 0x1e7488u: goto label_1e7488;
        case 0x1e748cu: goto label_1e748c;
        case 0x1e7490u: goto label_1e7490;
        case 0x1e7494u: goto label_1e7494;
        case 0x1e7498u: goto label_1e7498;
        case 0x1e749cu: goto label_1e749c;
        case 0x1e74a0u: goto label_1e74a0;
        case 0x1e74a4u: goto label_1e74a4;
        case 0x1e74a8u: goto label_1e74a8;
        case 0x1e74acu: goto label_1e74ac;
        case 0x1e74b0u: goto label_1e74b0;
        case 0x1e74b4u: goto label_1e74b4;
        case 0x1e74b8u: goto label_1e74b8;
        case 0x1e74bcu: goto label_1e74bc;
        case 0x1e74c0u: goto label_1e74c0;
        case 0x1e74c4u: goto label_1e74c4;
        case 0x1e74c8u: goto label_1e74c8;
        case 0x1e74ccu: goto label_1e74cc;
        case 0x1e74d0u: goto label_1e74d0;
        case 0x1e74d4u: goto label_1e74d4;
        case 0x1e74d8u: goto label_1e74d8;
        case 0x1e74dcu: goto label_1e74dc;
        case 0x1e74e0u: goto label_1e74e0;
        case 0x1e74e4u: goto label_1e74e4;
        case 0x1e74e8u: goto label_1e74e8;
        case 0x1e74ecu: goto label_1e74ec;
        case 0x1e74f0u: goto label_1e74f0;
        case 0x1e74f4u: goto label_1e74f4;
        case 0x1e74f8u: goto label_1e74f8;
        case 0x1e74fcu: goto label_1e74fc;
        case 0x1e7500u: goto label_1e7500;
        case 0x1e7504u: goto label_1e7504;
        case 0x1e7508u: goto label_1e7508;
        case 0x1e750cu: goto label_1e750c;
        case 0x1e7510u: goto label_1e7510;
        case 0x1e7514u: goto label_1e7514;
        case 0x1e7518u: goto label_1e7518;
        case 0x1e751cu: goto label_1e751c;
        case 0x1e7520u: goto label_1e7520;
        case 0x1e7524u: goto label_1e7524;
        case 0x1e7528u: goto label_1e7528;
        case 0x1e752cu: goto label_1e752c;
        case 0x1e7530u: goto label_1e7530;
        case 0x1e7534u: goto label_1e7534;
        case 0x1e7538u: goto label_1e7538;
        case 0x1e753cu: goto label_1e753c;
        case 0x1e7540u: goto label_1e7540;
        case 0x1e7544u: goto label_1e7544;
        case 0x1e7548u: goto label_1e7548;
        case 0x1e754cu: goto label_1e754c;
        case 0x1e7550u: goto label_1e7550;
        case 0x1e7554u: goto label_1e7554;
        case 0x1e7558u: goto label_1e7558;
        case 0x1e755cu: goto label_1e755c;
        case 0x1e7560u: goto label_1e7560;
        case 0x1e7564u: goto label_1e7564;
        case 0x1e7568u: goto label_1e7568;
        case 0x1e756cu: goto label_1e756c;
        case 0x1e7570u: goto label_1e7570;
        case 0x1e7574u: goto label_1e7574;
        case 0x1e7578u: goto label_1e7578;
        case 0x1e757cu: goto label_1e757c;
        default: break;
    }

    ctx->pc = 0x1e73c0u;

label_1e73c0:
    // 0x1e73c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e73c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_1e73c4:
    // 0x1e73c4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1e73c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1e73c8:
    // 0x1e73c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1e73c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_1e73cc:
    // 0x1e73cc: 0x24424870  addiu       $v0, $v0, 0x4870
    ctx->pc = 0x1e73ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18544));
label_1e73d0:
    // 0x1e73d0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1e73d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_1e73d4:
    // 0x1e73d4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1e73d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_1e73d8:
    // 0x1e73d8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e73d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_1e73dc:
    // 0x1e73dc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1e73dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e73e0:
    // 0x1e73e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e73e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1e73e4:
    // 0x1e73e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e73e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1e73e8:
    // 0x1e73e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e73e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1e73ec:
    // 0x1e73ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e73ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e73f0:
    // 0x1e73f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e73f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e73f4:
    // 0x1e73f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e73f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e73f8:
    // 0x1e73f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e73f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e73fc:
    // 0x1e73fc: 0x90a30048  lbu         $v1, 0x48($a1)
    ctx->pc = 0x1e73fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 72)));
label_1e7400:
    // 0x1e7400: 0x26f00160  addiu       $s0, $s7, 0x160
    ctx->pc = 0x1e7400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 352));
label_1e7404:
    // 0x1e7404: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1e7404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1e7408:
    // 0x1e7408: 0xc07a874  jal         func_1EA1D0
label_1e740c:
    if (ctx->pc == 0x1E740Cu) {
        ctx->pc = 0x1E740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7408u;
        // 0x1e740c: 0x43f021  addu        $fp, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7410u;
        goto label_1e7410;
    }
    ctx->pc = 0x1E7408u;
    SET_GPR_U32(ctx, 31, 0x1E7410u);
    ctx->pc = 0x1E740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7408u;
    // 0x1e740c: 0x43f021  addu        $fp, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA1D0u, 0x1E7408u, 0x1E7410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7410u;
label_1e7410:
    // 0x1e7410: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e7410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e7414:
    // 0x1e7414: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e7414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e7418:
    // 0x1e7418: 0xc040e3a  jal         func_1038E8
label_1e741c:
    if (ctx->pc == 0x1E741Cu) {
        ctx->pc = 0x1E741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7418u;
        // 0x1e741c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7420u;
        goto label_1e7420;
    }
    ctx->pc = 0x1E7418u;
    SET_GPR_U32(ctx, 31, 0x1E7420u);
    ctx->pc = 0x1E741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7418u;
    // 0x1e741c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E7418u, 0x1E7420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7420u;
label_1e7420:
    // 0x1e7420: 0x92e30053  lbu         $v1, 0x53($s7)
    ctx->pc = 0x1e7420u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 83)));
label_1e7424:
    // 0x1e7424: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e7424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e7428:
    // 0x1e7428: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_1e742c:
    if (ctx->pc == 0x1E742Cu) {
        ctx->pc = 0x1E742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7428u;
        // 0x1e742c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7430u;
        goto label_1e7430;
    }
    ctx->pc = 0x1E7428u;
    {
        const bool branch_taken_0x1e7428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e7428) {
            ctx->pc = 0x1E742Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7428u;
            // 0x1e742c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7434u;
            goto label_1e7434;
        }
    }
    ctx->pc = 0x1E7430u;
label_1e7430:
    // 0x1e7430: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1e7430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1e7434:
    // 0x1e7434: 0x92e30054  lbu         $v1, 0x54($s7)
    ctx->pc = 0x1e7434u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 84)));
label_1e7438:
    // 0x1e7438: 0xa3a200a8  sb          $v0, 0xA8($sp)
    ctx->pc = 0x1e7438u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 2));
label_1e743c:
    // 0x1e743c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e743cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e7440:
    // 0x1e7440: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_1e7444:
    if (ctx->pc == 0x1E7444u) {
        ctx->pc = 0x1E7444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7440u;
        // 0x1e7444: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7448u;
        goto label_1e7448;
    }
    ctx->pc = 0x1E7440u;
    {
        const bool branch_taken_0x1e7440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e7440) {
            ctx->pc = 0x1E7444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7440u;
            // 0x1e7444: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E744Cu;
            goto label_1e744c;
        }
    }
    ctx->pc = 0x1E7448u;
label_1e7448:
    // 0x1e7448: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1e7448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1e744c:
    // 0x1e744c: 0x92e30055  lbu         $v1, 0x55($s7)
    ctx->pc = 0x1e744cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 85)));
label_1e7450:
    // 0x1e7450: 0xa3a200a9  sb          $v0, 0xA9($sp)
    ctx->pc = 0x1e7450u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 169), (uint8_t)GPR_U32(ctx, 2));
label_1e7454:
    // 0x1e7454: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e7454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e7458:
    // 0x1e7458: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_1e745c:
    if (ctx->pc == 0x1E745Cu) {
        ctx->pc = 0x1E745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7458u;
        // 0x1e745c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7460u;
        goto label_1e7460;
    }
    ctx->pc = 0x1E7458u;
    {
        const bool branch_taken_0x1e7458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e7458) {
            ctx->pc = 0x1E745Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7458u;
            // 0x1e745c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7464u;
            goto label_1e7464;
        }
    }
    ctx->pc = 0x1E7460u;
label_1e7460:
    // 0x1e7460: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1e7460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1e7464:
    // 0x1e7464: 0x92e30056  lbu         $v1, 0x56($s7)
    ctx->pc = 0x1e7464u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 86)));
label_1e7468:
    // 0x1e7468: 0xa3a200aa  sb          $v0, 0xAA($sp)
    ctx->pc = 0x1e7468u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 170), (uint8_t)GPR_U32(ctx, 2));
label_1e746c:
    // 0x1e746c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e746cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e7470:
    // 0x1e7470: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_1e7474:
    if (ctx->pc == 0x1E7474u) {
        ctx->pc = 0x1E7474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7470u;
        // 0x1e7474: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7478u;
        goto label_1e7478;
    }
    ctx->pc = 0x1E7470u;
    {
        const bool branch_taken_0x1e7470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e7470) {
            ctx->pc = 0x1E7474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7470u;
            // 0x1e7474: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E747Cu;
            goto label_1e747c;
        }
    }
    ctx->pc = 0x1E7478u;
label_1e7478:
    // 0x1e7478: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1e7478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1e747c:
    // 0x1e747c: 0xa3a200ab  sb          $v0, 0xAB($sp)
    ctx->pc = 0x1e747cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 171), (uint8_t)GPR_U32(ctx, 2));
label_1e7480:
    // 0x1e7480: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e7480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e7484:
    // 0x1e7484: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e7484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1e7488:
    // 0x1e7488: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x1e7488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
label_1e748c:
    // 0x1e748c: 0xdfa600a8  ld          $a2, 0xA8($sp)
    ctx->pc = 0x1e748cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_1e7490:
    // 0x1e7490: 0xc040e3a  jal         func_1038E8
label_1e7494:
    if (ctx->pc == 0x1E7494u) {
        ctx->pc = 0x1E7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7490u;
        // 0x1e7494: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7498u;
        goto label_1e7498;
    }
    ctx->pc = 0x1E7490u;
    SET_GPR_U32(ctx, 31, 0x1E7498u);
    ctx->pc = 0x1E7494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7490u;
    // 0x1e7494: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E7490u, 0x1E7498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7498u;
label_1e7498:
    // 0x1e7498: 0x3c16003b  lui         $s6, 0x3B
    ctx->pc = 0x1e7498u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)59 << 16));
label_1e749c:
    // 0x1e749c: 0x3c12003b  lui         $s2, 0x3B
    ctx->pc = 0x1e749cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)59 << 16));
label_1e74a0:
    // 0x1e74a0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1e74a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e74a4:
    // 0x1e74a4: 0x26d64830  addiu       $s6, $s6, 0x4830
    ctx->pc = 0x1e74a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 18480));
label_1e74a8:
    // 0x1e74a8: 0x26524800  addiu       $s2, $s2, 0x4800
    ctx->pc = 0x1e74a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 18432));
label_1e74ac:
    // 0x1e74ac: 0x2f51821  addu        $v1, $s7, $s5
    ctx->pc = 0x1e74acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
label_1e74b0:
    // 0x1e74b0: 0x9063004a  lbu         $v1, 0x4A($v1)
    ctx->pc = 0x1e74b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 74)));
label_1e74b4:
    // 0x1e74b4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_1e74b8:
    if (ctx->pc == 0x1E74B8u) {
        ctx->pc = 0x1E74BCu;
        goto label_1e74bc;
    }
    ctx->pc = 0x1E74B4u;
    {
        const bool branch_taken_0x1e74b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e74b4) {
            ctx->pc = 0x1E74DCu;
            goto label_1e74dc;
        }
    }
    ctx->pc = 0x1E74BCu;
label_1e74bc:
    // 0x1e74bc: 0x0  nop
    ctx->pc = 0x1e74bcu;
    // NOP
label_1e74c0:
    // 0x1e74c0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1e74c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1e74c4:
    // 0x1e74c4: 0x2aa30009  slti        $v1, $s5, 0x9
    ctx->pc = 0x1e74c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)9) ? 1 : 0);
label_1e74c8:
    // 0x1e74c8: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1e74c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
label_1e74cc:
    // 0x1e74cc: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
label_1e74d0:
    if (ctx->pc == 0x1E74D0u) {
        ctx->pc = 0x1E74D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74CCu;
        // 0x1e74d0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E74D4u;
        goto label_1e74d4;
    }
    ctx->pc = 0x1E74CCu;
    {
        const bool branch_taken_0x1e74cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E74D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74CCu;
        // 0x1e74d0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e74cc) {
            ctx->pc = 0x1E74ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e74ac;
        }
    }
    ctx->pc = 0x1E74D4u;
label_1e74d4:
    // 0x1e74d4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_1e74d8:
    if (ctx->pc == 0x1E74D8u) {
        ctx->pc = 0x1E74DCu;
        goto label_1e74dc;
    }
    ctx->pc = 0x1E74D4u;
    {
        const bool branch_taken_0x1e74d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e74d4) {
            ctx->pc = 0x1E7548u;
            goto label_1e7548;
        }
    }
    ctx->pc = 0x1E74DCu;
label_1e74dc:
    // 0x1e74dc: 0x3c11003b  lui         $s1, 0x3B
    ctx->pc = 0x1e74dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)59 << 16));
label_1e74e0:
    // 0x1e74e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e74e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e74e4:
    // 0x1e74e4: 0x26314860  addiu       $s1, $s1, 0x4860
    ctx->pc = 0x1e74e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18528));
label_1e74e8:
    // 0x1e74e8: 0x2d31021  addu        $v0, $s6, $s3
    ctx->pc = 0x1e74e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
label_1e74ec:
    // 0x1e74ec: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e74ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1e74f0:
    // 0x1e74f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e74f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e74f4:
    // 0x1e74f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e74f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1e74f8:
    // 0x1e74f8: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x1e74f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_1e74fc:
    // 0x1e74fc: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x1e74fcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
label_1e7500:
    // 0x1e7500: 0xc040e3a  jal         func_1038E8
label_1e7504:
    if (ctx->pc == 0x1E7504u) {
        ctx->pc = 0x1E7504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7500u;
        // 0x1e7504: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7508u;
        goto label_1e7508;
    }
    ctx->pc = 0x1E7500u;
    SET_GPR_U32(ctx, 31, 0x1E7508u);
    ctx->pc = 0x1E7504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7500u;
    // 0x1e7504: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E7500u, 0x1E7508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7508u;
label_1e7508:
    // 0x1e7508: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x1e7508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
label_1e750c:
    // 0x1e750c: 0x8f829c70  lw          $v0, -0x6390($gp)
    ctx->pc = 0x1e750cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941808)));
label_1e7510:
    // 0x1e7510: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1e7510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1e7514:
    // 0x1e7514: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e7514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_1e7518:
    // 0x1e7518: 0x40f809  jalr        $v0
label_1e751c:
    if (ctx->pc == 0x1E751Cu) {
        ctx->pc = 0x1E751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7518u;
        // 0x1e751c: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7520u;
        goto label_1e7520;
    }
    ctx->pc = 0x1E7518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E7520u);
        ctx->pc = 0x1E751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7518u;
        // 0x1e751c: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7518u, 0x1E7520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E7520u;
label_1e7520:
    // 0x1e7520: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1e7520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1e7524:
    // 0x1e7524: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e7524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e7528:
    // 0x1e7528: 0xc040e3a  jal         func_1038E8
label_1e752c:
    if (ctx->pc == 0x1E752Cu) {
        ctx->pc = 0x1E752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7528u;
        // 0x1e752c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7530u;
        goto label_1e7530;
    }
    ctx->pc = 0x1E7528u;
    SET_GPR_U32(ctx, 31, 0x1E7530u);
    ctx->pc = 0x1E752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7528u;
    // 0x1e752c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1E7528u, 0x1E7530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7530u;
label_1e7530:
    // 0x1e7530: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1e7530u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1e7534:
    // 0x1e7534: 0x2a630004  slti        $v1, $s3, 0x4
    ctx->pc = 0x1e7534u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
label_1e7538:
    // 0x1e7538: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
label_1e753c:
    if (ctx->pc == 0x1E753Cu) {
        ctx->pc = 0x1E753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7538u;
        // 0x1e753c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7540u;
        goto label_1e7540;
    }
    ctx->pc = 0x1E7538u;
    {
        const bool branch_taken_0x1e7538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7538u;
        // 0x1e753c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7538) {
            ctx->pc = 0x1E74E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e74e8;
        }
    }
    ctx->pc = 0x1E7540u;
label_1e7540:
    // 0x1e7540: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_1e7544:
    if (ctx->pc == 0x1E7544u) {
        ctx->pc = 0x1E7548u;
        goto label_1e7548;
    }
    ctx->pc = 0x1E7540u;
    {
        const bool branch_taken_0x1e7540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7540) {
            ctx->pc = 0x1E74C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e74c0;
        }
    }
    ctx->pc = 0x1E7548u;
label_1e7548:
    // 0x1e7548: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e7548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1e754c:
    // 0x1e754c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1e754cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1e7550:
    // 0x1e7550: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e7550u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1e7554:
    // 0x1e7554: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e7554u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1e7558:
    // 0x1e7558: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e7558u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1e755c:
    // 0x1e755c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e755cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e7560:
    // 0x1e7560: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e7560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e7564:
    // 0x1e7564: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e7564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e7568:
    // 0x1e7568: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e756c:
    // 0x1e756c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e756cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e7570:
    // 0x1e7570: 0x3e00008  jr          $ra
label_1e7574:
    if (ctx->pc == 0x1E7574u) {
        ctx->pc = 0x1E7574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7570u;
        // 0x1e7574: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7578u;
        goto label_1e7578;
    }
    ctx->pc = 0x1E7570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7570u;
        // 0x1e7574: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7578u;
label_1e7578:
    // 0x1e7578: 0x0  nop
    ctx->pc = 0x1e7578u;
    // NOP
label_1e757c:
    // 0x1e757c: 0x0  nop
    ctx->pc = 0x1e757cu;
    // NOP
    ctx->pc = 0x1e7580u;
}
