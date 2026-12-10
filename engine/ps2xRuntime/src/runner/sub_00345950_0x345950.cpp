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

// Function: sub_00345950
// Address: 0x345950 - 0x345980
void sub_00345950_0x345950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345950_0x345950");
#endif

    switch (ctx->pc) {
        case 0x345964u: goto label_345964;
        default: break;
    }

    ctx->pc = 0x345950u;

    // 0x345950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x345950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x345954: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x345954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x345958: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x345958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34595c: 0xc0d1328  jal         func_344CA0
    ctx->pc = 0x34595Cu;
    SET_GPR_U32(ctx, 31, 0x345964u);
    ctx->pc = 0x345960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34595Cu;
    // 0x345960: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344CA0u, 0x34595Cu, 0x345964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345964u;
label_345964:
    // 0x345964: 0xaf90a248  sw          $s0, -0x5DB8($gp)
    ctx->pc = 0x345964u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943304), GPR_U32(ctx, 16));
    // 0x345968: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x345968u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34596c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34596cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x345970: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x345970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x345974: 0x3e00008  jr          $ra
    ctx->pc = 0x345974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345974u;
        // 0x345978: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34597Cu;
    // 0x34597c: 0x0  nop
    ctx->pc = 0x34597cu;
    // NOP
    ctx->pc = 0x345980u;
}
