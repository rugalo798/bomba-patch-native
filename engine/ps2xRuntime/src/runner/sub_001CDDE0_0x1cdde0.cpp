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

// Function: sub_001CDDE0
// Address: 0x1cdde0 - 0x1cde00
void sub_001CDDE0_0x1cdde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDDE0_0x1cdde0");
#endif

    ctx->pc = 0x1cdde0u;

    // 0x1cdde0: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDDE0u;
    {
        const bool branch_taken_0x1cdde0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdde0) {
            ctx->pc = 0x1CDDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDDE0u;
            // 0x1cdde4: 0x908200a4  lbu         $v0, 0xA4($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDDECu;
            goto label_1cddec;
        }
    }
    ctx->pc = 0x1CDDE8u;
    // 0x1cdde8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cdde8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cddec:
    // 0x1cddec: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDDF4u;
    // 0x1cddf4: 0x0  nop
    ctx->pc = 0x1cddf4u;
    // NOP
    // 0x1cddf8: 0x0  nop
    ctx->pc = 0x1cddf8u;
    // NOP
    // 0x1cddfc: 0x0  nop
    ctx->pc = 0x1cddfcu;
    // NOP
    ctx->pc = 0x1cde00u;
}
