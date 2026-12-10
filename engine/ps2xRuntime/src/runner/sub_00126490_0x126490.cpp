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

// Function: sub_00126490
// Address: 0x126490 - 0x1264c0
void sub_00126490_0x126490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126490_0x126490");
#endif

    switch (ctx->pc) {
        case 0x1264a4u: goto label_1264a4;
        case 0x1264b0u: goto label_1264b0;
        default: break;
    }

    ctx->pc = 0x126490u;

    // 0x126490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126498: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12649c: 0xc041494  jal         func_105250
    ctx->pc = 0x12649Cu;
    SET_GPR_U32(ctx, 31, 0x1264A4u);
    ctx->pc = 0x1264A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12649Cu;
    // 0x1264a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105250u, 0x12649Cu, 0x1264A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1264A4u;
label_1264a4:
    // 0x1264a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1264a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1264a8: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x1264A8u;
    SET_GPR_U32(ctx, 31, 0x1264B0u);
    ctx->pc = 0x1264ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1264A8u;
    // 0x1264ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x1264A8u, 0x1264B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1264B0u;
label_1264b0:
    // 0x1264b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1264b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1264b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1264b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1264b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1264B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1264BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1264B8u;
        // 0x1264bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1264B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1264C0u;
}
