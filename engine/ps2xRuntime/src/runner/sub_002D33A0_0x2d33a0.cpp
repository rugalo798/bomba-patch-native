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

// Function: sub_002D33A0
// Address: 0x2d33a0 - 0x2d3680
void sub_002D33A0_0x2d33a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D33A0_0x2d33a0");
#endif

    switch (ctx->pc) {
        case 0x2d33f0u: goto label_2d33f0;
        case 0x2d340cu: goto label_2d340c;
        case 0x2d341cu: goto label_2d341c;
        case 0x2d3428u: goto label_2d3428;
        case 0x2d3430u: goto label_2d3430;
        case 0x2d3438u: goto label_2d3438;
        case 0x2d3448u: goto label_2d3448;
        case 0x2d3454u: goto label_2d3454;
        case 0x2d345cu: goto label_2d345c;
        case 0x2d3464u: goto label_2d3464;
        case 0x2d3478u: goto label_2d3478;
        case 0x2d348cu: goto label_2d348c;
        case 0x2d34a0u: goto label_2d34a0;
        case 0x2d34a8u: goto label_2d34a8;
        case 0x2d34b4u: goto label_2d34b4;
        case 0x2d34c0u: goto label_2d34c0;
        case 0x2d34c8u: goto label_2d34c8;
        case 0x2d34d8u: goto label_2d34d8;
        case 0x2d34e4u: goto label_2d34e4;
        case 0x2d34f0u: goto label_2d34f0;
        case 0x2d34f8u: goto label_2d34f8;
        case 0x2d3518u: goto label_2d3518;
        case 0x2d3524u: goto label_2d3524;
        case 0x2d352cu: goto label_2d352c;
        case 0x2d3540u: goto label_2d3540;
        case 0x2d3554u: goto label_2d3554;
        case 0x2d3568u: goto label_2d3568;
        case 0x2d3570u: goto label_2d3570;
        case 0x2d3578u: goto label_2d3578;
        case 0x2d3598u: goto label_2d3598;
        case 0x2d35a0u: goto label_2d35a0;
        case 0x2d35a8u: goto label_2d35a8;
        case 0x2d35b0u: goto label_2d35b0;
        case 0x2d35b8u: goto label_2d35b8;
        case 0x2d35c0u: goto label_2d35c0;
        case 0x2d35ccu: goto label_2d35cc;
        case 0x2d35d4u: goto label_2d35d4;
        case 0x2d35e0u: goto label_2d35e0;
        case 0x2d35e8u: goto label_2d35e8;
        case 0x2d35f0u: goto label_2d35f0;
        case 0x2d35f8u: goto label_2d35f8;
        case 0x2d3604u: goto label_2d3604;
        default: break;
    }

    ctx->pc = 0x2d33a0u;

    // 0x2d33a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d33a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d33a4: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x2d33a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x2d33a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d33a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d33ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d33acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d33b0: 0x8f83a088  lw          $v1, -0x5F78($gp)
    ctx->pc = 0x2d33b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942856)));
    // 0x2d33b4: 0x8c427290  lw          $v0, 0x7290($v0)
    ctx->pc = 0x2d33b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D7290u));
    // 0x2d33b8: 0x10620077  beq         $v1, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x2D33B8u;
    {
        const bool branch_taken_0x2d33b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D33BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33B8u;
        // 0x2d33bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d33b8) {
            ctx->pc = 0x2D3598u;
            goto label_2d3598;
        }
    }
    ctx->pc = 0x2D33C0u;
    // 0x2d33c0: 0xaf82a088  sw          $v0, -0x5F78($gp)
    ctx->pc = 0x2d33c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942856), GPR_U32(ctx, 2));
    // 0x2d33c4: 0x8f82a07c  lw          $v0, -0x5F84($gp)
    ctx->pc = 0x2d33c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942844)));
    // 0x2d33c8: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x2d33c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2d33cc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D33CCu;
    {
        const bool branch_taken_0x2d33cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d33cc) {
            ctx->pc = 0x2D33F0u;
            goto label_2d33f0;
        }
    }
    ctx->pc = 0x2D33D4u;
    // 0x2d33d4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2d33d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2d33d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d33d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d33dc: 0x2463cef0  addiu       $v1, $v1, -0x3110
    ctx->pc = 0x2d33dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954736));
    // 0x2d33e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d33e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d33e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2d33e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d33e8: 0x400008  jr          $v0
    ctx->pc = 0x2D33E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D33F0u: goto label_2d33f0;
            case 0x2D3428u: goto label_2d3428;
            case 0x2D34C0u: goto label_2d34c0;
            case 0x2D34E4u: goto label_2d34e4;
            case 0x2D34F0u: goto label_2d34f0;
            case 0x2D3518u: goto label_2d3518;
            case 0x2D3524u: goto label_2d3524;
            case 0x2D3570u: goto label_2d3570;
            case 0x2D3580u: goto label_2d3580;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D33E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D33F0u;
