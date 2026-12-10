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

// Function: sub_00311F10
// Address: 0x311f10 - 0x311f60
void sub_00311F10_0x311f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311F10_0x311f10");
#endif

    switch (ctx->pc) {
        case 0x311f3cu: goto label_311f3c;
        case 0x311f4cu: goto label_311f4c;
        default: break;
    }

    ctx->pc = 0x311f10u;

    // 0x311f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x311f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x311f14: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x311f14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x311f18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x311f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x311f1c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x311f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x311f20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x311f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x311f24: 0x24a5dbd0  addiu       $a1, $a1, -0x2430
    ctx->pc = 0x311f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958032));
    // 0x311f28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x311f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311f2c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x311f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x311f30: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x311f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x311f34: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x311F34u;
    SET_GPR_U32(ctx, 31, 0x311F3Cu);
    ctx->pc = 0x311F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311F34u;
    // 0x311f38: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x311F34u, 0x311F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311F3Cu;
label_311f3c:
    // 0x311f3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x311f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311f40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x311f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311f44: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x311F44u;
    SET_GPR_U32(ctx, 31, 0x311F4Cu);
    ctx->pc = 0x311F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311F44u;
    // 0x311f48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x311F44u, 0x311F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311F4Cu;
label_311f4c:
    // 0x311f4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x311f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x311f50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x311f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x311f54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x311f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x311f58: 0x3e00008  jr          $ra
    ctx->pc = 0x311F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311F58u;
        // 0x311f5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311F60u;
}
