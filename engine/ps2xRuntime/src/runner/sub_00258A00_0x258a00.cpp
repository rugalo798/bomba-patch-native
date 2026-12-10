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

// Function: sub_00258A00
// Address: 0x258a00 - 0x258a40
void sub_00258A00_0x258a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258A00_0x258a00");
#endif

    ctx->pc = 0x258a00u;

    // 0x258a00: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258a04: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x258a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x258a08: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x258a08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x258a0c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x258A0Cu;
    {
        const bool branch_taken_0x258a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x258A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A0Cu;
        // 0x258a10: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258a0c) {
            ctx->pc = 0x258A30u;
            goto label_258a30;
        }
    }
    ctx->pc = 0x258A14u;
    // 0x258a14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258a18: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x258a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x258a1c: 0x9042cde0  lbu         $v0, -0x3220($v0)
    ctx->pc = 0x258a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x258a20: 0x2463cdbc  addiu       $v1, $v1, -0x3244
    ctx->pc = 0x258a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954428));
    // 0x258a24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x258a24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x258a28: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x258a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x258a2c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x258a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_258a30:
    // 0x258a30: 0x38820002  xori        $v0, $a0, 0x2
    ctx->pc = 0x258a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x258a34: 0x3e00008  jr          $ra
    ctx->pc = 0x258A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A34u;
        // 0x258a38: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258A3Cu;
    // 0x258a3c: 0x0  nop
    ctx->pc = 0x258a3cu;
    // NOP
    ctx->pc = 0x258a40u;
}
