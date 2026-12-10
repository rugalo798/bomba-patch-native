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

// Function: sub_001D3980
// Address: 0x1d3980 - 0x1d39c0
void sub_001D3980_0x1d3980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3980_0x1d3980");
#endif

    switch (ctx->pc) {
        case 0x1d3994u: goto label_1d3994;
        default: break;
    }

    ctx->pc = 0x1d3980u;

    // 0x1d3980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d3984: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d3988: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d398c: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D398Cu;
    SET_GPR_U32(ctx, 31, 0x1D3994u);
    ctx->pc = 0x1D3990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D398Cu;
    // 0x1d3990: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D398Cu, 0x1D3994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3994u;
label_1d3994:
    // 0x1d3994: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3994u;
    {
        const bool branch_taken_0x1d3994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3994) {
            ctx->pc = 0x1D39A0u;
            goto label_1d39a0;
        }
    }
    ctx->pc = 0x1D399Cu;
    // 0x1d399c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d399cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d39a0:
    // 0x1d39a0: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1d39a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d39a4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d39a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d39a8: 0x8c42a898  lw          $v0, -0x5768($v0)
    ctx->pc = 0x1d39a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A898u));
    // 0x1d39ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d39acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d39b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d39b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d39b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d39b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d39b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D39B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D39B8u;
        // 0x1d39bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D39B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D39C0u;
}
