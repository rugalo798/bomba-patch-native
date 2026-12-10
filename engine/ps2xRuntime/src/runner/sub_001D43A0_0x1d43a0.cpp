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

// Function: sub_001D43A0
// Address: 0x1d43a0 - 0x1d46a0
void sub_001D43A0_0x1d43a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D43A0_0x1d43a0");
#endif

    switch (ctx->pc) {
        case 0x1d43c4u: goto label_1d43c4;
        case 0x1d4410u: goto label_1d4410;
        case 0x1d4444u: goto label_1d4444;
        case 0x1d4454u: goto label_1d4454;
        case 0x1d445cu: goto label_1d445c;
        case 0x1d4480u: goto label_1d4480;
        case 0x1d44f4u: goto label_1d44f4;
        case 0x1d4514u: goto label_1d4514;
        case 0x1d451cu: goto label_1d451c;
        case 0x1d4528u: goto label_1d4528;
        case 0x1d455cu: goto label_1d455c;
        case 0x1d4590u: goto label_1d4590;
        case 0x1d45a0u: goto label_1d45a0;
        case 0x1d45a8u: goto label_1d45a8;
        case 0x1d45ccu: goto label_1d45cc;
        case 0x1d4600u: goto label_1d4600;
        case 0x1d463cu: goto label_1d463c;
        case 0x1d465cu: goto label_1d465c;
        case 0x1d4678u: goto label_1d4678;
        case 0x1d4680u: goto label_1d4680;
        default: break;
    }

    ctx->pc = 0x1d43a0u;

    // 0x1d43a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d43a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d43a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d43a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d43a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d43a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d43ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d43acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d43b0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d43b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d43b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d43b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d43b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d43b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d43bc: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D43BCu;
    SET_GPR_U32(ctx, 31, 0x1D43C4u);
    ctx->pc = 0x1D43C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D43BCu;
    // 0x1d43c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D43BCu, 0x1D43C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D43C4u;
label_1d43c4:
    // 0x1d43c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D43C4u;
    {
        const bool branch_taken_0x1d43c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d43c4) {
            ctx->pc = 0x1D43D0u;
            goto label_1d43d0;
        }
    }
    ctx->pc = 0x1D43CCu;
    // 0x1d43cc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d43ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d43d0:
    // 0x1d43d0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d43d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d43d4: 0x102900  sll         $a1, $s0, 4
    ctx->pc = 0x1d43d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d43d8: 0x8c44a898  lw          $a0, -0x5768($v0)
    ctx->pc = 0x1d43d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d43dc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d43dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d43e0: 0x858821  addu        $s1, $a0, $a1
    ctx->pc = 0x1d43e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1d43e4: 0x8c43a894  lw          $v1, -0x576C($v0)
    ctx->pc = 0x1d43e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A894u));
    // 0x1d43e8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x1d43e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1d43ec: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1d43ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1d43f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d43f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d43f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d43f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d43f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d43f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d43fc: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x1d43fcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d4400: 0x5240009f  beql        $s2, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x1D4400u;
    {
        const bool branch_taken_0x1d4400 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4400) {
            ctx->pc = 0x1D4404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4400u;
            // 0x1d4404: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4680u;
            goto label_1d4680;
        }
    }
    ctx->pc = 0x1D4408u;
    // 0x1d4408: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D4408u;
    SET_GPR_U32(ctx, 31, 0x1D4410u);
    ctx->pc = 0x1D440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4408u;
    // 0x1d440c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D4408u, 0x1D4410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4410u;
label_1d4410:
    // 0x1d4410: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4410u;
    {
        const bool branch_taken_0x1d4410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4410) {
            ctx->pc = 0x1D441Cu;
            goto label_1d441c;
        }
    }
    ctx->pc = 0x1D4418u;
    // 0x1d4418: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d4418u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d441c:
    // 0x1d441c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d441cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4420: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1d4420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d4424: 0x8c42a898  lw          $v0, -0x5768($v0)
    ctx->pc = 0x1d4424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d4428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d4428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d442c: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1D442Cu;
    {
        const bool branch_taken_0x1d442c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d442c) {
            ctx->pc = 0x1D4514u;
            goto label_1d4514;
        }
    }
    ctx->pc = 0x1D4434u;
    // 0x1d4434: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d4434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d4438: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1D4438u;
    {
        const bool branch_taken_0x1d4438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4438) {
            ctx->pc = 0x1D4514u;
            goto label_1d4514;
        }
    }
    ctx->pc = 0x1D4440u;
    // 0x1d4440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4444:
    // 0x1d4444: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4444u;
    {
        const bool branch_taken_0x1d4444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4444) {
            ctx->pc = 0x1D4448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4444u;
            // 0x1d4448: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4454u;
            goto label_1d4454;
        }
    }
    ctx->pc = 0x1D444Cu;
    // 0x1d444c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1D444Cu;
    {
        const bool branch_taken_0x1d444c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D444Cu;
        // 0x1d4450: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d444c) {
            ctx->pc = 0x1D4504u;
            goto label_1d4504;
        }
    }
    ctx->pc = 0x1D4454u;
