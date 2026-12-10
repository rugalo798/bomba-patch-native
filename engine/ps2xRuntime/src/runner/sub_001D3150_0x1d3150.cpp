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

// Function: sub_001D3150
// Address: 0x1d3150 - 0x1d31a0
void sub_001D3150_0x1d3150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3150_0x1d3150");
#endif

    switch (ctx->pc) {
        case 0x1d3170u: goto label_1d3170;
        case 0x1d3178u: goto label_1d3178;
        case 0x1d3180u: goto label_1d3180;
        case 0x1d3194u: goto label_1d3194;
        default: break;
    }

    ctx->pc = 0x1d3150u;

    // 0x1d3150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d3150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d3154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d3154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d3158: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1d3158u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d315c: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x1d315cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1d3160: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3160u;
    {
        const bool branch_taken_0x1d3160 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3160) {
            ctx->pc = 0x1D3178u;
            goto label_1d3178;
        }
    }
    ctx->pc = 0x1D3168u;
    // 0x1d3168: 0xc074ca4  jal         func_1D3290
    ctx->pc = 0x1D3168u;
    SET_GPR_U32(ctx, 31, 0x1D3170u);
    ctx->pc = 0x1D3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3290u, 0x1D3168u, 0x1D3170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3170u;
label_1d3170:
    // 0x1d3170: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3170u;
    {
        const bool branch_taken_0x1d3170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3170u;
        // 0x1d3174: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3170) {
            ctx->pc = 0x1D3194u;
            goto label_1d3194;
        }
    }
    ctx->pc = 0x1D3178u;
label_1d3178:
    // 0x1d3178: 0xc074c78  jal         func_1D31E0
    ctx->pc = 0x1D3178u;
    SET_GPR_U32(ctx, 31, 0x1D3180u);
    ctx->pc = 0x1D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D31E0u, 0x1D3178u, 0x1D3180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3180u;
label_1d3180:
    // 0x1d3180: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d3180u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d3184: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3188: 0x9084a87c  lbu         $a0, -0x5784($a0)
    ctx->pc = 0x1d3188u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d318c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D318Cu;
    {
        const bool branch_taken_0x1d318c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D318Cu;
        // 0x1d3190: 0xa064a87d  sb          $a0, -0x5783($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944893), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d318c) {
            ctx->pc = 0x1D3170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3170;
        }
    }
    ctx->pc = 0x1D3194u;
label_1d3194:
    // 0x1d3194: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3194u;
        // 0x1d3198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D319Cu;
    // 0x1d319c: 0x0  nop
    ctx->pc = 0x1d319cu;
    // NOP
    ctx->pc = 0x1d31a0u;
}
