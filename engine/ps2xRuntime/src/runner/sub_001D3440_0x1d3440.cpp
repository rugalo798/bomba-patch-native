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

// Function: sub_001D3440
// Address: 0x1d3440 - 0x1d3770
void sub_001D3440_0x1d3440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3440_0x1d3440");
#endif

    switch (ctx->pc) {
        case 0x1d3470u: goto label_1d3470;
        case 0x1d34a4u: goto label_1d34a4;
        case 0x1d34b4u: goto label_1d34b4;
        case 0x1d34bcu: goto label_1d34bc;
        case 0x1d34e0u: goto label_1d34e0;
        case 0x1d3554u: goto label_1d3554;
        case 0x1d3594u: goto label_1d3594;
        case 0x1d35acu: goto label_1d35ac;
        case 0x1d35e0u: goto label_1d35e0;
        case 0x1d35f0u: goto label_1d35f0;
        case 0x1d35f8u: goto label_1d35f8;
        case 0x1d361cu: goto label_1d361c;
        case 0x1d3650u: goto label_1d3650;
        case 0x1d368cu: goto label_1d368c;
        case 0x1d36c0u: goto label_1d36c0;
        case 0x1d36c8u: goto label_1d36c8;
        case 0x1d36d0u: goto label_1d36d0;
        case 0x1d36d8u: goto label_1d36d8;
        case 0x1d36e0u: goto label_1d36e0;
        case 0x1d36e8u: goto label_1d36e8;
        case 0x1d3704u: goto label_1d3704;
        case 0x1d3718u: goto label_1d3718;
        case 0x1d3720u: goto label_1d3720;
        case 0x1d373cu: goto label_1d373c;
        case 0x1d3750u: goto label_1d3750;
        default: break;
    }

    ctx->pc = 0x1d3440u;

    // 0x1d3440: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d3440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d3444: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d3444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d3448: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d3448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d344c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d344cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d3450: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d3450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d3454: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d3454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d3458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d345c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d345cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3460: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d3464: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x1d3464u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1d3468: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D3468u;
    SET_GPR_U32(ctx, 31, 0x1D3470u);
    ctx->pc = 0x1D346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3468u;
    // 0x1d346c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D3468u, 0x1D3470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3470u;
label_1d3470:
    // 0x1d3470: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3470u;
    {
        const bool branch_taken_0x1d3470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3470) {
            ctx->pc = 0x1D347Cu;
            goto label_1d347c;
        }
    }
    ctx->pc = 0x1D3478u;
    // 0x1d3478: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d3478u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d347c:
    // 0x1d347c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d347cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d3480: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x1d3480u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d3484: 0x8c43a898  lw          $v1, -0x5768($v0)
    ctx->pc = 0x1d3484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d3488: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1d3488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d348c: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x1D348Cu;
    {
        const bool branch_taken_0x1d348c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d348c) {
            ctx->pc = 0x1D36D0u;
            goto label_1d36d0;
        }
    }
    ctx->pc = 0x1D3494u;
    // 0x1d3494: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d3494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3498: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x1D3498u;
    {
        const bool branch_taken_0x1d3498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3498) {
            ctx->pc = 0x1D36D0u;
            goto label_1d36d0;
        }
    }
    ctx->pc = 0x1D34A0u;
    // 0x1d34a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d34a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d34a4:
    // 0x1d34a4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D34A4u;
    {
        const bool branch_taken_0x1d34a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d34a4) {
            ctx->pc = 0x1D34A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D34A4u;
            // 0x1d34a8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D34B4u;
            goto label_1d34b4;
        }
    }
    ctx->pc = 0x1D34ACu;
    // 0x1d34ac: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1D34ACu;
    {
        const bool branch_taken_0x1d34ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D34B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34ACu;
        // 0x1d34b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34ac) {
            ctx->pc = 0x1D3564u;
            goto label_1d3564;
        }
    }
    ctx->pc = 0x1D34B4u;
