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

// Function: sub_002B9250
// Address: 0x2b9250 - 0x2b92d0
void sub_002B9250_0x2b9250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9250_0x2b9250");
#endif

    switch (ctx->pc) {
        case 0x2b9260u: goto label_2b9260;
        case 0x2b9268u: goto label_2b9268;
        case 0x2b9270u: goto label_2b9270;
        case 0x2b9278u: goto label_2b9278;
        case 0x2b9288u: goto label_2b9288;
        case 0x2b9290u: goto label_2b9290;
        case 0x2b9298u: goto label_2b9298;
        case 0x2b92acu: goto label_2b92ac;
        case 0x2b92b4u: goto label_2b92b4;
        case 0x2b92bcu: goto label_2b92bc;
        case 0x2b92c4u: goto label_2b92c4;
        default: break;
    }

    ctx->pc = 0x2b9250u;

    // 0x2b9250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b9250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b9254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b9254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b9258: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2B9258u;
    SET_GPR_U32(ctx, 31, 0x2B9260u);
    ctx->pc = 0x2B925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9258u;
    // 0x2b925c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2B9258u, 0x2B9260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9260u;
label_2b9260:
    // 0x2b9260: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9260u;
    {
        const bool branch_taken_0x2b9260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9260) {
            ctx->pc = 0x2B9264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9260u;
            // 0x2b9264: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9270u;
            goto label_2b9270;
        }
    }
    ctx->pc = 0x2B9268u;
label_2b9268:
    // 0x2b9268: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2B9268u;
    {
        const bool branch_taken_0x2b9268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9268u;
        // 0x2b926c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9268) {
            ctx->pc = 0x2B92C4u;
            goto label_2b92c4;
        }
    }
    ctx->pc = 0x2B9270u;
label_2b9270:
    // 0x2b9270: 0xc053d18  jal         func_14F460
    ctx->pc = 0x2B9270u;
    SET_GPR_U32(ctx, 31, 0x2B9278u);
    ctx->pc = 0x14F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F460u, 0x2B9270u, 0x2B9278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9278u;
label_2b9278:
    // 0x2b9278: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9278u;
    {
        const bool branch_taken_0x2b9278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9278) {
            ctx->pc = 0x2B927Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9278u;
            // 0x2b927c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9288u;
            goto label_2b9288;
        }
    }
    ctx->pc = 0x2B9280u;
    // 0x2b9280: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B9280u;
    {
        const bool branch_taken_0x2b9280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9280u;
        // 0x2b9284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9280) {
            ctx->pc = 0x2B92C4u;
            goto label_2b92c4;
        }
    }
    ctx->pc = 0x2B9288u;
label_2b9288:
    // 0x2b9288: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B9288u;
    SET_GPR_U32(ctx, 31, 0x2B9290u);
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B9288u, 0x2B9290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9290u;
label_2b9290:
    // 0x2b9290: 0xc0ae7a8  jal         func_2B9EA0
    ctx->pc = 0x2B9290u;
    SET_GPR_U32(ctx, 31, 0x2B9298u);
    ctx->pc = 0x2B9294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9290u;
    // 0x2b9294: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9EA0u, 0x2B9290u, 0x2B9298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9298u;
label_2b9298:
    // 0x2b9298: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b9298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b929c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2b929cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b92a0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2b92a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2b92a4: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B92A4u;
    SET_GPR_U32(ctx, 31, 0x2B92ACu);
    ctx->pc = 0x2B92A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B92A4u;
    // 0x2b92a8: 0x3446a000  ori         $a2, $v0, 0xA000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B92A4u, 0x2B92ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B92ACu;
label_2b92ac:
    // 0x2b92ac: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B92ACu;
    SET_GPR_U32(ctx, 31, 0x2B92B4u);
    ctx->pc = 0x2B92B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B92ACu;
    // 0x2b92b0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B92ACu, 0x2B92B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B92B4u;
label_2b92b4:
    // 0x2b92b4: 0xc067964  jal         func_19E590
    ctx->pc = 0x2B92B4u;
    SET_GPR_U32(ctx, 31, 0x2B92BCu);
    ctx->pc = 0x2B92B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B92B4u;
    // 0x2b92b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E590u, 0x2B92B4u, 0x2B92BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B92BCu;
label_2b92bc:
    // 0x2b92bc: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2B92BCu;
    {
        const bool branch_taken_0x2b92bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b92bc) {
            ctx->pc = 0x2B9268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9268;
        }
    }
    ctx->pc = 0x2B92C4u;
label_2b92c4:
    // 0x2b92c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b92c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b92c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B92C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B92CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B92C8u;
        // 0x2b92cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B92C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B92D0u;
}
