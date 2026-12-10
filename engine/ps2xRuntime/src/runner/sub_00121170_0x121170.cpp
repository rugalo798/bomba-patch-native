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

// Function: sub_00121170
// Address: 0x121170 - 0x1211a0
void sub_00121170_0x121170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121170_0x121170");
#endif

    switch (ctx->pc) {
        case 0x121188u: goto label_121188;
        case 0x121190u: goto label_121190;
        default: break;
    }

    ctx->pc = 0x121170u;

    // 0x121170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x121174: 0x27849a98  addiu       $a0, $gp, -0x6568
    ctx->pc = 0x121174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941336));
    // 0x121178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12117c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12117cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121180: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x121180u;
    SET_GPR_U32(ctx, 31, 0x121188u);
    ctx->pc = 0x121184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121180u;
    // 0x121184: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x121180u, 0x121188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121188u;
label_121188:
    // 0x121188: 0xc0407be  jal         func_101EF8
    ctx->pc = 0x121188u;
    SET_GPR_U32(ctx, 31, 0x121190u);
    ctx->pc = 0x12118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121188u;
    // 0x12118c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EF8u, 0x121188u, 0x121190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121190u;
label_121190:
    // 0x121190: 0xaf829a98  sw          $v0, -0x6568($gp)
    ctx->pc = 0x121190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941336), GPR_U32(ctx, 2));
    // 0x121194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121198: 0x3e00008  jr          $ra
    ctx->pc = 0x121198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121198u;
        // 0x12119c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1211A0u;
}
