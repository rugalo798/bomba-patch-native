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

// Function: sub_00161648
// Address: 0x161648 - 0x161698
void sub_00161648_0x161648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161648_0x161648");
#endif

    switch (ctx->pc) {
        case 0x161660u: goto label_161660;
        case 0x161668u: goto label_161668;
        case 0x161688u: goto label_161688;
        default: break;
    }

    ctx->pc = 0x161648u;

    // 0x161648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16164c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16164Cu;
    {
        const bool branch_taken_0x16164c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x161650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16164Cu;
        // 0x161650: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16164c) {
            ctx->pc = 0x161668u;
            goto label_161668;
        }
    }
    ctx->pc = 0x161654u;
    // 0x161654: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x161654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x161658: 0xc055a16  jal         func_156858
    ctx->pc = 0x161658u;
    SET_GPR_U32(ctx, 31, 0x161660u);
    ctx->pc = 0x16165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161658u;
    // 0x16165c: 0x2484ab50  addiu       $a0, $a0, -0x54B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x161658u, 0x161660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161660u;
label_161660:
    // 0x161660: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x161660u;
    {
        const bool branch_taken_0x161660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161660u;
        // 0x161664: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161660) {
            ctx->pc = 0x161688u;
            goto label_161688;
        }
    }
    ctx->pc = 0x161668u;
label_161668:
    // 0x161668: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x161668u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x16166c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x16166cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x161670: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x161670u;
    {
        const bool branch_taken_0x161670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161670) {
            ctx->pc = 0x161674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161670u;
            // 0x161674: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161688u;
            goto label_161688;
        }
    }
    ctx->pc = 0x161678u;
    // 0x161678: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x161678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x16167c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16167cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161680: 0x8057780  j           func_15DE00
    ctx->pc = 0x161680u;
    ctx->pc = 0x161684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161680u;
    // 0x161684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE00u;
    sub_0015DE00_0x15de00(rdram, ctx, runtime); return;
    ctx->pc = 0x161688u;
label_161688:
    // 0x161688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16168c: 0x3e00008  jr          $ra
    ctx->pc = 0x16168Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16168Cu;
        // 0x161690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16168Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161694u;
    // 0x161694: 0x0  nop
    ctx->pc = 0x161694u;
    // NOP
    ctx->pc = 0x161698u;
}
