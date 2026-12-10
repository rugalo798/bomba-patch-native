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

// Function: sub_002F5110
// Address: 0x2f5110 - 0x2f5150
void sub_002F5110_0x2f5110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5110_0x2f5110");
#endif

    ctx->pc = 0x2f5110u;

    // 0x2f5110: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f5110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f5114: 0x244218f8  addiu       $v0, $v0, 0x18F8
    ctx->pc = 0x2f5114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6392));
    // 0x2f5118: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x2f5118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f511c: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x2f511cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f5120: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x2f5120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2f5124: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x2f5124u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x2f5128: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f5128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f512c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f512cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f5130: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x2f5130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2f5134: 0x246314e3  addiu       $v1, $v1, 0x14E3
    ctx->pc = 0x2f5134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5347));
    // 0x2f5138: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2f5138u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f513c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f513cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f5140: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2f5140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2f5144: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f5144u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f5148: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5148u;
        // 0x2f514c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5150u;
}