label_1d34b4:
    // 0x1d34b4: 0x24090036  addiu       $t1, $zero, 0x36
    ctx->pc = 0x1d34b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1d34b8: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x1d34b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1d34bc:
    // 0x1d34bc: 0x95020000  lhu         $v0, 0x0($t0)
    ctx->pc = 0x1d34bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d34c0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D34C0u;
    {
        const bool branch_taken_0x1d34c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d34c0) {
            ctx->pc = 0x1D3554u;
            goto label_1d3554;
        }
    }
    ctx->pc = 0x1D34C8u;
    // 0x1d34c8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x1d34c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1d34cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d34ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d34d0: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x1d34d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d34d4: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x1d34d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d34d8: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D34D8u;
    {
        const bool branch_taken_0x1d34d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D34DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34D8u;
        // 0x1d34dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34d8) {
            ctx->pc = 0x1D3530u;
            goto label_1d3530;
        }
    }
    ctx->pc = 0x1D34E0u;
label_1d34e0:
    // 0x1d34e0: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x1d34e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1d34e4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D34E4u;
    {
        const bool branch_taken_0x1d34e4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1D34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34E4u;
        // 0x1d34e8: 0x22043  sra         $a0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34e4) {
            ctx->pc = 0x1D34F4u;
            goto label_1d34f4;
        }
    }
    ctx->pc = 0x1D34ECu;
    // 0x1d34ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d34ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d34f0: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x1d34f0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_1d34f4:
    // 0x1d34f4: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1d34f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1d34f8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1d34f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1d34fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d34fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3500: 0x52082b  sltu        $at, $v0, $s2
    ctx->pc = 0x1d3500u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1d3504: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3504u;
    {
        const bool branch_taken_0x1d3504 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3504) {
            ctx->pc = 0x1D3518u;
            goto label_1d3518;
        }
    }
    ctx->pc = 0x1D350Cu;
    // 0x1d350c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D350Cu;
    {
        const bool branch_taken_0x1d350c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D350Cu;
        // 0x1d3510: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d350c) {
            ctx->pc = 0x1D3520u;
            goto label_1d3520;
        }
    }
    ctx->pc = 0x1D3514u;
    // 0x1d3514: 0x0  nop
    ctx->pc = 0x1d3514u;
    // NOP
label_1d3518:
    // 0x1d3518: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1d3518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d351c: 0x0  nop
    ctx->pc = 0x1d351cu;
    // NOP
label_1d3520:
    // 0x1d3520: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x1d3520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d3524: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D3524u;
    {
        const bool branch_taken_0x1d3524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3524) {
            ctx->pc = 0x1D34E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d34e0;
        }
    }
    ctx->pc = 0x1D352Cu;
    // 0x1d352c: 0x0  nop
    ctx->pc = 0x1d352cu;
    // NOP
label_1d3530:
    // 0x1d3530: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x1d3530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1d3534: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1d3534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1d3538: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d3538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d353c: 0x56440001  bnel        $s2, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D353Cu;
    {
        const bool branch_taken_0x1d353c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        if (branch_taken_0x1d353c) {
            ctx->pc = 0x1D3540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D353Cu;
            // 0x1d3540: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3544u;
            goto label_1d3544;
        }
    }
    ctx->pc = 0x1D3544u;
label_1d3544:
    // 0x1d3544: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3544u;
    {
        const bool branch_taken_0x1d3544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3544) {
            ctx->pc = 0x1D3554u;
            goto label_1d3554;
        }
    }
    ctx->pc = 0x1D354Cu;
    // 0x1d354c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D354Cu;
    {
        const bool branch_taken_0x1d354c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d354c) {
            ctx->pc = 0x1D3564u;
            goto label_1d3564;
        }
    }
    ctx->pc = 0x1D3554u;
