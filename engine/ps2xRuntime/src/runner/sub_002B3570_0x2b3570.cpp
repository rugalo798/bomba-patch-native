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

// Function: sub_002B3570
// Address: 0x2b3570 - 0x2b3a60
void sub_002B3570_0x2b3570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3570_0x2b3570");
#endif

    switch (ctx->pc) {
        case 0x2b35c8u: goto label_2b35c8;
        case 0x2b35e0u: goto label_2b35e0;
        case 0x2b35f8u: goto label_2b35f8;
        case 0x2b360cu: goto label_2b360c;
        case 0x2b3620u: goto label_2b3620;
        case 0x2b3628u: goto label_2b3628;
        case 0x2b3630u: goto label_2b3630;
        case 0x2b3638u: goto label_2b3638;
        case 0x2b3660u: goto label_2b3660;
        case 0x2b366cu: goto label_2b366c;
        case 0x2b3674u: goto label_2b3674;
        case 0x2b367cu: goto label_2b367c;
        case 0x2b3684u: goto label_2b3684;
        case 0x2b368cu: goto label_2b368c;
        case 0x2b36b4u: goto label_2b36b4;
        case 0x2b36c0u: goto label_2b36c0;
        case 0x2b36c8u: goto label_2b36c8;
        case 0x2b36d0u: goto label_2b36d0;
        case 0x2b36d8u: goto label_2b36d8;
        case 0x2b36e4u: goto label_2b36e4;
        case 0x2b36f8u: goto label_2b36f8;
        case 0x2b371cu: goto label_2b371c;
        case 0x2b373cu: goto label_2b373c;
        case 0x2b37acu: goto label_2b37ac;
        case 0x2b3848u: goto label_2b3848;
        case 0x2b3850u: goto label_2b3850;
        case 0x2b3860u: goto label_2b3860;
        case 0x2b3868u: goto label_2b3868;
        case 0x2b3870u: goto label_2b3870;
        case 0x2b3878u: goto label_2b3878;
        case 0x2b3884u: goto label_2b3884;
        case 0x2b3898u: goto label_2b3898;
        case 0x2b38b4u: goto label_2b38b4;
        case 0x2b38ccu: goto label_2b38cc;
        case 0x2b38e4u: goto label_2b38e4;
        case 0x2b38f0u: goto label_2b38f0;
        case 0x2b3908u: goto label_2b3908;
        case 0x2b3910u: goto label_2b3910;
        case 0x2b3918u: goto label_2b3918;
        case 0x2b3928u: goto label_2b3928;
        case 0x2b3930u: goto label_2b3930;
        case 0x2b39c8u: goto label_2b39c8;
        case 0x2b39d0u: goto label_2b39d0;
        case 0x2b39e4u: goto label_2b39e4;
        case 0x2b39f0u: goto label_2b39f0;
        case 0x2b39fcu: goto label_2b39fc;
        case 0x2b3a10u: goto label_2b3a10;
        case 0x2b3a28u: goto label_2b3a28;
        case 0x2b3a30u: goto label_2b3a30;
        default: break;
    }

    ctx->pc = 0x2b3570u;

    // 0x2b3570: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2b3570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2b3574: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2b3574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2b3578: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b3578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2b357c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b357cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b3580: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2b3580u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3584: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b3584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b3588: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b3588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b358c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2b358cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3590: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b3590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b3594: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2b3594u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b3598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b359c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2b359cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b35a0: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2b35a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2b35a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b35a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b35a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b35a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b35ac: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b35acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b35b0: 0x3076001f  andi        $s6, $v1, 0x1F
    ctx->pc = 0x2b35b0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b35b4: 0x30500001  andi        $s0, $v0, 0x1
    ctx->pc = 0x2b35b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b35b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2b35b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b35bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b35bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b35c0: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B35C0u;
    SET_GPR_U32(ctx, 31, 0x2B35C8u);
    ctx->pc = 0x2B35C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B35C0u;
    // 0x2b35c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B35C0u, 0x2B35C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B35C8u;
