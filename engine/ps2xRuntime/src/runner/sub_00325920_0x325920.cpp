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

// Function: sub_00325920
// Address: 0x325920 - 0x325960
void sub_00325920_0x325920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325920_0x325920");
#endif

    switch (ctx->pc) {
        case 0x325930u: goto label_325930;
        case 0x325944u: goto label_325944;
        default: break;
    }

    ctx->pc = 0x325920u;

    // 0x325920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x325920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x325924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x325924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x325928: 0xc0bcec4  jal         func_2F3B10
    ctx->pc = 0x325928u;
    SET_GPR_U32(ctx, 31, 0x325930u);
    ctx->pc = 0x2F3B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3B10u, 0x325928u, 0x325930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325930u;
label_325930:
    // 0x325930: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x325930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x325934: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x325934u;
    {
        const bool branch_taken_0x325934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x325934) {
            ctx->pc = 0x325948u;
            goto label_325948;
        }
    }
    ctx->pc = 0x32593Cu;
    // 0x32593c: 0xc0bceb0  jal         func_2F3AC0
    ctx->pc = 0x32593Cu;
    SET_GPR_U32(ctx, 31, 0x325944u);
    ctx->pc = 0x2F3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3AC0u, 0x32593Cu, 0x325944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325944u;
label_325944:
    // 0x325944: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x325944u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_325948:
    // 0x325948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x325948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32594c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32594cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x325950: 0x3e00008  jr          $ra
    ctx->pc = 0x325950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325950u;
        // 0x325954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325958u;
    // 0x325958: 0x0  nop
    ctx->pc = 0x325958u;
    // NOP
    // 0x32595c: 0x0  nop
    ctx->pc = 0x32595cu;
    // NOP
    ctx->pc = 0x325960u;
}
