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

// Function: sub_001D3090
// Address: 0x1d3090 - 0x1d30d0
void sub_001D3090_0x1d3090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3090_0x1d3090");
#endif

    switch (ctx->pc) {
        case 0x1d30acu: goto label_1d30ac;
        default: break;
    }

    ctx->pc = 0x1d3090u;

    // 0x1d3090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d3090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d3094: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d3094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d3098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d3098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d309c: 0x2484a670  addiu       $a0, $a0, -0x5990
    ctx->pc = 0x1d309cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944368));
    // 0x1d30a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d30a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d30a4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D30A4u;
    SET_GPR_U32(ctx, 31, 0x1D30ACu);
    ctx->pc = 0x1D30A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D30A4u;
    // 0x1d30a8: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D30A4u, 0x1D30ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30ACu;
label_1d30ac:
    // 0x1d30ac: 0x24046784  addiu       $a0, $zero, 0x6784
    ctx->pc = 0x1d30acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26500));
    // 0x1d30b0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d30b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d30b4: 0xac64a678  sw          $a0, -0x5988($v1)
    ctx->pc = 0x1d30b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A678u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A678u, _value); } while (0);
    // 0x1d30b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d30b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d30bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D30BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D30BCu;
        // 0x1d30c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D30BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D30C4u;
    // 0x1d30c4: 0x0  nop
    ctx->pc = 0x1d30c4u;
    // NOP
    // 0x1d30c8: 0x0  nop
    ctx->pc = 0x1d30c8u;
    // NOP
    // 0x1d30cc: 0x0  nop
    ctx->pc = 0x1d30ccu;
    // NOP
    ctx->pc = 0x1d30d0u;
}
