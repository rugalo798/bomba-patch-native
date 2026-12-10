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

// Function: sub_002446E0
// Address: 0x2446e0 - 0x244720
void sub_002446E0_0x2446e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002446E0_0x2446e0");
#endif

    switch (ctx->pc) {
        case 0x2446fcu: goto label_2446fc;
        default: break;
    }

    ctx->pc = 0x2446e0u;

    // 0x2446e0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2446e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2446e4: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x2446e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x2446e8: 0x9042c900  lbu         $v0, -0x3700($v0)
    ctx->pc = 0x2446e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x51C900u));
    // 0x2446ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2446ECu;
    {
        const bool branch_taken_0x2446ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2446F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446ECu;
        // 0x2446f0: 0x2463c900  addiu       $v1, $v1, -0x3700 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446ec) {
            ctx->pc = 0x2446FCu;
            goto label_2446fc;
        }
    }
    ctx->pc = 0x2446F4u;
    // 0x2446f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2446F4u;
    {
        const bool branch_taken_0x2446f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2446F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446F4u;
        // 0x2446f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446f4) {
            ctx->pc = 0x244710u;
            goto label_244710;
        }
    }
    ctx->pc = 0x2446FCu;
label_2446fc:
    // 0x2446fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2446fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244700: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x244700u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x244704: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x244704u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x244708: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x244708u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x24470c: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x24470cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
label_244710:
    // 0x244710: 0x3e00008  jr          $ra
    ctx->pc = 0x244710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244718u;
    // 0x244718: 0x0  nop
    ctx->pc = 0x244718u;
    // NOP
    // 0x24471c: 0x0  nop
    ctx->pc = 0x24471cu;
    // NOP
    ctx->pc = 0x244720u;
}
