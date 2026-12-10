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

// Function: sub_00170D38
// Address: 0x170d38 - 0x170dd0
void sub_00170D38_0x170d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170D38_0x170d38");
#endif

    switch (ctx->pc) {
        case 0x170d68u: goto label_170d68;
        case 0x170d98u: goto label_170d98;
        default: break;
    }

    ctx->pc = 0x170d38u;

    // 0x170d38: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x170d3c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x170d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170d40: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170d40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370318u));
    // 0x170d44: 0x54660005  bnel        $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x170D44u;
    {
        const bool branch_taken_0x170d44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x170d44) {
            ctx->pc = 0x170D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170D44u;
            // 0x170d48: 0xa0850050  sb          $a1, 0x50($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170D5Cu;
            goto label_170d5c;
        }
    }
    ctx->pc = 0x170D4Cu;
    // 0x170d4c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x170d50: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170d50u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x170d54: 0x5c600001  bgtzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x170D54u;
    {
        const bool branch_taken_0x170d54 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x170d54) {
            ctx->pc = 0x170D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170D54u;
            // 0x170d58: 0xa0850050  sb          $a1, 0x50($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x170D5Cu;
            goto label_170d5c;
        }
    }
    ctx->pc = 0x170D5Cu;
label_170d5c:
    // 0x170d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x170D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170D64u;
    // 0x170d64: 0x0  nop
    ctx->pc = 0x170d64u;
    // NOP
label_170d68:
    // 0x170d68: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x170d6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x170d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170d70: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170d70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370318u));
    // 0x170d74: 0x14650005  bne         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x170D74u;
    {
        const bool branch_taken_0x170d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x170D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D74u;
        // 0x170d78: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170d74) {
            ctx->pc = 0x170D8Cu;
            goto label_170d8c;
        }
    }
    ctx->pc = 0x170D7Cu;
    // 0x170d7c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x170d80: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170d80u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x170d84: 0x18600002  blez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x170D84u;
    {
        const bool branch_taken_0x170d84 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D84u;
        // 0x170d88: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170d84) {
            ctx->pc = 0x170D90u;
            goto label_170d90;
        }
    }
    ctx->pc = 0x170D8Cu;
label_170d8c:
    // 0x170d8c: 0xac440344  sw          $a0, 0x344($v0)
    ctx->pc = 0x170d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 836), GPR_U32(ctx, 4));
label_170d90:
    // 0x170d90: 0x3e00008  jr          $ra
    ctx->pc = 0x170D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170D98u;
label_170d98:
    // 0x170d98: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x170d9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x170d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170da0: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170da0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370318u));
    // 0x170da4: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x170DA4u;
    {
        const bool branch_taken_0x170da4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x170DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170DA4u;
        // 0x170da8: 0x3c030037  lui         $v1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170da4) {
            ctx->pc = 0x170DC0u;
            goto label_170dc0;
        }
    }
    ctx->pc = 0x170DACu;
    // 0x170dac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x170dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x170db0: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x170db0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x170db4: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x170DB4u;
    {
        const bool branch_taken_0x170db4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170DB4u;
        // 0x170db8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170db4) {
            ctx->pc = 0x170DC4u;
            goto label_170dc4;
        }
    }
    ctx->pc = 0x170DBCu;
    // 0x170dbc: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x170dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
label_170dc0:
    // 0x170dc0: 0x8c620344  lw          $v0, 0x344($v1)
    ctx->pc = 0x170dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 836)));
label_170dc4:
    // 0x170dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x170DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170DCCu;
    // 0x170dcc: 0x0  nop
    ctx->pc = 0x170dccu;
    // NOP
    ctx->pc = 0x170dd0u;
}