label_2d33f0:
    // 0x2d33f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d33f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d33f4: 0xaf80a0a4  sw          $zero, -0x5F5C($gp)
    ctx->pc = 0x2d33f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942884), GPR_U32(ctx, 0));
    // 0x2d33f8: 0xaf82a07c  sw          $v0, -0x5F84($gp)
    ctx->pc = 0x2d33f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942844), GPR_U32(ctx, 2));
    // 0x2d33fc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d33fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d3400: 0x34440428  ori         $a0, $v0, 0x428
    ctx->pc = 0x2d3400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1064);
    // 0x2d3404: 0xc05eb34  jal         func_17ACD0
    ctx->pc = 0x2D3404u;
    SET_GPR_U32(ctx, 31, 0x2D340Cu);
    ctx->pc = 0x2D3408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3404u;
    // 0x2d3408: 0xaf84a098  sw          $a0, -0x5F68($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942872), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACD0u, 0x2D3404u, 0x2D340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D340Cu;
label_2d340c:
    // 0x2d340c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D340Cu;
    {
        const bool branch_taken_0x2d340c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d340c) {
            ctx->pc = 0x2D3428u;
            goto label_2d3428;
        }
    }
    ctx->pc = 0x2D3414u;
    // 0x2d3414: 0xc05eb2c  jal         func_17ACB0
    ctx->pc = 0x2D3414u;
    SET_GPR_U32(ctx, 31, 0x2D341Cu);
    ctx->pc = 0x2D3418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3414u;
    // 0x2d3418: 0x8f84a098  lw          $a0, -0x5F68($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACB0u, 0x2D3414u, 0x2D341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D341Cu;
label_2d341c:
    // 0x2d341c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d341cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3420: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2D3420u;
    {
        const bool branch_taken_0x2d3420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3420u;
        // 0x2d3424: 0xaf82a08c  sw          $v0, -0x5F74($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942860), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3420) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D3428u;
label_2d3428:
    // 0x2d3428: 0xc05eb2c  jal         func_17ACB0
    ctx->pc = 0x2D3428u;
    SET_GPR_U32(ctx, 31, 0x2D3430u);
    ctx->pc = 0x2D342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3428u;
    // 0x2d342c: 0x8f84a098  lw          $a0, -0x5F68($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACB0u, 0x2D3428u, 0x2D3430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3430u;
label_2d3430:
    // 0x2d3430: 0xc05eb34  jal         func_17ACD0
    ctx->pc = 0x2D3430u;
    SET_GPR_U32(ctx, 31, 0x2D3438u);
    ctx->pc = 0x2D3434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3430u;
    // 0x2d3434: 0x8f84a098  lw          $a0, -0x5F68($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACD0u, 0x2D3430u, 0x2D3438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3438u;
label_2d3438:
    // 0x2d3438: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x2D3438u;
    {
        const bool branch_taken_0x2d3438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3438) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D3440u;
    // 0x2d3440: 0xc0684a8  jal         func_1A12A0
    ctx->pc = 0x2D3440u;
    SET_GPR_U32(ctx, 31, 0x2D3448u);
    ctx->pc = 0x2D3444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3440u;
    // 0x2d3444: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12A0u, 0x2D3440u, 0x2D3448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3448u;
label_2d3448:
    // 0x2d3448: 0x54400055  bnel        $v0, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x2D3448u;
    {
        const bool branch_taken_0x2d3448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3448) {
            ctx->pc = 0x2D344Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3448u;
            // 0x2d344c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D35A0u;
            goto label_2d35a0;
        }
    }
    ctx->pc = 0x2D3450u;
    // 0x2d3450: 0xaf80a08c  sw          $zero, -0x5F74($gp)
    ctx->pc = 0x2d3450u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942860), GPR_U32(ctx, 0));
