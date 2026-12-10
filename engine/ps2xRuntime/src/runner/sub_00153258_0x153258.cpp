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

// Function: sub_00153258
// Address: 0x153258 - 0x153288
void sub_00153258_0x153258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153258_0x153258");
#endif

    ctx->pc = 0x153258u;

    // 0x153258: 0x8c88008c  lw          $t0, 0x8C($a0)
    ctx->pc = 0x153258u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x15325c: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x15325cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x153260: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x153260u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x153264: 0x8c85008c  lw          $a1, 0x8C($a0)
    ctx->pc = 0x153264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x153268: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x153268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x15326c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x15326cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x153270: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x153270u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x153274: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x153274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x153278: 0x8c830088  lw          $v1, 0x88($a0)
    ctx->pc = 0x153278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
    // 0x15327c: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x15327cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x153280: 0x3e00008  jr          $ra
    ctx->pc = 0x153280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153280u;
        // 0x153284: 0xace50000  sw          $a1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153288u;
}
