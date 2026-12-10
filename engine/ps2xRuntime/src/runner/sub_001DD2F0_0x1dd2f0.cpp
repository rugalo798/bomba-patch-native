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

// Function: sub_001DD2F0
// Address: 0x1dd2f0 - 0x1dd350
void sub_001DD2F0_0x1dd2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD2F0_0x1dd2f0");
#endif

    switch (ctx->pc) {
        case 0x1dd310u: goto label_1dd310;
        case 0x1dd318u: goto label_1dd318;
        case 0x1dd338u: goto label_1dd338;
        default: break;
    }

    ctx->pc = 0x1dd2f0u;

    // 0x1dd2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dd2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dd2f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd2f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dd2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dd2fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dd2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dd300: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd304: 0x8c50abb0  lw          $s0, -0x5450($v0)
    ctx->pc = 0x1dd304u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x50ABB0u));
    // 0x1dd308: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DD308u;
    {
        const bool branch_taken_0x1dd308 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD308u;
        // 0x1dd30c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd308) {
            ctx->pc = 0x1DD338u;
            goto label_1dd338;
        }
    }
    ctx->pc = 0x1DD310u;
label_1dd310:
    // 0x1dd310: 0xc050240  jal         func_140900
    ctx->pc = 0x1DD310u;
    SET_GPR_U32(ctx, 31, 0x1DD318u);
    ctx->pc = 0x1DD314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD310u;
    // 0x1dd314: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x1DD310u, 0x1DD318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD318u;
label_1dd318:
    // 0x1dd318: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD318u;
    {
        const bool branch_taken_0x1dd318 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dd318) {
            ctx->pc = 0x1DD330u;
            goto label_1dd330;
        }
    }
    ctx->pc = 0x1DD320u;
    // 0x1dd320: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1dd320u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1dd324: 0x0  nop
    ctx->pc = 0x1dd324u;
    // NOP
    // 0x1dd328: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DD328u;
    {
        const bool branch_taken_0x1dd328 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd328) {
            ctx->pc = 0x1DD310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd310;
        }
    }
    ctx->pc = 0x1DD330u;
label_1dd330:
    // 0x1dd330: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DD330u;
    {
        const bool branch_taken_0x1dd330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD330u;
        // 0x1dd334: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd330) {
            ctx->pc = 0x1DD33Cu;
            goto label_1dd33c;
        }
    }
    ctx->pc = 0x1DD338u;
label_1dd338:
    // 0x1dd338: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dd338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd33c:
    // 0x1dd33c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1dd33cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dd340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd344: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd348: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD348u;
        // 0x1dd34c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD350u;
}
