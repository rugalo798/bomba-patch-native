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

// Function: sub_001874D0
// Address: 0x1874d0 - 0x187530
void sub_001874D0_0x1874d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001874D0_0x1874d0");
#endif

    switch (ctx->pc) {
        case 0x1874f0u: goto label_1874f0;
        case 0x187500u: goto label_187500;
        case 0x187518u: goto label_187518;
        case 0x187528u: goto label_187528;
        default: break;
    }

    ctx->pc = 0x1874d0u;

    // 0x1874d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1874d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1874d4: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x1874d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x1874d8: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1874D8u;
    {
        const bool branch_taken_0x1874d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1874d8) {
            ctx->pc = 0x187528u;
            goto label_187528;
        }
    }
    ctx->pc = 0x1874E0u;
    // 0x1874e0: 0x24670004  addiu       $a3, $v1, 0x4
    ctx->pc = 0x1874e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1874e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1874e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1874e8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1874e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1874ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1874ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1874f0:
    // 0x1874f0: 0x1062804  sllv        $a1, $a2, $t0
    ctx->pc = 0x1874f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 8) & 0x1F));
    // 0x1874f4: 0x852824  and         $a1, $a0, $a1
    ctx->pc = 0x1874f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1874f8: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1874F8u;
    {
        const bool branch_taken_0x1874f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1874FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1874F8u;
        // 0x1874fc: 0xa0e00003  sb          $zero, 0x3($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1874f8) {
            ctx->pc = 0x187518u;
            goto label_187518;
        }
    }
    ctx->pc = 0x187500u;
label_187500:
    // 0x187500: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x187500u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x187504: 0x29050004  slti        $a1, $t0, 0x4
    ctx->pc = 0x187504u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x187508: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x187508u;
    {
        const bool branch_taken_0x187508 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187508u;
        // 0x18750c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187508) {
            ctx->pc = 0x1874F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1874f0;
        }
    }
    ctx->pc = 0x187510u;
    // 0x187510: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x187510u;
    {
        const bool branch_taken_0x187510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187510) {
            ctx->pc = 0x187528u;
            goto label_187528;
        }
    }
    ctx->pc = 0x187518u;
label_187518:
    // 0x187518: 0xa0e60003  sb          $a2, 0x3($a3)
    ctx->pc = 0x187518u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x18751c: 0xa0e00002  sb          $zero, 0x2($a3)
    ctx->pc = 0x18751cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x187520: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x187520u;
    {
        const bool branch_taken_0x187520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187520u;
        // 0x187524: 0xa4e30000  sh          $v1, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187520) {
            ctx->pc = 0x187500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187500;
        }
    }
    ctx->pc = 0x187528u;
label_187528:
    // 0x187528: 0x3e00008  jr          $ra
    ctx->pc = 0x187528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187530u;
}
