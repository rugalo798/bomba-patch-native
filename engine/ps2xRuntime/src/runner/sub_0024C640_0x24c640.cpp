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

// Function: sub_0024C640
// Address: 0x24c640 - 0x24c670
void sub_0024C640_0x24c640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C640_0x24c640");
#endif

    switch (ctx->pc) {
        case 0x24c658u: goto label_24c658;
        default: break;
    }

    ctx->pc = 0x24c640u;

    // 0x24c640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c644: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24c644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c648: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24C648u;
    {
        const bool branch_taken_0x24c648 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C648u;
        // 0x24c64c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c648) {
            ctx->pc = 0x24C658u;
            goto label_24c658;
        }
    }
    ctx->pc = 0x24C650u;
    // 0x24c650: 0xc06dbd0  jal         func_1B6F40
    ctx->pc = 0x24C650u;
    SET_GPR_U32(ctx, 31, 0x24C658u);
    ctx->pc = 0x24C654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C650u;
    // 0x24c654: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F40u, 0x24C650u, 0x24C658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C658u;
label_24c658:
    // 0x24c658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c65c: 0x3e00008  jr          $ra
    ctx->pc = 0x24C65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C65Cu;
        // 0x24c660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C664u;
    // 0x24c664: 0x0  nop
    ctx->pc = 0x24c664u;
    // NOP
    // 0x24c668: 0x0  nop
    ctx->pc = 0x24c668u;
    // NOP
    // 0x24c66c: 0x0  nop
    ctx->pc = 0x24c66cu;
    // NOP
    ctx->pc = 0x24c670u;
}
