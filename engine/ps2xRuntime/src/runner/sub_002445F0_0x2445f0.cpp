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

// Function: sub_002445F0
// Address: 0x2445f0 - 0x244650
void sub_002445F0_0x2445f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002445F0_0x2445f0");
#endif

    switch (ctx->pc) {
        case 0x2445f0u: goto label_2445f0;
        case 0x2445f4u: goto label_2445f4;
        case 0x2445f8u: goto label_2445f8;
        case 0x2445fcu: goto label_2445fc;
        case 0x244600u: goto label_244600;
        case 0x244604u: goto label_244604;
        case 0x244608u: goto label_244608;
        case 0x24460cu: goto label_24460c;
        case 0x244610u: goto label_244610;
        case 0x244614u: goto label_244614;
        case 0x244618u: goto label_244618;
        case 0x24461cu: goto label_24461c;
        case 0x244620u: goto label_244620;
        case 0x244624u: goto label_244624;
        case 0x244628u: goto label_244628;
        case 0x24462cu: goto label_24462c;
        case 0x244630u: goto label_244630;
        case 0x244634u: goto label_244634;
        case 0x244638u: goto label_244638;
        case 0x24463cu: goto label_24463c;
        case 0x244640u: goto label_244640;
        case 0x244644u: goto label_244644;
        case 0x244648u: goto label_244648;
        case 0x24464cu: goto label_24464c;
        default: break;
    }

    ctx->pc = 0x2445f0u;

label_2445f0:
    // 0x2445f0: 0x8086d4c  j           func_21B530
label_2445f4:
    if (ctx->pc == 0x2445F4u) {
        ctx->pc = 0x2445F8u;
        goto label_2445f8;
    }
    ctx->pc = 0x2445F0u;
    ctx->pc = 0x21B530u;
    sub_0021B530_0x21b530(rdram, ctx, runtime); return;
    ctx->pc = 0x2445F8u;
label_2445f8:
    // 0x2445f8: 0x0  nop
    ctx->pc = 0x2445f8u;
    // NOP
label_2445fc:
    // 0x2445fc: 0x0  nop
    ctx->pc = 0x2445fcu;
    // NOP
label_244600:
    // 0x244600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_244604:
    // 0x244604: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x244604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
label_244608:
    // 0x244608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_24460c:
    // 0x24460c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x24460cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
label_244610:
    // 0x244610: 0x8c42c908  lw          $v0, -0x36F8($v0)
    ctx->pc = 0x244610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953224)));
label_244614:
    // 0x244614: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_244618:
    if (ctx->pc == 0x244618u) {
        ctx->pc = 0x244618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244614u;
        // 0x244618: 0x2463c900  addiu       $v1, $v1, -0x3700 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24461Cu;
        goto label_24461c;
    }
    ctx->pc = 0x244614u;
    {
        const bool branch_taken_0x244614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x244618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244614u;
        // 0x244618: 0x2463c900  addiu       $v1, $v1, -0x3700 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244614) {
            ctx->pc = 0x244624u;
            goto label_244624;
        }
    }
    ctx->pc = 0x24461Cu;
label_24461c:
    // 0x24461c: 0x10000006  b           . + 4 + (0x6 << 2)
label_244620:
    if (ctx->pc == 0x244620u) {
        ctx->pc = 0x244620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24461Cu;
        // 0x244620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244624u;
        goto label_244624;
    }
    ctx->pc = 0x24461Cu;
    {
        const bool branch_taken_0x24461c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24461Cu;
        // 0x244620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24461c) {
            ctx->pc = 0x244638u;
            goto label_244638;
        }
    }
    ctx->pc = 0x244624u;
label_244624:
    // 0x244624: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x244624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_244628:
    // 0x244628: 0x40f809  jalr        $v0
label_24462c:
    if (ctx->pc == 0x24462Cu) {
        ctx->pc = 0x244630u;
        goto label_244630;
    }
    ctx->pc = 0x244628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244630u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244628u, 0x244630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244630u;
label_244630:
    // 0x244630: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_244634:
    if (ctx->pc == 0x244634u) {
        ctx->pc = 0x244638u;
        goto label_244638;
    }
    ctx->pc = 0x244630u;
    {
        const bool branch_taken_0x244630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244630) {
            ctx->pc = 0x24461Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24461c;
        }
    }
    ctx->pc = 0x244638u;
label_244638:
    // 0x244638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24463c:
    // 0x24463c: 0x3e00008  jr          $ra
label_244640:
    if (ctx->pc == 0x244640u) {
        ctx->pc = 0x244640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24463Cu;
        // 0x244640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244644u;
        goto label_244644;
    }
    ctx->pc = 0x24463Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24463Cu;
        // 0x244640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24463Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244644u;
label_244644:
    // 0x244644: 0x0  nop
    ctx->pc = 0x244644u;
    // NOP
label_244648:
    // 0x244648: 0x0  nop
    ctx->pc = 0x244648u;
    // NOP
label_24464c:
    // 0x24464c: 0x0  nop
    ctx->pc = 0x24464cu;
    // NOP
    ctx->pc = 0x244650u;
}
