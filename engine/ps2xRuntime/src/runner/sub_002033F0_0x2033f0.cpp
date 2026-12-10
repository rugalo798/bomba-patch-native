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

// Function: sub_002033F0
// Address: 0x2033f0 - 0x2034a0
void sub_002033F0_0x2033f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002033F0_0x2033f0");
#endif

    switch (ctx->pc) {
        case 0x203400u: goto label_203400;
        case 0x203418u: goto label_203418;
        case 0x20343cu: goto label_20343c;
        case 0x203450u: goto label_203450;
        case 0x203458u: goto label_203458;
        case 0x203490u: goto label_203490;
        case 0x203498u: goto label_203498;
        default: break;
    }

    ctx->pc = 0x2033f0u;

    // 0x2033f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2033f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2033f4: 0x8c427450  lw          $v0, 0x7450($v0)
    ctx->pc = 0x2033f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517450u));
    // 0x2033f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2033F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2033FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033F8u;
        // 0x2033fc: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2033F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203400u;
label_203400:
    // 0x203400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x203400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x203404: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x203404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x203408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x203408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20340c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20340cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203410: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x203410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203414: 0x24a55f40  addiu       $a1, $a1, 0x5F40
    ctx->pc = 0x203414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24384));
label_203418:
    // 0x203418: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x203418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20341c: 0x54830007  bnel        $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20341Cu;
    {
        const bool branch_taken_0x20341c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20341c) {
            ctx->pc = 0x203420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20341Cu;
            // 0x203420: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20343Cu;
            goto label_20343c;
        }
    }
    ctx->pc = 0x203424u;
    // 0x203424: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x203424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x203428: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x203428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x20342c: 0x24425f44  addiu       $v0, $v0, 0x5F44
    ctx->pc = 0x20342cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24388));
    // 0x203430: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x203430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203434: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x203434u;
    {
        const bool branch_taken_0x203434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203434u;
        // 0x203438: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203434) {
            ctx->pc = 0x203448u;
            goto label_203448;
        }
    }
    ctx->pc = 0x20343Cu;
label_20343c:
    // 0x20343c: 0x2cc30002  sltiu       $v1, $a2, 0x2
    ctx->pc = 0x20343cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x203440: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x203440u;
    {
        const bool branch_taken_0x203440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x203444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203440u;
        // 0x203444: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203440) {
            ctx->pc = 0x203418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203418;
        }
    }
    ctx->pc = 0x203448u;
label_203448:
    // 0x203448: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x203448u;
    {
        const bool branch_taken_0x203448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203448) {
            ctx->pc = 0x20344Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203448u;
            // 0x20344c: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203458u;
            goto label_203458;
        }
    }
    ctx->pc = 0x203450u;
label_203450:
    // 0x203450: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x203450u;
    {
        const bool branch_taken_0x203450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203450u;
        // 0x203454: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203450) {
            ctx->pc = 0x203498u;
            goto label_203498;
        }
    }
    ctx->pc = 0x203458u;
label_203458:
    // 0x203458: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x203458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x20345c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x203460: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203464: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x203464u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x203468: 0x24a57458  addiu       $a1, $a1, 0x7458
    ctx->pc = 0x203468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29784));
    // 0x20346c: 0x24637454  addiu       $v1, $v1, 0x7454
    ctx->pc = 0x20346cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29780));
    // 0x203470: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x203470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x203474: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x203474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x203478: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20347c: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x20347cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203480: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x203480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x203484: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x203484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x203488: 0xc0806bc  jal         func_201AF0
    ctx->pc = 0x203488u;
    SET_GPR_U32(ctx, 31, 0x203490u);
    ctx->pc = 0x20348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203488u;
    // 0x20348c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201AF0u, 0x203488u, 0x203490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203490u;
label_203490:
    // 0x203490: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x203490u;
    {
        const bool branch_taken_0x203490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203490) {
            ctx->pc = 0x203450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203450;
        }
    }
    ctx->pc = 0x203498u;
label_203498:
    // 0x203498: 0x3e00008  jr          $ra
    ctx->pc = 0x203498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203498u;
        // 0x20349c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2034A0u;
}
