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

// Function: sub_002B3350
// Address: 0x2b3350 - 0x2b3570
void sub_002B3350_0x2b3350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3350_0x2b3350");
#endif

    switch (ctx->pc) {
        case 0x2b33b8u: goto label_2b33b8;
        case 0x2b33d0u: goto label_2b33d0;
        case 0x2b33e8u: goto label_2b33e8;
        case 0x2b33fcu: goto label_2b33fc;
        case 0x2b3410u: goto label_2b3410;
        case 0x2b3418u: goto label_2b3418;
        case 0x2b3420u: goto label_2b3420;
        case 0x2b3428u: goto label_2b3428;
        case 0x2b3450u: goto label_2b3450;
        case 0x2b345cu: goto label_2b345c;
        case 0x2b3464u: goto label_2b3464;
        case 0x2b346cu: goto label_2b346c;
        case 0x2b3474u: goto label_2b3474;
        case 0x2b347cu: goto label_2b347c;
        case 0x2b34a4u: goto label_2b34a4;
        case 0x2b34b0u: goto label_2b34b0;
        case 0x2b34b8u: goto label_2b34b8;
        case 0x2b34c0u: goto label_2b34c0;
        case 0x2b34c8u: goto label_2b34c8;
        case 0x2b34d4u: goto label_2b34d4;
        case 0x2b34f0u: goto label_2b34f0;
        case 0x2b34f8u: goto label_2b34f8;
        case 0x2b351cu: goto label_2b351c;
        case 0x2b353cu: goto label_2b353c;
        default: break;
    }

    ctx->pc = 0x2b3350u;

    // 0x2b3350: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b3350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2b3354: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b3354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3358: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2b3358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2b335c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2b335cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2b3360: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b3360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2b3364: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x2b3364u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3368: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b3368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b336c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b336cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b3370: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2b3370u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3374: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b3374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b3378: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2b3378u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b337c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b337cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b3380: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2b3380u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3384: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b3384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b3388: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2b3388u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b338c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b338cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b3390: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2b3390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2b3394: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x2b3394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x2b3398: 0x3077001f  andi        $s7, $v1, 0x1F
    ctx->pc = 0x2b3398u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b339c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b339cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b33a0: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b33a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b33a4: 0x30500001  andi        $s0, $v0, 0x1
    ctx->pc = 0x2b33a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b33a8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2b33a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b33ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b33acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b33b0: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B33B0u;
    SET_GPR_U32(ctx, 31, 0x2B33B8u);
    ctx->pc = 0x2B33B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B33B0u;
    // 0x2b33b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B33B0u, 0x2B33B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B33B8u;
label_2b33b8:
    // 0x2b33b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b33b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b33bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b33bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b33c0: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B33C0u;
    {
        const bool branch_taken_0x2b33c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b33c0) {
            ctx->pc = 0x2B3418u;
            goto label_2b3418;
        }
    }
    ctx->pc = 0x2B33C8u;
    // 0x2b33c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b33c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b33cc: 0x54082b  sltu        $at, $v0, $s4
    ctx->pc = 0x2b33ccu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_2b33d0:
    // 0x2b33d0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B33D0u;
    {
        const bool branch_taken_0x2b33d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b33d0) {
            ctx->pc = 0x2B33DCu;
            goto label_2b33dc;
        }
    }
    ctx->pc = 0x2B33D8u;
    // 0x2b33d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b33d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b33dc:
    // 0x2b33dc: 0x32e500ff  andi        $a1, $s7, 0xFF
    ctx->pc = 0x2b33dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x2b33e0: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B33E0u;
    SET_GPR_U32(ctx, 31, 0x2B33E8u);
    ctx->pc = 0x2B33E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B33E0u;
    // 0x2b33e4: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B33E0u, 0x2B33E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B33E8u;
label_2b33e8:
    // 0x2b33e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b33e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b33ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b33f0: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2B33F0u;
    {
        const bool branch_taken_0x2b33f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b33f0) {
            ctx->pc = 0x2B346Cu;
            goto label_2b346c;
        }
    }
    ctx->pc = 0x2B33F8u;
    // 0x2b33f8: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x2b33f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b33fc:
    // 0x2b33fc: 0x3d1082b  sltu        $at, $fp, $s1
    ctx->pc = 0x2b33fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b3400: 0x3c1880a  movz        $s1, $fp, $at
    ctx->pc = 0x2b3400u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 30));
    // 0x2b3404: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x2b3404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2b3408: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2B3408u;
    {
        const bool branch_taken_0x2b3408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3408) {
            ctx->pc = 0x2B34C0u;
            goto label_2b34c0;
        }
    }
    ctx->pc = 0x2B3410u;
