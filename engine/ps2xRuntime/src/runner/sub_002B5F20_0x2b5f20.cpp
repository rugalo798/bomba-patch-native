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

// Function: sub_002B5F20
// Address: 0x2b5f20 - 0x2b5f50
void sub_002B5F20_0x2b5f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5F20_0x2b5f20");
#endif

    ctx->pc = 0x2b5f20u;

    // 0x2b5f20: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2b5f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5f24: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x2b5f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b5f28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b5f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b5f2c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2b5f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b5f30: 0x24422ad1  addiu       $v0, $v0, 0x2AD1
    ctx->pc = 0x2b5f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10961));
    // 0x2b5f34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b5f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b5f38: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2b5f38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b5f3c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2b5f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2b5f40: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5F40u;
        // 0x2b5f44: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5F48u;
    // 0x2b5f48: 0x0  nop
    ctx->pc = 0x2b5f48u;
    // NOP
    // 0x2b5f4c: 0x0  nop
    ctx->pc = 0x2b5f4cu;
    // NOP
    ctx->pc = 0x2b5f50u;
}
