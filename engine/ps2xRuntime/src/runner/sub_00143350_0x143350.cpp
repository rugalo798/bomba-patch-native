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

// Function: sub_00143350
// Address: 0x143350 - 0x143380
void sub_00143350_0x143350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143350_0x143350");
#endif

    switch (ctx->pc) {
        case 0x143368u: goto label_143368;
        default: break;
    }

    ctx->pc = 0x143350u;

    // 0x143350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x143350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x143354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x143354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x143358: 0x27a5001c  addiu       $a1, $sp, 0x1C
    ctx->pc = 0x143358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x14335c: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x14335cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x143360: 0xc051068  jal         func_1441A0
    ctx->pc = 0x143360u;
    SET_GPR_U32(ctx, 31, 0x143368u);
    ctx->pc = 0x143364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143360u;
    // 0x143364: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1441A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1441A0u, 0x143360u, 0x143368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143368u;
label_143368:
    // 0x143368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x143368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14336c: 0x3e00008  jr          $ra
    ctx->pc = 0x14336Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14336Cu;
        // 0x143370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14336Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143374u;
    // 0x143374: 0x0  nop
    ctx->pc = 0x143374u;
    // NOP
    // 0x143378: 0x0  nop
    ctx->pc = 0x143378u;
    // NOP
    // 0x14337c: 0x0  nop
    ctx->pc = 0x14337cu;
    // NOP
    ctx->pc = 0x143380u;
}
