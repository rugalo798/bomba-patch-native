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

// Function: sub_001B6F80
// Address: 0x1b6f80 - 0x1b6fd0
void sub_001B6F80_0x1b6f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6F80_0x1b6f80");
#endif

    switch (ctx->pc) {
        case 0x1b6f90u: goto label_1b6f90;
        case 0x1b6fb4u: goto label_1b6fb4;
        default: break;
    }

    ctx->pc = 0x1b6f80u;

    // 0x1b6f80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6f84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b6f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b6f88: 0xc06dbf8  jal         func_1B6FE0
    ctx->pc = 0x1B6F88u;
    SET_GPR_U32(ctx, 31, 0x1B6F90u);
    ctx->pc = 0x1B6F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6F88u;
    // 0x1b6f8c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6FE0u, 0x1B6F88u, 0x1B6F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F90u;
label_1b6f90:
    // 0x1b6f90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6f94: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B6F94u;
    {
        const bool branch_taken_0x1b6f94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6f94) {
            ctx->pc = 0x1B6FB4u;
            goto label_1b6fb4;
        }
    }
    ctx->pc = 0x1B6F9Cu;
    // 0x1b6f9c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B6F9Cu;
    {
        const bool branch_taken_0x1b6f9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6f9c) {
            ctx->pc = 0x1B6FB4u;
            goto label_1b6fb4;
        }
    }
    ctx->pc = 0x1B6FA4u;
    // 0x1b6fa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6fa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6fac: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B6FACu;
    SET_GPR_U32(ctx, 31, 0x1B6FB4u);
    ctx->pc = 0x1B6FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6FACu;
    // 0x1b6fb0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B6FACu, 0x1B6FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6FB4u;
label_1b6fb4:
    // 0x1b6fb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b6fb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6fb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b6fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6fbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FC0u;
        // 0x1b6fc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6FC8u;
    // 0x1b6fc8: 0x0  nop
    ctx->pc = 0x1b6fc8u;
    // NOP
    // 0x1b6fcc: 0x0  nop
    ctx->pc = 0x1b6fccu;
    // NOP
    ctx->pc = 0x1b6fd0u;
}
