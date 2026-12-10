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

// Function: sub_003174D0
// Address: 0x3174d0 - 0x317520
void sub_003174D0_0x3174d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003174D0_0x3174d0");
#endif

    ctx->pc = 0x3174d0u;

    // 0x3174d0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x3174d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3174d4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x3174d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3174d8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3174D8u;
    {
        const bool branch_taken_0x3174d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3174d8) {
            ctx->pc = 0x31750Cu;
            goto label_31750c;
        }
    }
    ctx->pc = 0x3174E0u;
    // 0x3174e0: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x3174E0u;
    {
        const bool branch_taken_0x3174e0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3174e0) {
            ctx->pc = 0x3174FCu;
            goto label_3174fc;
        }
    }
    ctx->pc = 0x3174E8u;
    // 0x3174e8: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x3174e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x3174ec: 0x90620039  lbu         $v0, 0x39($v1)
    ctx->pc = 0x3174ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 57)));
    // 0x3174f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3174f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3174f4: 0xa0620039  sb          $v0, 0x39($v1)
    ctx->pc = 0x3174f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 57), (uint8_t)GPR_U32(ctx, 2));
    // 0x3174f8: 0xa485003e  sh          $a1, 0x3E($a0)
    ctx->pc = 0x3174f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 62), (uint16_t)GPR_U32(ctx, 5));
label_3174fc:
    // 0x3174fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3174fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x317500: 0xa4820028  sh          $v0, 0x28($a0)
    ctx->pc = 0x317500u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x317504: 0xa482002a  sh          $v0, 0x2A($a0)
    ctx->pc = 0x317504u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x317508: 0xa4800042  sh          $zero, 0x42($a0)
    ctx->pc = 0x317508u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 0));
label_31750c:
    // 0x31750c: 0x3e00008  jr          $ra
    ctx->pc = 0x31750Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31750Cu;
        // 0x317510: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31750Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x317514u;
    // 0x317514: 0x0  nop
    ctx->pc = 0x317514u;
    // NOP
    // 0x317518: 0x0  nop
    ctx->pc = 0x317518u;
    // NOP
    // 0x31751c: 0x0  nop
    ctx->pc = 0x31751cu;
    // NOP
    ctx->pc = 0x317520u;
}
