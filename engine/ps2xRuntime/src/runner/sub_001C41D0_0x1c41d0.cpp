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

// Function: sub_001C41D0
// Address: 0x1c41d0 - 0x1c4210
void sub_001C41D0_0x1c41d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C41D0_0x1c41d0");
#endif

    ctx->pc = 0x1c41d0u;

    // 0x1c41d0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C41D0u;
    {
        const bool branch_taken_0x1c41d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c41d0) {
            ctx->pc = 0x1C4208u;
            goto label_1c4208;
        }
    }
    ctx->pc = 0x1C41D8u;
    // 0x1c41d8: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x1c41d8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c41dc: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1c41dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1c41e0: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1c41e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1c41e4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c41e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c41e8: 0xa0c7a554  sb          $a3, -0x5AAC($a2)
    ctx->pc = 0x1c41e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x50A554u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A554u, _value); } while (0);
    // 0x1c41ec: 0x90860001  lbu         $a2, 0x1($a0)
    ctx->pc = 0x1c41ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1c41f0: 0xa0a6a555  sb          $a2, -0x5AAB($a1)
    ctx->pc = 0x1c41f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50A555u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A555u, _value); } while (0);
    // 0x1c41f4: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x1c41f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1c41f8: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1c41f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c41fc: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1c41fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1c4200: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1c4200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1c4204: 0xac64a550  sw          $a0, -0x5AB0($v1)
    ctx->pc = 0x1c4204u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294944080), GPR_U32(ctx, 4));
label_1c4208:
    // 0x1c4208: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4210u;
}