label_2b3410:
    // 0x2b3410: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2B3410u;
    {
        const bool branch_taken_0x2b3410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3410u;
        // 0x2b3414: 0x8fa200a0  lw          $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3410) {
            ctx->pc = 0x2B353Cu;
            goto label_2b353c;
        }
    }
    ctx->pc = 0x2B3418u;
label_2b3418:
    // 0x2b3418: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B3418u;
    SET_GPR_U32(ctx, 31, 0x2B3420u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B3418u, 0x2B3420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3420u;
label_2b3420:
    // 0x2b3420: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3420u;
    SET_GPR_U32(ctx, 31, 0x2B3428u);
    ctx->pc = 0x2B3424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3420u;
    // 0x2b3424: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3420u, 0x2B3428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3428u;
label_2b3428:
    // 0x2b3428: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b3428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b342c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b342cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3430: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b3430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b3434: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3434u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b3438: 0x8c46b118  lw          $a2, -0x4EE8($v0)
    ctx->pc = 0x2b3438u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB118u));
    // 0x2b343c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b343cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3440: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b3440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3444: 0xa393a010  sb          $s3, -0x5FF0($gp)
    ctx->pc = 0x2b3444u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 19));
    // 0x2b3448: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B3448u;
    SET_GPR_U32(ctx, 31, 0x2B3450u);
    ctx->pc = 0x2B344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3448u;
    // 0x2b344c: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B3448u, 0x2B3450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3450u;
label_2b3450:
    // 0x2b3450: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b3450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3454: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B3454u;
    {
        const bool branch_taken_0x2b3454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b3454) {
            ctx->pc = 0x2B3464u;
            goto label_2b3464;
        }
    }
    ctx->pc = 0x2B345Cu;
label_2b345c:
    // 0x2b345c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2B345Cu;
    {
        const bool branch_taken_0x2b345c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B345Cu;
        // 0x2b3460: 0x54082b  sltu        $at, $v0, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b345c) {
            ctx->pc = 0x2B33D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b33d0;
        }
    }
    ctx->pc = 0x2B3464u;
label_2b3464:
    // 0x2b3464: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2B3464u;
    {
        const bool branch_taken_0x2b3464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3464u;
        // 0x2b3468: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3464) {
            ctx->pc = 0x2B345Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b345c;
        }
    }
    ctx->pc = 0x2B346Cu;
label_2b346c:
    // 0x2b346c: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B346Cu;
    SET_GPR_U32(ctx, 31, 0x2B3474u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B346Cu, 0x2B3474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3474u;
label_2b3474:
    // 0x2b3474: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B3474u;
    SET_GPR_U32(ctx, 31, 0x2B347Cu);
    ctx->pc = 0x2B3478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3474u;
    // 0x2b3478: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B3474u, 0x2B347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B347Cu;
label_2b347c:
    // 0x2b347c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b347cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3480: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b3480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3484: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b3484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b3488: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3488u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b348c: 0x8c46b114  lw          $a2, -0x4EEC($v0)
    ctx->pc = 0x2b348cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB114u));
    // 0x2b3490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b3490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3494: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b3494u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3498: 0xa393a010  sb          $s3, -0x5FF0($gp)
    ctx->pc = 0x2b3498u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 19));
    // 0x2b349c: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B349Cu;
    SET_GPR_U32(ctx, 31, 0x2B34A4u);
    ctx->pc = 0x2B34A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B349Cu;
    // 0x2b34a0: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B349Cu, 0x2B34A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B34A4u;
label_2b34a4:
    // 0x2b34a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b34a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b34a8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B34A8u;
    {
        const bool branch_taken_0x2b34a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b34a8) {
            ctx->pc = 0x2B34B8u;
            goto label_2b34b8;
        }
    }
    ctx->pc = 0x2B34B0u;
label_2b34b0:
    // 0x2b34b0: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2B34B0u;
    {
        const bool branch_taken_0x2b34b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B34B0u;
        // 0x2b34b4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b34b0) {
            ctx->pc = 0x2B33FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b33fc;
        }
    }
    ctx->pc = 0x2B34B8u;
