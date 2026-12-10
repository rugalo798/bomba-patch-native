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

// Function: sub_00309BC0
// Address: 0x309bc0 - 0x309c00
void sub_00309BC0_0x309bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309BC0_0x309bc0");
#endif

    switch (ctx->pc) {
        case 0x309becu: goto label_309bec;
        default: break;
    }

    ctx->pc = 0x309bc0u;

    // 0x309bc0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x309bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x309bc4: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x309BC4u;
    {
        const bool branch_taken_0x309bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x309bc4) {
            ctx->pc = 0x309BECu;
            goto label_309bec;
        }
    }
    ctx->pc = 0x309BCCu;
    // 0x309bcc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x309bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x309bd0: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309BD0u;
    {
        const bool branch_taken_0x309bd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x309bd0) {
            ctx->pc = 0x309BECu;
            goto label_309bec;
        }
    }
    ctx->pc = 0x309BD8u;
    // 0x309bd8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x309bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x309bdc: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309BDCu;
    {
        const bool branch_taken_0x309bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x309bdc) {
            ctx->pc = 0x309BECu;
            goto label_309bec;
        }
    }
    ctx->pc = 0x309BE4u;
    // 0x309be4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309BE4u;
    {
        const bool branch_taken_0x309be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309BE4u;
        // 0x309be8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309be4) {
            ctx->pc = 0x309BF0u;
            goto label_309bf0;
        }
    }
    ctx->pc = 0x309BECu;
label_309bec:
    // 0x309bec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309bf0:
    // 0x309bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x309BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309BF8u;
    // 0x309bf8: 0x0  nop
    ctx->pc = 0x309bf8u;
    // NOP
    // 0x309bfc: 0x0  nop
    ctx->pc = 0x309bfcu;
    // NOP
    ctx->pc = 0x309c00u;
}
