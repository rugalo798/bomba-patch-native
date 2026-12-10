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

// Function: sub_00163038
// Address: 0x163038 - 0x1630a8
void sub_00163038_0x163038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163038_0x163038");
#endif

    switch (ctx->pc) {
        case 0x163084u: goto label_163084;
        case 0x16308cu: goto label_16308c;
        case 0x163094u: goto label_163094;
        default: break;
    }

    ctx->pc = 0x163038u;

    // 0x163038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16303c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16303cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x163040: 0xa0850098  sb          $a1, 0x98($a0)
    ctx->pc = 0x163040u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 152), (uint8_t)GPR_U32(ctx, 5));
    // 0x163044: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x163044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x163048: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x163048u;
    {
        const bool branch_taken_0x163048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163048u;
        // 0x16304c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163048) {
            ctx->pc = 0x163060u;
            goto label_163060;
        }
    }
    ctx->pc = 0x163050u;
    // 0x163050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163054: 0x8057726  j           func_15DC98
    ctx->pc = 0x163054u;
    ctx->pc = 0x163058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163054u;
    // 0x163058: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC98u;
    sub_0015DC98_0x15dc98(rdram, ctx, runtime); return;
    ctx->pc = 0x16305Cu;
    // 0x16305c: 0x0  nop
    ctx->pc = 0x16305cu;
    // NOP
label_163060:
    // 0x163060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163064: 0x3e00008  jr          $ra
    ctx->pc = 0x163064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163064u;
        // 0x163068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16306Cu;
    // 0x16306c: 0x0  nop
    ctx->pc = 0x16306cu;
    // NOP
    // 0x163070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x163074: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163078: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x163078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16307c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16307Cu;
    SET_GPR_U32(ctx, 31, 0x163084u);
    ctx->pc = 0x163080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16307Cu;
    // 0x163080: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16307Cu, 0x163084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163084u;
label_163084:
    // 0x163084: 0xc058c2a  jal         func_1630A8
    ctx->pc = 0x163084u;
    SET_GPR_U32(ctx, 31, 0x16308Cu);
    ctx->pc = 0x163088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163084u;
    // 0x163088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1630A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1630A8u, 0x163084u, 0x16308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16308Cu;
label_16308c:
    // 0x16308c: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x16308Cu;
    SET_GPR_U32(ctx, 31, 0x163094u);
    ctx->pc = 0x163090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16308Cu;
    // 0x163090: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x16308Cu, 0x163094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163094u;
label_163094:
    // 0x163094: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x163094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163098: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x163098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16309c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16309cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1630a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1630A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1630A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1630A0u;
        // 0x1630a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1630A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1630A8u;
}
