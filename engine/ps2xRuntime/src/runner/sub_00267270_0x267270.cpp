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

// Function: sub_00267270
// Address: 0x267270 - 0x2672e0
void sub_00267270_0x267270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267270_0x267270");
#endif

    switch (ctx->pc) {
        case 0x267280u: goto label_267280;
        case 0x267288u: goto label_267288;
        case 0x267298u: goto label_267298;
        case 0x2672a8u: goto label_2672a8;
        case 0x2672b0u: goto label_2672b0;
        case 0x2672b8u: goto label_2672b8;
        case 0x2672c0u: goto label_2672c0;
        case 0x2672c8u: goto label_2672c8;
        default: break;
    }

    ctx->pc = 0x267270u;

    // 0x267270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x267274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267278: 0xc25ca04  jal         func_972810
    ctx->pc = 0x267278u;
    SET_GPR_U32(ctx, 31, 0x267280u);
    ctx->pc = 0x972810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x972810u, 0x267278u, 0x267280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267280u;
label_267280:
    // 0x267280: 0xc25e030  jal         func_9780C0
    ctx->pc = 0x267280u;
    SET_GPR_U32(ctx, 31, 0x267288u);
    ctx->pc = 0x9780C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9780C0u, 0x267280u, 0x267288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267288u;
label_267288:
    // 0x267288: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x267288u;
    {
        const bool branch_taken_0x267288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x267288) {
            ctx->pc = 0x2672B8u;
            goto label_2672b8;
        }
    }
    ctx->pc = 0x267290u;
    // 0x267290: 0xc25de2c  jal         func_9778B0
    ctx->pc = 0x267290u;
    SET_GPR_U32(ctx, 31, 0x267298u);
    ctx->pc = 0x9778B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9778B0u, 0x267290u, 0x267298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267298u;
label_267298:
    // 0x267298: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x267298u;
    {
        const bool branch_taken_0x267298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x267298) {
            ctx->pc = 0x2672C8u;
            goto label_2672c8;
        }
    }
    ctx->pc = 0x2672A0u;
    // 0x2672a0: 0xc2bc7ec  jal         func_AF1FB0
    ctx->pc = 0x2672A0u;
    SET_GPR_U32(ctx, 31, 0x2672A8u);
    ctx->pc = 0xAF1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF1FB0u, 0x2672A0u, 0x2672A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2672A8u;
label_2672a8:
    // 0x2672a8: 0xc25debc  jal         func_977AF0
    ctx->pc = 0x2672A8u;
    SET_GPR_U32(ctx, 31, 0x2672B0u);
    ctx->pc = 0x977AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x977AF0u, 0x2672A8u, 0x2672B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2672B0u;
label_2672b0:
    // 0x2672b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2672B0u;
    {
        const bool branch_taken_0x2672b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2672B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672B0u;
        // 0x2672b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2672b0) {
            ctx->pc = 0x2672CCu;
            goto label_2672cc;
        }
    }
    ctx->pc = 0x2672B8u;
label_2672b8:
    // 0x2672b8: 0xc099c78  jal         func_2671E0
    ctx->pc = 0x2672B8u;
    SET_GPR_U32(ctx, 31, 0x2672C0u);
    ctx->pc = 0x2671E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2671E0u, 0x2672B8u, 0x2672C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2672C0u;
label_2672c0:
    // 0x2672c0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2672C0u;
    {
        const bool branch_taken_0x2672c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2672c0) {
            ctx->pc = 0x2672A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2672a8;
        }
    }
    ctx->pc = 0x2672C8u;
label_2672c8:
    // 0x2672c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2672c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2672cc:
    // 0x2672cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2672CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2672D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672CCu;
        // 0x2672d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2672CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2672D4u;
    // 0x2672d4: 0x0  nop
    ctx->pc = 0x2672d4u;
    // NOP
    // 0x2672d8: 0x0  nop
    ctx->pc = 0x2672d8u;
    // NOP
    // 0x2672dc: 0x0  nop
    ctx->pc = 0x2672dcu;
    // NOP
    ctx->pc = 0x2672e0u;
}
