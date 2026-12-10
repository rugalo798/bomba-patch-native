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

// Function: sub_002B5E00
// Address: 0x2b5e00 - 0x2b5e40
void sub_002B5E00_0x2b5e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5E00_0x2b5e00");
#endif

    ctx->pc = 0x2b5e00u;

    // 0x2b5e00: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2b5e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5e04: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2b5e04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2b5e08: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2b5e08u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b5e0c: 0x24c62ad0  addiu       $a2, $a2, 0x2AD0
    ctx->pc = 0x2b5e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10960));
    // 0x2b5e10: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x2b5e10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5e14: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x2b5e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x2b5e18: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x2b5e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2b5e1c: 0x30a50003  andi        $a1, $a1, 0x3
    ctx->pc = 0x2b5e1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x2b5e20: 0x90c40003  lbu         $a0, 0x3($a2)
    ctx->pc = 0x2b5e20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x2b5e24: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2b5e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2b5e28: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2b5e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2b5e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5E2Cu;
        // 0x2b5e30: 0xa0c30003  sb          $v1, 0x3($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5E34u;
    // 0x2b5e34: 0x0  nop
    ctx->pc = 0x2b5e34u;
    // NOP
    // 0x2b5e38: 0x0  nop
    ctx->pc = 0x2b5e38u;
    // NOP
    // 0x2b5e3c: 0x0  nop
    ctx->pc = 0x2b5e3cu;
    // NOP
    ctx->pc = 0x2b5e40u;
}
