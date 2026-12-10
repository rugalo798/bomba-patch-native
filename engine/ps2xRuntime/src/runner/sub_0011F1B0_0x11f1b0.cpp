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

// Function: sub_0011F1B0
// Address: 0x11f1b0 - 0x11f1f0
void sub_0011F1B0_0x11f1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F1B0_0x11f1b0");
#endif

    switch (ctx->pc) {
        case 0x11f1c8u: goto label_11f1c8;
        case 0x11f1e0u: goto label_11f1e0;
        default: break;
    }

    ctx->pc = 0x11f1b0u;

    // 0x11f1b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11f1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11f1b4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x11f1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11f1b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11f1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f1bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11f1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11f1c0: 0xc047c48  jal         func_11F120
    ctx->pc = 0x11F1C0u;
    SET_GPR_U32(ctx, 31, 0x11F1C8u);
    ctx->pc = 0x11F1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F1C0u;
    // 0x11f1c4: 0xe7ac0010  swc1        $f12, 0x10($sp) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F120u, 0x11F1C0u, 0x11F1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F1C8u;
label_11f1c8:
    // 0x11f1c8: 0x9fa7000c  lwu         $a3, 0xC($sp)
    ctx->pc = 0x11f1c8u;
    SET_GPR_ZE32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x11f1cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x11f1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f1d0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x11f1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11f1d4: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x11f1d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x11f1d8: 0xc047f4e  jal         func_11FD38
    ctx->pc = 0x11F1D8u;
    SET_GPR_U32(ctx, 31, 0x11F1E0u);
    ctx->pc = 0x11F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F1D8u;
    // 0x11f1dc: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD38u, 0x11F1D8u, 0x11F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F1E0u;
label_11f1e0:
    // 0x11f1e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11f1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x11F1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F1E4u;
        // 0x11f1e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F1ECu;
    // 0x11f1ec: 0x0  nop
    ctx->pc = 0x11f1ecu;
    // NOP
    ctx->pc = 0x11f1f0u;
}