label_2d3454:
    // 0x2d3454: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2D3454u;
    SET_GPR_U32(ctx, 31, 0x2D345Cu);
    ctx->pc = 0x2D3458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3454u;
    // 0x2d3458: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2D3454u, 0x2D345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D345Cu;
label_2d345c:
    // 0x2d345c: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2D345Cu;
    SET_GPR_U32(ctx, 31, 0x2D3464u);
    ctx->pc = 0x2D3460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D345Cu;
    // 0x2d3460: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2D345Cu, 0x2D3464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3464u;
label_2d3464:
    // 0x2d3464: 0x8f83a084  lw          $v1, -0x5F7C($gp)
    ctx->pc = 0x2d3464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942852)));
    // 0x2d3468: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2d3468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2d346c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d346cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3470: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d3470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3474: 0x2484cec0  addiu       $a0, $a0, -0x3140
    ctx->pc = 0x2d3474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954688));
label_2d3478:
    // 0x2d3478: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d3478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d347c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D347Cu;
    {
        const bool branch_taken_0x2d347c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d347c) {
            ctx->pc = 0x2D3480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D347Cu;
            // 0x2d3480: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D348Cu;
            goto label_2d348c;
        }
    }
    ctx->pc = 0x2D3484u;
    // 0x2d3484: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3484u;
    {
        const bool branch_taken_0x2d3484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3484u;
        // 0x2d3488: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3484) {
            ctx->pc = 0x2D3498u;
            goto label_2d3498;
        }
    }
    ctx->pc = 0x2D348Cu;
label_2d348c:
    // 0x2d348c: 0x2cc20009  sltiu       $v0, $a2, 0x9
    ctx->pc = 0x2d348cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2d3490: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D3490u;
    {
        const bool branch_taken_0x2d3490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3490u;
        // 0x2d3494: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3490) {
            ctx->pc = 0x2D3478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3478;
        }
    }
    ctx->pc = 0x2D3498u;
label_2d3498:
    // 0x2d3498: 0x54a00045  bnel        $a1, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x2D3498u;
    {
        const bool branch_taken_0x2d3498 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3498) {
            ctx->pc = 0x2D349Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3498u;
            // 0x2d349c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D35B0u;
            goto label_2d35b0;
        }
    }
    ctx->pc = 0x2D34A0u;
label_2d34a0:
    // 0x2d34a0: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2D34A0u;
    SET_GPR_U32(ctx, 31, 0x2D34A8u);
    ctx->pc = 0x2D34A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D34A0u;
    // 0x2d34a4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2D34A0u, 0x2D34A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D34A8u;
label_2d34a8:
    // 0x2d34a8: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2D34A8u;
    {
        const bool branch_taken_0x2d34a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d34a8) {
            ctx->pc = 0x2D35CCu;
            goto label_2d35cc;
        }
    }
    ctx->pc = 0x2D34B0u;
    // 0x2d34b0: 0xaf80a090  sw          $zero, -0x5F70($gp)
    ctx->pc = 0x2d34b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942864), GPR_U32(ctx, 0));
