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

// Function: sub_002F24A0
// Address: 0x2f24a0 - 0x2f24d0
void sub_002F24A0_0x2f24a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F24A0_0x2f24a0");
#endif

    switch (ctx->pc) {
        case 0x2f24b0u: goto label_2f24b0;
        default: break;
    }

    ctx->pc = 0x2f24a0u;

    // 0x2f24a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f24a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f24a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f24a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f24a8: 0xc0a1cd0  jal         func_287340
    ctx->pc = 0x2F24A8u;
    SET_GPR_U32(ctx, 31, 0x2F24B0u);
    ctx->pc = 0x2F24ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F24A8u;
    // 0x2f24ac: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x287340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287340u, 0x2F24A8u, 0x2F24B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F24B0u;
label_2f24b0:
    // 0x2f24b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f24b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f24b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2f24b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2f24b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2f24b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2f24bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F24BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F24C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F24BCu;
        // 0x2f24c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F24BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F24C4u;
    // 0x2f24c4: 0x0  nop
    ctx->pc = 0x2f24c4u;
    // NOP
    // 0x2f24c8: 0x0  nop
    ctx->pc = 0x2f24c8u;
    // NOP
    // 0x2f24cc: 0x0  nop
    ctx->pc = 0x2f24ccu;
    // NOP
    ctx->pc = 0x2f24d0u;
}
