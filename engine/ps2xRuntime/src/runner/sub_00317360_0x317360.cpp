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

// Function: sub_00317360
// Address: 0x317360 - 0x317390
void sub_00317360_0x317360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317360_0x317360");
#endif

    switch (ctx->pc) {
        case 0x317374u: goto label_317374;
        default: break;
    }

    ctx->pc = 0x317360u;

    // 0x317360: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x317360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x317364: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x317364u;
    {
        const bool branch_taken_0x317364 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x317364) {
            ctx->pc = 0x317368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317364u;
            // 0x317368: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317374u;
            goto label_317374;
        }
    }
    ctx->pc = 0x31736Cu;
    // 0x31736c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31736Cu;
    {
        const bool branch_taken_0x31736c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31736Cu;
        // 0x317370: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31736c) {
            ctx->pc = 0x31737Cu;
            goto label_31737c;
        }
    }
    ctx->pc = 0x317374u;
label_317374:
    // 0x317374: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x317374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x317378: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x317378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_31737c:
    // 0x31737c: 0x3e00008  jr          $ra
    ctx->pc = 0x31737Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31737Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x317384u;
    // 0x317384: 0x0  nop
    ctx->pc = 0x317384u;
    // NOP
    // 0x317388: 0x0  nop
    ctx->pc = 0x317388u;
    // NOP
    // 0x31738c: 0x0  nop
    ctx->pc = 0x31738cu;
    // NOP
    ctx->pc = 0x317390u;
}
