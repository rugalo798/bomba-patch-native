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

// Function: sub_00108178
// Address: 0x108178 - 0x1081c0
void sub_00108178_0x108178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108178_0x108178");
#endif

    switch (ctx->pc) {
        case 0x108190u: goto label_108190;
        default: break;
    }

    ctx->pc = 0x108178u;

    // 0x108178: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x108178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x10817c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x10817cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x108180: 0x2442bf00  addiu       $v0, $v0, -0x4100
    ctx->pc = 0x108180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950656));
    // 0x108184: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x108184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x108188: 0x3e00008  jr          $ra
    ctx->pc = 0x108188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108188u;
        // 0x10818c: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108190u;
label_108190:
    // 0x108190: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x108190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x108194: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x108194u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x108198: 0x2442bf00  addiu       $v0, $v0, -0x4100
    ctx->pc = 0x108198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950656));
    // 0x10819c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x10819cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1081a0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1081a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1081a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1081A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1081A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1081A4u;
        // 0x1081a8: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1081A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1081ACu;
    // 0x1081ac: 0x0  nop
    ctx->pc = 0x1081acu;
    // NOP
    // 0x1081b0: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1081b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1081b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1081B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1081B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1081B4u;
        // 0x1081b8: 0x2442bd58  addiu       $v0, $v0, -0x42A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950232));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1081B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1081BCu;
    // 0x1081bc: 0x0  nop
    ctx->pc = 0x1081bcu;
    // NOP
    ctx->pc = 0x1081c0u;
}
