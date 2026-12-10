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

// Function: sub_001887D0
// Address: 0x1887d0 - 0x188830
void sub_001887D0_0x1887d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001887D0_0x1887d0");
#endif

    switch (ctx->pc) {
        case 0x1887f0u: goto label_1887f0;
        case 0x188810u: goto label_188810;
        case 0x188820u: goto label_188820;
        default: break;
    }

    ctx->pc = 0x1887d0u;

    // 0x1887d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1887d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1887d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1887d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1887d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1887d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1887dc: 0x8c63fbb8  lw          $v1, -0x448($v1)
    ctx->pc = 0x1887dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x1887e0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1887E0u;
    {
        const bool branch_taken_0x1887e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1887e0) {
            ctx->pc = 0x1887F0u;
            goto label_1887f0;
        }
    }
    ctx->pc = 0x1887E8u;
    // 0x1887e8: 0xc061d7c  jal         func_1875F0
    ctx->pc = 0x1887E8u;
    SET_GPR_U32(ctx, 31, 0x1887F0u);
    ctx->pc = 0x1875F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1875F0u, 0x1887E8u, 0x1887F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887F0u;
label_1887f0:
    // 0x1887f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1887f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1887f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1887F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1887F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1887F4u;
        // 0x1887f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1887F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1887FCu;
    // 0x1887fc: 0x0  nop
    ctx->pc = 0x1887fcu;
    // NOP
    // 0x188800: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x188800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188804: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x188804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x188808: 0x8066c00  j           func_19B000
    ctx->pc = 0x188808u;
    ctx->pc = 0x18880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188808u;
    // 0x18880c: 0x8c44fbd4  lw          $a0, -0x42C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B000u, 0x188808u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x188810u;
label_188810:
    // 0x188810: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x188810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188814: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x188814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x188818: 0x8066c08  j           func_19B020
    ctx->pc = 0x188818u;
    ctx->pc = 0x18881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188818u;
    // 0x18881c: 0x8c44fc34  lw          $a0, -0x3CC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B020u, 0x188818u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x188820u;
label_188820:
    // 0x188820: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x188820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x188824: 0x3e00008  jr          $ra
    ctx->pc = 0x188824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188824u;
        // 0x188828: 0xac64fbc0  sw          $a0, -0x440($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966208), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18882Cu;
    // 0x18882c: 0x0  nop
    ctx->pc = 0x18882cu;
    // NOP
    ctx->pc = 0x188830u;
}
