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

// Function: sub_003529E0
// Address: 0x3529e0 - 0x352a10
void sub_003529E0_0x3529e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003529E0_0x3529e0");
#endif

    switch (ctx->pc) {
        case 0x3529f4u: goto label_3529f4;
        default: break;
    }

    ctx->pc = 0x3529e0u;

    // 0x3529e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3529e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3529e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3529e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3529e8: 0xc48d0008  lwc1        $f13, 0x8($a0)
    ctx->pc = 0x3529e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3529ec: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x3529ECu;
    SET_GPR_U32(ctx, 31, 0x3529F4u);
    ctx->pc = 0x3529F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3529ECu;
    // 0x3529f0: 0xc48c0000  lwc1        $f12, 0x0($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x3529ECu, 0x3529F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3529F4u;
label_3529f4:
    // 0x3529f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3529f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3529f8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3529f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3529fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3529FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529FCu;
        // 0x352a00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3529FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352A04u;
    // 0x352a04: 0x0  nop
    ctx->pc = 0x352a04u;
    // NOP
    // 0x352a08: 0x0  nop
    ctx->pc = 0x352a08u;
    // NOP
    // 0x352a0c: 0x0  nop
    ctx->pc = 0x352a0cu;
    // NOP
    ctx->pc = 0x352a10u;
}
