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

// Function: sub_00126240
// Address: 0x126240 - 0x126270
void sub_00126240_0x126240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126240_0x126240");
#endif

    switch (ctx->pc) {
        case 0x126254u: goto label_126254;
        default: break;
    }

    ctx->pc = 0x126240u;

    // 0x126240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126244: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126248: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12624c: 0xc0414dc  jal         func_105370
    ctx->pc = 0x12624Cu;
    SET_GPR_U32(ctx, 31, 0x126254u);
    ctx->pc = 0x126250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12624Cu;
    // 0x126250: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x12624Cu, 0x126254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126254u;
label_126254:
    // 0x126254: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x126254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126258: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12625c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12625cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126260: 0x3e00008  jr          $ra
    ctx->pc = 0x126260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126260u;
        // 0x126264: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126268u;
    // 0x126268: 0x0  nop
    ctx->pc = 0x126268u;
    // NOP
    // 0x12626c: 0x0  nop
    ctx->pc = 0x12626cu;
    // NOP
    ctx->pc = 0x126270u;
}
