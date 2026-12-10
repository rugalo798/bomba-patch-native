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

// Function: sub_00126360
// Address: 0x126360 - 0x126390
void sub_00126360_0x126360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126360_0x126360");
#endif

    switch (ctx->pc) {
        case 0x126374u: goto label_126374;
        default: break;
    }

    ctx->pc = 0x126360u;

    // 0x126360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126364: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126368: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12636c: 0xc041928  jal         func_1064A0
    ctx->pc = 0x12636Cu;
    SET_GPR_U32(ctx, 31, 0x126374u);
    ctx->pc = 0x126370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12636Cu;
    // 0x126370: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x12636Cu, 0x126374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126374u;
label_126374:
    // 0x126374: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x126374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12637c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12637cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126380: 0x3e00008  jr          $ra
    ctx->pc = 0x126380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126380u;
        // 0x126384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126388u;
    // 0x126388: 0x0  nop
    ctx->pc = 0x126388u;
    // NOP
    // 0x12638c: 0x0  nop
    ctx->pc = 0x12638cu;
    // NOP
    ctx->pc = 0x126390u;
}
