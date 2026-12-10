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

// Function: sub_001CCC40
// Address: 0x1ccc40 - 0x1ccc80
void sub_001CCC40_0x1ccc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCC40_0x1ccc40");
#endif

    switch (ctx->pc) {
        case 0x1ccc60u: goto label_1ccc60;
        case 0x1ccc68u: goto label_1ccc68;
        default: break;
    }

    ctx->pc = 0x1ccc40u;

    // 0x1ccc40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ccc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ccc44: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CCC44u;
    {
        const bool branch_taken_0x1ccc44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC44u;
        // 0x1ccc48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccc44) {
            ctx->pc = 0x1CCC68u;
            goto label_1ccc68;
        }
    }
    ctx->pc = 0x1CCC4Cu;
    // 0x1ccc4c: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1ccc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1ccc50: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CCC50u;
    {
        const bool branch_taken_0x1ccc50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccc50) {
            ctx->pc = 0x1CCC68u;
            goto label_1ccc68;
        }
    }
    ctx->pc = 0x1CCC58u;
    // 0x1ccc58: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x1CCC58u;
    SET_GPR_U32(ctx, 31, 0x1CCC60u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x1CCC58u, 0x1CCC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC60u;
label_1ccc60:
    // 0x1ccc60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CCC60u;
    {
        const bool branch_taken_0x1ccc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC60u;
        // 0x1ccc64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccc60) {
            ctx->pc = 0x1CCC70u;
            goto label_1ccc70;
        }
    }
    ctx->pc = 0x1CCC68u;
label_1ccc68:
    // 0x1ccc68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ccc68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccc6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ccc6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ccc70:
    // 0x1ccc70: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC70u;
        // 0x1ccc74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCC78u;
    // 0x1ccc78: 0x0  nop
    ctx->pc = 0x1ccc78u;
    // NOP
    // 0x1ccc7c: 0x0  nop
    ctx->pc = 0x1ccc7cu;
    // NOP
    ctx->pc = 0x1ccc80u;
}
