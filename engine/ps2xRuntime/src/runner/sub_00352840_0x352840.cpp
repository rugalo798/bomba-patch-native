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

// Function: sub_00352840
// Address: 0x352840 - 0x352870
void sub_00352840_0x352840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352840_0x352840");
#endif

    switch (ctx->pc) {
        case 0x352854u: goto label_352854;
        default: break;
    }

    ctx->pc = 0x352840u;

    // 0x352840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x352840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x352844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x352848: 0xc48d0008  lwc1        $f13, 0x8($a0)
    ctx->pc = 0x352848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x35284c: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x35284Cu;
    SET_GPR_U32(ctx, 31, 0x352854u);
    ctx->pc = 0x352850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35284Cu;
    // 0x352850: 0xc48c0000  lwc1        $f12, 0x0($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x35284Cu, 0x352854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352854u;
label_352854:
    // 0x352854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352858: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x352858u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x35285c: 0x3e00008  jr          $ra
    ctx->pc = 0x35285Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35285Cu;
        // 0x352860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35285Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352864u;
    // 0x352864: 0x0  nop
    ctx->pc = 0x352864u;
    // NOP
    // 0x352868: 0x0  nop
    ctx->pc = 0x352868u;
    // NOP
    // 0x35286c: 0x0  nop
    ctx->pc = 0x35286cu;
    // NOP
    ctx->pc = 0x352870u;
}