label_1d4454:
    // 0x1d4454: 0x24080036  addiu       $t0, $zero, 0x36
    ctx->pc = 0x1d4454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1d4458: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x1d4458u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1d445c:
    // 0x1d445c: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x1d445cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d4460: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D4460u;
    {
        const bool branch_taken_0x1d4460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4460) {
            ctx->pc = 0x1D44F4u;
            goto label_1d44f4;
        }
    }
    ctx->pc = 0x1D4468u;
    // 0x1d4468: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x1d4468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1d446c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d446cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d4470: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x1d4470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d4474: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1d4474u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d4478: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D4478u;
    {
        const bool branch_taken_0x1d4478 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4478u;
        // 0x1d447c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4478) {
            ctx->pc = 0x1D44D0u;
            goto label_1d44d0;
        }
    }
    ctx->pc = 0x1D4480u;
label_1d4480:
    // 0x1d4480: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x1d4480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1d4484: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4484u;
    {
        const bool branch_taken_0x1d4484 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1D4488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4484u;
        // 0x1d4488: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4484) {
            ctx->pc = 0x1D4494u;
            goto label_1d4494;
        }
    }
    ctx->pc = 0x1D448Cu;
    // 0x1d448c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d448cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d4490: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1d4490u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1d4494:
    // 0x1d4494: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1d4494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1d4498: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d4498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d449c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d449cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d44a0: 0x53082b  sltu        $at, $v0, $s3
    ctx->pc = 0x1d44a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1d44a4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D44A4u;
    {
        const bool branch_taken_0x1d44a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d44a4) {
            ctx->pc = 0x1D44B8u;
            goto label_1d44b8;
        }
    }
    ctx->pc = 0x1D44ACu;
    // 0x1d44ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D44ACu;
    {
        const bool branch_taken_0x1d44ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44ACu;
        // 0x1d44b0: 0x24660001  addiu       $a2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d44ac) {
            ctx->pc = 0x1D44C0u;
            goto label_1d44c0;
        }
    }
    ctx->pc = 0x1D44B4u;
    // 0x1d44b4: 0x0  nop
    ctx->pc = 0x1d44b4u;
    // NOP
label_1d44b8:
    // 0x1d44b8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1d44b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d44bc: 0x0  nop
    ctx->pc = 0x1d44bcu;
    // NOP
label_1d44c0:
    // 0x1d44c0: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x1d44c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d44c4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D44C4u;
    {
        const bool branch_taken_0x1d44c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d44c4) {
            ctx->pc = 0x1D4480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4480;
        }
    }
    ctx->pc = 0x1D44CCu;
    // 0x1d44cc: 0x0  nop
    ctx->pc = 0x1d44ccu;
    // NOP
label_1d44d0:
    // 0x1d44d0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1d44d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1d44d4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1d44d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d44d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d44d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d44dc: 0x56620001  bnel        $s3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D44DCu;
    {
        const bool branch_taken_0x1d44dc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d44dc) {
            ctx->pc = 0x1D44E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D44DCu;
            // 0x1d44e0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D44E4u;
            goto label_1d44e4;
        }
    }
    ctx->pc = 0x1D44E4u;
label_1d44e4:
    // 0x1d44e4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D44E4u;
    {
        const bool branch_taken_0x1d44e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d44e4) {
            ctx->pc = 0x1D44F4u;
            goto label_1d44f4;
        }
    }
    ctx->pc = 0x1D44ECu;
    // 0x1d44ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D44ECu;
    {
        const bool branch_taken_0x1d44ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d44ec) {
            ctx->pc = 0x1D4504u;
            goto label_1d4504;
        }
    }
    ctx->pc = 0x1D44F4u;
label_1d44f4:
    // 0x1d44f4: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x1d44f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1d44f8: 0x1500ffd8  bnez        $t0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1D44F8u;
    {
        const bool branch_taken_0x1d44f8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D44FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44F8u;
        // 0x1d44fc: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d44f8) {
            ctx->pc = 0x1D445Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d445c;
        }
    }
    ctx->pc = 0x1D4500u;
    // 0x1d4500: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d4500u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d4504:
    // 0x1d4504: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4504u;
    {
        const bool branch_taken_0x1d4504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4504) {
            ctx->pc = 0x1D451Cu;
            goto label_1d451c;
        }
    }
    ctx->pc = 0x1D450Cu;
    // 0x1d450c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1D450Cu;
    {
        const bool branch_taken_0x1d450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D450Cu;
        // 0x1d4510: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d450c) {
            ctx->pc = 0x1D4680u;
            goto label_1d4680;
        }
    }
    ctx->pc = 0x1D4514u;
