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

// Function: sub_008CC560
// Address: 0x8cc560 - 0x8cc590
void sub_008CC560_0x8cc560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CC560_0x8cc560");
#endif

    ctx->pc = 0x8cc560u;

    // 0x8cc560: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x8cc560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x8cc564: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x8cc564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cc568: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cc568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cc56c: 0x2442f440  addiu       $v0, $v0, -0xBC0
    ctx->pc = 0x8cc56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964288));
    // 0x8cc570: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cc570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cc574: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cc574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cc578: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cc578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cc57c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CC580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC57Cu;
        // 0x8cc580: 0xac62f460  sw          $v0, -0xBA0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC584u;
    // 0x8cc584: 0x0  nop
    ctx->pc = 0x8cc584u;
    // NOP
    // 0x8cc588: 0x0  nop
    ctx->pc = 0x8cc588u;
    // NOP
    // 0x8cc58c: 0x0  nop
    ctx->pc = 0x8cc58cu;
    // NOP
    ctx->pc = 0x8cc590u;
}
