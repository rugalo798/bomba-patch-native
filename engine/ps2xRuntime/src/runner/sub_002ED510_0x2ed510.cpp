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

// Function: sub_002ED510
// Address: 0x2ed510 - 0x2ed590
void sub_002ED510_0x2ed510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED510_0x2ed510");
#endif

    switch (ctx->pc) {
        case 0x2ed538u: goto label_2ed538;
        case 0x2ed57cu: goto label_2ed57c;
        case 0x2ed584u: goto label_2ed584;
        default: break;
    }

    ctx->pc = 0x2ed510u;

    // 0x2ed510: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2ed510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2ed514: 0x8c430a50  lw          $v1, 0xA50($v0)
    ctx->pc = 0x2ed514u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2ed518: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ed518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ed51c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ED51Cu;
    {
        const bool branch_taken_0x2ed51c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ed51c) {
            ctx->pc = 0x2ED538u;
            goto label_2ed538;
        }
    }
    ctx->pc = 0x2ED524u;
    // 0x2ed524: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ed524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ed528: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ED528u;
    {
        const bool branch_taken_0x2ed528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ed528) {
            ctx->pc = 0x2ED538u;
            goto label_2ed538;
        }
    }
    ctx->pc = 0x2ED530u;
    // 0x2ed530: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2ED530u;
    {
        const bool branch_taken_0x2ed530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED530u;
        // 0x2ed534: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed530) {
            ctx->pc = 0x2ED588u;
            goto label_2ed588;
        }
    }
    ctx->pc = 0x2ED538u;
label_2ed538:
    // 0x2ed538: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2ed538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x2ed53c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2ed53cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2ed540: 0x904236fc  lbu         $v0, 0x36FC($v0)
    ctx->pc = 0x2ed540u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2ed544: 0x246336ff  addiu       $v1, $v1, 0x36FF
    ctx->pc = 0x2ed544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14079));
    // 0x2ed548: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2ed548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ed54c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2ed54cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ed550: 0x2442fff1  addiu       $v0, $v0, -0xF
    ctx->pc = 0x2ed550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967281));
    // 0x2ed554: 0x2c41000e  sltiu       $at, $v0, 0xE
    ctx->pc = 0x2ed554u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2ed558: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2ED558u;
    {
        const bool branch_taken_0x2ed558 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed558) {
            ctx->pc = 0x2ED584u;
            goto label_2ed584;
        }
    }
    ctx->pc = 0x2ED560u;
    // 0x2ed560: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2ed560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2ed564: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ed564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ed568: 0x2463d8b0  addiu       $v1, $v1, -0x2750
    ctx->pc = 0x2ed568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957232));
    // 0x2ed56c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ed570: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ed570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ed574: 0x400008  jr          $v0
    ctx->pc = 0x2ED574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2ED57Cu: goto label_2ed57c;
            case 0x2ED584u: goto label_2ed584;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED574u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2ED57Cu;
label_2ed57c:
    // 0x2ed57c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2ED57Cu;
    {
        const bool branch_taken_0x2ed57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED57Cu;
        // 0x2ed580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed57c) {
            ctx->pc = 0x2ED588u;
            goto label_2ed588;
        }
    }
    ctx->pc = 0x2ED584u;
label_2ed584:
    // 0x2ed584: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ed584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ed588:
    // 0x2ed588: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED590u;
}
