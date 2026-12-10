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

// Function: sub_00258420
// Address: 0x258420 - 0x258460
void sub_00258420_0x258420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258420_0x258420");
#endif

    switch (ctx->pc) {
        case 0x258434u: goto label_258434;
        case 0x258448u: goto label_258448;
        default: break;
    }

    ctx->pc = 0x258420u;

    // 0x258420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258424: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x258424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x258428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25842c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x25842Cu;
    SET_GPR_U32(ctx, 31, 0x258434u);
    ctx->pc = 0x258430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25842Cu;
    // 0x258430: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x25842Cu, 0x258434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258434u;
label_258434:
    // 0x258434: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x258434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258438: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x258438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25843c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25843cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258440: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x258440u;
    SET_GPR_U32(ctx, 31, 0x258448u);
    ctx->pc = 0x258444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258440u;
    // 0x258444: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x258440u, 0x258448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258448u;
label_258448:
    // 0x258448: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x258448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25844c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25844cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258450: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x258450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258454: 0x3e00008  jr          $ra
    ctx->pc = 0x258454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258454u;
        // 0x258458: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25845Cu;
    // 0x25845c: 0x0  nop
    ctx->pc = 0x25845cu;
    // NOP
    ctx->pc = 0x258460u;
}
