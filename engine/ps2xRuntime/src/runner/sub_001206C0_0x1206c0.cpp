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

// Function: sub_001206C0
// Address: 0x1206c0 - 0x120700
void sub_001206C0_0x1206c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001206C0_0x1206c0");
#endif

    switch (ctx->pc) {
        case 0x1206d0u: goto label_1206d0;
        case 0x1206d8u: goto label_1206d8;
        case 0x1206e0u: goto label_1206e0;
        case 0x1206e8u: goto label_1206e8;
        default: break;
    }

    ctx->pc = 0x1206c0u;

    // 0x1206c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1206c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1206c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1206c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1206c8: 0xc05008c  jal         func_140230
    ctx->pc = 0x1206C8u;
    SET_GPR_U32(ctx, 31, 0x1206D0u);
    ctx->pc = 0x140230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140230u, 0x1206C8u, 0x1206D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206D0u;
label_1206d0:
    // 0x1206d0: 0xc04f208  jal         func_13C820
    ctx->pc = 0x1206D0u;
    SET_GPR_U32(ctx, 31, 0x1206D8u);
    ctx->pc = 0x13C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C820u, 0x1206D0u, 0x1206D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206D8u;
label_1206d8:
    // 0x1206d8: 0xc050360  jal         func_140D80
    ctx->pc = 0x1206D8u;
    SET_GPR_U32(ctx, 31, 0x1206E0u);
    ctx->pc = 0x140D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140D80u, 0x1206D8u, 0x1206E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206E0u;
label_1206e0:
    // 0x1206e0: 0xc04a488  jal         func_129220
    ctx->pc = 0x1206E0u;
    SET_GPR_U32(ctx, 31, 0x1206E8u);
    ctx->pc = 0x129220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129220u, 0x1206E0u, 0x1206E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206E8u;
label_1206e8:
    // 0x1206e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1206e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1206ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1206ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1206F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1206ECu;
        // 0x1206f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1206ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1206F4u;
    // 0x1206f4: 0x0  nop
    ctx->pc = 0x1206f4u;
    // NOP
    // 0x1206f8: 0x0  nop
    ctx->pc = 0x1206f8u;
    // NOP
    // 0x1206fc: 0x0  nop
    ctx->pc = 0x1206fcu;
    // NOP
    ctx->pc = 0x120700u;
}
