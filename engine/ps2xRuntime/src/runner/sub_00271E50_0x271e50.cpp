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

// Function: sub_00271E50
// Address: 0x271e50 - 0x271e70
void sub_00271E50_0x271e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271E50_0x271e50");
#endif

    ctx->pc = 0x271e50u;

    // 0x271e50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x271e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x271e54: 0xac4415e0  sw          $a0, 0x15E0($v0)
    ctx->pc = 0x271e54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5715E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5715E0u, _value); } while (0);
    // 0x271e58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x271e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x271e5c: 0x10820002  beq         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x271E5Cu;
    {
        const bool branch_taken_0x271e5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x271e5c) {
            ctx->pc = 0x271E68u;
            goto label_271e68;
        }
    }
    ctx->pc = 0x271E64u;
    // 0x271e64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x271e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_271e68:
    // 0x271e68: 0x809c750  j           func_271D40
    ctx->pc = 0x271E68u;
    ctx->pc = 0x271E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271E68u;
    // 0x271e6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271D40u, 0x271E68u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x271E70u;
}
