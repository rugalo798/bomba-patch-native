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

// Function: sub_0011F640
// Address: 0x11f640 - 0x11f6a8
void sub_0011F640_0x11f640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F640_0x11f640");
#endif

    switch (ctx->pc) {
        case 0x11f660u: goto label_11f660;
        case 0x11f670u: goto label_11f670;
        case 0x11f68cu: goto label_11f68c;
        case 0x11f694u: goto label_11f694;
        default: break;
    }

    ctx->pc = 0x11f640u;

    // 0x11f640: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x11f640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x11f644: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x11f644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x11f648: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x11f648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11f64c: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x11f64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x11f650: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x11f650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x11f654: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x11f654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x11f658: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11F658u;
    SET_GPR_U32(ctx, 31, 0x11F660u);
    ctx->pc = 0x11F65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F658u;
    // 0x11f65c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11F658u, 0x11F660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F660u;
label_11f660:
    // 0x11f660: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x11f660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11f664: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x11f664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x11f668: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11F668u;
    SET_GPR_U32(ctx, 31, 0x11F670u);
    ctx->pc = 0x11F66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F668u;
    // 0x11f66c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11F668u, 0x11F670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F670u;
label_11f670:
    // 0x11f670: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11f670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f674: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x11f674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x11f678: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11f678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f67c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x11f67cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11f680: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x11f680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x11f684: 0xc047ce2  jal         func_11F388
    ctx->pc = 0x11F684u;
    SET_GPR_U32(ctx, 31, 0x11F68Cu);
    ctx->pc = 0x11F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F684u;
    // 0x11f688: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F388u, 0x11F684u, 0x11F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F68Cu;
label_11f68c:
    // 0x11f68c: 0xc047c7c  jal         func_11F1F0
    ctx->pc = 0x11F68Cu;
    SET_GPR_U32(ctx, 31, 0x11F694u);
    ctx->pc = 0x11F690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F68Cu;
    // 0x11f690: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1F0u, 0x11F68Cu, 0x11F694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F694u;
label_11f694:
    // 0x11f694: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x11f694u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11f698: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x11f698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x11f69c: 0x3e00008  jr          $ra
    ctx->pc = 0x11F69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F69Cu;
        // 0x11f6a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F6A4u;
    // 0x11f6a4: 0x0  nop
    ctx->pc = 0x11f6a4u;
    // NOP
    ctx->pc = 0x11f6a8u;
}
