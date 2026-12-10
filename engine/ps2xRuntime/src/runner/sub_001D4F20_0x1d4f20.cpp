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

// Function: sub_001D4F20
// Address: 0x1d4f20 - 0x1d4f80
void sub_001D4F20_0x1d4f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4F20_0x1d4f20");
#endif

    switch (ctx->pc) {
        case 0x1d4f40u: goto label_1d4f40;
        case 0x1d4f48u: goto label_1d4f48;
        case 0x1d4f50u: goto label_1d4f50;
        case 0x1d4f58u: goto label_1d4f58;
        case 0x1d4f60u: goto label_1d4f60;
        case 0x1d4f68u: goto label_1d4f68;
        default: break;
    }

    ctx->pc = 0x1d4f20u;

    // 0x1d4f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d4f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d4f24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d4f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d4f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d4f2c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d4f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d4f30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4f34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d4f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f38: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D4F38u;
    SET_GPR_U32(ctx, 31, 0x1D4F40u);
    ctx->pc = 0x1D4F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4F38u;
    // 0x1d4f3c: 0x27849c60  addiu       $a0, $gp, -0x63A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D4F38u, 0x1D4F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F40u;
label_1d4f40:
    // 0x1d4f40: 0xc074c70  jal         func_1D31C0
    ctx->pc = 0x1D4F40u;
    SET_GPR_U32(ctx, 31, 0x1D4F48u);
    ctx->pc = 0x1D4F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4F40u;
    // 0x1d4f44: 0xaf909c60  sw          $s0, -0x63A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941792), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D31C0u, 0x1D4F40u, 0x1D4F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F48u;
label_1d4f48:
    // 0x1d4f48: 0xc07ab3c  jal         func_1EACF0
    ctx->pc = 0x1D4F48u;
    SET_GPR_U32(ctx, 31, 0x1D4F50u);
    ctx->pc = 0x1EACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EACF0u, 0x1D4F48u, 0x1D4F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F50u;
label_1d4f50:
    // 0x1d4f50: 0xc075098  jal         func_1D4260
    ctx->pc = 0x1D4F50u;
    SET_GPR_U32(ctx, 31, 0x1D4F58u);
    ctx->pc = 0x1D4260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4260u, 0x1D4F50u, 0x1D4F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F58u;
label_1d4f58:
    // 0x1d4f58: 0xc07adb8  jal         func_1EB6E0
    ctx->pc = 0x1D4F58u;
    SET_GPR_U32(ctx, 31, 0x1D4F60u);
    ctx->pc = 0x1EB6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB6E0u, 0x1D4F58u, 0x1D4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F60u;
label_1d4f60:
    // 0x1d4f60: 0xc0757e8  jal         func_1D5FA0
    ctx->pc = 0x1D4F60u;
    SET_GPR_U32(ctx, 31, 0x1D4F68u);
    ctx->pc = 0x1D5FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5FA0u, 0x1D4F60u, 0x1D4F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F68u;
label_1d4f68:
    // 0x1d4f68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d4f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4f6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4f70: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F70u;
        // 0x1d4f74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4F78u;
    // 0x1d4f78: 0x0  nop
    ctx->pc = 0x1d4f78u;
    // NOP
    // 0x1d4f7c: 0x0  nop
    ctx->pc = 0x1d4f7cu;
    // NOP
    ctx->pc = 0x1d4f80u;
}
