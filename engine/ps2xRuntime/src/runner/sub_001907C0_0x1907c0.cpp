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

// Function: sub_001907C0
// Address: 0x1907c0 - 0x190800
void sub_001907C0_0x1907c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001907C0_0x1907c0");
#endif

    switch (ctx->pc) {
        case 0x1907e0u: goto label_1907e0;
        default: break;
    }

    ctx->pc = 0x1907c0u;

    // 0x1907c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1907c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1907c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1907c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1907c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1907c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1907cc: 0x8c64fcc0  lw          $a0, -0x340($v1)
    ctx->pc = 0x1907ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x1907d0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1907D0u;
    {
        const bool branch_taken_0x1907d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1907d0) {
            ctx->pc = 0x1907E8u;
            goto label_1907e8;
        }
    }
    ctx->pc = 0x1907D8u;
    // 0x1907d8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1907D8u;
    SET_GPR_U32(ctx, 31, 0x1907E0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1907D8u, 0x1907E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907E0u;
label_1907e0:
    // 0x1907e0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1907e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1907e4: 0xac60fcc0  sw          $zero, -0x340($v1)
    ctx->pc = 0x1907e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFCC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCC0u, _value); } while (0);
label_1907e8:
    // 0x1907e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1907e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1907ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1907ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1907F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907ECu;
        // 0x1907f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1907ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1907F4u;
    // 0x1907f4: 0x0  nop
    ctx->pc = 0x1907f4u;
    // NOP
    // 0x1907f8: 0x0  nop
    ctx->pc = 0x1907f8u;
    // NOP
    // 0x1907fc: 0x0  nop
    ctx->pc = 0x1907fcu;
    // NOP
    ctx->pc = 0x190800u;
}
