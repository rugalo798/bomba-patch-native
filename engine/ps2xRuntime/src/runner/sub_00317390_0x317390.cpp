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

// Function: sub_00317390
// Address: 0x317390 - 0x3173c0
void sub_00317390_0x317390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317390_0x317390");
#endif

    switch (ctx->pc) {
        case 0x3173a4u: goto label_3173a4;
        default: break;
    }

    ctx->pc = 0x317390u;

    // 0x317390: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x317390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x317394: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x317394u;
    {
        const bool branch_taken_0x317394 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x317394) {
            ctx->pc = 0x317398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317394u;
            // 0x317398: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3173A4u;
            goto label_3173a4;
        }
    }
    ctx->pc = 0x31739Cu;
    // 0x31739c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31739Cu;
    {
        const bool branch_taken_0x31739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3173A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31739Cu;
        // 0x3173a0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31739c) {
            ctx->pc = 0x3173ACu;
            goto label_3173ac;
        }
    }
    ctx->pc = 0x3173A4u;
label_3173a4:
    // 0x3173a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3173a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3173a8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x3173a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3173ac:
    // 0x3173ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3173ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3173ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3173B4u;
    // 0x3173b4: 0x0  nop
    ctx->pc = 0x3173b4u;
    // NOP
    // 0x3173b8: 0x0  nop
    ctx->pc = 0x3173b8u;
    // NOP
    // 0x3173bc: 0x0  nop
    ctx->pc = 0x3173bcu;
    // NOP
    ctx->pc = 0x3173c0u;
}
