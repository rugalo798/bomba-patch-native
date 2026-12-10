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

// Function: sub_001C4B00
// Address: 0x1c4b00 - 0x1c4b40
void sub_001C4B00_0x1c4b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4B00_0x1c4b00");
#endif

    ctx->pc = 0x1c4b00u;

    // 0x1c4b00: 0x41603  sra         $v0, $a0, 24
    ctx->pc = 0x1c4b00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 24));
    // 0x1c4b04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c4b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4b08: 0x41403  sra         $v0, $a0, 16
    ctx->pc = 0x1c4b08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1c4b0c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1c4b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c4b10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c4b14: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1c4b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c4b18: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c4b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1c4b1c: 0x2442ba20  addiu       $v0, $v0, -0x45E0
    ctx->pc = 0x1c4b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949408));
    // 0x1c4b20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1c4b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1c4b24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c4b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c4b28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4B2Cu;
        // 0x1c4b30: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4B34u;
    // 0x1c4b34: 0x0  nop
    ctx->pc = 0x1c4b34u;
    // NOP
    // 0x1c4b38: 0x0  nop
    ctx->pc = 0x1c4b38u;
    // NOP
    // 0x1c4b3c: 0x0  nop
    ctx->pc = 0x1c4b3cu;
    // NOP
    ctx->pc = 0x1c4b40u;
}
