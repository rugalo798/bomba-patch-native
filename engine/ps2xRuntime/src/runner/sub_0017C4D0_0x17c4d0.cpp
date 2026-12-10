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

// Function: sub_0017C4D0
// Address: 0x17c4d0 - 0x17c510
void sub_0017C4D0_0x17c4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C4D0_0x17c4d0");
#endif

    switch (ctx->pc) {
        case 0x17c4e4u: goto label_17c4e4;
        case 0x17c4ecu: goto label_17c4ec;
        case 0x17c4f4u: goto label_17c4f4;
        default: break;
    }

    ctx->pc = 0x17c4d0u;

    // 0x17c4d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17c4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17c4d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17c4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17c4d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c4dc: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x17C4DCu;
    SET_GPR_U32(ctx, 31, 0x17C4E4u);
    ctx->pc = 0x17C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C4DCu;
    // 0x17c4e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x17C4DCu, 0x17C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C4E4u;
label_17c4e4:
    // 0x17c4e4: 0xc056496  jal         func_159258
    ctx->pc = 0x17C4E4u;
    SET_GPR_U32(ctx, 31, 0x17C4ECu);
    ctx->pc = 0x17C4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C4E4u;
    // 0x17c4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159258u, 0x17C4E4u, 0x17C4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C4ECu;
label_17c4ec:
    // 0x17c4ec: 0xc054378  jal         func_150DE0
    ctx->pc = 0x17C4ECu;
    SET_GPR_U32(ctx, 31, 0x17C4F4u);
    ctx->pc = 0x17C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C4ECu;
    // 0x17c4f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x17C4ECu, 0x17C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C4F4u;
label_17c4f4:
    // 0x17c4f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17c4f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c4f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17c4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c4fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c4fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c500: 0x3e00008  jr          $ra
    ctx->pc = 0x17C500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C500u;
        // 0x17c504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C508u;
    // 0x17c508: 0x0  nop
    ctx->pc = 0x17c508u;
    // NOP
    // 0x17c50c: 0x0  nop
    ctx->pc = 0x17c50cu;
    // NOP
    ctx->pc = 0x17c510u;
}