label_2b35c8:
    // 0x2b35c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b35c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b35cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b35ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b35d0: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B35D0u;
    {
        const bool branch_taken_0x2b35d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b35d0) {
            ctx->pc = 0x2B3628u;
            goto label_2b3628;
        }
    }
    ctx->pc = 0x2B35D8u;
    // 0x2b35d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b35d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b35dc: 0x54082b  sltu        $at, $v0, $s4
    ctx->pc = 0x2b35dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_2b35e0:
    // 0x2b35e0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B35E0u;
    {
        const bool branch_taken_0x2b35e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b35e0) {
            ctx->pc = 0x2B35ECu;
            goto label_2b35ec;
        }
    }
    ctx->pc = 0x2B35E8u;
    // 0x2b35e8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b35e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b35ec:
    // 0x2b35ec: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x2b35ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x2b35f0: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B35F0u;
    SET_GPR_U32(ctx, 31, 0x2B35F8u);
    ctx->pc = 0x2B35F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B35F0u;
    // 0x2b35f4: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B35F0u, 0x2B35F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B35F8u;
label_2b35f8:
    // 0x2b35f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b35f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b35fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b35fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3600: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2B3600u;
    {
        const bool branch_taken_0x2b3600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3600) {
            ctx->pc = 0x2B367Cu;
            goto label_2b367c;
        }
    }
    ctx->pc = 0x2B3608u;
    // 0x2b3608: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x2b3608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b360c:
    // 0x2b360c: 0x2f1082b  sltu        $at, $s7, $s1
    ctx->pc = 0x2b360cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b3610: 0x2e1880a  movz        $s1, $s7, $at
    ctx->pc = 0x2b3610u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 23));
    // 0x2b3614: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x2b3614u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2b3618: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2B3618u;
    {
        const bool branch_taken_0x2b3618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3618) {
            ctx->pc = 0x2B36D0u;
            goto label_2b36d0;
        }
    }
    ctx->pc = 0x2B3620u;
label_2b3620:
    // 0x2b3620: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2B3620u;
    {
        const bool branch_taken_0x2b3620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3620u;
        // 0x2b3624: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3620) {
            ctx->pc = 0x2B373Cu;
            goto label_2b373c;
        }
    }
    ctx->pc = 0x2B3628u;
label_2b3628:
    // 0x2b3628: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B3628u;
    SET_GPR_U32(ctx, 31, 0x2B3630u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B3628u, 0x2B3630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3630u;
label_2b3630:
    // 0x2b3630: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3630u;
    SET_GPR_U32(ctx, 31, 0x2B3638u);
    ctx->pc = 0x2B3634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3630u;
    // 0x2b3634: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3630u, 0x2B3638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3638u;
label_2b3638:
    // 0x2b3638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b3638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b363c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b363cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3640: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b3640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b3644: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3644u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b3648: 0x8c46b118  lw          $a2, -0x4EE8($v0)
    ctx->pc = 0x2b3648u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB118u));
    // 0x2b364c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b364cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3650: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b3650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3654: 0xa393a010  sb          $s3, -0x5FF0($gp)
    ctx->pc = 0x2b3654u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 19));
    // 0x2b3658: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B3658u;
    SET_GPR_U32(ctx, 31, 0x2B3660u);
    ctx->pc = 0x2B365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3658u;
    // 0x2b365c: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B3658u, 0x2B3660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3660u;
label_2b3660:
    // 0x2b3660: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b3660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3664: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B3664u;
    {
        const bool branch_taken_0x2b3664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b3664) {
            ctx->pc = 0x2B3674u;
            goto label_2b3674;
        }
    }
    ctx->pc = 0x2B366Cu;
label_2b366c:
    // 0x2b366c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2B366Cu;
    {
        const bool branch_taken_0x2b366c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B366Cu;
        // 0x2b3670: 0x54082b  sltu        $at, $v0, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b366c) {
            ctx->pc = 0x2B35E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b35e0;
        }
    }
    ctx->pc = 0x2B3674u;
label_2b3674:
    // 0x2b3674: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2B3674u;
    {
        const bool branch_taken_0x2b3674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3674u;
        // 0x2b3678: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3674) {
            ctx->pc = 0x2B366Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b366c;
        }
    }
    ctx->pc = 0x2B367Cu;
