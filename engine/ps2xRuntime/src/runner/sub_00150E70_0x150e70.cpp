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

// Function: sub_00150E70
// Address: 0x150e70 - 0x150ec0
void sub_00150E70_0x150e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150E70_0x150e70");
#endif

    switch (ctx->pc) {
        case 0x150e80u: goto label_150e80;
        case 0x150e90u: goto label_150e90;
        case 0x150e9cu: goto label_150e9c;
        case 0x150ea4u: goto label_150ea4;
        case 0x150eacu: goto label_150eac;
        default: break;
    }

    ctx->pc = 0x150e70u;

    // 0x150e70: 0x8056efc  j           func_15BBF0
    ctx->pc = 0x150E70u;
    ctx->pc = 0x15BBF0u;
    sub_0015BBF0_0x15bbf0(rdram, ctx, runtime); return;
    ctx->pc = 0x150E78u;
    // 0x150e78: 0x0  nop
    ctx->pc = 0x150e78u;
    // NOP
    // 0x150e7c: 0x0  nop
    ctx->pc = 0x150e7cu;
    // NOP
label_150e80:
    // 0x150e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x150e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x150e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x150e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x150e88: 0xc049890  jal         func_126240
    ctx->pc = 0x150E88u;
    SET_GPR_U32(ctx, 31, 0x150E90u);
    ctx->pc = 0x150E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150E88u;
    // 0x150e8c: 0x8f84805c  lw          $a0, -0x7FA4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x150E88u, 0x150E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E90u;
label_150e90:
    // 0x150e90: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x150e90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x150e94: 0xc051744  jal         func_145D10
    ctx->pc = 0x150E94u;
    SET_GPR_U32(ctx, 31, 0x150E9Cu);
    ctx->pc = 0x150E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150E94u;
    // 0x150e98: 0x248410e0  addiu       $a0, $a0, 0x10E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145D10u, 0x150E94u, 0x150E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E9Cu;
label_150e9c:
    // 0x150e9c: 0xc056d26  jal         func_15B498
    ctx->pc = 0x150E9Cu;
    SET_GPR_U32(ctx, 31, 0x150EA4u);
    ctx->pc = 0x15B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B498u, 0x150E9Cu, 0x150EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150EA4u;
label_150ea4:
    // 0x150ea4: 0xc0566d4  jal         func_159B50
    ctx->pc = 0x150EA4u;
    SET_GPR_U32(ctx, 31, 0x150EACu);
    ctx->pc = 0x159B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159B50u, 0x150EA4u, 0x150EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150EACu;
label_150eac:
    // 0x150eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x150eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x150eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x150EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150EB0u;
        // 0x150eb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150EB8u;
    // 0x150eb8: 0x0  nop
    ctx->pc = 0x150eb8u;
    // NOP
    // 0x150ebc: 0x0  nop
    ctx->pc = 0x150ebcu;
    // NOP
    ctx->pc = 0x150ec0u;
}
