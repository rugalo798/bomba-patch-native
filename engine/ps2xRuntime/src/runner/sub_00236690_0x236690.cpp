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

// Function: sub_00236690
// Address: 0x236690 - 0x236710
void sub_00236690_0x236690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236690_0x236690");
#endif

    switch (ctx->pc) {
        case 0x2366b0u: goto label_2366b0;
        default: break;
    }

    ctx->pc = 0x236690u;

    // 0x236690: 0x8f829da0  lw          $v0, -0x6260($gp)
    ctx->pc = 0x236690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942112)));
    // 0x236694: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x236694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236698: 0x14440018  bne         $v0, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x236698u;
    {
        const bool branch_taken_0x236698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x23669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236698u;
        // 0x23669c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236698) {
            ctx->pc = 0x2366FCu;
            goto label_2366fc;
        }
    }
    ctx->pc = 0x2366A0u;
    // 0x2366a0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2366a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2366a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2366a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2366a8: 0x24c6c910  addiu       $a2, $a2, -0x36F0
    ctx->pc = 0x2366a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953232));
    // 0x2366ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2366acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2366b0:
    // 0x2366b0: 0x80c20002  lb          $v0, 0x2($a2)
    ctx->pc = 0x2366b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x2366b4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2366B4u;
    {
        const bool branch_taken_0x2366b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2366b4) {
            ctx->pc = 0x2366E8u;
            goto label_2366e8;
        }
    }
    ctx->pc = 0x2366BCu;
    // 0x2366bc: 0x80c50001  lb          $a1, 0x1($a2)
    ctx->pc = 0x2366bcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2366c0: 0x58a00002  blezl       $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2366C0u;
    {
        const bool branch_taken_0x2366c0 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x2366c0) {
            ctx->pc = 0x2366C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2366C0u;
            // 0x2366c4: 0x51023  negu        $v0, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2366CCu;
            goto label_2366cc;
        }
    }
    ctx->pc = 0x2366C8u;
    // 0x2366c8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2366c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2366cc:
    // 0x2366cc: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2366CCu;
    {
        const bool branch_taken_0x2366cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2366cc) {
            ctx->pc = 0x2366E4u;
            goto label_2366e4;
        }
    }
    ctx->pc = 0x2366D4u;
    // 0x2366d4: 0x58a00001  blezl       $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2366D4u;
    {
        const bool branch_taken_0x2366d4 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x2366d4) {
            ctx->pc = 0x2366D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2366D4u;
            // 0x2366d8: 0x52823  negu        $a1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2366DCu;
            goto label_2366dc;
        }
    }
    ctx->pc = 0x2366DCu;
label_2366dc:
    // 0x2366dc: 0x14a30002  bne         $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2366DCu;
    {
        const bool branch_taken_0x2366dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2366dc) {
            ctx->pc = 0x2366E8u;
            goto label_2366e8;
        }
    }
    ctx->pc = 0x2366E4u;
label_2366e4:
    // 0x2366e4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2366e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2366e8:
    // 0x2366e8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2366e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2366ec: 0x29020008  slti        $v0, $t0, 0x8
    ctx->pc = 0x2366ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2366f0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2366F0u;
    {
        const bool branch_taken_0x2366f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2366F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366F0u;
        // 0x2366f4: 0x24c60034  addiu       $a2, $a2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2366f0) {
            ctx->pc = 0x2366B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2366b0;
        }
    }
    ctx->pc = 0x2366F8u;
    // 0x2366f8: 0xaf879da0  sw          $a3, -0x6260($gp)
    ctx->pc = 0x2366f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942112), GPR_U32(ctx, 7));
label_2366fc:
    // 0x2366fc: 0x8f829da0  lw          $v0, -0x6260($gp)
    ctx->pc = 0x2366fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942112)));
    // 0x236700: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x236700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x236704: 0xaf809da0  sw          $zero, -0x6260($gp)
    ctx->pc = 0x236704u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942112), GPR_U32(ctx, 0));
    // 0x236708: 0x3e00008  jr          $ra
    ctx->pc = 0x236708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236708u;
        // 0x23670c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236710u;
}
