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

// Function: sub_002FF7A0
// Address: 0x2ff7a0 - 0x2ff7f0
void sub_002FF7A0_0x2ff7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF7A0_0x2ff7a0");
#endif

    switch (ctx->pc) {
        case 0x2ff7ccu: goto label_2ff7cc;
        case 0x2ff7d8u: goto label_2ff7d8;
        default: break;
    }

    ctx->pc = 0x2ff7a0u;

    // 0x2ff7a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ff7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ff7a4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff7a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ff7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ff7ac: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2ff7acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2ff7b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff7b4: 0x24a5f4c0  addiu       $a1, $a1, -0xB40
    ctx->pc = 0x2ff7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964416));
    // 0x2ff7b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ff7b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff7bc: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2ff7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ff7c0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2ff7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ff7c4: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FF7C4u;
    SET_GPR_U32(ctx, 31, 0x2FF7CCu);
    ctx->pc = 0x2FF7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF7C4u;
    // 0x2ff7c8: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FF7C4u, 0x2FF7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF7CCu;
label_2ff7cc:
    // 0x2ff7cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ff7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff7d0: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x2FF7D0u;
    SET_GPR_U32(ctx, 31, 0x2FF7D8u);
    ctx->pc = 0x2FF7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF7D0u;
    // 0x2ff7d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x2FF7D0u, 0x2FF7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF7D8u;
label_2ff7d8:
    // 0x2ff7d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ff7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff7dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ff7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ff7e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff7e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF7E4u;
        // 0x2ff7e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF7ECu;
    // 0x2ff7ec: 0x0  nop
    ctx->pc = 0x2ff7ecu;
    // NOP
    ctx->pc = 0x2ff7f0u;
}
