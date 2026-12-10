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

// Function: sub_00108AC0
// Address: 0x108ac0 - 0x108ae8
void sub_00108AC0_0x108ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108AC0_0x108ac0");
#endif

    switch (ctx->pc) {
        case 0x108ad0u: goto label_108ad0;
        default: break;
    }

    ctx->pc = 0x108ac0u;

    // 0x108ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x108ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x108ac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x108ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x108ac8: 0xc042110  jal         func_108440
    ctx->pc = 0x108AC8u;
    SET_GPR_U32(ctx, 31, 0x108AD0u);
    ctx->pc = 0x108440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108440u, 0x108AC8u, 0x108AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108AD0u;
label_108ad0:
    // 0x108ad0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x108ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x108ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x108ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x108ad8: 0xac403b80  sw          $zero, 0x3B80($v0)
    ctx->pc = 0x108ad8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x353B80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x353B80u, _value); } while (0);
    // 0x108adc: 0x3e00008  jr          $ra
    ctx->pc = 0x108ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108ADCu;
        // 0x108ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108AE4u;
    // 0x108ae4: 0x0  nop
    ctx->pc = 0x108ae4u;
    // NOP
    ctx->pc = 0x108ae8u;
}