label_1d3554:
    // 0x1d3554: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1d3554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1d3558: 0x1520ffd8  bnez        $t1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1D3558u;
    {
        const bool branch_taken_0x1d3558 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3558u;
        // 0x1d355c: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3558) {
            ctx->pc = 0x1D34BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d34bc;
        }
    }
    ctx->pc = 0x1D3560u;
    // 0x1d3560: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d3560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3564:
    // 0x1d3564: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1D3564u;
    {
        const bool branch_taken_0x1d3564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3564) {
            ctx->pc = 0x1D36B8u;
            goto label_1d36b8;
        }
    }
    ctx->pc = 0x1D356Cu;
    // 0x1d356c: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x1d356cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1d3570: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d3570u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d3574: 0x8c84a894  lw          $a0, -0x576C($a0)
    ctx->pc = 0x1d3574u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A894u));
    // 0x1d3578: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1d3578u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1d357c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1d357cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1d3580: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1d3580u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1d3584: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1d3584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1d3588: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x1d3588u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1d358c: 0x1220004a  beqz        $s1, . + 4 + (0x4A << 2)
    ctx->pc = 0x1D358Cu;
    {
        const bool branch_taken_0x1d358c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d358c) {
            ctx->pc = 0x1D36B8u;
            goto label_1d36b8;
        }
    }
    ctx->pc = 0x1D3594u;
label_1d3594:
    // 0x1d3594: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1d3594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d3598: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d3598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d359c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x1d359cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d35a0: 0x8e140004  lw          $s4, 0x4($s0)
    ctx->pc = 0x1d35a0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d35a4: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D35A4u;
    SET_GPR_U32(ctx, 31, 0x1D35ACu);
    ctx->pc = 0x1D35A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D35A4u;
    // 0x1d35a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D35A4u, 0x1D35ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D35ACu;
label_1d35ac:
    // 0x1d35ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D35ACu;
    {
        const bool branch_taken_0x1d35ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d35ac) {
            ctx->pc = 0x1D35B8u;
            goto label_1d35b8;
        }
    }
    ctx->pc = 0x1D35B4u;
    // 0x1d35b4: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x1d35b4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d35b8:
    // 0x1d35b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d35b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d35bc: 0x142100  sll         $a0, $s4, 4
    ctx->pc = 0x1d35bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x1d35c0: 0x8c43a898  lw          $v1, -0x5768($v0)
    ctx->pc = 0x1d35c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d35c4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1d35c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d35c8: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1D35C8u;
    {
        const bool branch_taken_0x1d35c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d35c8) {
            ctx->pc = 0x1D36D8u;
            goto label_1d36d8;
        }
    }
    ctx->pc = 0x1D35D0u;
    // 0x1d35d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d35d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d35d4: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1D35D4u;
    {
        const bool branch_taken_0x1d35d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d35d4) {
            ctx->pc = 0x1D36D8u;
            goto label_1d36d8;
        }
    }
    ctx->pc = 0x1D35DCu;
    // 0x1d35dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d35dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d35e0:
    // 0x1d35e0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D35E0u;
    {
        const bool branch_taken_0x1d35e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d35e0) {
            ctx->pc = 0x1D35E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D35E0u;
            // 0x1d35e4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D35F0u;
            goto label_1d35f0;
        }
    }
    ctx->pc = 0x1D35E8u;
    // 0x1d35e8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1D35E8u;
    {
        const bool branch_taken_0x1d35e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D35ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35E8u;
        // 0x1d35ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35e8) {
            ctx->pc = 0x1D369Cu;
            goto label_1d369c;
        }
    }
    ctx->pc = 0x1D35F0u;
label_1d35f0:
    // 0x1d35f0: 0x24090036  addiu       $t1, $zero, 0x36
    ctx->pc = 0x1d35f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1d35f4: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x1d35f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1d35f8:
    // 0x1d35f8: 0x95020000  lhu         $v0, 0x0($t0)
    ctx->pc = 0x1d35f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d35fc: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D35FCu;
    {
        const bool branch_taken_0x1d35fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d35fc) {
            ctx->pc = 0x1D368Cu;
            goto label_1d368c;
        }
    }
    ctx->pc = 0x1D3604u;
    // 0x1d3604: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x1d3604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1d3608: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d3608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d360c: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x1d360cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d3610: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x1d3610u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d3614: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D3614u;
    {
        const bool branch_taken_0x1d3614 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3614u;
        // 0x1d3618: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3614) {
            ctx->pc = 0x1D3668u;
            goto label_1d3668;
        }
    }
    ctx->pc = 0x1D361Cu;
