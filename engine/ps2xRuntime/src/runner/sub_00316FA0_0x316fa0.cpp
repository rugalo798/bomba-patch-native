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

// Function: sub_00316FA0
// Address: 0x316fa0 - 0x316ff0
void sub_00316FA0_0x316fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00316FA0_0x316fa0");
#endif

    switch (ctx->pc) {
        case 0x316fc0u: goto label_316fc0;
        case 0x316fd0u: goto label_316fd0;
        case 0x316fe0u: goto label_316fe0;
        default: break;
    }

    ctx->pc = 0x316fa0u;

    // 0x316fa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x316fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x316fa4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x316fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316fa8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x316fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x316fac: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x316facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x316fb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x316fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x316fb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x316fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316fb8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x316FB8u;
    SET_GPR_U32(ctx, 31, 0x316FC0u);
    ctx->pc = 0x316FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316FB8u;
    // 0x316fbc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x316FB8u, 0x316FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316FC0u;
label_316fc0:
    // 0x316fc0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x316fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316fc4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x316fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x316fc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x316FC8u;
    SET_GPR_U32(ctx, 31, 0x316FD0u);
    ctx->pc = 0x316FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316FC8u;
    // 0x316fcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x316FC8u, 0x316FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316FD0u;
label_316fd0:
    // 0x316fd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x316fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316fd4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x316fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x316fd8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x316FD8u;
    SET_GPR_U32(ctx, 31, 0x316FE0u);
    ctx->pc = 0x316FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316FD8u;
    // 0x316fdc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x316FD8u, 0x316FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316FE0u;
label_316fe0:
    // 0x316fe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x316fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x316fe4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x316fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x316fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x316FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316FE8u;
        // 0x316fec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316FF0u;
}
