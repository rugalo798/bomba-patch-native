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

// Function: sub_0024D780
// Address: 0x24d780 - 0x24d7c0
void sub_0024D780_0x24d780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D780_0x24d780");
#endif

    switch (ctx->pc) {
        case 0x24d794u: goto label_24d794;
        case 0x24d7a0u: goto label_24d7a0;
        case 0x24d7b4u: goto label_24d7b4;
        default: break;
    }

    ctx->pc = 0x24d780u;

    // 0x24d780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d784: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24d784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24d788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d78c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x24D78Cu;
    SET_GPR_U32(ctx, 31, 0x24D794u);
    ctx->pc = 0x24D790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D78Cu;
    // 0x24d790: 0x8c44c908  lw          $a0, -0x36F8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x24D78Cu, 0x24D794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D794u;
label_24d794:
    // 0x24d794: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24d794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24d798: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x24D798u;
    SET_GPR_U32(ctx, 31, 0x24D7A0u);
    ctx->pc = 0x24D79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D798u;
    // 0x24d79c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x24D798u, 0x24D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7A0u;
label_24d7a0:
    // 0x24d7a0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24d7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24d7a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24d7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7a8: 0x2484c900  addiu       $a0, $a0, -0x3700
    ctx->pc = 0x24d7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953216));
    // 0x24d7ac: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24D7ACu;
    SET_GPR_U32(ctx, 31, 0x24D7B4u);
    ctx->pc = 0x24D7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7ACu;
    // 0x24d7b0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24D7ACu, 0x24D7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7B4u;
label_24d7b4:
    // 0x24d7b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x24D7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D7B8u;
        // 0x24d7bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D7C0u;
}
