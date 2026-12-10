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

// Function: sub_0033C850
// Address: 0x33c850 - 0x33ca00
void sub_0033C850_0x33c850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033C850_0x33c850");
#endif

    switch (ctx->pc) {
        case 0x33c894u: goto label_33c894;
        case 0x33c89cu: goto label_33c89c;
        case 0x33c8acu: goto label_33c8ac;
        case 0x33c8ccu: goto label_33c8cc;
        case 0x33c90cu: goto label_33c90c;
        case 0x33c930u: goto label_33c930;
        case 0x33c948u: goto label_33c948;
        case 0x33c98cu: goto label_33c98c;
        case 0x33c9a4u: goto label_33c9a4;
        case 0x33c9acu: goto label_33c9ac;
        case 0x33c9d4u: goto label_33c9d4;
        default: break;
    }

    ctx->pc = 0x33c850u;

    // 0x33c850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33c850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33c854: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33c854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33c858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33c858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33c85c: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33c85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c860: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x33C860u;
    {
        const bool branch_taken_0x33c860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C860u;
        // 0x33c864: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c860) {
            ctx->pc = 0x33C9CCu;
            goto label_33c9cc;
        }
    }
    ctx->pc = 0x33C868u;
    // 0x33c868: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33c868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33c86c: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x33c86cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x33c870: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x33C870u;
    {
        const bool branch_taken_0x33c870 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c870) {
            ctx->pc = 0x33C9BCu;
            goto label_33c9bc;
        }
    }
    ctx->pc = 0x33C878u;
    // 0x33c878: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x33c878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x33c87c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33c87cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33c880: 0x24637380  addiu       $v1, $v1, 0x7380
    ctx->pc = 0x33c880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29568));
    // 0x33c884: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33c884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33c888: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33c888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33c88c: 0x400008  jr          $v0
    ctx->pc = 0x33C88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x33C894u: goto label_33c894;
            case 0x33C8BCu: goto label_33c8bc;
            case 0x33C8E8u: goto label_33c8e8;
            case 0x33C8F8u: goto label_33c8f8;
            case 0x33C97Cu: goto label_33c97c;
            case 0x33C99Cu: goto label_33c99c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C88Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x33C894u;
label_33c894:
    // 0x33c894: 0xc0cf280  jal         func_33CA00
    ctx->pc = 0x33C894u;
    SET_GPR_U32(ctx, 31, 0x33C89Cu);
    ctx->pc = 0x33CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33CA00u, 0x33C894u, 0x33C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C89Cu;
label_33c89c:
    // 0x33c89c: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33c89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c8a0: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x33c8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33c8a4: 0xc06d370  jal         func_1B4DC0
    ctx->pc = 0x33C8A4u;
    SET_GPR_U32(ctx, 31, 0x33C8ACu);
    ctx->pc = 0x33C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C8A4u;
    // 0x33c8a8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4DC0u, 0x33C8A4u, 0x33C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C8ACu;
label_33c8ac:
    // 0x33c8ac: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33c8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c8b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x33c8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33c8b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33c8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33c8b8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x33c8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_33c8bc:
    // 0x33c8bc: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c8c0: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x33c8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33c8c4: 0xc06d36c  jal         func_1B4DB0
    ctx->pc = 0x33C8C4u;
    SET_GPR_U32(ctx, 31, 0x33C8CCu);
    ctx->pc = 0x33C8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C8C4u;
    // 0x33c8c8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4DB0u, 0x33C8C4u, 0x33C8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C8CCu;
label_33c8cc:
    // 0x33c8cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33c8d0: 0x1443003e  bne         $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x33C8D0u;
    {
        const bool branch_taken_0x33c8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33c8d0) {
            ctx->pc = 0x33C9CCu;
            goto label_33c9cc;
        }
    }
    ctx->pc = 0x33C8D8u;
    // 0x33c8d8: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33c8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c8dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x33c8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33c8e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33c8e4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x33c8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_33c8e8:
    // 0x33c8e8: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33c8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c8ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x33c8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33c8f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33c8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33c8f4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x33c8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_33c8f8:
    // 0x33c8f8: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c8fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33c8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33c900: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x33c900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33c904: 0xc053d10  jal         func_14F440
    ctx->pc = 0x33C904u;
    SET_GPR_U32(ctx, 31, 0x33C90Cu);
    ctx->pc = 0x33C908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C904u;
    // 0x33c908: 0x22880  sll         $a1, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x33C904u, 0x33C90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C90Cu;