label_2b367c:
    // 0x2b367c: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B367Cu;
    SET_GPR_U32(ctx, 31, 0x2B3684u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B367Cu, 0x2B3684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3684u;
label_2b3684:
    // 0x2b3684: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B3684u;
    SET_GPR_U32(ctx, 31, 0x2B368Cu);
    ctx->pc = 0x2B3688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3684u;
    // 0x2b3688: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B3684u, 0x2B368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B368Cu;
label_2b368c:
    // 0x2b368c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b368cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3690: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b3690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3694: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b3694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b3698: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3698u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b369c: 0x8c46b114  lw          $a2, -0x4EEC($v0)
    ctx->pc = 0x2b369cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB114u));
    // 0x2b36a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b36a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b36a4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b36a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b36a8: 0xa393a010  sb          $s3, -0x5FF0($gp)
    ctx->pc = 0x2b36a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 19));
    // 0x2b36ac: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B36ACu;
    SET_GPR_U32(ctx, 31, 0x2B36B4u);
    ctx->pc = 0x2B36B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B36ACu;
    // 0x2b36b0: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B36ACu, 0x2B36B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B36B4u;
label_2b36b4:
    // 0x2b36b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b36b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b36b8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B36B8u;
    {
        const bool branch_taken_0x2b36b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b36b8) {
            ctx->pc = 0x2B36C8u;
            goto label_2b36c8;
        }
    }
    ctx->pc = 0x2B36C0u;
label_2b36c0:
    // 0x2b36c0: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2B36C0u;
    {
        const bool branch_taken_0x2b36c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B36C0u;
        // 0x2b36c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b36c0) {
            ctx->pc = 0x2B360Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b360c;
        }
    }
    ctx->pc = 0x2B36C8u;
label_2b36c8:
    // 0x2b36c8: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2B36C8u;
    {
        const bool branch_taken_0x2b36c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B36CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B36C8u;
        // 0x2b36cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b36c8) {
            ctx->pc = 0x2B36C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b36c0;
        }
    }
    ctx->pc = 0x2B36D0u;
label_2b36d0:
    // 0x2b36d0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b36d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b36d4: 0x8c56b1c0  lw          $s6, -0x4E40($v0)
    ctx->pc = 0x2b36d4u;
    SET_GPR_S32(ctx, 22, (int32_t)FAST_READ32(0x3BB1C0u));
label_2b36d8:
    // 0x2b36d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b36d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b36dc: 0xc0acaf0  jal         func_2B2BC0
    ctx->pc = 0x2B36DCu;
    SET_GPR_U32(ctx, 31, 0x2B36E4u);
    ctx->pc = 0x2B36E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B36DCu;
    // 0x2b36e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2BC0u, 0x2B36DCu, 0x2B36E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B36E4u;
label_2b36e4:
    // 0x2b36e4: 0x14550002  bne         $v0, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B36E4u;
    {
        const bool branch_taken_0x2b36e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x2b36e4) {
            ctx->pc = 0x2B36F0u;
            goto label_2b36f0;
        }
    }
    ctx->pc = 0x2B36ECu;
    // 0x2b36ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b36ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2b36f0:
    // 0x2b36f0: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B36F0u;
    SET_GPR_U32(ctx, 31, 0x2B36F8u);
    ctx->pc = 0x2B36F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B36F0u;
    // 0x2b36f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B36F0u, 0x2B36F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B36F8u;
label_2b36f8:
    // 0x2b36f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b36f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b36fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b36fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3700: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3700u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b3704: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2b3704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3708: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2b3708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b370c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b370cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3710: 0xa390a011  sb          $s0, -0x5FEF($gp)
    ctx->pc = 0x2b3710u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 16));
    // 0x2b3714: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B3714u;
    SET_GPR_U32(ctx, 31, 0x2B371Cu);
    ctx->pc = 0x2B3718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3714u;
    // 0x2b3718: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B3714u, 0x2B371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B371Cu;
label_2b371c:
    // 0x2b371c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b371cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3720: 0x1043ffbf  beq         $v0, $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x2B3720u;
    {
        const bool branch_taken_0x2b3720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2B3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3720u;
        // 0x2b3724: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3720) {
            ctx->pc = 0x2B3620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3620;
        }
    }
    ctx->pc = 0x2B3728u;
    // 0x2b3728: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x2b3728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2b372c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2B372Cu;
    {
        const bool branch_taken_0x2b372c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b372c) {
            ctx->pc = 0x2B36D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b36d8;
        }
    }
    ctx->pc = 0x2B3734u;
    // 0x2b3734: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x2B3734u;
    {
        const bool branch_taken_0x2b3734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b3734) {
            ctx->pc = 0x2B3620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3620;
        }
    }
    ctx->pc = 0x2B373Cu;
