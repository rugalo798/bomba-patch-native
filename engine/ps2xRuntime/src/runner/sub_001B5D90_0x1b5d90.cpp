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

// Function: sub_001B5D90
// Address: 0x1b5d90 - 0x1b5de0
void sub_001B5D90_0x1b5d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5D90_0x1b5d90");
#endif

    switch (ctx->pc) {
        case 0x1b5da0u: goto label_1b5da0;
        case 0x1b5dacu: goto label_1b5dac;
        case 0x1b5db8u: goto label_1b5db8;
        case 0x1b5dc0u: goto label_1b5dc0;
        case 0x1b5dc8u: goto label_1b5dc8;
        case 0x1b5dd0u: goto label_1b5dd0;
        default: break;
    }

    ctx->pc = 0x1b5d90u;

    // 0x1b5d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5d94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5d98: 0xc06d9d4  jal         func_1B6750
    ctx->pc = 0x1B5D98u;
    SET_GPR_U32(ctx, 31, 0x1B5DA0u);
    ctx->pc = 0x1B5D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D98u;
    // 0x1b5d9c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6750u, 0x1B5D98u, 0x1B5DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DA0u;
label_1b5da0:
    // 0x1b5da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b5da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5da4: 0xc06d928  jal         func_1B64A0
    ctx->pc = 0x1B5DA4u;
    SET_GPR_U32(ctx, 31, 0x1B5DACu);
    ctx->pc = 0x1B5DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5DA4u;
    // 0x1b5da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B64A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B64A0u, 0x1B5DA4u, 0x1B5DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DACu;
label_1b5dac:
    // 0x1b5dac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5db0: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5DB0u;
    {
        const bool branch_taken_0x1b5db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5db0) {
            ctx->pc = 0x1B5DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5DB0u;
            // 0x1b5db4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5DC0u;
            goto label_1b5dc0;
        }
    }
    ctx->pc = 0x1B5DB8u;
label_1b5db8:
    // 0x1b5db8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B5DB8u;
    {
        const bool branch_taken_0x1b5db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5DB8u;
        // 0x1b5dbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5db8) {
            ctx->pc = 0x1B5DD0u;
            goto label_1b5dd0;
        }
    }
    ctx->pc = 0x1B5DC0u;
label_1b5dc0:
    // 0x1b5dc0: 0xc06d87c  jal         func_1B61F0
    ctx->pc = 0x1B5DC0u;
    SET_GPR_U32(ctx, 31, 0x1B5DC8u);
    ctx->pc = 0x1B61F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B61F0u, 0x1B5DC0u, 0x1B5DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DC8u;
label_1b5dc8:
    // 0x1b5dc8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1B5DC8u;
    {
        const bool branch_taken_0x1b5dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5dc8) {
            ctx->pc = 0x1B5DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5db8;
        }
    }
    ctx->pc = 0x1B5DD0u;
label_1b5dd0:
    // 0x1b5dd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5dd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5DD8u;
        // 0x1b5ddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5DE0u;
}
