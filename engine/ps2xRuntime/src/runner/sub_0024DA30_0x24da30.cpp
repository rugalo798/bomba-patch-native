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

// Function: sub_0024DA30
// Address: 0x24da30 - 0x24da60
void sub_0024DA30_0x24da30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DA30_0x24da30");
#endif

    ctx->pc = 0x24da30u;

    // 0x24da30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24da30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24da34: 0x3e00008  jr          $ra
    ctx->pc = 0x24DA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DA34u;
        // 0x24da38: 0x9042c93c  lbu         $v0, -0x36C4($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953276)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DA3Cu;
    // 0x24da3c: 0x0  nop
    ctx->pc = 0x24da3cu;
    // NOP
    // 0x24da40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24da40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24da44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24da44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24da48: 0xa044c93c  sb          $a0, -0x36C4($v0)
    ctx->pc = 0x24da48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56C93Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C93Cu, _value); } while (0);
    // 0x24da4c: 0x8094e70  j           func_2539C0
    ctx->pc = 0x24DA4Cu;
    ctx->pc = 0x24DA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA4Cu;
    // 0x24da50: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    sub_002539C0_0x2539c0(rdram, ctx, runtime); return;
    ctx->pc = 0x24DA54u;
    // 0x24da54: 0x0  nop
    ctx->pc = 0x24da54u;
    // NOP
    // 0x24da58: 0x0  nop
    ctx->pc = 0x24da58u;
    // NOP
    // 0x24da5c: 0x0  nop
    ctx->pc = 0x24da5cu;
    // NOP
    ctx->pc = 0x24da60u;
}
