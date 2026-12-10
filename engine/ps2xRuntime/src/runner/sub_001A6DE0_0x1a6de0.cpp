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

// Function: sub_001A6DE0
// Address: 0x1a6de0 - 0x1a6e20
void sub_001A6DE0_0x1a6de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6DE0_0x1a6de0");
#endif

    switch (ctx->pc) {
        case 0x1a6df4u: goto label_1a6df4;
        case 0x1a6dfcu: goto label_1a6dfc;
        case 0x1a6e04u: goto label_1a6e04;
        default: break;
    }

    ctx->pc = 0x1a6de0u;

    // 0x1a6de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a6de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a6de4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a6de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a6de8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a6de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a6dec: 0xc069ce0  jal         func_1A7380
    ctx->pc = 0x1A6DECu;
    SET_GPR_U32(ctx, 31, 0x1A6DF4u);
    ctx->pc = 0x1A6DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DECu;
    // 0x1a6df0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7380u, 0x1A6DECu, 0x1A6DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DF4u;
label_1a6df4:
    // 0x1a6df4: 0xc069ca0  jal         func_1A7280
    ctx->pc = 0x1A6DF4u;
    SET_GPR_U32(ctx, 31, 0x1A6DFCu);
    ctx->pc = 0x1A6DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DF4u;
    // 0x1a6df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7280u, 0x1A6DF4u, 0x1A6DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6DFCu;
label_1a6dfc:
    // 0x1a6dfc: 0xc069b88  jal         func_1A6E20
    ctx->pc = 0x1A6DFCu;
    SET_GPR_U32(ctx, 31, 0x1A6E04u);
    ctx->pc = 0x1A6E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6DFCu;
    // 0x1a6e00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6E20u, 0x1A6DFCu, 0x1A6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E04u;
label_1a6e04:
    // 0x1a6e04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a6e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6e08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a6e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E0Cu;
        // 0x1a6e10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6E14u;
    // 0x1a6e14: 0x0  nop
    ctx->pc = 0x1a6e14u;
    // NOP
    // 0x1a6e18: 0x0  nop
    ctx->pc = 0x1a6e18u;
    // NOP
    // 0x1a6e1c: 0x0  nop
    ctx->pc = 0x1a6e1cu;
    // NOP
    ctx->pc = 0x1a6e20u;
}
