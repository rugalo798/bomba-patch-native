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

// Function: sub_00126210
// Address: 0x126210 - 0x126240
void sub_00126210_0x126210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126210_0x126210");
#endif

    switch (ctx->pc) {
        case 0x126224u: goto label_126224;
        default: break;
    }

    ctx->pc = 0x126210u;

    // 0x126210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126214: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126218: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12621c: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x12621Cu;
    SET_GPR_U32(ctx, 31, 0x126224u);
    ctx->pc = 0x126220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12621Cu;
    // 0x126220: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x12621Cu, 0x126224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126224u;
label_126224:
    // 0x126224: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x126224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126228: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12622c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12622cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126230: 0x3e00008  jr          $ra
    ctx->pc = 0x126230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126230u;
        // 0x126234: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126238u;
    // 0x126238: 0x0  nop
    ctx->pc = 0x126238u;
    // NOP
    // 0x12623c: 0x0  nop
    ctx->pc = 0x12623cu;
    // NOP
    ctx->pc = 0x126240u;
}
