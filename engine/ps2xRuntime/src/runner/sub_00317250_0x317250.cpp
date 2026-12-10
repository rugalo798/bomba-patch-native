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

// Function: sub_00317250
// Address: 0x317250 - 0x317270
void sub_00317250_0x317250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317250_0x317250");
#endif

    ctx->pc = 0x317250u;

    // 0x317250: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x317250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x317254: 0x2442bbe0  addiu       $v0, $v0, -0x4420
    ctx->pc = 0x317254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949856));
    // 0x317258: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x317258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x31725c: 0x3e00008  jr          $ra
    ctx->pc = 0x31725Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31725Cu;
        // 0x317260: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31725Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x317264u;
    // 0x317264: 0x0  nop
    ctx->pc = 0x317264u;
    // NOP
    // 0x317268: 0x0  nop
    ctx->pc = 0x317268u;
    // NOP
    // 0x31726c: 0x0  nop
    ctx->pc = 0x31726cu;
    // NOP
    ctx->pc = 0x317270u;
}
