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

// Function: sub_002B5EB0
// Address: 0x2b5eb0 - 0x2b5ef0
void sub_002B5EB0_0x2b5eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5EB0_0x2b5eb0");
#endif

    ctx->pc = 0x2b5eb0u;

    // 0x2b5eb0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2b5eb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b5eb4: 0x602827  not         $a1, $v1
    ctx->pc = 0x2b5eb4u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
    // 0x2b5eb8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2b5eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5ebc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2b5ebcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b5ec0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2b5ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b5ec4: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x2b5ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b5ec8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b5ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b5ecc: 0x24632ad1  addiu       $v1, $v1, 0x2AD1
    ctx->pc = 0x2b5eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10961));
    // 0x2b5ed0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2b5ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b5ed4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b5ed4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b5ed8: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2b5ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x2b5edc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5EDCu;
        // 0x2b5ee0: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5EE4u;
    // 0x2b5ee4: 0x0  nop
    ctx->pc = 0x2b5ee4u;
    // NOP
    // 0x2b5ee8: 0x0  nop
    ctx->pc = 0x2b5ee8u;
    // NOP
    // 0x2b5eec: 0x0  nop
    ctx->pc = 0x2b5eecu;
    // NOP
    ctx->pc = 0x2b5ef0u;
}
