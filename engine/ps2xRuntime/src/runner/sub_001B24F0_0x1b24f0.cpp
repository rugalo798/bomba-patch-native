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

// Function: sub_001B24F0
// Address: 0x1b24f0 - 0x1b2550
void sub_001B24F0_0x1b24f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B24F0_0x1b24f0");
#endif

    switch (ctx->pc) {
        case 0x1b2510u: goto label_1b2510;
        case 0x1b2530u: goto label_1b2530;
        default: break;
    }

    ctx->pc = 0x1b24f0u;

    // 0x1b24f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b24f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b24f4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b24f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b24f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b24f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b24fc: 0x8c6423f0  lw          $a0, 0x23F0($v1)
    ctx->pc = 0x1b24fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5023F0u));
    // 0x1b2500: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2500u;
    {
        const bool branch_taken_0x1b2500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2500) {
            ctx->pc = 0x1B2518u;
            goto label_1b2518;
        }
    }
    ctx->pc = 0x1B2508u;
    // 0x1b2508: 0xc077100  jal         func_1DC400
    ctx->pc = 0x1B2508u;
    SET_GPR_U32(ctx, 31, 0x1B2510u);
    ctx->pc = 0x1DC400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC400u, 0x1B2508u, 0x1B2510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2510u;
label_1b2510:
    // 0x1b2510: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2514: 0xac6023f0  sw          $zero, 0x23F0($v1)
    ctx->pc = 0x1b2514u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023F0u, _value); } while (0);
label_1b2518:
    // 0x1b2518: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b251c: 0x8c6423f4  lw          $a0, 0x23F4($v1)
    ctx->pc = 0x1b251cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5023F4u));
    // 0x1b2520: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2520u;
    {
        const bool branch_taken_0x1b2520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2520) {
            ctx->pc = 0x1B2538u;
            goto label_1b2538;
        }
    }
    ctx->pc = 0x1B2528u;
    // 0x1b2528: 0xc077100  jal         func_1DC400
    ctx->pc = 0x1B2528u;
    SET_GPR_U32(ctx, 31, 0x1B2530u);
    ctx->pc = 0x1DC400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC400u, 0x1B2528u, 0x1B2530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2530u;
label_1b2530:
    // 0x1b2530: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2534: 0xac6023f4  sw          $zero, 0x23F4($v1)
    ctx->pc = 0x1b2534u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023F4u, _value); } while (0);
label_1b2538:
    // 0x1b2538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b2538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b253c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B253Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B253Cu;
        // 0x1b2540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B253Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2544u;
    // 0x1b2544: 0x0  nop
    ctx->pc = 0x1b2544u;
    // NOP
    // 0x1b2548: 0x0  nop
    ctx->pc = 0x1b2548u;
    // NOP
    // 0x1b254c: 0x0  nop
    ctx->pc = 0x1b254cu;
    // NOP
    ctx->pc = 0x1b2550u;
}