label_1d4514:
    // 0x1d4514: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1D4514u;
    {
        const bool branch_taken_0x1d4514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4514u;
        // 0x1d4518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4514) {
            ctx->pc = 0x1D4444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4444;
        }
    }
    ctx->pc = 0x1D451Cu;
label_1d451c:
    // 0x1d451c: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x1d451cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d4520: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D4520u;
    SET_GPR_U32(ctx, 31, 0x1D4528u);
    ctx->pc = 0x1D4524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4520u;
    // 0x1d4524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D4520u, 0x1D4528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4528u;
label_1d4528:
    // 0x1d4528: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4528u;
    {
        const bool branch_taken_0x1d4528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4528) {
            ctx->pc = 0x1D4534u;
            goto label_1d4534;
        }
    }
    ctx->pc = 0x1D4530u;
    // 0x1d4530: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d4530u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d4534:
    // 0x1d4534: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4538: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1d4538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d453c: 0x8c42a898  lw          $v0, -0x5768($v0)
    ctx->pc = 0x1d453cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d4540: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1d4540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d4544: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1d4544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d4548: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1D4548u;
    {
        const bool branch_taken_0x1d4548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4548) {
            ctx->pc = 0x1D465Cu;
            goto label_1d465c;
        }
    }
    ctx->pc = 0x1D4550u;
    // 0x1d4550: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x1d4550u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d4554: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D4554u;
    SET_GPR_U32(ctx, 31, 0x1D455Cu);
    ctx->pc = 0x1D4558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4554u;
    // 0x1d4558: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D4554u, 0x1D455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D455Cu;
label_1d455c:
    // 0x1d455c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D455Cu;
    {
        const bool branch_taken_0x1d455c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d455c) {
            ctx->pc = 0x1D4568u;
            goto label_1d4568;
        }
    }
    ctx->pc = 0x1D4564u;
    // 0x1d4564: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1d4564u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d4568:
    // 0x1d4568: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d456c: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x1d456cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1d4570: 0x8c42a898  lw          $v0, -0x5768($v0)
    ctx->pc = 0x1d4570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d4574: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d4574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d4578: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D4578u;
    {
        const bool branch_taken_0x1d4578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4578) {
            ctx->pc = 0x1D4678u;
            goto label_1d4678;
        }
    }
    ctx->pc = 0x1D4580u;
    // 0x1d4580: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d4580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d4584: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1D4584u;
    {
        const bool branch_taken_0x1d4584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4584) {
            ctx->pc = 0x1D4678u;
            goto label_1d4678;
        }
    }
    ctx->pc = 0x1D458Cu;
    // 0x1d458c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d458cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4590:
    // 0x1d4590: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4590u;
    {
        const bool branch_taken_0x1d4590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4590) {
            ctx->pc = 0x1D4594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4590u;
            // 0x1d4594: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D45A0u;
            goto label_1d45a0;
        }
    }
    ctx->pc = 0x1D4598u;
    // 0x1d4598: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1D4598u;
    {
        const bool branch_taken_0x1d4598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4598u;
        // 0x1d459c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4598) {
            ctx->pc = 0x1D464Cu;
            goto label_1d464c;
        }
    }
    ctx->pc = 0x1D45A0u;
label_1d45a0:
    // 0x1d45a0: 0x24080036  addiu       $t0, $zero, 0x36
    ctx->pc = 0x1d45a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1d45a4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x1d45a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1d45a8:
    // 0x1d45a8: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x1d45a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d45ac: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D45ACu;
    {
        const bool branch_taken_0x1d45ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d45ac) {
            ctx->pc = 0x1D463Cu;
            goto label_1d463c;
        }
    }
    ctx->pc = 0x1D45B4u;
    // 0x1d45b4: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x1d45b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1d45b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d45b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d45bc: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x1d45bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d45c0: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1d45c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d45c4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D45C4u;
    {
        const bool branch_taken_0x1d45c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45C4u;
        // 0x1d45c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45c4) {
            ctx->pc = 0x1D4618u;
            goto label_1d4618;
        }
    }
    ctx->pc = 0x1D45CCu;
