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

// Function: sub_0017CAB0
// Address: 0x17cab0 - 0x17cae0
void sub_0017CAB0_0x17cab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CAB0_0x17cab0");
#endif

    switch (ctx->pc) {
        case 0x17cac0u: goto label_17cac0;
        case 0x17cac8u: goto label_17cac8;
        default: break;
    }

    ctx->pc = 0x17cab0u;

    // 0x17cab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17cab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17cab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17cab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17cab8: 0xc05e69c  jal         func_179A70
    ctx->pc = 0x17CAB8u;
    SET_GPR_U32(ctx, 31, 0x17CAC0u);
    ctx->pc = 0x17CABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CAB8u;
    // 0x17cabc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179A70u, 0x17CAB8u, 0x17CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CAC0u;
label_17cac0:
    // 0x17cac0: 0xc05eb1c  jal         func_17AC70
    ctx->pc = 0x17CAC0u;
    SET_GPR_U32(ctx, 31, 0x17CAC8u);
    ctx->pc = 0x17CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CAC0u;
    // 0x17cac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AC70u, 0x17CAC0u, 0x17CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CAC8u;
label_17cac8:
    // 0x17cac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17cac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17cacc: 0x3e00008  jr          $ra
    ctx->pc = 0x17CACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CACCu;
        // 0x17cad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CAD4u;
    // 0x17cad4: 0x0  nop
    ctx->pc = 0x17cad4u;
    // NOP
    // 0x17cad8: 0x0  nop
    ctx->pc = 0x17cad8u;
    // NOP
    // 0x17cadc: 0x0  nop
    ctx->pc = 0x17cadcu;
    // NOP
    ctx->pc = 0x17cae0u;
}
