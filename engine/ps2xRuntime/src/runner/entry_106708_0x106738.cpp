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

// Function: entry_106708
// Address: 0x106708 - 0x106738
void entry_106708_0x106738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_106708_0x106738");
#endif

    switch (ctx->pc) {
        case 0x10672cu: goto label_10672c;
        default: break;
    }

    ctx->pc = 0x106708u;

    // 0x106708: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x106708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10670c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x10670cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x106710: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x106710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x106714: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x106714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x106718: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x106718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10671c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10671cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x106720: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x106720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x106724: 0xc0415e4  jal         func_105790
    ctx->pc = 0x106724u;
    SET_GPR_U32(ctx, 31, 0x10672Cu);
    ctx->pc = 0x106728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106724u;
    // 0x106728: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105790u, 0x106724u, 0x10672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10672Cu;
label_10672c:
    // 0x10672c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10672cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x106730: 0x3e00008  jr          $ra
    ctx->pc = 0x106730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106730u;
        // 0x106734: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106738u;
}
