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

// Function: sub_001D33D0
// Address: 0x1d33d0 - 0x1d3440
void sub_001D33D0_0x1d33d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D33D0_0x1d33d0");
#endif

    switch (ctx->pc) {
        case 0x1d33e4u: goto label_1d33e4;
        case 0x1d3420u: goto label_1d3420;
        default: break;
    }

    ctx->pc = 0x1d33d0u;

    // 0x1d33d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d33d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d33d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d33d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d33d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d33d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d33dc: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D33DCu;
    SET_GPR_U32(ctx, 31, 0x1D33E4u);
    ctx->pc = 0x1D33E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D33DCu;
    // 0x1d33e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D33DCu, 0x1D33E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D33E4u;
label_1d33e4:
    // 0x1d33e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D33E4u;
    {
        const bool branch_taken_0x1d33e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d33e4) {
            ctx->pc = 0x1D33F0u;
            goto label_1d33f0;
        }
    }
    ctx->pc = 0x1D33ECu;
    // 0x1d33ec: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d33ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d33f0:
    // 0x1d33f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d33f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d33f4: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1d33f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d33f8: 0x8c42a898  lw          $v0, -0x5768($v0)
    ctx->pc = 0x1d33f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d33fc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d33fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3400: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3400u;
    {
        const bool branch_taken_0x1d3400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3400) {
            ctx->pc = 0x1D3420u;
            goto label_1d3420;
        }
    }
    ctx->pc = 0x1D3408u;
    // 0x1d3408: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d3408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d340c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D340Cu;
    {
        const bool branch_taken_0x1d340c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d340c) {
            ctx->pc = 0x1D3420u;
            goto label_1d3420;
        }
    }
    ctx->pc = 0x1D3414u;
    // 0x1d3414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3418: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3418u;
    {
        const bool branch_taken_0x1d3418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3418u;
        // 0x1d341c: 0xa062000c  sb          $v0, 0xC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3418) {
            ctx->pc = 0x1D3424u;
            goto label_1d3424;
        }
    }
    ctx->pc = 0x1D3420u;
label_1d3420:
    // 0x1d3420: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d3420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3424:
    // 0x1d3424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d342c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D342Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D342Cu;
        // 0x1d3430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D342Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3434u;
    // 0x1d3434: 0x0  nop
    ctx->pc = 0x1d3434u;
    // NOP
    // 0x1d3438: 0x0  nop
    ctx->pc = 0x1d3438u;
    // NOP
    // 0x1d343c: 0x0  nop
    ctx->pc = 0x1d343cu;
    // NOP
    ctx->pc = 0x1d3440u;
}
