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

// Function: sub_001D0120
// Address: 0x1d0120 - 0x1d0170
void sub_001D0120_0x1d0120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0120_0x1d0120");
#endif

    switch (ctx->pc) {
        case 0x1d0140u: goto label_1d0140;
        case 0x1d015cu: goto label_1d015c;
        default: break;
    }

    ctx->pc = 0x1d0120u;

    // 0x1d0120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d0120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d0124: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d0128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d012c: 0x8c44a5f0  lw          $a0, -0x5A10($v0)
    ctx->pc = 0x1d012cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A5F0u));
    // 0x1d0130: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0130u;
    {
        const bool branch_taken_0x1d0130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0130) {
            ctx->pc = 0x1D0148u;
            goto label_1d0148;
        }
    }
    ctx->pc = 0x1D0138u;
    // 0x1d0138: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D0138u;
    SET_GPR_U32(ctx, 31, 0x1D0140u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D0138u, 0x1D0140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0140u;
label_1d0140:
    // 0x1d0140: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0144: 0xac40a5f0  sw          $zero, -0x5A10($v0)
    ctx->pc = 0x1d0144u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A5F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A5F0u, _value); } while (0);
label_1d0148:
    // 0x1d0148: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d0148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d014c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d014cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0150: 0x2484a5f0  addiu       $a0, $a0, -0x5A10
    ctx->pc = 0x1d0150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944240));
    // 0x1d0154: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D0154u;
    SET_GPR_U32(ctx, 31, 0x1D015Cu);
    ctx->pc = 0x1D0158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0154u;
    // 0x1d0158: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D0154u, 0x1D015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D015Cu;
label_1d015c:
    // 0x1d015c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d015cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0160: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0160u;
        // 0x1d0164: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0168u;
    // 0x1d0168: 0x0  nop
    ctx->pc = 0x1d0168u;
    // NOP
    // 0x1d016c: 0x0  nop
    ctx->pc = 0x1d016cu;
    // NOP
    ctx->pc = 0x1d0170u;
}
