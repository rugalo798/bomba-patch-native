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

// Function: sub_00129C70
// Address: 0x129c70 - 0x129cb0
void sub_00129C70_0x129c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129C70_0x129c70");
#endif

    ctx->pc = 0x129c70u;

    // 0x129c70: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x129C70u;
    {
        const bool branch_taken_0x129c70 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x129C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129C70u;
        // 0x129c74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129c70) {
            ctx->pc = 0x129CA4u;
            goto label_129ca4;
        }
    }
    ctx->pc = 0x129C78u;
    // 0x129c78: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x129c78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x129c7c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x129c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x129c80: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x129c80u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x129c84: 0x8c64b1c0  lw          $a0, -0x4E40($v1)
    ctx->pc = 0x129c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947264)));
    // 0x129c88: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x129c88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x129c8c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x129c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x129c90: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x129c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x129c94: 0x84a40002  lh          $a0, 0x2($a1)
    ctx->pc = 0x129c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x129c98: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x129C98u;
    {
        const bool branch_taken_0x129c98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x129c98) {
            ctx->pc = 0x129CA4u;
            goto label_129ca4;
        }
    }
    ctx->pc = 0x129CA0u;
    // 0x129ca0: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x129ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_129ca4:
    // 0x129ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x129CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129CACu;
    // 0x129cac: 0x0  nop
    ctx->pc = 0x129cacu;
    // NOP
    ctx->pc = 0x129cb0u;
}