label_2b373c:
    // 0x2b373c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2b373cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b3740: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b3740u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b3744: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b3744u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b3748: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b3748u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b374c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b374cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3750: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b3750u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3754: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b3754u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3758: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b3758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b375c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b375cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3760: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3760u;
        // 0x2b3764: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3768u;
    // 0x2b3768: 0x0  nop
    ctx->pc = 0x2b3768u;
    // NOP
    // 0x2b376c: 0x0  nop
    ctx->pc = 0x2b376cu;
    // NOP
    // 0x2b3770: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b3770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2b3774: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2b3774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b3778: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2b3778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2b377c: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x2b377cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2b3780: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2b3780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2b3784: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b3784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2b3788: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x2b3788u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b378c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b378cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b3790: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b3790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b3794: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b3794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b3798: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b3798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b379c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b379cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b37a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b37a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b37a4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B37A4u;
    {
        const bool branch_taken_0x2b37a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B37A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B37A4u;
        // 0x2b37a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b37a4) {
            ctx->pc = 0x2B37C8u;
            goto label_2b37c8;
        }
    }
    ctx->pc = 0x2B37ACu;
label_2b37ac:
    // 0x2b37ac: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2b37acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b37b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2b37b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2b37b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2b37b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b37b8: 0x0  nop
    ctx->pc = 0x2b37b8u;
    // NOP
    // 0x2b37bc: 0x0  nop
    ctx->pc = 0x2b37bcu;
    // NOP
    // 0x2b37c0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B37C0u;
    {
        const bool branch_taken_0x2b37c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b37c0) {
            ctx->pc = 0x2B37ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b37ac;
        }
    }
    ctx->pc = 0x2B37C8u;
label_2b37c8:
    // 0x2b37c8: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2b37c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2b37cc: 0x27b700a8  addiu       $s7, $sp, 0xA8
    ctx->pc = 0x2b37ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2b37d0: 0x8c495cf0  lw          $t1, 0x5CF0($v0)
    ctx->pc = 0x2b37d0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2b37d4: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x2b37d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2b37d8: 0x27b600ac  addiu       $s6, $sp, 0xAC
    ctx->pc = 0x2b37d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2b37dc: 0x85280000  lh          $t0, 0x0($t1)
    ctx->pc = 0x2b37dcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b37e0: 0x85220002  lh          $v0, 0x2($t1)
    ctx->pc = 0x2b37e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x2b37e4: 0x85270004  lh          $a3, 0x4($t1)
    ctx->pc = 0x2b37e4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b37e8: 0x85260006  lh          $a2, 0x6($t1)
    ctx->pc = 0x2b37e8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x2b37ec: 0x852502f4  lh          $a1, 0x2F4($t1)
    ctx->pc = 0x2b37ecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 756)));
    // 0x2b37f0: 0x852302f6  lh          $v1, 0x2F6($t1)
    ctx->pc = 0x2b37f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 758)));
    // 0x2b37f4: 0x852402f8  lh          $a0, 0x2F8($t1)
    ctx->pc = 0x2b37f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 760)));
    // 0x2b37f8: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x2b37f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2b37fc: 0x852202fa  lh          $v0, 0x2FA($t1)
    ctx->pc = 0x2b37fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 762)));
    // 0x2b3800: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2b3800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2b3804: 0xafa600a4  sw          $a2, 0xA4($sp)
    ctx->pc = 0x2b3804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 6));
    // 0x2b3808: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x2b3808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2b380c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2b380cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2b3810: 0xafa500a8  sw          $a1, 0xA8($sp)
    ctx->pc = 0x2b3810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 5));
    // 0x2b3814: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b3814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b3818: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x2b3818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x2b381c: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x2b381cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2b3820: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x2b3820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2b3824: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2b3824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2b3828: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b3828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b382c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2b382cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2b3830: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2B3830u;
    {
        const bool branch_taken_0x2b3830 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B3834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3830u;
        // 0x2b3834: 0xafa800a0  sw          $t0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3830) {
            ctx->pc = 0x2B3868u;
            goto label_2b3868;
        }
    }
    ctx->pc = 0x2B3838u;
    // 0x2b3838: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2b3838u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b383c: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B383Cu;
    {
        const bool branch_taken_0x2b383c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b383c) {
            ctx->pc = 0x2B3840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B383Cu;
            // 0x2b3840: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3848u;
            goto label_2b3848;
        }
    }
    ctx->pc = 0x2B3844u;
    // 0x2b3844: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2b3844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b3848:
    // 0x2b3848: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3848u;
    SET_GPR_U32(ctx, 31, 0x2B3850u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3848u, 0x2B3850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3850u;
label_2b3850:
    // 0x2b3850: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x2b3850u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b3854: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b3854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b3858: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B3858u;
    {
        const bool branch_taken_0x2b3858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3858) {
            ctx->pc = 0x2B3870u;
            goto label_2b3870;
        }
    }
    ctx->pc = 0x2B3860u;
