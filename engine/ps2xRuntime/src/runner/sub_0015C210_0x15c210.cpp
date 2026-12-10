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

// Function: sub_0015C210
// Address: 0x15c210 - 0x15c240
void sub_0015C210_0x15c210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C210_0x15c210");
#endif

    switch (ctx->pc) {
        case 0x15c210u: goto label_15c210;
        case 0x15c214u: goto label_15c214;
        case 0x15c218u: goto label_15c218;
        case 0x15c21cu: goto label_15c21c;
        case 0x15c220u: goto label_15c220;
        case 0x15c224u: goto label_15c224;
        case 0x15c228u: goto label_15c228;
        case 0x15c22cu: goto label_15c22c;
        case 0x15c230u: goto label_15c230;
        case 0x15c234u: goto label_15c234;
        case 0x15c238u: goto label_15c238;
        case 0x15c23cu: goto label_15c23c;
        default: break;
    }

    ctx->pc = 0x15c210u;

label_15c210:
    // 0x15c210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c214:
    // 0x15c214: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x15c214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_15c218:
    // 0x15c218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c21c:
    // 0x15c21c: 0x2442dd90  addiu       $v0, $v0, -0x2270
    ctx->pc = 0x15c21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958480));
label_15c220:
    // 0x15c220: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15c220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15c224:
    // 0x15c224: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_15c228:
    if (ctx->pc == 0x15C228u) {
        ctx->pc = 0x15C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C224u;
        // 0x15c228: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C22Cu;
        goto label_15c22c;
    }
    ctx->pc = 0x15C224u;
    {
        const bool branch_taken_0x15c224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c224) {
            ctx->pc = 0x15C228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15C224u;
            // 0x15c228: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15C238u;
            goto label_15c238;
        }
    }
    ctx->pc = 0x15C22Cu;
label_15c22c:
    // 0x15c22c: 0x60f809  jalr        $v1
label_15c230:
    if (ctx->pc == 0x15C230u) {
        ctx->pc = 0x15C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C22Cu;
        // 0x15c230: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C234u;
        goto label_15c234;
    }
    ctx->pc = 0x15C22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15C234u);
        ctx->pc = 0x15C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C22Cu;
        // 0x15c230: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C22Cu, 0x15C234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15C234u;
label_15c234:
    // 0x15c234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c238:
    // 0x15c238: 0x3e00008  jr          $ra
label_15c23c:
    if (ctx->pc == 0x15C23Cu) {
        ctx->pc = 0x15C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C238u;
        // 0x15c23c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C240u;
        goto label_fallthrough_0x15c238;
    }
    ctx->pc = 0x15C238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C238u;
        // 0x15c23c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x15c238:
    ctx->pc = 0x15C240u;
}