label_1d361c:
    // 0x1d361c: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x1d361cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1d3620: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3620u;
    {
        const bool branch_taken_0x1d3620 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1D3624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3620u;
        // 0x1d3624: 0x22043  sra         $a0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3620) {
            ctx->pc = 0x1D3630u;
            goto label_1d3630;
        }
    }
    ctx->pc = 0x1D3628u;
    // 0x1d3628: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d3628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d362c: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x1d362cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_1d3630:
    // 0x1d3630: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1d3630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1d3634: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1d3634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1d3638: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d3638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d363c: 0x52082b  sltu        $at, $v0, $s2
    ctx->pc = 0x1d363cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1d3640: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3640u;
    {
        const bool branch_taken_0x1d3640 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3640) {
            ctx->pc = 0x1D3650u;
            goto label_1d3650;
        }
    }
    ctx->pc = 0x1D3648u;
    // 0x1d3648: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3648u;
    {
        const bool branch_taken_0x1d3648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3648u;
        // 0x1d364c: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3648) {
            ctx->pc = 0x1D3658u;
            goto label_1d3658;
        }
    }
    ctx->pc = 0x1D3650u;
label_1d3650:
    // 0x1d3650: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1d3650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3654: 0x0  nop
    ctx->pc = 0x1d3654u;
    // NOP
label_1d3658:
    // 0x1d3658: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x1d3658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d365c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D365Cu;
    {
        const bool branch_taken_0x1d365c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d365c) {
            ctx->pc = 0x1D361Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d361c;
        }
    }
    ctx->pc = 0x1D3664u;
    // 0x1d3664: 0x0  nop
    ctx->pc = 0x1d3664u;
    // NOP
label_1d3668:
    // 0x1d3668: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x1d3668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1d366c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1d366cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1d3670: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d3670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3674: 0x56440001  bnel        $s2, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D3674u;
    {
        const bool branch_taken_0x1d3674 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        if (branch_taken_0x1d3674) {
            ctx->pc = 0x1D3678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3674u;
            // 0x1d3678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D367Cu;
            goto label_1d367c;
        }
    }
    ctx->pc = 0x1D367Cu;
label_1d367c:
    // 0x1d367c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D367Cu;
    {
        const bool branch_taken_0x1d367c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d367c) {
            ctx->pc = 0x1D368Cu;
            goto label_1d368c;
        }
    }
    ctx->pc = 0x1D3684u;
    // 0x1d3684: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3684u;
    {
        const bool branch_taken_0x1d3684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3684) {
            ctx->pc = 0x1D369Cu;
            goto label_1d369c;
        }
    }
    ctx->pc = 0x1D368Cu;
label_1d368c:
    // 0x1d368c: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1d368cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1d3690: 0x1520ffd9  bnez        $t1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1D3690u;
    {
        const bool branch_taken_0x1d3690 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3690u;
        // 0x1d3694: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3690) {
            ctx->pc = 0x1D35F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d35f8;
        }
    }
    ctx->pc = 0x1D3698u;
    // 0x1d3698: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d3698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d369c:
    // 0x1d369c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D369Cu;
    {
        const bool branch_taken_0x1d369c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d369c) {
            ctx->pc = 0x1D36B8u;
            goto label_1d36b8;
        }
    }
    ctx->pc = 0x1D36A4u;
    // 0x1d36a4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d36a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d36a8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1d36a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d36ac: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d36acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d36b0: 0x14a4ffb8  bne         $a1, $a0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x1D36B0u;
    {
        const bool branch_taken_0x1d36b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1d36b0) {
            ctx->pc = 0x1D3594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3594;
        }
    }
    ctx->pc = 0x1D36B8u;
label_1d36b8:
    // 0x1d36b8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D36B8u;
    {
        const bool branch_taken_0x1d36b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d36b8) {
            ctx->pc = 0x1D36BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D36B8u;
            // 0x1d36bc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D36E0u;
            goto label_1d36e0;
        }
    }
    ctx->pc = 0x1D36C0u;
