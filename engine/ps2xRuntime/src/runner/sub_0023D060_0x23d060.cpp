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

// Function: sub_0023D060
// Address: 0x23d060 - 0x23d0f0
void sub_0023D060_0x23d060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D060_0x23d060");
#endif

    switch (ctx->pc) {
        case 0x23d07cu: goto label_23d07c;
        case 0x23d0a0u: goto label_23d0a0;
        case 0x23d0a8u: goto label_23d0a8;
        case 0x23d0c0u: goto label_23d0c0;
        case 0x23d0c8u: goto label_23d0c8;
        default: break;
    }

    ctx->pc = 0x23d060u;

    // 0x23d060: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x23d060u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x23d064: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x23d064u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d068: 0x2508c910  addiu       $t0, $t0, -0x36F0
    ctx->pc = 0x23d068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294953232));
    // 0x23d06c: 0x2407fffe  addiu       $a3, $zero, -0x2
    ctx->pc = 0x23d06cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23d070: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x23d070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d074: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23d074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d078: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23d078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23d07c:
    // 0x23d07c: 0x5480000a  bnel        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x23D07Cu;
    {
        const bool branch_taken_0x23d07c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d07c) {
            ctx->pc = 0x23D080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D07Cu;
            // 0x23d080: 0x81020001  lb          $v0, 0x1($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D0A8u;
            goto label_23d0a8;
        }
    }
    ctx->pc = 0x23D084u;
    // 0x23d084: 0x81020001  lb          $v0, 0x1($t0)
    ctx->pc = 0x23d084u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x23d088: 0x10470005  beq         $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x23D088u;
    {
        const bool branch_taken_0x23d088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x23d088) {
            ctx->pc = 0x23D0A0u;
            goto label_23d0a0;
        }
    }
    ctx->pc = 0x23D090u;
    // 0x23d090: 0x10460003  beq         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D090u;
    {
        const bool branch_taken_0x23d090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x23d090) {
            ctx->pc = 0x23D0A0u;
            goto label_23d0a0;
        }
    }
    ctx->pc = 0x23D098u;
    // 0x23d098: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23D098u;
    {
        const bool branch_taken_0x23d098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D098u;
        // 0x23d09c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d098) {
            ctx->pc = 0x23D0CCu;
            goto label_23d0cc;
        }
    }
    ctx->pc = 0x23D0A0u;
label_23d0a0:
    // 0x23d0a0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23D0A0u;
    {
        const bool branch_taken_0x23d0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0A0u;
        // 0x23d0a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d0a0) {
            ctx->pc = 0x23D0DCu;
            goto label_23d0dc;
        }
    }
    ctx->pc = 0x23D0A8u;
label_23d0a8:
    // 0x23d0a8: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23D0A8u;
    {
        const bool branch_taken_0x23d0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x23d0a8) {
            ctx->pc = 0x23D0C0u;
            goto label_23d0c0;
        }
    }
    ctx->pc = 0x23D0B0u;
    // 0x23d0b0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D0B0u;
    {
        const bool branch_taken_0x23d0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23d0b0) {
            ctx->pc = 0x23D0C0u;
            goto label_23d0c0;
        }
    }
    ctx->pc = 0x23D0B8u;
    // 0x23d0b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23D0B8u;
    {
        const bool branch_taken_0x23d0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d0b8) {
            ctx->pc = 0x23D0C8u;
            goto label_23d0c8;
        }
    }
    ctx->pc = 0x23D0C0u;
label_23d0c0:
    // 0x23d0c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23D0C0u;
    {
        const bool branch_taken_0x23d0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0C0u;
        // 0x23d0c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d0c0) {
            ctx->pc = 0x23D0DCu;
            goto label_23d0dc;
        }
    }
    ctx->pc = 0x23D0C8u;
label_23d0c8:
    // 0x23d0c8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x23d0c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_23d0cc:
    // 0x23d0cc: 0x29220008  slti        $v0, $t1, 0x8
    ctx->pc = 0x23d0ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23d0d0: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x23D0D0u;
    {
        const bool branch_taken_0x23d0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0D0u;
        // 0x23d0d4: 0x25080034  addiu       $t0, $t0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d0d0) {
            ctx->pc = 0x23D07Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d07c;
        }
    }
    ctx->pc = 0x23D0D8u;
    // 0x23d0d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23d0d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23d0dc:
    // 0x23d0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x23D0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D0E4u;
    // 0x23d0e4: 0x0  nop
    ctx->pc = 0x23d0e4u;
    // NOP
    // 0x23d0e8: 0x0  nop
    ctx->pc = 0x23d0e8u;
    // NOP
    // 0x23d0ec: 0x0  nop
    ctx->pc = 0x23d0ecu;
    // NOP
    ctx->pc = 0x23d0f0u;
}
