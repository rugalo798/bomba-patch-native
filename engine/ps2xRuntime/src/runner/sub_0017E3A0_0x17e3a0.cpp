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

// Function: sub_0017E3A0
// Address: 0x17e3a0 - 0x17e3d0
void sub_0017E3A0_0x17e3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E3A0_0x17e3a0");
#endif

    switch (ctx->pc) {
        case 0x17e3b4u: goto label_17e3b4;
        case 0x17e3bcu: goto label_17e3bc;
        default: break;
    }

    ctx->pc = 0x17e3a0u;

    // 0x17e3a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17e3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17e3a4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e3a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17e3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17e3ac: 0xc053274  jal         func_14C9D0
    ctx->pc = 0x17E3ACu;
    SET_GPR_U32(ctx, 31, 0x17E3B4u);
    ctx->pc = 0x17E3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E3ACu;
    // 0x17e3b0: 0x8c44fa08  lw          $a0, -0x5F8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965768)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C9D0u, 0x17E3ACu, 0x17E3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E3B4u;
label_17e3b4:
    // 0x17e3b4: 0xc06127c  jal         func_1849F0
    ctx->pc = 0x17E3B4u;
    SET_GPR_U32(ctx, 31, 0x17E3BCu);
    ctx->pc = 0x1849F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1849F0u, 0x17E3B4u, 0x17E3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E3BCu;
label_17e3bc:
    // 0x17e3bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17e3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x17E3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E3C0u;
        // 0x17e3c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E3C8u;
    // 0x17e3c8: 0x0  nop
    ctx->pc = 0x17e3c8u;
    // NOP
    // 0x17e3cc: 0x0  nop
    ctx->pc = 0x17e3ccu;
    // NOP
    ctx->pc = 0x17e3d0u;
}
