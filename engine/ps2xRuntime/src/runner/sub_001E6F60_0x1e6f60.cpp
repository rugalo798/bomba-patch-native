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

// Function: sub_001E6F60
// Address: 0x1e6f60 - 0x1e6fb0
void sub_001E6F60_0x1e6f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6F60_0x1e6f60");
#endif

    switch (ctx->pc) {
        case 0x1e6f74u: goto label_1e6f74;
        case 0x1e6f88u: goto label_1e6f88;
        default: break;
    }

    ctx->pc = 0x1e6f60u;

    // 0x1e6f60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e6f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e6f64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e6f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e6f68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6f6c: 0xc0799d0  jal         func_1E6740
    ctx->pc = 0x1E6F6Cu;
    SET_GPR_U32(ctx, 31, 0x1E6F74u);
    ctx->pc = 0x1E6F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6F6Cu;
    // 0x1e6f70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6740u, 0x1E6F6Cu, 0x1E6F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F74u;
label_1e6f74:
    // 0x1e6f74: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E6F74u;
    {
        const bool branch_taken_0x1e6f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6f74) {
            ctx->pc = 0x1E6F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6F74u;
            // 0x1e6f78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6F94u;
            goto label_1e6f94;
        }
    }
    ctx->pc = 0x1E6F7Cu;
    // 0x1e6f7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e6f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6f80: 0xc0799a8  jal         func_1E66A0
    ctx->pc = 0x1E6F80u;
    SET_GPR_U32(ctx, 31, 0x1E6F88u);
    ctx->pc = 0x1E6F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6F80u;
    // 0x1e6f84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E66A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E66A0u, 0x1E6F80u, 0x1E6F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F88u;
label_1e6f88:
    // 0x1e6f88: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E6F88u;
    {
        const bool branch_taken_0x1e6f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6f88) {
            ctx->pc = 0x1E6F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6F88u;
            // 0x1e6f8c: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6F94u;
            goto label_1e6f94;
        }
    }
    ctx->pc = 0x1E6F90u;
    // 0x1e6f90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e6f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6f94:
    // 0x1e6f94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e6f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6f98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F9Cu;
        // 0x1e6fa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6FA4u;
    // 0x1e6fa4: 0x0  nop
    ctx->pc = 0x1e6fa4u;
    // NOP
    // 0x1e6fa8: 0x0  nop
    ctx->pc = 0x1e6fa8u;
    // NOP
    // 0x1e6fac: 0x0  nop
    ctx->pc = 0x1e6facu;
    // NOP
    ctx->pc = 0x1e6fb0u;
}