label_2d34b4:
    // 0x2d34b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d34b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d34b8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2D34B8u;
    {
        const bool branch_taken_0x2d34b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D34BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D34B8u;
        // 0x2d34bc: 0xaf82a07c  sw          $v0, -0x5F84($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942844), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d34b8) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D34C0u;
label_2d34c0:
    // 0x2d34c0: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2D34C0u;
    SET_GPR_U32(ctx, 31, 0x2D34C8u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2D34C0u, 0x2D34C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D34C8u;
label_2d34c8:
    // 0x2d34c8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2D34C8u;
    {
        const bool branch_taken_0x2d34c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d34c8) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D34D0u;
    // 0x2d34d0: 0xc1868f8  jal         func_61A3E0
    ctx->pc = 0x2D34D0u;
    SET_GPR_U32(ctx, 31, 0x2D34D8u);
    ctx->pc = 0x61A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A3E0u, 0x2D34D0u, 0x2D34D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D34D8u;
label_2d34d8:
    // 0x2d34d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d34d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d34dc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2D34DCu;
    {
        const bool branch_taken_0x2d34dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D34E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D34DCu;
        // 0x2d34e0: 0xaf82a07c  sw          $v0, -0x5F84($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942844), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d34dc) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D34E4u;
label_2d34e4:
    // 0x2d34e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d34e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d34e8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2D34E8u;
    {
        const bool branch_taken_0x2d34e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D34ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D34E8u;
        // 0x2d34ec: 0xaf82a07c  sw          $v0, -0x5F84($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942844), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d34e8) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D34F0u;
label_2d34f0:
    // 0x2d34f0: 0xc186780  jal         func_619E00
    ctx->pc = 0x2D34F0u;
    SET_GPR_U32(ctx, 31, 0x2D34F8u);
    ctx->pc = 0x619E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619E00u, 0x2D34F0u, 0x2D34F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D34F8u;
label_2d34f8:
    // 0x2d34f8: 0x8f82a084  lw          $v0, -0x5F7C($gp)
    ctx->pc = 0x2d34f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942852)));
    // 0x2d34fc: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2D34FCu;
    {
        const bool branch_taken_0x2d34fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d34fc) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D3504u;
    // 0x2d3504: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x2d3504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x2d3508: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2d3508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2d350c: 0xaf83a084  sw          $v1, -0x5F7C($gp)
    ctx->pc = 0x2d350cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942852), GPR_U32(ctx, 3));
    // 0x2d3510: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2D3510u;
    {
        const bool branch_taken_0x2d3510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3510u;
        // 0x2d3514: 0xaf82a07c  sw          $v0, -0x5F84($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942844), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3510) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D3518u;
label_2d3518:
    // 0x2d3518: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2d3518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2d351c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2D351Cu;
    {
        const bool branch_taken_0x2d351c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D351Cu;
        // 0x2d3520: 0xaf82a07c  sw          $v0, -0x5F84($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942844), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d351c) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D3524u;
label_2d3524:
    // 0x2d3524: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2D3524u;
    SET_GPR_U32(ctx, 31, 0x2D352Cu);
    ctx->pc = 0x2D3528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3524u;
    // 0x2d3528: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2D3524u, 0x2D352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D352Cu;
label_2d352c:
    // 0x2d352c: 0x8f83a090  lw          $v1, -0x5F70($gp)
    ctx->pc = 0x2d352cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942864)));
    // 0x2d3530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3534: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2D3534u;
    {
        const bool branch_taken_0x2d3534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d3534) {
            ctx->pc = 0x2D35E0u;
            goto label_2d35e0;
        }
    }
    ctx->pc = 0x2D353Cu;
    // 0x2d353c: 0x8f82a08c  lw          $v0, -0x5F74($gp)
    ctx->pc = 0x2d353cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942860)));
label_2d3540:
    // 0x2d3540: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d3540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3544: 0x1044002a  beq         $v0, $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2D3544u;
    {
        const bool branch_taken_0x2d3544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d3544) {
            ctx->pc = 0x2D35F0u;
            goto label_2d35f0;
        }
    }
    ctx->pc = 0x2D354Cu;
    // 0x2d354c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2d354cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d3550: 0xaf82a07c  sw          $v0, -0x5F84($gp)
    ctx->pc = 0x2d3550u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942844), GPR_U32(ctx, 2));
label_2d3554:
    // 0x2d3554: 0x8f82a094  lw          $v0, -0x5F6C($gp)
    ctx->pc = 0x2d3554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x2d3558: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2D3558u;
    {
        const bool branch_taken_0x2d3558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3558) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D3560u;
    // 0x2d3560: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2D3560u;
    SET_GPR_U32(ctx, 31, 0x2D3568u);
    ctx->pc = 0x2D3564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3560u;
    // 0x2d3564: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2D3560u, 0x2D3568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3568u;
