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

// Function: sub_0016DB70
// Address: 0x16db70 - 0x16dba0
void sub_0016DB70_0x16db70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DB70_0x16db70");
#endif

    switch (ctx->pc) {
        case 0x16db90u: goto label_16db90;
        default: break;
    }

    ctx->pc = 0x16db70u;

    // 0x16db70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16db70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16db74: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16DB74u;
    {
        const bool branch_taken_0x16db74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB74u;
        // 0x16db78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16db74) {
            ctx->pc = 0x16DB90u;
            goto label_16db90;
        }
    }
    ctx->pc = 0x16DB7Cu;
    // 0x16db7c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16db7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16db80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16db80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16db84: 0x2484d380  addiu       $a0, $a0, -0x2C80
    ctx->pc = 0x16db84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955904));
    // 0x16db88: 0x805b700  j           func_16DC00
    ctx->pc = 0x16DB88u;
    ctx->pc = 0x16DB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DB88u;
    // 0x16db8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    sub_0016DC00_0x16dc00(rdram, ctx, runtime); return;
    ctx->pc = 0x16DB90u;
label_16db90:
    // 0x16db90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16db90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16db94: 0xa0850003  sb          $a1, 0x3($a0)
    ctx->pc = 0x16db94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x16db98: 0x3e00008  jr          $ra
    ctx->pc = 0x16DB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB98u;
        // 0x16db9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DBA0u;
}
