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

// Function: sub_0025E8C0
// Address: 0x25e8c0 - 0x25e900
void sub_0025E8C0_0x25e8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E8C0_0x25e8c0");
#endif

    switch (ctx->pc) {
        case 0x25e8e8u: goto label_25e8e8;
        case 0x25e8f4u: goto label_25e8f4;
        default: break;
    }

    ctx->pc = 0x25e8c0u;

    // 0x25e8c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e8c4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e8c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e8cc: 0x2442a5c0  addiu       $v0, $v0, -0x5A40
    ctx->pc = 0x25e8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944192));
    // 0x25e8d0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x25e8d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e8d4: 0x2463ff9f  addiu       $v1, $v1, -0x61
    ctx->pc = 0x25e8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x25e8d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25e8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25e8dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e8e0: 0xc097a40  jal         func_25E900
    ctx->pc = 0x25E8E0u;
    SET_GPR_U32(ctx, 31, 0x25E8E8u);
    ctx->pc = 0x25E8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E8E0u;
    // 0x25e8e4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E900u, 0x25E8E0u, 0x25E8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E8E8u;
label_25e8e8:
    // 0x25e8e8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x25e8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25e8ec: 0xc07ab08  jal         func_1EAC20
    ctx->pc = 0x25E8ECu;
    SET_GPR_U32(ctx, 31, 0x25E8F4u);
    ctx->pc = 0x25E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E8ECu;
    // 0x25e8f0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC20u, 0x25E8ECu, 0x25E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E8F4u;
label_25e8f4:
    // 0x25e8f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x25E8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8F8u;
        // 0x25e8fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E900u;
}
