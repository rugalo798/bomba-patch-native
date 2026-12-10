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

// Function: sub_002B5E40
// Address: 0x2b5e40 - 0x2b5e70
void sub_002B5E40_0x2b5e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5E40_0x2b5e40");
#endif

    ctx->pc = 0x2b5e40u;

    // 0x2b5e40: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2b5e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5e44: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x2b5e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b5e48: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b5e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b5e4c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2b5e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b5e50: 0x24422ad0  addiu       $v0, $v0, 0x2AD0
    ctx->pc = 0x2b5e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10960));
    // 0x2b5e54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b5e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b5e58: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x2b5e58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x2b5e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5E5Cu;
        // 0x2b5e60: 0x30420003  andi        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5E64u;
    // 0x2b5e64: 0x0  nop
    ctx->pc = 0x2b5e64u;
    // NOP
    // 0x2b5e68: 0x0  nop
    ctx->pc = 0x2b5e68u;
    // NOP
    // 0x2b5e6c: 0x0  nop
    ctx->pc = 0x2b5e6cu;
    // NOP
    ctx->pc = 0x2b5e70u;
}
