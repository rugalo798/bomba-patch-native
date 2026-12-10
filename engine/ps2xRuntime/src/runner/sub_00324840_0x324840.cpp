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

// Function: sub_00324840
// Address: 0x324840 - 0x324890
void sub_00324840_0x324840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324840_0x324840");
#endif

    switch (ctx->pc) {
        case 0x32487cu: goto label_32487c;
        case 0x324884u: goto label_324884;
        default: break;
    }

    ctx->pc = 0x324840u;

    // 0x324840: 0x50800010  beql        $a0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x324840u;
    {
        const bool branch_taken_0x324840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324840) {
            ctx->pc = 0x324844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324840u;
            // 0x324844: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324884u;
            goto label_324884;
        }
    }
    ctx->pc = 0x324848u;
    // 0x324848: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32484c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32484cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324850: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x324850u;
    {
        const bool branch_taken_0x324850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x324850) {
            ctx->pc = 0x324854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324850u;
            // 0x324854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324884u;
            goto label_324884;
        }
    }
    ctx->pc = 0x324858u;
    // 0x324858: 0x90830021  lbu         $v1, 0x21($a0)
    ctx->pc = 0x324858u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x32485c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x32485cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x324860: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x324860u;
    {
        const bool branch_taken_0x324860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324860) {
            ctx->pc = 0x32487Cu;
            goto label_32487c;
        }
    }
    ctx->pc = 0x324868u;
    // 0x324868: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x324868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32486c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32486Cu;
    {
        const bool branch_taken_0x32486c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32486c) {
            ctx->pc = 0x32487Cu;
            goto label_32487c;
        }
    }
    ctx->pc = 0x324874u;
    // 0x324874: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x324874u;
    {
        const bool branch_taken_0x324874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324874u;
        // 0x324878: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324874) {
            ctx->pc = 0x324884u;
            goto label_324884;
        }
    }
    ctx->pc = 0x32487Cu;
label_32487c:
    // 0x32487c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x32487Cu;
    {
        const bool branch_taken_0x32487c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32487Cu;
        // 0x324880: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32487c) {
            ctx->pc = 0x324884u;
            goto label_324884;
        }
    }
    ctx->pc = 0x324884u;
label_324884:
    // 0x324884: 0x3e00008  jr          $ra
    ctx->pc = 0x324884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32488Cu;
    // 0x32488c: 0x0  nop
    ctx->pc = 0x32488cu;
    // NOP
    ctx->pc = 0x324890u;
}
