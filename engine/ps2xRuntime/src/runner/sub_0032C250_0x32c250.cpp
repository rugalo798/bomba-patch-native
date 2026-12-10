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

// Function: sub_0032C250
// Address: 0x32c250 - 0x32c2a0
void sub_0032C250_0x32c250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C250_0x32c250");
#endif

    switch (ctx->pc) {
        case 0x32c27cu: goto label_32c27c;
        case 0x32c288u: goto label_32c288;
        default: break;
    }

    ctx->pc = 0x32c250u;

    // 0x32c250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32c250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32c254: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32c254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32c258: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32c258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32c25c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32c25cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32c260: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32c260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32c264: 0x24a5bed0  addiu       $a1, $a1, -0x4130
    ctx->pc = 0x32c264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950608));
    // 0x32c268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32c268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c26c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x32c26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32c270: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x32c270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32c274: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32C274u;
    SET_GPR_U32(ctx, 31, 0x32C27Cu);
    ctx->pc = 0x32C278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C274u;
    // 0x32c278: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32C274u, 0x32C27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C27Cu;
label_32c27c:
    // 0x32c27c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32c27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c280: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x32C280u;
    SET_GPR_U32(ctx, 31, 0x32C288u);
    ctx->pc = 0x32C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C280u;
    // 0x32c284: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x32C280u, 0x32C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C288u;
label_32c288:
    // 0x32c288: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32c288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c28c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c290: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32c290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c294: 0x3e00008  jr          $ra
    ctx->pc = 0x32C294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C294u;
        // 0x32c298: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C29Cu;
    // 0x32c29c: 0x0  nop
    ctx->pc = 0x32c29cu;
    // NOP
    ctx->pc = 0x32c2a0u;
}
