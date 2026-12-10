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

// Function: sub_00259DA0
// Address: 0x259da0 - 0x259de0
void sub_00259DA0_0x259da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259DA0_0x259da0");
#endif

    switch (ctx->pc) {
        case 0x259db4u: goto label_259db4;
        case 0x259dc8u: goto label_259dc8;
        default: break;
    }

    ctx->pc = 0x259da0u;

    // 0x259da0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259da4: 0x24047a4c  addiu       $a0, $zero, 0x7A4C
    ctx->pc = 0x259da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31308));
    // 0x259da8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259dac: 0xc053d14  jal         func_14F450
    ctx->pc = 0x259DACu;
    SET_GPR_U32(ctx, 31, 0x259DB4u);
    ctx->pc = 0x259DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DACu;
    // 0x259db0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x259DACu, 0x259DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DB4u;
label_259db4:
    // 0x259db4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x259db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259db8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259dbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x259dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259dc0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x259DC0u;
    SET_GPR_U32(ctx, 31, 0x259DC8u);
    ctx->pc = 0x259DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259DC0u;
    // 0x259dc4: 0x24067a4c  addiu       $a2, $zero, 0x7A4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x259DC0u, 0x259DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259DC8u;
label_259dc8:
    // 0x259dc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259dc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259dd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x259dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x259DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DD4u;
        // 0x259dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259DDCu;
    // 0x259ddc: 0x0  nop
    ctx->pc = 0x259ddcu;
    // NOP
    ctx->pc = 0x259de0u;
}
