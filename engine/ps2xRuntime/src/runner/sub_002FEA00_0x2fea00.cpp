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

// Function: sub_002FEA00
// Address: 0x2fea00 - 0x2fea50
void sub_002FEA00_0x2fea00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FEA00_0x2fea00");
#endif

    switch (ctx->pc) {
        case 0x2fea2cu: goto label_2fea2c;
        case 0x2fea3cu: goto label_2fea3c;
        default: break;
    }

    ctx->pc = 0x2fea00u;

    // 0x2fea00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2fea00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2fea04: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fea04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fea08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2fea08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2fea0c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fea0cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fea10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fea10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fea14: 0x24a5e910  addiu       $a1, $a1, -0x16F0
    ctx->pc = 0x2fea14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961424));
    // 0x2fea18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fea18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fea1c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2fea1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2fea20: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2fea20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2fea24: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FEA24u;
    SET_GPR_U32(ctx, 31, 0x2FEA2Cu);
    ctx->pc = 0x2FEA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEA24u;
    // 0x2fea28: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FEA24u, 0x2FEA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEA2Cu;
label_2fea2c:
    // 0x2fea2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fea2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fea30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2fea30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fea34: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x2FEA34u;
    SET_GPR_U32(ctx, 31, 0x2FEA3Cu);
    ctx->pc = 0x2FEA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEA34u;
    // 0x2fea38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x2FEA34u, 0x2FEA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEA3Cu;
label_2fea3c:
    // 0x2fea3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fea3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fea40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fea40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fea44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fea44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fea48: 0x3e00008  jr          $ra
    ctx->pc = 0x2FEA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEA48u;
        // 0x2fea4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FEA50u;
}