label_33c90c:
    // 0x33c90c: 0x8f85a1dc  lw          $a1, -0x5E24($gp)
    ctx->pc = 0x33c90cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c910: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x33c910u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c914: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x33c914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x33c918: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x33c918u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x33c91c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x33C91Cu;
    {
        const bool branch_taken_0x33c91c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C91Cu;
        // 0x33c920: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c91c) {
            ctx->pc = 0x33C960u;
            goto label_33c960;
        }
    }
    ctx->pc = 0x33C924u;
    // 0x33c924: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33c924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c928: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x33c928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c92c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33c92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c930:
    // 0x33c930: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x33c930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x33c934: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x33c934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x33c938: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x33c938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33c93c: 0x50640025  beql        $v1, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x33C93Cu;
    {
        const bool branch_taken_0x33c93c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x33c93c) {
            ctx->pc = 0x33C940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C93Cu;
            // 0x33c940: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C9D4u;
            goto label_33c9d4;
        }
    }
    ctx->pc = 0x33C944u;
    // 0x33c944: 0x0  nop
    ctx->pc = 0x33c944u;
    // NOP
label_33c948:
    // 0x33c948: 0x8f85a1dc  lw          $a1, -0x5E24($gp)
    ctx->pc = 0x33c948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c94c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x33c94cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x33c950: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x33c950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x33c954: 0x123182a  slt         $v1, $t1, $v1
    ctx->pc = 0x33c954u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x33c958: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x33C958u;
    {
        const bool branch_taken_0x33c958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C958u;
        // 0x33c95c: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c958) {
            ctx->pc = 0x33C930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c930;
        }
    }
    ctx->pc = 0x33C960u;
label_33c960:
    // 0x33c960: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x33c960u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x33c964: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33c964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c968: 0xac480018  sw          $t0, 0x18($v0)
    ctx->pc = 0x33c968u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 8));
    // 0x33c96c: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33c96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c970: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x33c970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33c974: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33c974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33c978: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x33c978u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_33c97c:
    // 0x33c97c: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33c97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c980: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33c980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33c984: 0xc081858  jal         func_206160
    ctx->pc = 0x33C984u;
    SET_GPR_U32(ctx, 31, 0x33C98Cu);
    ctx->pc = 0x33C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C984u;
    // 0x33c988: 0x2445001c  addiu       $a1, $v0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x33C984u, 0x33C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C98Cu;
label_33c98c:
    // 0x33c98c: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33c98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c990: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x33c990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33c994: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33c994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33c998: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x33c998u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_33c99c:
    // 0x33c99c: 0xc081288  jal         func_204A20
    ctx->pc = 0x33C99Cu;
    SET_GPR_U32(ctx, 31, 0x33C9A4u);
    ctx->pc = 0x204A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204A20u, 0x33C99Cu, 0x33C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C9A4u;
label_33c9a4:
    // 0x33c9a4: 0xc08126c  jal         func_2049B0
    ctx->pc = 0x33C9A4u;
    SET_GPR_U32(ctx, 31, 0x33C9ACu);
    ctx->pc = 0x2049B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2049B0u, 0x33C9A4u, 0x33C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C9ACu;
label_33c9ac:
    // 0x33c9ac: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33c9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c9b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x33c9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33c9b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33c9b8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x33c9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_33c9bc:
    // 0x33c9bc: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33c9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c9c0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x33c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x33c9c4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x33c9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33c9c8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x33c9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_33c9cc:
    // 0x33c9cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x33C9CCu;
    {
        const bool branch_taken_0x33c9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9CCu;
        // 0x33c9d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c9cc) {
            ctx->pc = 0x33C9E8u;
            goto label_33c9e8;
        }
    }
    ctx->pc = 0x33C9D4u;
label_33c9d4:
    // 0x33c9d4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x33c9d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x33c9d8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x33c9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x33c9dc: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x33C9DCu;
    {
        const bool branch_taken_0x33c9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9DCu;
        // 0x33c9e0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c9dc) {
            ctx->pc = 0x33C948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c948;
        }
    }
    ctx->pc = 0x33C9E4u;
    // 0x33c9e4: 0x0  nop
    ctx->pc = 0x33c9e4u;
    // NOP
label_33c9e8:
    // 0x33c9e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33c9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33c9ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33c9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33c9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x33C9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9F0u;
        // 0x33c9f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C9F8u;
    // 0x33c9f8: 0x0  nop
    ctx->pc = 0x33c9f8u;
    // NOP
    // 0x33c9fc: 0x0  nop
    ctx->pc = 0x33c9fcu;
    // NOP
    ctx->pc = 0x33ca00u;
}