label_1d36c0:
    // 0x1d36c0: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D36C0u;
    {
        const bool branch_taken_0x1d36c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d36c0) {
            ctx->pc = 0x1D36C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D36C0u;
            // 0x1d36c4: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3718u;
            goto label_1d3718;
        }
    }
    ctx->pc = 0x1D36C8u;
label_1d36c8:
    // 0x1d36c8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1D36C8u;
    {
        const bool branch_taken_0x1d36c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D36CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36C8u;
        // 0x1d36cc: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36c8) {
            ctx->pc = 0x1D3750u;
            goto label_1d3750;
        }
    }
    ctx->pc = 0x1D36D0u;
label_1d36d0:
    // 0x1d36d0: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x1D36D0u;
    {
        const bool branch_taken_0x1d36d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D36D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36D0u;
        // 0x1d36d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36d0) {
            ctx->pc = 0x1D34A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d34a4;
        }
    }
    ctx->pc = 0x1D36D8u;
label_1d36d8:
    // 0x1d36d8: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1D36D8u;
    {
        const bool branch_taken_0x1d36d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36D8u;
        // 0x1d36dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36d8) {
            ctx->pc = 0x1D35E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d35e0;
        }
    }
    ctx->pc = 0x1D36E0u;
label_1d36e0:
    // 0x1d36e0: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1d36e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1d36e4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1d36e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1d36e8:
    // 0x1d36e8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1d36e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d36ec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1d36ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d36f0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1d36f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d36f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D36F4u;
    {
        const bool branch_taken_0x1d36f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d36f4) {
            ctx->pc = 0x1D36F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D36F4u;
            // 0x1d36f8: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3704u;
            goto label_1d3704;
        }
    }
    ctx->pc = 0x1D36FCu;
    // 0x1d36fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D36FCu;
    {
        const bool branch_taken_0x1d36fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36FCu;
        // 0x1d3700: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36fc) {
            ctx->pc = 0x1D3710u;
            goto label_1d3710;
        }
    }
    ctx->pc = 0x1D3704u;
label_1d3704:
    // 0x1d3704: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D3704u;
    {
        const bool branch_taken_0x1d3704 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3704u;
        // 0x1d3708: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3704) {
            ctx->pc = 0x1D36E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d36e8;
        }
    }
    ctx->pc = 0x1D370Cu;
    // 0x1d370c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d370cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3710:
    // 0x1d3710: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1D3710u;
    {
        const bool branch_taken_0x1d3710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3710) {
            ctx->pc = 0x1D36C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d36c0;
        }
    }
    ctx->pc = 0x1D3718u;
label_1d3718:
    // 0x1d3718: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1d3718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1d371c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1d371cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1d3720:
    // 0x1d3720: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1d3720u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d3724: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1d3724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d3728: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1d3728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1d372c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D372Cu;
    {
        const bool branch_taken_0x1d372c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d372c) {
            ctx->pc = 0x1D3730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D372Cu;
            // 0x1d3730: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D373Cu;
            goto label_1d373c;
        }
    }
    ctx->pc = 0x1D3734u;
    // 0x1d3734: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3734u;
    {
        const bool branch_taken_0x1d3734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3734u;
        // 0x1d3738: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3734) {
            ctx->pc = 0x1D3748u;
            goto label_1d3748;
        }
    }
    ctx->pc = 0x1D373Cu;
label_1d373c:
    // 0x1d373c: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D373Cu;
    {
        const bool branch_taken_0x1d373c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D373Cu;
        // 0x1d3740: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d373c) {
            ctx->pc = 0x1D3720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3720;
        }
    }
    ctx->pc = 0x1D3744u;
    // 0x1d3744: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d3744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3748:
    // 0x1d3748: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1D3748u;
    {
        const bool branch_taken_0x1d3748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3748) {
            ctx->pc = 0x1D36C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d36c8;
        }
    }
    ctx->pc = 0x1D3750u;
label_1d3750:
    // 0x1d3750: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d3750u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d3754: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d3754u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d3758: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d3758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d375c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d375cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3760: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3764: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3764u;
        // 0x1d3768: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D376Cu;
    // 0x1d376c: 0x0  nop
    ctx->pc = 0x1d376cu;
    // NOP
    ctx->pc = 0x1d3770u;
}
