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

// Function: sub_0011FB90
// Address: 0x11fb90 - 0x11fbe0
void sub_0011FB90_0x11fb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FB90_0x11fb90");
#endif

    switch (ctx->pc) {
        case 0x11fbb0u: goto label_11fbb0;
        case 0x11fbc0u: goto label_11fbc0;
        case 0x11fbccu: goto label_11fbcc;
        default: break;
    }

    ctx->pc = 0x11fb90u;

    // 0x11fb90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11fb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11fb94: 0xffa40040  sd          $a0, 0x40($sp)
    ctx->pc = 0x11fb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 4));
    // 0x11fb98: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x11fb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11fb9c: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x11fb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x11fba0: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x11fba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x11fba4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x11fba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x11fba8: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11FBA8u;
    SET_GPR_U32(ctx, 31, 0x11FBB0u);
    ctx->pc = 0x11FBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FBA8u;
    // 0x11fbac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11FBA8u, 0x11FBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FBB0u;
label_11fbb0:
    // 0x11fbb0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x11fbb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11fbb4: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x11fbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x11fbb8: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11FBB8u;
    SET_GPR_U32(ctx, 31, 0x11FBC0u);
    ctx->pc = 0x11FBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FBB8u;
    // 0x11fbbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11FBB8u, 0x11FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FBC0u;
label_11fbc0:
    // 0x11fbc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11fbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fbc4: 0xc047e9c  jal         func_11FA70
    ctx->pc = 0x11FBC4u;
    SET_GPR_U32(ctx, 31, 0x11FBCCu);
    ctx->pc = 0x11FBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FBC4u;
    // 0x11fbc8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FA70u, 0x11FBC4u, 0x11FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FBCCu;
label_11fbcc:
    // 0x11fbcc: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x11fbccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11fbd0: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x11fbd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x11fbd4: 0x3e00008  jr          $ra
    ctx->pc = 0x11FBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FBD4u;
        // 0x11fbd8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FBD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FBDCu;
    // 0x11fbdc: 0x0  nop
    ctx->pc = 0x11fbdcu;
    // NOP
    ctx->pc = 0x11fbe0u;
}
