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

// Function: sub_00133DF0
// Address: 0x133df0 - 0x133e50
void sub_00133DF0_0x133df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133DF0_0x133df0");
#endif

    switch (ctx->pc) {
        case 0x133e10u: goto label_133e10;
        default: break;
    }

    ctx->pc = 0x133df0u;

    // 0x133df0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x133df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x133df4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x133df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x133df8: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x133df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x133dfc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x133dfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x133e00: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x133E00u;
    {
        const bool branch_taken_0x133e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133e00) {
            ctx->pc = 0x133E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133E00u;
            // 0x133e04: 0x8c850008  lw          $a1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133E10u;
            goto label_133e10;
        }
    }
    ctx->pc = 0x133E08u;
    // 0x133e08: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x133E08u;
    {
        const bool branch_taken_0x133e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E08u;
        // 0x133e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133e08) {
            ctx->pc = 0x133E3Cu;
            goto label_133e3c;
        }
    }
    ctx->pc = 0x133E10u;
label_133e10:
    // 0x133e10: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x133e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x133e14: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x133e14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x133e18: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x133e18u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x133e1c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x133e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x133e20: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x133e20u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133e24: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x133e24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x133e28: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x133e28u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133e2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x133e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x133e30: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x133e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x133e34: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x133e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x133e38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x133e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_133e3c:
    // 0x133e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x133E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133E44u;
    // 0x133e44: 0x0  nop
    ctx->pc = 0x133e44u;
    // NOP
    // 0x133e48: 0x0  nop
    ctx->pc = 0x133e48u;
    // NOP
    // 0x133e4c: 0x0  nop
    ctx->pc = 0x133e4cu;
    // NOP
    ctx->pc = 0x133e50u;
}
