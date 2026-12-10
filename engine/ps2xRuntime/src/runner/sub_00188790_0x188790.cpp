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

// Function: sub_00188790
// Address: 0x188790 - 0x1887d0
void sub_00188790_0x188790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188790_0x188790");
#endif

    switch (ctx->pc) {
        case 0x1887b0u: goto label_1887b0;
        default: break;
    }

    ctx->pc = 0x188790u;

    // 0x188790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x188790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x188794: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x188794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x188798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x188798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18879c: 0x8c64fbb8  lw          $a0, -0x448($v1)
    ctx->pc = 0x18879cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x1887a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1887A0u;
    {
        const bool branch_taken_0x1887a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1887a0) {
            ctx->pc = 0x1887B0u;
            goto label_1887b0;
        }
    }
    ctx->pc = 0x1887A8u;
    // 0x1887a8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1887A8u;
    SET_GPR_U32(ctx, 31, 0x1887B0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1887A8u, 0x1887B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887B0u;
label_1887b0:
    // 0x1887b0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1887b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1887b4: 0xac60fbb8  sw          $zero, -0x448($v1)
    ctx->pc = 0x1887b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFBB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFBB8u, _value); } while (0);
    // 0x1887b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1887b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1887bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1887BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1887C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1887BCu;
        // 0x1887c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1887BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1887C4u;
    // 0x1887c4: 0x0  nop
    ctx->pc = 0x1887c4u;
    // NOP
    // 0x1887c8: 0x0  nop
    ctx->pc = 0x1887c8u;
    // NOP
    // 0x1887cc: 0x0  nop
    ctx->pc = 0x1887ccu;
    // NOP
    ctx->pc = 0x1887d0u;
}
