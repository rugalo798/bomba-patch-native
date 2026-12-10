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

// Function: sub_001978D0
// Address: 0x1978d0 - 0x197910
void sub_001978D0_0x1978d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001978D0_0x1978d0");
#endif

    switch (ctx->pc) {
        case 0x1978f0u: goto label_1978f0;
        default: break;
    }

    ctx->pc = 0x1978d0u;

    // 0x1978d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1978d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1978d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1978d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1978d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1978d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1978dc: 0x8c64fd50  lw          $a0, -0x2B0($v1)
    ctx->pc = 0x1978dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD50u));
    // 0x1978e0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1978E0u;
    {
        const bool branch_taken_0x1978e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1978e0) {
            ctx->pc = 0x1978F8u;
            goto label_1978f8;
        }
    }
    ctx->pc = 0x1978E8u;
    // 0x1978e8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1978E8u;
    SET_GPR_U32(ctx, 31, 0x1978F0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1978E8u, 0x1978F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1978F0u;
label_1978f0:
    // 0x1978f0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1978f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1978f4: 0xac60fd50  sw          $zero, -0x2B0($v1)
    ctx->pc = 0x1978f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD50u, _value); } while (0);
label_1978f8:
    // 0x1978f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1978f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1978fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1978FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978FCu;
        // 0x197900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1978FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197904u;
    // 0x197904: 0x0  nop
    ctx->pc = 0x197904u;
    // NOP
    // 0x197908: 0x0  nop
    ctx->pc = 0x197908u;
    // NOP
    // 0x19790c: 0x0  nop
    ctx->pc = 0x19790cu;
    // NOP
    ctx->pc = 0x197910u;
}
