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

// Function: sub_00247570
// Address: 0x247570 - 0x247580
void sub_00247570_0x247570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247570_0x247570");
#endif

    ctx->pc = 0x247570u;

    // 0x247570: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x247574: 0x3e00008  jr          $ra
    ctx->pc = 0x247574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247574u;
        // 0x247578: 0xac643d6c  sw          $a0, 0x3D6C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 15724), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24757Cu;
    // 0x24757c: 0x0  nop
    ctx->pc = 0x24757cu;
    // NOP
    ctx->pc = 0x247580u;
}