label_2b3860:
    // 0x2b3860: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x2B3860u;
    {
        const bool branch_taken_0x2b3860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3860u;
        // 0x2b3864: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3860) {
            ctx->pc = 0x2B3A30u;
            goto label_2b3a30;
        }
    }
    ctx->pc = 0x2B3868u;
label_2b3868:
    // 0x2b3868: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2B3868u;
    {
        const bool branch_taken_0x2b3868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3868u;
        // 0x2b386c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3868) {
            ctx->pc = 0x2B3848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3848;
        }
    }
    ctx->pc = 0x2B3870u;
label_2b3870:
    // 0x2b3870: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B3870u;
    SET_GPR_U32(ctx, 31, 0x2B3878u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B3870u, 0x2B3878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3878u;
label_2b3878:
    // 0x2b3878: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2b3878u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b387c: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2b387cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2b3880: 0x8c525de8  lw          $s2, 0x5DE8($v0)
    ctx->pc = 0x2b3880u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0xC75DE8u));
label_2b3884:
    // 0x2b3884: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2b3884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2b3888: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b3888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b388c: 0x24a55de0  addiu       $a1, $a1, 0x5DE0
    ctx->pc = 0x2b388cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24032));
    // 0x2b3890: 0xc2f7480  jal         func_BDD200
    ctx->pc = 0x2B3890u;
    SET_GPR_U32(ctx, 31, 0x2B3898u);
    ctx->pc = 0x2B3894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3890u;
    // 0x2b3894: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD200u, 0x2B3890u, 0x2B3898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3898u;
label_2b3898:
    // 0x2b3898: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2b3898u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b389c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b389cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b38a0: 0x12a2ffef  beq         $s5, $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2B38A0u;
    {
        const bool branch_taken_0x2b38a0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b38a0) {
            ctx->pc = 0x2B3860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3860;
        }
    }
    ctx->pc = 0x2B38A8u;
    // 0x2b38a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b38a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b38ac: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B38ACu;
    SET_GPR_U32(ctx, 31, 0x2B38B4u);
    ctx->pc = 0x2B38B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B38ACu;
    // 0x2b38b0: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B38ACu, 0x2B38B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B38B4u;
label_2b38b4:
    // 0x2b38b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b38b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b38b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b38b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b38bc: 0x10450049  beq         $v0, $a1, . + 4 + (0x49 << 2)
    ctx->pc = 0x2B38BCu;
    {
        const bool branch_taken_0x2b38bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b38bc) {
            ctx->pc = 0x2B39E4u;
            goto label_2b39e4;
        }
    }
    ctx->pc = 0x2B38C4u;
    // 0x2b38c4: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B38C4u;
    SET_GPR_U32(ctx, 31, 0x2B38CCu);
    ctx->pc = 0x2B38C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B38C4u;
    // 0x2b38c8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B38C4u, 0x2B38CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B38CCu;