label_1d45cc:
    // 0x1d45cc: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x1d45ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1d45d0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D45D0u;
    {
        const bool branch_taken_0x1d45d0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1D45D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45D0u;
        // 0x1d45d4: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45d0) {
            ctx->pc = 0x1D45E0u;
            goto label_1d45e0;
        }
    }
    ctx->pc = 0x1D45D8u;
    // 0x1d45d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d45d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d45dc: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1d45dcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1d45e0:
    // 0x1d45e0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1d45e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1d45e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d45e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d45e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d45e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d45ec: 0x53082b  sltu        $at, $v0, $s3
    ctx->pc = 0x1d45ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1d45f0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D45F0u;
    {
        const bool branch_taken_0x1d45f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d45f0) {
            ctx->pc = 0x1D4600u;
            goto label_1d4600;
        }
    }
    ctx->pc = 0x1D45F8u;
    // 0x1d45f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D45F8u;
    {
        const bool branch_taken_0x1d45f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45F8u;
        // 0x1d45fc: 0x24660001  addiu       $a2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45f8) {
            ctx->pc = 0x1D4608u;
            goto label_1d4608;
        }
    }
    ctx->pc = 0x1D4600u;
label_1d4600:
    // 0x1d4600: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1d4600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4604: 0x0  nop
    ctx->pc = 0x1d4604u;
    // NOP
label_1d4608:
    // 0x1d4608: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x1d4608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d460c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D460Cu;
    {
        const bool branch_taken_0x1d460c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d460c) {
            ctx->pc = 0x1D45CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d45cc;
        }
    }
    ctx->pc = 0x1D4614u;
    // 0x1d4614: 0x0  nop
    ctx->pc = 0x1d4614u;
    // NOP
label_1d4618:
    // 0x1d4618: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1d4618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1d461c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1d461cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d4620: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d4620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d4624: 0x56620001  bnel        $s3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D4624u;
    {
        const bool branch_taken_0x1d4624 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d4624) {
            ctx->pc = 0x1D4628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4624u;
            // 0x1d4628: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D462Cu;
            goto label_1d462c;
        }
    }
    ctx->pc = 0x1D462Cu;
label_1d462c:
    // 0x1d462c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D462Cu;
    {
        const bool branch_taken_0x1d462c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d462c) {
            ctx->pc = 0x1D463Cu;
            goto label_1d463c;
        }
    }
    ctx->pc = 0x1D4634u;
    // 0x1d4634: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4634u;
    {
        const bool branch_taken_0x1d4634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4634) {
            ctx->pc = 0x1D464Cu;
            goto label_1d464c;
        }
    }
    ctx->pc = 0x1D463Cu;
label_1d463c:
    // 0x1d463c: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x1d463cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1d4640: 0x1500ffd9  bnez        $t0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1D4640u;
    {
        const bool branch_taken_0x1d4640 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4640u;
        // 0x1d4644: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4640) {
            ctx->pc = 0x1D45A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d45a8;
        }
    }
    ctx->pc = 0x1D4648u;
    // 0x1d4648: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d4648u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d464c:
    // 0x1d464c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D464Cu;
    {
        const bool branch_taken_0x1d464c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d464c) {
            ctx->pc = 0x1D465Cu;
            goto label_1d465c;
        }
    }
    ctx->pc = 0x1D4654u;
    // 0x1d4654: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D4654u;
    {
        const bool branch_taken_0x1d4654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4654u;
        // 0x1d4658: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4654) {
            ctx->pc = 0x1D4680u;
            goto label_1d4680;
        }
    }
    ctx->pc = 0x1D465Cu;
label_1d465c:
    // 0x1d465c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1d465cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1d4660: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d4660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d4664: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1d4664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d4668: 0x1462ffac  bne         $v1, $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x1D4668u;
    {
        const bool branch_taken_0x1d4668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d4668) {
            ctx->pc = 0x1D451Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d451c;
        }
    }
    ctx->pc = 0x1D4670u;
    // 0x1d4670: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4670u;
    {
        const bool branch_taken_0x1d4670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4670u;
        // 0x1d4674: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4670) {
            ctx->pc = 0x1D4680u;
            goto label_1d4680;
        }
    }
    ctx->pc = 0x1D4678u;
label_1d4678:
    // 0x1d4678: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1D4678u;
    {
        const bool branch_taken_0x1d4678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4678u;
        // 0x1d467c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4678) {
            ctx->pc = 0x1D4590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4590;
        }
    }
    ctx->pc = 0x1D4680u;
label_1d4680:
    // 0x1d4680: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d4680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d4684: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d4684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d4688: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d4688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d468c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d468cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4690: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4694: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4694u;
        // 0x1d4698: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D469Cu;
    // 0x1d469c: 0x0  nop
    ctx->pc = 0x1d469cu;
    // NOP
    ctx->pc = 0x1d46a0u;
}
