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

// Function: sub_00186150
// Address: 0x186150 - 0x186190
void sub_00186150_0x186150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186150_0x186150");
#endif

    switch (ctx->pc) {
        case 0x186170u: goto label_186170;
        default: break;
    }

    ctx->pc = 0x186150u;

    // 0x186150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186154: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18615c: 0x8c64fba8  lw          $a0, -0x458($v1)
    ctx->pc = 0x18615cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFBA8u));
    // 0x186160: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x186160u;
    {
        const bool branch_taken_0x186160 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x186160) {
            ctx->pc = 0x186170u;
            goto label_186170;
        }
    }
    ctx->pc = 0x186168u;
    // 0x186168: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x186168u;
    SET_GPR_U32(ctx, 31, 0x186170u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x186168u, 0x186170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186170u;
label_186170:
    // 0x186170: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186174: 0xac60fba8  sw          $zero, -0x458($v1)
    ctx->pc = 0x186174u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFBA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFBA8u, _value); } while (0);
    // 0x186178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18617c: 0x3e00008  jr          $ra
    ctx->pc = 0x18617Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18617Cu;
        // 0x186180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18617Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186184u;
    // 0x186184: 0x0  nop
    ctx->pc = 0x186184u;
    // NOP
    // 0x186188: 0x0  nop
    ctx->pc = 0x186188u;
    // NOP
    // 0x18618c: 0x0  nop
    ctx->pc = 0x18618cu;
    // NOP
    ctx->pc = 0x186190u;
}
