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

// Function: sub_002FE030
// Address: 0x2fe030 - 0x2fe060
void sub_002FE030_0x2fe030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE030_0x2fe030");
#endif

    switch (ctx->pc) {
        case 0x2fe044u: goto label_2fe044;
        default: break;
    }

    ctx->pc = 0x2fe030u;

    // 0x2fe030: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2fe030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2fe034: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE034u;
    {
        const bool branch_taken_0x2fe034 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fe034) {
            ctx->pc = 0x2FE038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE034u;
            // 0x2fe038: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE044u;
            goto label_2fe044;
        }
    }
    ctx->pc = 0x2FE03Cu;
    // 0x2fe03c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE03Cu;
    {
        const bool branch_taken_0x2fe03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE03Cu;
        // 0x2fe040: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe03c) {
            ctx->pc = 0x2FE04Cu;
            goto label_2fe04c;
        }
    }
    ctx->pc = 0x2FE044u;
label_2fe044:
    // 0x2fe044: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2fe044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2fe048: 0x90420038  lbu         $v0, 0x38($v0)
    ctx->pc = 0x2fe048u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
label_2fe04c:
    // 0x2fe04c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE054u;
    // 0x2fe054: 0x0  nop
    ctx->pc = 0x2fe054u;
    // NOP
    // 0x2fe058: 0x0  nop
    ctx->pc = 0x2fe058u;
    // NOP
    // 0x2fe05c: 0x0  nop
    ctx->pc = 0x2fe05cu;
    // NOP
    ctx->pc = 0x2fe060u;
}
