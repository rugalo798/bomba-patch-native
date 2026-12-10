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

// Function: sub_00227460
// Address: 0x227460 - 0x2274b0
void sub_00227460_0x227460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227460_0x227460");
#endif

    switch (ctx->pc) {
        case 0x227488u: goto label_227488;
        default: break;
    }

    ctx->pc = 0x227460u;

    // 0x227460: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x227460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x227464: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x227464u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x227468: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x227468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22746c: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22746Cu;
    {
        const bool branch_taken_0x22746c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22746c) {
            ctx->pc = 0x227470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22746Cu;
            // 0x227470: 0x8f8383b0  lw          $v1, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227488u;
            goto label_227488;
        }
    }
    ctx->pc = 0x227474u;
    // 0x227474: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x227474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x227478: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227478u;
    {
        const bool branch_taken_0x227478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227478) {
            ctx->pc = 0x22747Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227478u;
            // 0x22747c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22749Cu;
            goto label_22749c;
        }
    }
    ctx->pc = 0x227480u;
    // 0x227480: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x227480u;
    {
        const bool branch_taken_0x227480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227480u;
        // 0x227484: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227480) {
            ctx->pc = 0x22749Cu;
            goto label_22749c;
        }
    }
    ctx->pc = 0x227488u;
label_227488:
    // 0x227488: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x227488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x22748c: 0x9c630020  lwu         $v1, 0x20($v1)
    ctx->pc = 0x22748cu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x227490: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x227490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x227494: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x227494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x227498: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x227498u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_22749c:
    // 0x22749c: 0x3e00008  jr          $ra
    ctx->pc = 0x22749Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22749Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2274A4u;
    // 0x2274a4: 0x0  nop
    ctx->pc = 0x2274a4u;
    // NOP
    // 0x2274a8: 0x0  nop
    ctx->pc = 0x2274a8u;
    // NOP
    // 0x2274ac: 0x0  nop
    ctx->pc = 0x2274acu;
    // NOP
    ctx->pc = 0x2274b0u;
}
