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

// Function: sub_00325540
// Address: 0x325540 - 0x325580
void sub_00325540_0x325540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325540_0x325540");
#endif

    switch (ctx->pc) {
        case 0x32556cu: goto label_32556c;
        default: break;
    }

    ctx->pc = 0x325540u;

    // 0x325540: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x325540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x325544: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x325544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x325548: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x325548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x32554c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x32554Cu;
    {
        const bool branch_taken_0x32554c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32554c) {
            ctx->pc = 0x32556Cu;
            goto label_32556c;
        }
    }
    ctx->pc = 0x325554u;
    // 0x325554: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x325554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x325558: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x325558u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x32555c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x32555Cu;
    {
        const bool branch_taken_0x32555c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32555c) {
            ctx->pc = 0x32556Cu;
            goto label_32556c;
        }
    }
    ctx->pc = 0x325564u;
    // 0x325564: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x325564u;
    {
        const bool branch_taken_0x325564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325564u;
        // 0x325568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325564) {
            ctx->pc = 0x325570u;
            goto label_325570;
        }
    }
    ctx->pc = 0x32556Cu;
label_32556c:
    // 0x32556c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32556cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_325570:
    // 0x325570: 0x3e00008  jr          $ra
    ctx->pc = 0x325570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325578u;
    // 0x325578: 0x0  nop
    ctx->pc = 0x325578u;
    // NOP
    // 0x32557c: 0x0  nop
    ctx->pc = 0x32557cu;
    // NOP
    ctx->pc = 0x325580u;
}
