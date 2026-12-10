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

// Function: sub_0024DFA0
// Address: 0x24dfa0 - 0x24dfe0
void sub_0024DFA0_0x24dfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DFA0_0x24dfa0");
#endif

    switch (ctx->pc) {
        case 0x24dfbcu: goto label_24dfbc;
        case 0x24dfccu: goto label_24dfcc;
        default: break;
    }

    ctx->pc = 0x24dfa0u;

    // 0x24dfa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24dfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24dfa4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24dfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24dfa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24dfa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24dfac: 0x2484c920  addiu       $a0, $a0, -0x36E0
    ctx->pc = 0x24dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953248));
    // 0x24dfb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24dfb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dfb4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24DFB4u;
    SET_GPR_U32(ctx, 31, 0x24DFBCu);
    ctx->pc = 0x24DFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFB4u;
    // 0x24dfb8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24DFB4u, 0x24DFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFBCu;
label_24dfbc:
    // 0x24dfbc: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x24dfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x24dfc0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24dfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24dfc4: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x24DFC4u;
    SET_GPR_U32(ctx, 31, 0x24DFCCu);
    ctx->pc = 0x24DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFC4u;
    // 0x24dfc8: 0x24a5dd30  addiu       $a1, $a1, -0x22D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x24DFC4u, 0x24DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFCCu;
label_24dfcc:
    // 0x24dfcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24dfccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dfd0: 0x3e00008  jr          $ra
    ctx->pc = 0x24DFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DFD0u;
        // 0x24dfd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DFD8u;
    // 0x24dfd8: 0x0  nop
    ctx->pc = 0x24dfd8u;
    // NOP
    // 0x24dfdc: 0x0  nop
    ctx->pc = 0x24dfdcu;
    // NOP
    ctx->pc = 0x24dfe0u;
}
