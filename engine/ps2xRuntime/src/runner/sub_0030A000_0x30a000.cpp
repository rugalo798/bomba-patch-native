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

// Function: sub_0030A000
// Address: 0x30a000 - 0x30a030
void sub_0030A000_0x30a000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A000_0x30a000");
#endif

    switch (ctx->pc) {
        case 0x30a014u: goto label_30a014;
        default: break;
    }

    ctx->pc = 0x30a000u;

    // 0x30a000: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30a000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30a004: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30A004u;
    {
        const bool branch_taken_0x30a004 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x30a004) {
            ctx->pc = 0x30A008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A004u;
            // 0x30a008: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A014u;
            goto label_30a014;
        }
    }
    ctx->pc = 0x30A00Cu;
    // 0x30a00c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30A00Cu;
    {
        const bool branch_taken_0x30a00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A00Cu;
        // 0x30a010: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a00c) {
            ctx->pc = 0x30A024u;
            goto label_30a024;
        }
    }
    ctx->pc = 0x30A014u;
label_30a014:
    // 0x30a014: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x30a014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x30a018: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x30a018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x30a01c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30a01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30a020: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30a020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30a024:
    // 0x30a024: 0x3e00008  jr          $ra
    ctx->pc = 0x30A024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A02Cu;
    // 0x30a02c: 0x0  nop
    ctx->pc = 0x30a02cu;
    // NOP
    ctx->pc = 0x30a030u;
}