label_2d3568:
    // 0x2d3568: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D3568u;
    {
        const bool branch_taken_0x2d3568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3568u;
        // 0x2d356c: 0xaf80a094  sw          $zero, -0x5F6C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942868), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3568) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D3570u;
label_2d3570:
    // 0x2d3570: 0xc0684a8  jal         func_1A12A0
    ctx->pc = 0x2D3570u;
    SET_GPR_U32(ctx, 31, 0x2D3578u);
    ctx->pc = 0x2D3574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3570u;
    // 0x2d3574: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12A0u, 0x2D3570u, 0x2D3578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3578u;
label_2d3578:
    // 0x2d3578: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D3578u;
    {
        const bool branch_taken_0x2d3578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3578) {
            ctx->pc = 0x2D3590u;
            goto label_2d3590;
        }
    }
    ctx->pc = 0x2D3580u;
label_2d3580:
    // 0x2d3580: 0xaf80a084  sw          $zero, -0x5F7C($gp)
    ctx->pc = 0x2d3580u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942852), GPR_U32(ctx, 0));
    // 0x2d3584: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2d3584u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3588: 0xaf80a07c  sw          $zero, -0x5F84($gp)
    ctx->pc = 0x2d3588u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942844), GPR_U32(ctx, 0));
    // 0x2d358c: 0xaf80a080  sw          $zero, -0x5F80($gp)
    ctx->pc = 0x2d358cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942848), GPR_U32(ctx, 0));
label_2d3590:
    // 0x2d3590: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2D3590u;
    {
        const bool branch_taken_0x2d3590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3590u;
        // 0x2d3594: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3590) {
            ctx->pc = 0x2D3604u;
            goto label_2d3604;
        }
    }
    ctx->pc = 0x2D3598u;
label_2d3598:
    // 0x2d3598: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2D3598u;
    {
        const bool branch_taken_0x2d3598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3598u;
        // 0x2d359c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3598) {
            ctx->pc = 0x2D3604u;
            goto label_2d3604;
        }
    }
    ctx->pc = 0x2D35A0u;
label_2d35a0:
    // 0x2d35a0: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2D35A0u;
    SET_GPR_U32(ctx, 31, 0x2D35A8u);
    ctx->pc = 0x2D35A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D35A0u;
    // 0x2d35a4: 0xaf84a08c  sw          $a0, -0x5F74($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942860), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2D35A0u, 0x2D35A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D35A8u;
label_2d35a8:
    // 0x2d35a8: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x2D35A8u;
    {
        const bool branch_taken_0x2d35a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d35a8) {
            ctx->pc = 0x2D3454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3454;
        }
    }
    ctx->pc = 0x2D35B0u;
label_2d35b0:
    // 0x2d35b0: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2D35B0u;
    SET_GPR_U32(ctx, 31, 0x2D35B8u);
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2D35B0u, 0x2D35B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D35B8u;
label_2d35b8:
    // 0x2d35b8: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2D35B8u;
    SET_GPR_U32(ctx, 31, 0x2D35C0u);
    ctx->pc = 0x2D35BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D35B8u;
    // 0x2d35bc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2D35B8u, 0x2D35C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D35C0u;
label_2d35c0:
    // 0x2d35c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d35c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d35c4: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x2D35C4u;
    {
        const bool branch_taken_0x2d35c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D35C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35C4u;
        // 0x2d35c8: 0xaf82a094  sw          $v0, -0x5F6C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942868), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d35c4) {
            ctx->pc = 0x2D34A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d34a0;
        }
    }
    ctx->pc = 0x2D35CCu;
label_2d35cc:
    // 0x2d35cc: 0xc0ae4f0  jal         func_2B93C0
    ctx->pc = 0x2D35CCu;
    SET_GPR_U32(ctx, 31, 0x2D35D4u);
    ctx->pc = 0x2B93C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B93C0u, 0x2D35CCu, 0x2D35D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D35D4u;
