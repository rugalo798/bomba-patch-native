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

// Function: sub_0025E880
// Address: 0x25e880 - 0x25e8c0
void sub_0025E880_0x25e880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E880_0x25e880");
#endif

    switch (ctx->pc) {
        case 0x25e8a8u: goto label_25e8a8;
        case 0x25e8b4u: goto label_25e8b4;
        default: break;
    }

    ctx->pc = 0x25e880u;

    // 0x25e880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e884: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e88c: 0x2442a600  addiu       $v0, $v0, -0x5A00
    ctx->pc = 0x25e88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x25e890: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x25e890u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e894: 0x2463ff9f  addiu       $v1, $v1, -0x61
    ctx->pc = 0x25e894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x25e898: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25e898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25e89c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e8a0: 0xc097a40  jal         func_25E900
    ctx->pc = 0x25E8A0u;
    SET_GPR_U32(ctx, 31, 0x25E8A8u);
    ctx->pc = 0x25E8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E8A0u;
    // 0x25e8a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E900u, 0x25E8A0u, 0x25E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E8A8u;
label_25e8a8:
    // 0x25e8a8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x25e8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25e8ac: 0xc07ab08  jal         func_1EAC20
    ctx->pc = 0x25E8ACu;
    SET_GPR_U32(ctx, 31, 0x25E8B4u);
    ctx->pc = 0x25E8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E8ACu;
    // 0x25e8b0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC20u, 0x25E8ACu, 0x25E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E8B4u;
label_25e8b4:
    // 0x25e8b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x25E8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8B8u;
        // 0x25e8bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E8C0u;
}