label_2b38cc:
    // 0x2b38cc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b38ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b38d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b38d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b38d4: 0x16620043  bne         $s3, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2B38D4u;
    {
        const bool branch_taken_0x2b38d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b38d4) {
            ctx->pc = 0x2B39E4u;
            goto label_2b39e4;
        }
    }
    ctx->pc = 0x2B38DCu;
    // 0x2b38dc: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B38DCu;
    SET_GPR_U32(ctx, 31, 0x2B38E4u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B38DCu, 0x2B38E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B38E4u;
label_2b38e4:
    // 0x2b38e4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b38e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b38e8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B38E8u;
    SET_GPR_U32(ctx, 31, 0x2B38F0u);
    ctx->pc = 0x2B38ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B38E8u;
    // 0x2b38ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B38E8u, 0x2B38F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B38F0u;
label_2b38f0:
    // 0x2b38f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b38f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b38f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b38f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b38f8: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B38F8u;
    {
        const bool branch_taken_0x2b38f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b38f8) {
            ctx->pc = 0x2B3908u;
            goto label_2b3908;
        }
    }
    ctx->pc = 0x2B3900u;
    // 0x2b3900: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2B3900u;
    {
        const bool branch_taken_0x2b3900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3900u;
        // 0x2b3904: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3900) {
            ctx->pc = 0x2B39E8u;
            goto label_2b39e8;
        }
    }
    ctx->pc = 0x2B3908u;
label_2b3908:
    // 0x2b3908: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B3908u;
    SET_GPR_U32(ctx, 31, 0x2B3910u);
    ctx->pc = 0x2B390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3908u;
    // 0x2b390c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B3908u, 0x2B3910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3910u;
label_2b3910:
    // 0x2b3910: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2B3910u;
    {
        const bool branch_taken_0x2b3910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3910u;
        // 0x2b3914: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3910) {
            ctx->pc = 0x2B39E4u;
            goto label_2b39e4;
        }
    }
    ctx->pc = 0x2B3918u;
label_2b3918:
    // 0x2b3918: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2b3918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2b391c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2b391cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2b3920: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2b3920u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3924: 0x0  nop
    ctx->pc = 0x2b3924u;
    // NOP
label_2b3928:
    // 0x2b3928: 0xc2f8a80  jal         func_BE2A00
    ctx->pc = 0x2B3928u;
    SET_GPR_U32(ctx, 31, 0x2B3930u);
    ctx->pc = 0x2B392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3928u;
    // 0x2b392c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2B3928u, 0x2B3930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3930u;
label_2b3930:
    // 0x2b3930: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3934: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2b3934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b3938: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2B3938u;
    {
        const bool branch_taken_0x2b3938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b3938) {
            ctx->pc = 0x2B3978u;
            goto label_2b3978;
        }
    }
    ctx->pc = 0x2B3940u;
    // 0x2b3940: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b3940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b3944: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B3944u;
    {
        const bool branch_taken_0x2b3944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b3944) {
            ctx->pc = 0x2B3978u;
            goto label_2b3978;
        }
    }
    ctx->pc = 0x2B394Cu;
    // 0x2b394c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b394cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3950: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B3950u;
    {
        const bool branch_taken_0x2b3950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b3950) {
            ctx->pc = 0x2B3958u;
            goto label_2b3958;
        }
    }
    ctx->pc = 0x2B3958u;
label_2b3958:
    // 0x2b3958: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2b3958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2b395c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2b395cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2b3960: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x2b3960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2b3964: 0x8c6200a0  lw          $v0, 0xA0($v1)
    ctx->pc = 0x2b3964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x2b3968: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2b3968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2b396c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B396Cu;
    {
        const bool branch_taken_0x2b396c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B396Cu;
        // 0x2b3970: 0xac6200a0  sw          $v0, 0xA0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b396c) {
            ctx->pc = 0x2B3990u;
            goto label_2b3990;
        }
    }
    ctx->pc = 0x2B3974u;
    // 0x2b3974: 0x0  nop
    ctx->pc = 0x2b3974u;
    // NOP
label_2b3978:
    // 0x2b3978: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2b3978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2b397c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2b397cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2b3980: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x2b3980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2b3984: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x2b3984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
    // 0x2b3988: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2b3988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2b398c: 0xac6200a4  sw          $v0, 0xA4($v1)
    ctx->pc = 0x2b398cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 164), GPR_U32(ctx, 2));
