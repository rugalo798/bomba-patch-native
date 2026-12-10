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

// Function: sub_00252540
// Address: 0x252540 - 0x252580
void sub_00252540_0x252540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252540_0x252540");
#endif

    switch (ctx->pc) {
        case 0x25255cu: goto label_25255c;
        case 0x252568u: goto label_252568;
        default: break;
    }

    ctx->pc = 0x252540u;

    // 0x252540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252544: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x252548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25254c: 0x2484c9d0  addiu       $a0, $a0, -0x3630
    ctx->pc = 0x25254cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953424));
    // 0x252550: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252554: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x252554u;
    SET_GPR_U32(ctx, 31, 0x25255Cu);
    ctx->pc = 0x252558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252554u;
    // 0x252558: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x252554u, 0x25255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25255Cu;
label_25255c:
    // 0x25255c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x25255cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x252560: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x252560u;
    SET_GPR_U32(ctx, 31, 0x252568u);
    ctx->pc = 0x252564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252560u;
    // 0x252564: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x252560u, 0x252568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252568u;
label_252568:
    // 0x252568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25256c: 0x3e00008  jr          $ra
    ctx->pc = 0x25256Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25256Cu;
        // 0x252570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25256Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252574u;
    // 0x252574: 0x0  nop
    ctx->pc = 0x252574u;
    // NOP
    // 0x252578: 0x0  nop
    ctx->pc = 0x252578u;
    // NOP
    // 0x25257c: 0x0  nop
    ctx->pc = 0x25257cu;
    // NOP
    ctx->pc = 0x252580u;
}
