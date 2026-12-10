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

// Function: sub_00325020
// Address: 0x325020 - 0x325060
void sub_00325020_0x325020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325020_0x325020");
#endif

    switch (ctx->pc) {
        case 0x32504cu: goto label_32504c;
        case 0x325054u: goto label_325054;
        default: break;
    }

    ctx->pc = 0x325020u;

    // 0x325020: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x325020u;
    {
        const bool branch_taken_0x325020 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x325020) {
            ctx->pc = 0x325024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325020u;
            // 0x325024: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325054u;
            goto label_325054;
        }
    }
    ctx->pc = 0x325028u;
    // 0x325028: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x325028u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x32502c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32502cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x325030: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x325030u;
    {
        const bool branch_taken_0x325030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x325030) {
            ctx->pc = 0x32504Cu;
            goto label_32504c;
        }
    }
    ctx->pc = 0x325038u;
    // 0x325038: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x325038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32503c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32503Cu;
    {
        const bool branch_taken_0x32503c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32503c) {
            ctx->pc = 0x32504Cu;
            goto label_32504c;
        }
    }
    ctx->pc = 0x325044u;
    // 0x325044: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x325044u;
    {
        const bool branch_taken_0x325044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325044u;
        // 0x325048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325044) {
            ctx->pc = 0x325054u;
            goto label_325054;
        }
    }
    ctx->pc = 0x32504Cu;
label_32504c:
    // 0x32504c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x32504Cu;
    {
        const bool branch_taken_0x32504c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32504Cu;
        // 0x325050: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32504c) {
            ctx->pc = 0x325054u;
            goto label_325054;
        }
    }
    ctx->pc = 0x325054u;
label_325054:
    // 0x325054: 0x3e00008  jr          $ra
    ctx->pc = 0x325054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32505Cu;
    // 0x32505c: 0x0  nop
    ctx->pc = 0x32505cu;
    // NOP
    ctx->pc = 0x325060u;
}
