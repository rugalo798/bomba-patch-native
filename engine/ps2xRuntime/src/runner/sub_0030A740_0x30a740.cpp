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

// Function: sub_0030A740
// Address: 0x30a740 - 0x30a770
void sub_0030A740_0x30a740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A740_0x30a740");
#endif

    ctx->pc = 0x30a740u;

    // 0x30a740: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x30a740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30a744: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x30a744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x30a748: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x30a748u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x30a74c: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x30a74cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x30a750: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x30a750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x30a754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30a754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30a758: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x30a758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30a75c: 0x84630054  lh          $v1, 0x54($v1)
    ctx->pc = 0x30a75cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x30a760: 0x3e00008  jr          $ra
    ctx->pc = 0x30A760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A760u;
        // 0x30a764: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A768u;
    // 0x30a768: 0x0  nop
    ctx->pc = 0x30a768u;
    // NOP
    // 0x30a76c: 0x0  nop
    ctx->pc = 0x30a76cu;
    // NOP
    ctx->pc = 0x30a770u;
}