label_2b34b8:
    // 0x2b34b8: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2B34B8u;
    {
        const bool branch_taken_0x2b34b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B34BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B34B8u;
        // 0x2b34bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b34b8) {
            ctx->pc = 0x2B34B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b34b0;
        }
    }
    ctx->pc = 0x2B34C0u;
label_2b34c0:
    // 0x2b34c0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b34c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b34c4: 0x8c57b1c0  lw          $s7, -0x4E40($v0)
    ctx->pc = 0x2b34c4u;
    SET_GPR_S32(ctx, 23, (int32_t)FAST_READ32(0x3BB1C0u));
label_2b34c8:
    // 0x2b34c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b34c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b34cc: 0xc0acaf0  jal         func_2B2BC0
    ctx->pc = 0x2B34CCu;
    SET_GPR_U32(ctx, 31, 0x2B34D4u);
    ctx->pc = 0x2B34D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B34CCu;
    // 0x2b34d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2BC0u, 0x2B34CCu, 0x2B34D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B34D4u;
label_2b34d4:
    // 0x2b34d4: 0x14550006  bne         $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B34D4u;
    {
        const bool branch_taken_0x2b34d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x2b34d4) {
            ctx->pc = 0x2B34F0u;
            goto label_2b34f0;
        }
    }
    ctx->pc = 0x2B34DCu;
    // 0x2b34dc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b34dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b34e0: 0x16560003  bne         $s2, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B34E0u;
    {
        const bool branch_taken_0x2b34e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        if (branch_taken_0x2b34e0) {
            ctx->pc = 0x2B34F0u;
            goto label_2b34f0;
        }
    }
    ctx->pc = 0x2B34E8u;
    // 0x2b34e8: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x2B34E8u;
    {
        const bool branch_taken_0x2b34e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B34ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B34E8u;
        // 0x2b34ec: 0xafb100a0  sw          $s1, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b34e8) {
            ctx->pc = 0x2B3410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3410;
        }
    }
    ctx->pc = 0x2B34F0u;
label_2b34f0:
    // 0x2b34f0: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B34F0u;
    SET_GPR_U32(ctx, 31, 0x2B34F8u);
    ctx->pc = 0x2B34F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B34F0u;
    // 0x2b34f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B34F0u, 0x2B34F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B34F8u;
label_2b34f8:
    // 0x2b34f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b34f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b34fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b34fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3500: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3500u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b3504: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2b3504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3508: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2b3508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b350c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b350cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3510: 0xa390a011  sb          $s0, -0x5FEF($gp)
    ctx->pc = 0x2b3510u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 16));
    // 0x2b3514: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B3514u;
    SET_GPR_U32(ctx, 31, 0x2B351Cu);
    ctx->pc = 0x2B3518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3514u;
    // 0x2b3518: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B3514u, 0x2B351Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B351Cu;
label_2b351c:
    // 0x2b351c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b351cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3520: 0x1043ffbb  beq         $v0, $v1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x2B3520u;
    {
        const bool branch_taken_0x2b3520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2B3524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3520u;
        // 0x2b3524: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3520) {
            ctx->pc = 0x2B3410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3410;
        }
    }
    ctx->pc = 0x2B3528u;
    // 0x2b3528: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x2b3528u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2b352c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2B352Cu;
    {
        const bool branch_taken_0x2b352c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b352c) {
            ctx->pc = 0x2B34C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b34c8;
        }
    }
    ctx->pc = 0x2B3534u;
    // 0x2b3534: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x2B3534u;
    {
        const bool branch_taken_0x2b3534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b3534) {
            ctx->pc = 0x2B3410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3410;
        }
    }
    ctx->pc = 0x2B353Cu;
label_2b353c:
    // 0x2b353c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2b353cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b3540: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2b3540u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b3544: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b3544u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b3548: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b3548u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b354c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b354cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b3550: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b3550u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3554: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b3554u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3558: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b3558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b355c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b355cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b3560: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b3560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3564: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3564u;
        // 0x2b3568: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B356Cu;
    // 0x2b356c: 0x0  nop
    ctx->pc = 0x2b356cu;
    // NOP
    ctx->pc = 0x2b3570u;
}
