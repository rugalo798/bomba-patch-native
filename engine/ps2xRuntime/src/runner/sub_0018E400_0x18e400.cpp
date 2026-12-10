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

// Function: sub_0018E400
// Address: 0x18e400 - 0x18e440
void sub_0018E400_0x18e400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E400_0x18e400");
#endif

    switch (ctx->pc) {
        case 0x18e420u: goto label_18e420;
        default: break;
    }

    ctx->pc = 0x18e400u;

    // 0x18e400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18e400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18e404: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18e404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18e408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18e40c: 0x8c64fcc8  lw          $a0, -0x338($v1)
    ctx->pc = 0x18e40cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e410: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18E410u;
    {
        const bool branch_taken_0x18e410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e410) {
            ctx->pc = 0x18E428u;
            goto label_18e428;
        }
    }
    ctx->pc = 0x18E418u;
    // 0x18e418: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x18E418u;
    SET_GPR_U32(ctx, 31, 0x18E420u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x18E418u, 0x18E420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E420u;
label_18e420:
    // 0x18e420: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18e420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18e424: 0xac60fcc8  sw          $zero, -0x338($v1)
    ctx->pc = 0x18e424u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFCC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCC8u, _value); } while (0);
label_18e428:
    // 0x18e428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e42c: 0x3e00008  jr          $ra
    ctx->pc = 0x18E42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E42Cu;
        // 0x18e430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E434u;
    // 0x18e434: 0x0  nop
    ctx->pc = 0x18e434u;
    // NOP
    // 0x18e438: 0x0  nop
    ctx->pc = 0x18e438u;
    // NOP
    // 0x18e43c: 0x0  nop
    ctx->pc = 0x18e43cu;
    // NOP
    ctx->pc = 0x18e440u;
}
