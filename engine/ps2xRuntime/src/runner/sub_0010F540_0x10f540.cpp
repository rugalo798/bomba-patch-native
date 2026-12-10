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

// Function: sub_0010F540
// Address: 0x10f540 - 0x10f580
void sub_0010F540_0x10f540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F540_0x10f540");
#endif

    switch (ctx->pc) {
        case 0x10f558u: goto label_10f558;
        case 0x10f574u: goto label_10f574;
        default: break;
    }

    ctx->pc = 0x10f540u;

    // 0x10f540: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x10f540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10f544: 0x1046000b  beq         $v0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x10F544u;
    {
        const bool branch_taken_0x10f544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x10F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F544u;
        // 0x10f548: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f544) {
            ctx->pc = 0x10F574u;
            goto label_10f574;
        }
    }
    ctx->pc = 0x10F54Cu;
    // 0x10f54c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x10F54Cu;
    {
        const bool branch_taken_0x10f54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f54c) {
            ctx->pc = 0x10F550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F54Cu;
            // 0x10f550: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F578u;
            goto label_10f578;
        }
    }
    ctx->pc = 0x10F554u;
    // 0x10f554: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x10f554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_10f558:
    // 0x10f558: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x10f558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10f55c: 0x10460005  beq         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F55Cu;
    {
        const bool branch_taken_0x10f55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x10F560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F55Cu;
        // 0x10f560: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f55c) {
            ctx->pc = 0x10F574u;
            goto label_10f574;
        }
    }
    ctx->pc = 0x10F564u;
    // 0x10f564: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x10F564u;
    {
        const bool branch_taken_0x10f564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10f564) {
            ctx->pc = 0x10F568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F564u;
            // 0x10f568: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f558;
        }
    }
    ctx->pc = 0x10F56Cu;
    // 0x10f56c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F56Cu;
    {
        const bool branch_taken_0x10f56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F56Cu;
        // 0x10f570: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f56c) {
            ctx->pc = 0x10F578u;
            goto label_10f578;
        }
    }
    ctx->pc = 0x10F574u;
label_10f574:
    // 0x10f574: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x10f574u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_10f578:
    // 0x10f578: 0x3e00008  jr          $ra
    ctx->pc = 0x10F578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F578u;
        // 0x10f57c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F580u;
}
