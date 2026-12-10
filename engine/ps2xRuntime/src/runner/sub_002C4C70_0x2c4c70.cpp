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

// Function: sub_002C4C70
// Address: 0x2c4c70 - 0x2c4ca0
void sub_002C4C70_0x2c4c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4C70_0x2c4c70");
#endif

    switch (ctx->pc) {
        case 0x2c4c80u: goto label_2c4c80;
        case 0x2c4c88u: goto label_2c4c88;
        default: break;
    }

    ctx->pc = 0x2c4c70u;

    // 0x2c4c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c4c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4c78: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x2C4C78u;
    SET_GPR_U32(ctx, 31, 0x2C4C80u);
    ctx->pc = 0x2C4C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4C78u;
    // 0x2c4c7c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x2C4C78u, 0x2C4C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4C80u;
label_2c4c80:
    // 0x2c4c80: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x2C4C80u;
    SET_GPR_U32(ctx, 31, 0x2C4C88u);
    ctx->pc = 0x2C4C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4C80u;
    // 0x2c4c84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x2C4C80u, 0x2C4C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4C88u;
label_2c4c88:
    // 0x2c4c88: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4c88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4c8c: 0xac605238  sw          $zero, 0x5238($v1)
    ctx->pc = 0x2c4c8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C5238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5238u, _value); } while (0);
    // 0x2c4c90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4c94: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C94u;
        // 0x2c4c98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4C9Cu;
    // 0x2c4c9c: 0x0  nop
    ctx->pc = 0x2c4c9cu;
    // NOP
    ctx->pc = 0x2c4ca0u;
}
