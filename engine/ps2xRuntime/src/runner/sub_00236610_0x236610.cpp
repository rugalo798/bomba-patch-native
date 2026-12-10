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

// Function: sub_00236610
// Address: 0x236610 - 0x236680
void sub_00236610_0x236610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236610_0x236610");
#endif

    switch (ctx->pc) {
        case 0x236628u: goto label_236628;
        default: break;
    }

    ctx->pc = 0x236610u;

    // 0x236610: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x236610u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x236614: 0xa3809da4  sb          $zero, -0x625C($gp)
    ctx->pc = 0x236614u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942116), (uint8_t)GPR_U32(ctx, 0));
    // 0x236618: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x236618u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23661c: 0x24e7c910  addiu       $a3, $a3, -0x36F0
    ctx->pc = 0x23661cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294953232));
    // 0x236620: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x236620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236624: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x236624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_236628:
    // 0x236628: 0x80e60001  lb          $a2, 0x1($a3)
    ctx->pc = 0x236628u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x23662c: 0x58c00002  blezl       $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x23662Cu;
    {
        const bool branch_taken_0x23662c = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x23662c) {
            ctx->pc = 0x236630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23662Cu;
            // 0x236630: 0x61823  negu        $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236638u;
            goto label_236638;
        }
    }
    ctx->pc = 0x236634u;
    // 0x236634: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x236634u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_236638:
    // 0x236638: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x236638u;
    {
        const bool branch_taken_0x236638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x236638) {
            ctx->pc = 0x236650u;
            goto label_236650;
        }
    }
    ctx->pc = 0x236640u;
    // 0x236640: 0x58c00001  blezl       $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x236640u;
    {
        const bool branch_taken_0x236640 = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x236640) {
            ctx->pc = 0x236644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236640u;
            // 0x236644: 0x63023  negu        $a2, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236648u;
            goto label_236648;
        }
    }
    ctx->pc = 0x236648u;
label_236648:
    // 0x236648: 0x14c40005  bne         $a2, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x236648u;
    {
        const bool branch_taken_0x236648 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x236648) {
            ctx->pc = 0x236660u;
            goto label_236660;
        }
    }
    ctx->pc = 0x236650u;
label_236650:
    // 0x236650: 0x80e30002  lb          $v1, 0x2($a3)
    ctx->pc = 0x236650u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x236654: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x236654u;
    {
        const bool branch_taken_0x236654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x236654) {
            ctx->pc = 0x236660u;
            goto label_236660;
        }
    }
    ctx->pc = 0x23665Cu;
    // 0x23665c: 0xa3859da4  sb          $a1, -0x625C($gp)
    ctx->pc = 0x23665cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942116), (uint8_t)GPR_U32(ctx, 5));
label_236660:
    // 0x236660: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x236660u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x236664: 0x29030008  slti        $v1, $t0, 0x8
    ctx->pc = 0x236664u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x236668: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x236668u;
    {
        const bool branch_taken_0x236668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236668u;
        // 0x23666c: 0x24e70034  addiu       $a3, $a3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236668) {
            ctx->pc = 0x236628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236628;
        }
    }
    ctx->pc = 0x236670u;
    // 0x236670: 0x3e00008  jr          $ra
    ctx->pc = 0x236670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236678u;
    // 0x236678: 0x0  nop
    ctx->pc = 0x236678u;
    // NOP
    // 0x23667c: 0x0  nop
    ctx->pc = 0x23667cu;
    // NOP
    ctx->pc = 0x236680u;
}
