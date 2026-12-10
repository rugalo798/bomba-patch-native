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

// Function: sub_0031C670
// Address: 0x31c670 - 0x31c6a0
void sub_0031C670_0x31c670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C670_0x31c670");
#endif

    switch (ctx->pc) {
        case 0x31c68cu: goto label_31c68c;
        default: break;
    }

    ctx->pc = 0x31c670u;

    // 0x31c670: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x31C670u;
    {
        const bool branch_taken_0x31c670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c670) {
            ctx->pc = 0x31C674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C670u;
            // 0x31c674: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C698u;
            goto label_31c698;
        }
    }
    ctx->pc = 0x31C678u;
    // 0x31c678: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x31c678u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x31c67c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C67Cu;
    {
        const bool branch_taken_0x31c67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c67c) {
            ctx->pc = 0x31C680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C67Cu;
            // 0x31c680: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C68Cu;
            goto label_31c68c;
        }
    }
    ctx->pc = 0x31C684u;
    // 0x31c684: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x31C684u;
    {
        const bool branch_taken_0x31c684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C684u;
        // 0x31c688: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c684) {
            ctx->pc = 0x31C698u;
            goto label_31c698;
        }
    }
    ctx->pc = 0x31C68Cu;
label_31c68c:
    // 0x31c68c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c690: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31c690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31c694: 0xac65003c  sw          $a1, 0x3C($v1)
    ctx->pc = 0x31c694u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 5));
label_31c698:
    // 0x31c698: 0x3e00008  jr          $ra
    ctx->pc = 0x31C698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C6A0u;
}
