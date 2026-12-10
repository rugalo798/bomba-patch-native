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

// Function: sub_00259CB0
// Address: 0x259cb0 - 0x259cf0
void sub_00259CB0_0x259cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259CB0_0x259cb0");
#endif

    switch (ctx->pc) {
        case 0x259cc4u: goto label_259cc4;
        case 0x259cd8u: goto label_259cd8;
        default: break;
    }

    ctx->pc = 0x259cb0u;

    // 0x259cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259cb4: 0x240413b0  addiu       $a0, $zero, 0x13B0
    ctx->pc = 0x259cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5040));
    // 0x259cb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259cbc: 0xc053d14  jal         func_14F450
    ctx->pc = 0x259CBCu;
    SET_GPR_U32(ctx, 31, 0x259CC4u);
    ctx->pc = 0x259CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CBCu;
    // 0x259cc0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x259CBCu, 0x259CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CC4u;
label_259cc4:
    // 0x259cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x259cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259cc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x259cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259cd0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x259CD0u;
    SET_GPR_U32(ctx, 31, 0x259CD8u);
    ctx->pc = 0x259CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CD0u;
    // 0x259cd4: 0x240613b0  addiu       $a2, $zero, 0x13B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x259CD0u, 0x259CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CD8u;
label_259cd8:
    // 0x259cd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259cdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259ce0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x259ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x259CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CE4u;
        // 0x259ce8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259CECu;
    // 0x259cec: 0x0  nop
    ctx->pc = 0x259cecu;
    // NOP
    ctx->pc = 0x259cf0u;
}
