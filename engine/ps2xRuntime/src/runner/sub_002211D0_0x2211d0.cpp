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

// Function: sub_002211D0
// Address: 0x2211d0 - 0x221210
void sub_002211D0_0x2211d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002211D0_0x2211d0");
#endif

    switch (ctx->pc) {
        case 0x2211e0u: goto label_2211e0;
        case 0x2211f4u: goto label_2211f4;
        case 0x221204u: goto label_221204;
        default: break;
    }

    ctx->pc = 0x2211d0u;

    // 0x2211d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2211d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2211d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2211d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2211d8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2211D8u;
    SET_GPR_U32(ctx, 31, 0x2211E0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2211D8u, 0x2211E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2211E0u;
label_2211e0:
    // 0x2211e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2211e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2211e4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2211E4u;
    {
        const bool branch_taken_0x2211e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2211e4) {
            ctx->pc = 0x2211E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2211E4u;
            // 0x2211e8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2211F4u;
            goto label_2211f4;
        }
    }
    ctx->pc = 0x2211ECu;
    // 0x2211ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2211ECu;
    {
        const bool branch_taken_0x2211ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2211F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2211ECu;
        // 0x2211f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2211ec) {
            ctx->pc = 0x221204u;
            goto label_221204;
        }
    }
    ctx->pc = 0x2211F4u;
label_2211f4:
    // 0x2211f4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2211F4u;
    {
        const bool branch_taken_0x2211f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2211f4) {
            ctx->pc = 0x2211F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2211F4u;
            // 0x2211f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221204u;
            goto label_221204;
        }
    }
    ctx->pc = 0x2211FCu;
    // 0x2211fc: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2211FCu;
    {
        const bool branch_taken_0x2211fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2211FCu;
        // 0x221200: 0x24427980  addiu       $v0, $v0, 0x7980 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2211fc) {
            ctx->pc = 0x221204u;
            goto label_221204;
        }
    }
    ctx->pc = 0x221204u;
label_221204:
    // 0x221204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x221204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221208: 0x3e00008  jr          $ra
    ctx->pc = 0x221208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221208u;
        // 0x22120c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221210u;
}
