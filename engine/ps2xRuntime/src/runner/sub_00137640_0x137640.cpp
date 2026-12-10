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

// Function: sub_00137640
// Address: 0x137640 - 0x1376c0
void sub_00137640_0x137640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137640_0x137640");
#endif

    switch (ctx->pc) {
        case 0x137650u: goto label_137650;
        case 0x137658u: goto label_137658;
        case 0x137660u: goto label_137660;
        case 0x137670u: goto label_137670;
        case 0x137680u: goto label_137680;
        case 0x137688u: goto label_137688;
        case 0x137698u: goto label_137698;
        case 0x1376acu: goto label_1376ac;
        default: break;
    }

    ctx->pc = 0x137640u;

    // 0x137640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x137640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x137644: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x137644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x137648: 0xc04ee4c  jal         func_13B930
    ctx->pc = 0x137648u;
    SET_GPR_U32(ctx, 31, 0x137650u);
    ctx->pc = 0x13B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B930u, 0x137648u, 0x137650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137650u;
label_137650:
    // 0x137650: 0xc04ee48  jal         func_13B920
    ctx->pc = 0x137650u;
    SET_GPR_U32(ctx, 31, 0x137658u);
    ctx->pc = 0x137654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137650u;
    // 0x137654: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B920u, 0x137650u, 0x137658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137658u;
label_137658:
    // 0x137658: 0xc04ee70  jal         func_13B9C0
    ctx->pc = 0x137658u;
    SET_GPR_U32(ctx, 31, 0x137660u);
    ctx->pc = 0x13765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137658u;
    // 0x13765c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9C0u, 0x137658u, 0x137660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137660u;
label_137660:
    // 0x137660: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x137660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x137664: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x137664u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x137668: 0xc04ee6c  jal         func_13B9B0
    ctx->pc = 0x137668u;
    SET_GPR_U32(ctx, 31, 0x137670u);
    ctx->pc = 0x13766Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137668u;
    // 0x13766c: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9B0u, 0x137668u, 0x137670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137670u;
label_137670:
    // 0x137670: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x137670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x137674: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x137674u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x137678: 0xc04ee48  jal         func_13B920
    ctx->pc = 0x137678u;
    SET_GPR_U32(ctx, 31, 0x137680u);
    ctx->pc = 0x13767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137678u;
    // 0x13767c: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B920u, 0x137678u, 0x137680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137680u;
label_137680:
    // 0x137680: 0xc04ee64  jal         func_13B990
    ctx->pc = 0x137680u;
    SET_GPR_U32(ctx, 31, 0x137688u);
    ctx->pc = 0x137684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137680u;
    // 0x137684: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B990u, 0x137680u, 0x137688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137688u;
label_137688:
    // 0x137688: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x137688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13768c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x13768cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x137690: 0xc04ee60  jal         func_13B980
    ctx->pc = 0x137690u;
    SET_GPR_U32(ctx, 31, 0x137698u);
    ctx->pc = 0x137694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137690u;
    // 0x137694: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B980u, 0x137690u, 0x137698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137698u;
label_137698:
    // 0x137698: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x137698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13769c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x13769cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1376a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1376a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1376a4: 0xc04ddd4  jal         func_137750
    ctx->pc = 0x1376A4u;
    SET_GPR_U32(ctx, 31, 0x1376ACu);
    ctx->pc = 0x1376A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1376A4u;
    // 0x1376a8: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137750u, 0x1376A4u, 0x1376ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1376ACu;
label_1376ac:
    // 0x1376ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1376acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1376b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1376B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1376B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1376B0u;
        // 0x1376b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1376B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1376B8u;
    // 0x1376b8: 0x0  nop
    ctx->pc = 0x1376b8u;
    // NOP
    // 0x1376bc: 0x0  nop
    ctx->pc = 0x1376bcu;
    // NOP
    ctx->pc = 0x1376c0u;
}
