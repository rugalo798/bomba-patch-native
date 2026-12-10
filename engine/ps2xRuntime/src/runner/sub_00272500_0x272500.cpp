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

// Function: sub_00272500
// Address: 0x272500 - 0x272570
void sub_00272500_0x272500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272500_0x272500");
#endif

    switch (ctx->pc) {
        case 0x272508u: goto label_272508;
        default: break;
    }

    ctx->pc = 0x272500u;

    // 0x272500: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x272500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272504: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x272504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_272508:
    // 0x272508: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x272508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27250c: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x27250cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x272510: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x272510u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x272514: 0x24e30005  addiu       $v1, $a3, 0x5
    ctx->pc = 0x272514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x272518: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x272518u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x27251c: 0x28e3000a  slti        $v1, $a3, 0xA
    ctx->pc = 0x27251cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x272520: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x272520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x272524: 0xa48500a4  sh          $a1, 0xA4($a0)
    ctx->pc = 0x272524u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 164), (uint16_t)GPR_U32(ctx, 5));
    // 0x272528: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x272528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27252c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x27252cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x272530: 0xa48500a6  sh          $a1, 0xA6($a0)
    ctx->pc = 0x272530u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 166), (uint16_t)GPR_U32(ctx, 5));
    // 0x272534: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x272534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272538: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x272538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x27253c: 0xa48500a8  sh          $a1, 0xA8($a0)
    ctx->pc = 0x27253cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 168), (uint16_t)GPR_U32(ctx, 5));
    // 0x272540: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x272540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272544: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x272544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x272548: 0xa48500aa  sh          $a1, 0xAA($a0)
    ctx->pc = 0x272548u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 170), (uint16_t)GPR_U32(ctx, 5));
    // 0x27254c: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27254cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272550: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x272550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x272554: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x272554u;
    {
        const bool branch_taken_0x272554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x272558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272554u;
        // 0x272558: 0xa48500ac  sh          $a1, 0xAC($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 172), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272554) {
            ctx->pc = 0x272508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_272508;
        }
    }
    ctx->pc = 0x27255Cu;
    // 0x27255c: 0x3e00008  jr          $ra
    ctx->pc = 0x27255Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27255Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272564u;
    // 0x272564: 0x0  nop
    ctx->pc = 0x272564u;
    // NOP
    // 0x272568: 0x0  nop
    ctx->pc = 0x272568u;
    // NOP
    // 0x27256c: 0x0  nop
    ctx->pc = 0x27256cu;
    // NOP
    ctx->pc = 0x272570u;
}
