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

// Function: sub_00257C20
// Address: 0x257c20 - 0x257c60
void sub_00257C20_0x257c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257C20_0x257c20");
#endif

    switch (ctx->pc) {
        case 0x257c34u: goto label_257c34;
        case 0x257c48u: goto label_257c48;
        default: break;
    }

    ctx->pc = 0x257c20u;

    // 0x257c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x257c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x257c24: 0x240400bc  addiu       $a0, $zero, 0xBC
    ctx->pc = 0x257c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x257c28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x257c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x257c2c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x257C2Cu;
    SET_GPR_U32(ctx, 31, 0x257C34u);
    ctx->pc = 0x257C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257C2Cu;
    // 0x257c30: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x257C2Cu, 0x257C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257C34u;
label_257c34:
    // 0x257c34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x257c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257c38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x257c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257c40: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x257C40u;
    SET_GPR_U32(ctx, 31, 0x257C48u);
    ctx->pc = 0x257C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257C40u;
    // 0x257c44: 0x240600bc  addiu       $a2, $zero, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x257C40u, 0x257C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257C48u;
label_257c48:
    // 0x257c48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x257c48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257c4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257c50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x257c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257c54: 0x3e00008  jr          $ra
    ctx->pc = 0x257C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C54u;
        // 0x257c58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257C5Cu;
    // 0x257c5c: 0x0  nop
    ctx->pc = 0x257c5cu;
    // NOP
    ctx->pc = 0x257c60u;
}
