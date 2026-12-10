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

// Function: sub_003085A0
// Address: 0x3085a0 - 0x308640
void sub_003085A0_0x3085a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003085A0_0x3085a0");
#endif

    switch (ctx->pc) {
        case 0x3085c8u: goto label_3085c8;
        case 0x3085d0u: goto label_3085d0;
        case 0x3085d8u: goto label_3085d8;
        case 0x308610u: goto label_308610;
        case 0x308618u: goto label_308618;
        case 0x308620u: goto label_308620;
        case 0x308628u: goto label_308628;
        default: break;
    }

    ctx->pc = 0x3085a0u;

    // 0x3085a0: 0x2ca10009  sltiu       $at, $a1, 0x9
    ctx->pc = 0x3085a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x3085a4: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x3085A4u;
    {
        const bool branch_taken_0x3085a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3085a4) {
            ctx->pc = 0x30862Cu;
            goto label_30862c;
        }
    }
    ctx->pc = 0x3085ACu;
    // 0x3085ac: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3085acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x3085b0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x3085b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3085b4: 0x24632670  addiu       $v1, $v1, 0x2670
    ctx->pc = 0x3085b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9840));
    // 0x3085b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3085b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3085bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3085bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3085c0: 0x400008  jr          $v0
    ctx->pc = 0x3085C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3085C8u: goto label_3085c8;
            case 0x3085D0u: goto label_3085d0;
            case 0x3085D8u: goto label_3085d8;
            case 0x308610u: goto label_308610;
            case 0x308618u: goto label_308618;
            case 0x308620u: goto label_308620;
            case 0x308628u: goto label_308628;
            case 0x30862Cu: goto label_30862c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3085C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3085C8u;
label_3085c8:
    // 0x3085c8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3085C8u;
    {
        const bool branch_taken_0x3085c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3085CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3085C8u;
        // 0x3085cc: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3085c8) {
            ctx->pc = 0x30862Cu;
            goto label_30862c;
        }
    }
    ctx->pc = 0x3085D0u;
label_3085d0:
    // 0x3085d0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3085D0u;
    {
        const bool branch_taken_0x3085d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3085D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3085D0u;
        // 0x3085d4: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3085d0) {
            ctx->pc = 0x30862Cu;
            goto label_30862c;
        }
    }
    ctx->pc = 0x3085D8u;
label_3085d8:
    // 0x3085d8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3085d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3085dc: 0x50c50013  beql        $a2, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x3085DCu;
    {
        const bool branch_taken_0x3085dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x3085dc) {
            ctx->pc = 0x3085E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3085DCu;
            // 0x3085e0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30862Cu;
            goto label_30862c;
        }
    }
    ctx->pc = 0x3085E4u;
    // 0x3085e4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3085e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3085e8: 0x50c30010  beql        $a2, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x3085E8u;
    {
        const bool branch_taken_0x3085e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x3085e8) {
            ctx->pc = 0x3085ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3085E8u;
            // 0x3085ec: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30862Cu;
            goto label_30862c;
        }
    }
    ctx->pc = 0x3085F0u;
    // 0x3085f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3085f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3085f4: 0x50c2000d  beql        $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3085F4u;
    {
        const bool branch_taken_0x3085f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x3085f4) {
            ctx->pc = 0x3085F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3085F4u;
            // 0x3085f8: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30862Cu;
            goto label_30862c;
        }
    }
    ctx->pc = 0x3085FCu;
    // 0x3085fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3085fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x308600: 0x50c2000a  beql        $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x308600u;
    {
        const bool branch_taken_0x308600 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x308600) {
            ctx->pc = 0x308604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308600u;
            // 0x308604: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30862Cu;
            goto label_30862c;
        }
    }
    ctx->pc = 0x308608u;
    // 0x308608: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x308608u;
    {
        const bool branch_taken_0x308608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308608u;
        // 0x30860c: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308608) {
            ctx->pc = 0x308630u;
            goto label_308630;
        }
    }
    ctx->pc = 0x308610u;
label_308610:
    // 0x308610: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x308610u;
    {
        const bool branch_taken_0x308610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308610u;
        // 0x308614: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308610) {
            ctx->pc = 0x30862Cu;
            goto label_30862c;
        }
    }
    ctx->pc = 0x308618u;
label_308618:
    // 0x308618: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x308618u;
    {
        const bool branch_taken_0x308618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308618u;
        // 0x30861c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308618) {
            ctx->pc = 0x30862Cu;
            goto label_30862c;
        }
    }
    ctx->pc = 0x308620u;
label_308620:
    // 0x308620: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x308620u;
    {
        const bool branch_taken_0x308620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308620u;
        // 0x308624: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308620) {
            ctx->pc = 0x30862Cu;
            goto label_30862c;
        }
    }
    ctx->pc = 0x308628u;
label_308628:
    // 0x308628: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x308628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30862c:
    // 0x30862c: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x30862cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
label_308630:
    // 0x308630: 0x3e00008  jr          $ra
    ctx->pc = 0x308630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x308634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308630u;
        // 0x308634: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x308638u;
    // 0x308638: 0x0  nop
    ctx->pc = 0x308638u;
    // NOP
    // 0x30863c: 0x0  nop
    ctx->pc = 0x30863cu;
    // NOP
    ctx->pc = 0x308640u;
}