label_2d35d4:
    // 0x2d35d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d35d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d35d8: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x2D35D8u;
    {
        const bool branch_taken_0x2d35d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35D8u;
        // 0x2d35dc: 0xaf82a090  sw          $v0, -0x5F70($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942864), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d35d8) {
            ctx->pc = 0x2D34B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d34b4;
        }
    }
    ctx->pc = 0x2D35E0u;
label_2d35e0:
    // 0x2d35e0: 0xc0ae4cc  jal         func_2B9330
    ctx->pc = 0x2D35E0u;
    SET_GPR_U32(ctx, 31, 0x2D35E8u);
    ctx->pc = 0x2B9330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9330u, 0x2D35E0u, 0x2D35E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D35E8u;
label_2d35e8:
    // 0x2d35e8: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2D35E8u;
    {
        const bool branch_taken_0x2d35e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D35ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35E8u;
        // 0x2d35ec: 0x8f82a08c  lw          $v0, -0x5F74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d35e8) {
            ctx->pc = 0x2D3540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3540;
        }
    }
    ctx->pc = 0x2D35F0u;
label_2d35f0:
    // 0x2d35f0: 0xc068460  jal         func_1A1180
    ctx->pc = 0x2D35F0u;
    SET_GPR_U32(ctx, 31, 0x2D35F8u);
    ctx->pc = 0x1A1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1180u, 0x2D35F0u, 0x2D35F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D35F8u;
label_2d35f8:
    // 0x2d35f8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2d35f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d35fc: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2D35FCu;
    {
        const bool branch_taken_0x2d35fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D35FCu;
        // 0x2d3600: 0xaf82a07c  sw          $v0, -0x5F84($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942844), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d35fc) {
            ctx->pc = 0x2D3554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3554;
        }
    }
    ctx->pc = 0x2D3604u;
label_2d3604:
    // 0x2d3604: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d3604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d3608: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d3608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d360c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D360Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D360Cu;
        // 0x2d3610: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D360Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3614u;
    // 0x2d3614: 0x0  nop
    ctx->pc = 0x2d3614u;
    // NOP
    // 0x2d3618: 0x0  nop
    ctx->pc = 0x2d3618u;
    // NOP
    // 0x2d361c: 0x0  nop
    ctx->pc = 0x2d361cu;
    // NOP
    // 0x2d3620: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d3620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d3624: 0xac645350  sw          $a0, 0x5350($v1)
    ctx->pc = 0x2d3624u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C5350u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5350u, _value); } while (0);
    // 0x2d3628: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d3628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d362c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D362Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D362Cu;
        // 0x2d3630: 0xac655354  sw          $a1, 0x5354($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21332), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D362Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3634u;
    // 0x2d3634: 0x0  nop
    ctx->pc = 0x2d3634u;
    // NOP
    // 0x2d3638: 0x0  nop
    ctx->pc = 0x2d3638u;
    // NOP
    // 0x2d363c: 0x0  nop
    ctx->pc = 0x2d363cu;
    // NOP
    // 0x2d3640: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d3640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d3644: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d3644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d3648: 0x24425350  addiu       $v0, $v0, 0x5350
    ctx->pc = 0x2d3648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21328));
    // 0x2d364c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3650: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3650u;
        // 0x2d3654: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3658u;
    // 0x2d3658: 0x0  nop
    ctx->pc = 0x2d3658u;
    // NOP
    // 0x2d365c: 0x0  nop
    ctx->pc = 0x2d365cu;
    // NOP
    // 0x2d3660: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3660u;
        // 0x2d3664: 0xa384a0d4  sb          $a0, -0x5F2C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942932), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3668u;
    // 0x2d3668: 0x0  nop
    ctx->pc = 0x2d3668u;
    // NOP
    // 0x2d366c: 0x0  nop
    ctx->pc = 0x2d366cu;
    // NOP
    // 0x2d3670: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3670u;
        // 0x2d3674: 0x9382a0d4  lbu         $v0, -0x5F2C($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942932)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3678u;
    // 0x2d3678: 0x0  nop
    ctx->pc = 0x2d3678u;
    // NOP
    // 0x2d367c: 0x0  nop
    ctx->pc = 0x2d367cu;
    // NOP
    ctx->pc = 0x2d3680u;
}
