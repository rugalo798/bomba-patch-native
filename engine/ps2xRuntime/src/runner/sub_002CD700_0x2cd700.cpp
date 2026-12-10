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

// Function: sub_002CD700
// Address: 0x2cd700 - 0x2cd730
void sub_002CD700_0x2cd700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CD700_0x2cd700");
#endif

    switch (ctx->pc) {
        case 0x2cd718u: goto label_2cd718;
        default: break;
    }

    ctx->pc = 0x2cd700u;

    // 0x2cd700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cd700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cd704: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CD704u;
    {
        const bool branch_taken_0x2cd704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD704u;
        // 0x2cd708: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd704) {
            ctx->pc = 0x2CD718u;
            goto label_2cd718;
        }
    }
    ctx->pc = 0x2CD70Cu;
    // 0x2cd70c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2cd70cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cd710: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2CD710u;
    SET_GPR_U32(ctx, 31, 0x2CD718u);
    ctx->pc = 0x2CD714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD710u;
    // 0x2cd714: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2CD710u, 0x2CD718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD718u;
label_2cd718:
    // 0x2cd718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cd718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd71c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD71Cu;
        // 0x2cd720: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD724u;
    // 0x2cd724: 0x0  nop
    ctx->pc = 0x2cd724u;
    // NOP
    // 0x2cd728: 0x0  nop
    ctx->pc = 0x2cd728u;
    // NOP
    // 0x2cd72c: 0x0  nop
    ctx->pc = 0x2cd72cu;
    // NOP
    ctx->pc = 0x2cd730u;
}
