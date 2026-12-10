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

// Function: sub_0015FA30
// Address: 0x15fa30 - 0x15fa78
void sub_0015FA30_0x15fa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FA30_0x15fa30");
#endif

    switch (ctx->pc) {
        case 0x15fa40u: goto label_15fa40;
        case 0x15fa54u: goto label_15fa54;
        case 0x15fa5cu: goto label_15fa5c;
        case 0x15fa64u: goto label_15fa64;
        default: break;
    }

    ctx->pc = 0x15fa30u;

    // 0x15fa30: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x15fa30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x15fa34: 0x3e00008  jr          $ra
    ctx->pc = 0x15FA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FA34u;
        // 0x15fa38: 0x8c62004c  lw          $v0, 0x4C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FA3Cu;
    // 0x15fa3c: 0x0  nop
    ctx->pc = 0x15fa3cu;
    // NOP
label_15fa40:
    // 0x15fa40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15fa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15fa44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15fa44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15fa48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15fa48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15fa4c: 0xc057848  jal         func_15E120
    ctx->pc = 0x15FA4Cu;
    SET_GPR_U32(ctx, 31, 0x15FA54u);
    ctx->pc = 0x15FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA4Cu;
    // 0x15fa50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15FA4Cu, 0x15FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA54u;
label_15fa54:
    // 0x15fa54: 0xc057e9e  jal         func_15FA78
    ctx->pc = 0x15FA54u;
    SET_GPR_U32(ctx, 31, 0x15FA5Cu);
    ctx->pc = 0x15FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA54u;
    // 0x15fa58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FA78u, 0x15FA54u, 0x15FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA5Cu;
label_15fa5c:
    // 0x15fa5c: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15FA5Cu;
    SET_GPR_U32(ctx, 31, 0x15FA64u);
    ctx->pc = 0x15FA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA5Cu;
    // 0x15fa60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15FA5Cu, 0x15FA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA64u;
label_15fa64:
    // 0x15fa64: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15fa64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15fa68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15fa68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fa6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15fa6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fa70: 0x3e00008  jr          $ra
    ctx->pc = 0x15FA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FA70u;
        // 0x15fa74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FA78u;
}
