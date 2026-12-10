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

// Function: sub_001D5CA0
// Address: 0x1d5ca0 - 0x1d5d10
void sub_001D5CA0_0x1d5ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5CA0_0x1d5ca0");
#endif

    switch (ctx->pc) {
        case 0x1d5cc0u: goto label_1d5cc0;
        case 0x1d5cc8u: goto label_1d5cc8;
        case 0x1d5cd0u: goto label_1d5cd0;
        case 0x1d5cd8u: goto label_1d5cd8;
        case 0x1d5cf0u: goto label_1d5cf0;
        case 0x1d5cf8u: goto label_1d5cf8;
        default: break;
    }

    ctx->pc = 0x1d5ca0u;

    // 0x1d5ca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d5ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d5ca4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d5ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d5ca8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d5ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d5cac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d5cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5cb0: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D5CB0u;
    {
        const bool branch_taken_0x1d5cb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5cb0) {
            ctx->pc = 0x1D5CF8u;
            goto label_1d5cf8;
        }
    }
    ctx->pc = 0x1D5CB8u;
    // 0x1d5cb8: 0xc078ac8  jal         func_1E2B20
    ctx->pc = 0x1D5CB8u;
    SET_GPR_U32(ctx, 31, 0x1D5CC0u);
    ctx->pc = 0x1D5CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5CB8u;
    // 0x1d5cbc: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B20u, 0x1D5CB8u, 0x1D5CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CC0u;
label_1d5cc0:
    // 0x1d5cc0: 0xc0785dc  jal         func_1E1770
    ctx->pc = 0x1D5CC0u;
    SET_GPR_U32(ctx, 31, 0x1D5CC8u);
    ctx->pc = 0x1D5CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5CC0u;
    // 0x1d5cc4: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1770u, 0x1D5CC0u, 0x1D5CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CC8u;
label_1d5cc8:
    // 0x1d5cc8: 0xc076d68  jal         func_1DB5A0
    ctx->pc = 0x1D5CC8u;
    SET_GPR_U32(ctx, 31, 0x1D5CD0u);
    ctx->pc = 0x1D5CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5CC8u;
    // 0x1d5ccc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB5A0u, 0x1D5CC8u, 0x1D5CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CD0u;
label_1d5cd0:
    // 0x1d5cd0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D5CD0u;
    SET_GPR_U32(ctx, 31, 0x1D5CD8u);
    ctx->pc = 0x1D5CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5CD0u;
    // 0x1d5cd4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D5CD0u, 0x1D5CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CD8u;
label_1d5cd8:
    // 0x1d5cd8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x1d5cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x1d5cdc: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x1d5cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1d5ce0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5CE0u;
    {
        const bool branch_taken_0x1d5ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5ce0) {
            ctx->pc = 0x1D5CF0u;
            goto label_1d5cf0;
        }
    }
    ctx->pc = 0x1D5CE8u;
    // 0x1d5ce8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D5CE8u;
    SET_GPR_U32(ctx, 31, 0x1D5CF0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D5CE8u, 0x1D5CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CF0u;
label_1d5cf0:
    // 0x1d5cf0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D5CF0u;
    SET_GPR_U32(ctx, 31, 0x1D5CF8u);
    ctx->pc = 0x1D5CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5CF0u;
    // 0x1d5cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D5CF0u, 0x1D5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CF8u;
label_1d5cf8:
    // 0x1d5cf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d5cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5cfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5d00: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D00u;
        // 0x1d5d04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5D08u;
    // 0x1d5d08: 0x0  nop
    ctx->pc = 0x1d5d08u;
    // NOP
    // 0x1d5d0c: 0x0  nop
    ctx->pc = 0x1d5d0cu;
    // NOP
    ctx->pc = 0x1d5d10u;
}