label_2b3990:
    // 0x2b3990: 0x8ee50000  lw          $a1, 0x0($s7)
    ctx->pc = 0x2b3990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2b3994: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x2b3994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2b3998: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x2b3998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b399c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2b399cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2b39a0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2b39a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2b39a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2b39a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2b39a8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2b39a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2b39ac: 0x1420001e  bnez        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x2B39ACu;
    {
        const bool branch_taken_0x2b39ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b39ac) {
            ctx->pc = 0x2B3A28u;
            goto label_2b3a28;
        }
    }
    ctx->pc = 0x2B39B4u;
    // 0x2b39b4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2b39b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b39b8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B39B8u;
    {
        const bool branch_taken_0x2b39b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b39b8) {
            ctx->pc = 0x2B39C8u;
            goto label_2b39c8;
        }
    }
    ctx->pc = 0x2B39C0u;
    // 0x2b39c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B39C0u;
    {
        const bool branch_taken_0x2b39c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B39C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B39C0u;
        // 0x2b39c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b39c0) {
            ctx->pc = 0x2B39D0u;
            goto label_2b39d0;
        }
    }
    ctx->pc = 0x2B39C8u;
label_2b39c8:
    // 0x2b39c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b39c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b39cc: 0x0  nop
    ctx->pc = 0x2b39ccu;
    // NOP
label_2b39d0:
    // 0x2b39d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b39d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b39d4: 0x1202ffab  beq         $s0, $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x2B39D4u;
    {
        const bool branch_taken_0x2b39d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b39d4) {
            ctx->pc = 0x2B3884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3884;
        }
    }
    ctx->pc = 0x2B39DCu;
    // 0x2b39dc: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x2B39DCu;
    {
        const bool branch_taken_0x2b39dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B39E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B39DCu;
        // 0x2b39e0: 0x2a0f02d  daddu       $fp, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b39dc) {
            ctx->pc = 0x2B3860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3860;
        }
    }
    ctx->pc = 0x2B39E4u;
label_2b39e4:
    // 0x2b39e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b39e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2b39e8:
    // 0x2b39e8: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B39E8u;
    SET_GPR_U32(ctx, 31, 0x2B39F0u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B39E8u, 0x2B39F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B39F0u;
label_2b39f0:
    // 0x2b39f0: 0x90530001  lbu         $s3, 0x1($v0)
    ctx->pc = 0x2b39f0u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2b39f4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B39F4u;
    SET_GPR_U32(ctx, 31, 0x2B39FCu);
    ctx->pc = 0x2B39F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B39F4u;
    // 0x2b39f8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B39F4u, 0x2B39FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B39FCu;
label_2b39fc:
    // 0x2b39fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b39fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3a00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b3a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3a04: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b3a04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2b3a08: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B3A08u;
    SET_GPR_U32(ctx, 31, 0x2B3A10u);
    ctx->pc = 0x2B3A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3A08u;
    // 0x2b3a0c: 0x30540001  andi        $s4, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B3A08u, 0x2B3A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3A10u;
label_2b3a10:
    // 0x2b3a10: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3a14: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2b3a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b3a18: 0x1462ffc3  bne         $v1, $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2B3A18u;
    {
        const bool branch_taken_0x2b3a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3a18) {
            ctx->pc = 0x2B3928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3928;
        }
    }
    ctx->pc = 0x2B3A20u;
    // 0x2b3a20: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x2B3A20u;
    {
        const bool branch_taken_0x2b3a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b3a20) {
            ctx->pc = 0x2B3918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3918;
        }
    }
    ctx->pc = 0x2B3A28u;
label_2b3a28:
    // 0x2b3a28: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2B3A28u;
    {
        const bool branch_taken_0x2b3a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3A28u;
        // 0x2b3a2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3a28) {
            ctx->pc = 0x2B39D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b39d0;
        }
    }
    ctx->pc = 0x2B3A30u;
label_2b3a30:
    // 0x2b3a30: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2b3a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b3a34: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2b3a34u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b3a38: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b3a38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b3a3c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b3a3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b3a40: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b3a40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b3a44: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b3a44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3a48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b3a48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3a4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b3a4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3a50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b3a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b3a54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b3a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3a58: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3A58u;
        // 0x2b3a5c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3A60u;
}
