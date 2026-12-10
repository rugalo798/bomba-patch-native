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

// Function: sub_0013E7F0
// Address: 0x13e7f0 - 0x13e890
void sub_0013E7F0_0x13e7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E7F0_0x13e7f0");
#endif

    switch (ctx->pc) {
        case 0x13e818u: goto label_13e818;
        case 0x13e838u: goto label_13e838;
        case 0x13e858u: goto label_13e858;
        case 0x13e878u: goto label_13e878;
        case 0x13e880u: goto label_13e880;
        default: break;
    }

    ctx->pc = 0x13e7f0u;

    // 0x13e7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e7f4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x13e7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x13e7f8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13e7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13e7fc: 0x24638d70  addiu       $v1, $v1, -0x7290
    ctx->pc = 0x13e7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937968));
    // 0x13e800: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13e800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13e804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e808: 0x248400a0  addiu       $a0, $a0, 0xA0
    ctx->pc = 0x13e808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    // 0x13e80c: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x13e80cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13e810: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x13E810u;
    SET_GPR_U32(ctx, 31, 0x13E818u);
    ctx->pc = 0x13E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E810u;
    // 0x13e814: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x13E810u, 0x13E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E818u;
label_13e818:
    // 0x13e818: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x13e818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x13e81c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13e81cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13e820: 0x24638c50  addiu       $v1, $v1, -0x73B0
    ctx->pc = 0x13e820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937680));
    // 0x13e824: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13e824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13e828: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x13e828u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13e82c: 0x24840130  addiu       $a0, $a0, 0x130
    ctx->pc = 0x13e82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 304));
    // 0x13e830: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x13E830u;
    SET_GPR_U32(ctx, 31, 0x13E838u);
    ctx->pc = 0x13E834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E830u;
    // 0x13e834: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x13E830u, 0x13E838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E838u;
label_13e838:
    // 0x13e838: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x13e838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x13e83c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13e83cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13e840: 0x24638ce0  addiu       $v1, $v1, -0x7320
    ctx->pc = 0x13e840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937824));
    // 0x13e844: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13e844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13e848: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x13e848u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13e84c: 0x248401c0  addiu       $a0, $a0, 0x1C0
    ctx->pc = 0x13e84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 448));
    // 0x13e850: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x13E850u;
    SET_GPR_U32(ctx, 31, 0x13E858u);
    ctx->pc = 0x13E854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E850u;
    // 0x13e854: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x13E850u, 0x13E858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E858u;
label_13e858:
    // 0x13e858: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x13e858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x13e85c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13e85cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13e860: 0x24638e00  addiu       $v1, $v1, -0x7200
    ctx->pc = 0x13e860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938112));
    // 0x13e864: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13e864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13e868: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x13e868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13e86c: 0x24840250  addiu       $a0, $a0, 0x250
    ctx->pc = 0x13e86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 592));
    // 0x13e870: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x13E870u;
    SET_GPR_U32(ctx, 31, 0x13E878u);
    ctx->pc = 0x13E874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E870u;
    // 0x13e874: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x13E870u, 0x13E878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E878u;
label_13e878:
    // 0x13e878: 0xc041578  jal         func_1055E0
    ctx->pc = 0x13E878u;
    SET_GPR_U32(ctx, 31, 0x13E880u);
    ctx->pc = 0x13E87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E878u;
    // 0x13e87c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x13E878u, 0x13E880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E880u;
label_13e880:
    // 0x13e880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e884: 0x3e00008  jr          $ra
    ctx->pc = 0x13E884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E884u;
        // 0x13e888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E88Cu;
    // 0x13e88c: 0x0  nop
    ctx->pc = 0x13e88cu;
    // NOP
    ctx->pc = 0x13e890u;
}
