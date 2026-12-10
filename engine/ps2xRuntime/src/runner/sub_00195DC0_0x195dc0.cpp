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

// Function: sub_00195DC0
// Address: 0x195dc0 - 0x195e00
void sub_00195DC0_0x195dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195DC0_0x195dc0");
#endif

    switch (ctx->pc) {
        case 0x195de0u: goto label_195de0;
        default: break;
    }

    ctx->pc = 0x195dc0u;

    // 0x195dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x195dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x195dc4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195dc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x195dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x195dcc: 0x8c64fd40  lw          $a0, -0x2C0($v1)
    ctx->pc = 0x195dccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195dd0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x195DD0u;
    {
        const bool branch_taken_0x195dd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x195dd0) {
            ctx->pc = 0x195DE8u;
            goto label_195de8;
        }
    }
    ctx->pc = 0x195DD8u;
    // 0x195dd8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x195DD8u;
    SET_GPR_U32(ctx, 31, 0x195DE0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x195DD8u, 0x195DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195DE0u;
label_195de0:
    // 0x195de0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195de4: 0xac60fd40  sw          $zero, -0x2C0($v1)
    ctx->pc = 0x195de4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD40u, _value); } while (0);
label_195de8:
    // 0x195de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195dec: 0x3e00008  jr          $ra
    ctx->pc = 0x195DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DECu;
        // 0x195df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195DF4u;
    // 0x195df4: 0x0  nop
    ctx->pc = 0x195df4u;
    // NOP
    // 0x195df8: 0x0  nop
    ctx->pc = 0x195df8u;
    // NOP
    // 0x195dfc: 0x0  nop
    ctx->pc = 0x195dfcu;
    // NOP
    ctx->pc = 0x195e00u;
}
