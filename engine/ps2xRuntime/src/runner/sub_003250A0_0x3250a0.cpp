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

// Function: sub_003250A0
// Address: 0x3250a0 - 0x325110
void sub_003250A0_0x3250a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003250A0_0x3250a0");
#endif

    switch (ctx->pc) {
        case 0x3250fcu: goto label_3250fc;
        case 0x325104u: goto label_325104;
        default: break;
    }

    ctx->pc = 0x3250a0u;

    // 0x3250a0: 0x50800018  beql        $a0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3250A0u;
    {
        const bool branch_taken_0x3250a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3250a0) {
            ctx->pc = 0x3250A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3250A0u;
            // 0x3250a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325104u;
            goto label_325104;
        }
    }
    ctx->pc = 0x3250A8u;
    // 0x3250a8: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x3250a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x3250ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3250acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3250b0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3250B0u;
    {
        const bool branch_taken_0x3250b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3250b0) {
            ctx->pc = 0x3250FCu;
            goto label_3250fc;
        }
    }
    ctx->pc = 0x3250B8u;
    // 0x3250b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3250b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3250bc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3250BCu;
    {
        const bool branch_taken_0x3250bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3250bc) {
            ctx->pc = 0x3250FCu;
            goto label_3250fc;
        }
    }
    ctx->pc = 0x3250C4u;
    // 0x3250c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3250c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3250c8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3250C8u;
    {
        const bool branch_taken_0x3250c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3250c8) {
            ctx->pc = 0x3250FCu;
            goto label_3250fc;
        }
    }
    ctx->pc = 0x3250D0u;
    // 0x3250d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3250d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3250d4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3250D4u;
    {
        const bool branch_taken_0x3250d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3250d4) {
            ctx->pc = 0x3250FCu;
            goto label_3250fc;
        }
    }
    ctx->pc = 0x3250DCu;
    // 0x3250dc: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x3250dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3250e0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3250E0u;
    {
        const bool branch_taken_0x3250e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3250e0) {
            ctx->pc = 0x3250FCu;
            goto label_3250fc;
        }
    }
    ctx->pc = 0x3250E8u;
    // 0x3250e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3250e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3250ec: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3250ECu;
    {
        const bool branch_taken_0x3250ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3250ec) {
            ctx->pc = 0x3250FCu;
            goto label_3250fc;
        }
    }
    ctx->pc = 0x3250F4u;
    // 0x3250f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3250F4u;
    {
        const bool branch_taken_0x3250f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3250F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3250F4u;
        // 0x3250f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3250f4) {
            ctx->pc = 0x325104u;
            goto label_325104;
        }
    }
    ctx->pc = 0x3250FCu;
label_3250fc:
    // 0x3250fc: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x3250FCu;
    {
        const bool branch_taken_0x3250fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3250FCu;
        // 0x325100: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3250fc) {
            ctx->pc = 0x325104u;
            goto label_325104;
        }
    }
    ctx->pc = 0x325104u;
label_325104:
    // 0x325104: 0x3e00008  jr          $ra
    ctx->pc = 0x325104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32510Cu;
    // 0x32510c: 0x0  nop
    ctx->pc = 0x32510cu;
    // NOP
    ctx->pc = 0x325110u;
}
