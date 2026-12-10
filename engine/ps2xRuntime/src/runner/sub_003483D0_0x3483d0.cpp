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

// Function: sub_003483D0
// Address: 0x3483d0 - 0x348420
void sub_003483D0_0x3483d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003483D0_0x3483d0");
#endif

    switch (ctx->pc) {
        case 0x3483f0u: goto label_3483f0;
        case 0x34840cu: goto label_34840c;
        default: break;
    }

    ctx->pc = 0x3483d0u;

    // 0x3483d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3483d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3483d4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3483d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x3483d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3483d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3483dc: 0x8c6494f0  lw          $a0, -0x6B10($v1)
    ctx->pc = 0x3483dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F94F0u));
    // 0x3483e0: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3483E0u;
    {
        const bool branch_taken_0x3483e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3483e0) {
            ctx->pc = 0x34840Cu;
            goto label_34840c;
        }
    }
    ctx->pc = 0x3483E8u;
    // 0x3483e8: 0xc0808a8  jal         func_2022A0
    ctx->pc = 0x3483E8u;
    SET_GPR_U32(ctx, 31, 0x3483F0u);
    ctx->pc = 0x2022A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2022A0u, 0x3483E8u, 0x3483F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3483F0u;
label_3483f0:
    // 0x3483f0: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3483f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3483f4: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x3483f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x3483f8: 0x248494f0  addiu       $a0, $a0, -0x6B10
    ctx->pc = 0x3483f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939888));
    // 0x3483fc: 0xac4094f0  sw          $zero, -0x6B10($v0)
    ctx->pc = 0x3483fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F94F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5F94F0u, _value); } while (0);
    // 0x348400: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348404: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x348404u;
    SET_GPR_U32(ctx, 31, 0x34840Cu);
    ctx->pc = 0x348408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348404u;
    // 0x348408: 0x24060144  addiu       $a2, $zero, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x348404u, 0x34840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34840Cu;
label_34840c:
    // 0x34840c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34840cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x348410: 0x3e00008  jr          $ra
    ctx->pc = 0x348410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348410u;
        // 0x348414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348418u;
    // 0x348418: 0x0  nop
    ctx->pc = 0x348418u;
    // NOP
    // 0x34841c: 0x0  nop
    ctx->pc = 0x34841cu;
    // NOP
    ctx->pc = 0x348420u;
}
