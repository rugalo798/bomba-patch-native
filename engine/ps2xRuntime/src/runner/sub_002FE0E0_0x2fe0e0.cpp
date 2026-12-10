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

// Function: sub_002FE0E0
// Address: 0x2fe0e0 - 0x2fe130
void sub_002FE0E0_0x2fe0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE0E0_0x2fe0e0");
#endif

    switch (ctx->pc) {
        case 0x2fe10cu: goto label_2fe10c;
        case 0x2fe118u: goto label_2fe118;
        default: break;
    }

    ctx->pc = 0x2fe0e0u;

    // 0x2fe0e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2fe0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2fe0e4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fe0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fe0e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2fe0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2fe0ec: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fe0ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fe0f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fe0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fe0f4: 0x24a5ddc0  addiu       $a1, $a1, -0x2240
    ctx->pc = 0x2fe0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958528));
    // 0x2fe0f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fe0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe0fc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2fe0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fe100: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2fe100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2fe104: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FE104u;
    SET_GPR_U32(ctx, 31, 0x2FE10Cu);
    ctx->pc = 0x2FE108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE104u;
    // 0x2fe108: 0x24e72568  addiu       $a3, $a3, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FE104u, 0x2FE10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE10Cu;
label_2fe10c:
    // 0x2fe10c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fe10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe110: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x2FE110u;
    SET_GPR_U32(ctx, 31, 0x2FE118u);
    ctx->pc = 0x2FE114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE110u;
    // 0x2fe114: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x2FE110u, 0x2FE118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE118u;
label_2fe118:
    // 0x2fe118: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fe118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fe11c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fe11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fe120: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fe120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fe124: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE124u;
        // 0x2fe128: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE12Cu;
    // 0x2fe12c: 0x0  nop
    ctx->pc = 0x2fe12cu;
    // NOP
    ctx->pc = 0x2fe130u;
}
