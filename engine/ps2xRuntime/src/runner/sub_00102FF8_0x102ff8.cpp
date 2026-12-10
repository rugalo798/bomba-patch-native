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

// Function: sub_00102FF8
// Address: 0x102ff8 - 0x103050
void sub_00102FF8_0x102ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102FF8_0x102ff8");
#endif

    switch (ctx->pc) {
        case 0x103008u: goto label_103008;
        default: break;
    }

    ctx->pc = 0x102ff8u;

    // 0x102ff8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x102ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x102ffc: 0x30a2000c  andi        $v0, $a1, 0xC
    ctx->pc = 0x102ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12);
    // 0x103000: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x103000u;
    {
        const bool branch_taken_0x103000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x103004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103000u;
        // 0x103004: 0x8c860008  lw          $a2, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103000) {
            ctx->pc = 0x103024u;
            goto label_103024;
        }
    }
    ctx->pc = 0x103008u;
label_103008:
    // 0x103008: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x103008u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x10300c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x10300cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x103010: 0x30a2000c  andi        $v0, $a1, 0xC
    ctx->pc = 0x103010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12);
    // 0x103014: 0x0  nop
    ctx->pc = 0x103014u;
    // NOP
    // 0x103018: 0x0  nop
    ctx->pc = 0x103018u;
    // NOP
    // 0x10301c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10301Cu;
    {
        const bool branch_taken_0x10301c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10301c) {
            ctx->pc = 0x103008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103008;
        }
    }
    ctx->pc = 0x103024u;
label_103024:
    // 0x103024: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x103024u;
    {
        const bool branch_taken_0x103024 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x103028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103024u;
        // 0x103028: 0xa61023  subu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103024) {
            ctx->pc = 0x103040u;
            goto label_103040;
        }
    }
    ctx->pc = 0x10302Cu;
    // 0x10302c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x10302cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x103030: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x103030u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x103034: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x103034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x103038: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x103038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10303c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x10303cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_103040:
    // 0x103040: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x103040u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x103044: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x103044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103048: 0x3e00008  jr          $ra
    ctx->pc = 0x103048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103048u;
        // 0x10304c: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103050u;
}
