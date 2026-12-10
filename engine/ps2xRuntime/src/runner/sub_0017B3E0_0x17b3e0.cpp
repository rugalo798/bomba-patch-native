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

// Function: sub_0017B3E0
// Address: 0x17b3e0 - 0x17b410
void sub_0017B3E0_0x17b3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B3E0_0x17b3e0");
#endif

    switch (ctx->pc) {
        case 0x17b3f8u: goto label_17b3f8;
        default: break;
    }

    ctx->pc = 0x17b3e0u;

    // 0x17b3e0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x17b3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x17b3e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17B3E4u;
    {
        const bool branch_taken_0x17b3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b3e4) {
            ctx->pc = 0x17B3F8u;
            goto label_17b3f8;
        }
    }
    ctx->pc = 0x17B3ECu;
    // 0x17b3ec: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x17b3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x17b3f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17B3F0u;
    {
        const bool branch_taken_0x17b3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B3F0u;
        // 0x17b3f4: 0x2442b460  addiu       $v0, $v0, -0x4BA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b3f0) {
            ctx->pc = 0x17B400u;
            goto label_17b400;
        }
    }
    ctx->pc = 0x17B3F8u;
label_17b3f8:
    // 0x17b3f8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x17b3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x17b3fc: 0x2442b470  addiu       $v0, $v0, -0x4B90
    ctx->pc = 0x17b3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947952));
label_17b400:
    // 0x17b400: 0x3e00008  jr          $ra
    ctx->pc = 0x17B400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B408u;
    // 0x17b408: 0x0  nop
    ctx->pc = 0x17b408u;
    // NOP
    // 0x17b40c: 0x0  nop
    ctx->pc = 0x17b40cu;
    // NOP
    ctx->pc = 0x17b410u;
}
