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

// Function: sub_0024F9F0
// Address: 0x24f9f0 - 0x24fa30
void sub_0024F9F0_0x24f9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F9F0_0x24f9f0");
#endif

    switch (ctx->pc) {
        case 0x24fa0cu: goto label_24fa0c;
        case 0x24fa1cu: goto label_24fa1c;
        default: break;
    }

    ctx->pc = 0x24f9f0u;

    // 0x24f9f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f9f4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24f9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24f9f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f9fc: 0x2484c980  addiu       $a0, $a0, -0x3680
    ctx->pc = 0x24f9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953344));
    // 0x24fa00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24fa00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa04: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24FA04u;
    SET_GPR_U32(ctx, 31, 0x24FA0Cu);
    ctx->pc = 0x24FA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA04u;
    // 0x24fa08: 0x24060038  addiu       $a2, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24FA04u, 0x24FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA0Cu;
label_24fa0c:
    // 0x24fa0c: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x24fa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x24fa10: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x24fa10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24fa14: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x24FA14u;
    SET_GPR_U32(ctx, 31, 0x24FA1Cu);
    ctx->pc = 0x24FA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA14u;
    // 0x24fa18: 0x24a5f8a0  addiu       $a1, $a1, -0x760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x24FA14u, 0x24FA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA1Cu;
label_24fa1c:
    // 0x24fa1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fa1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fa20: 0x3e00008  jr          $ra
    ctx->pc = 0x24FA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FA20u;
        // 0x24fa24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FA28u;
    // 0x24fa28: 0x0  nop
    ctx->pc = 0x24fa28u;
    // NOP
    // 0x24fa2c: 0x0  nop
    ctx->pc = 0x24fa2cu;
    // NOP
    ctx->pc = 0x24fa30u;
}
