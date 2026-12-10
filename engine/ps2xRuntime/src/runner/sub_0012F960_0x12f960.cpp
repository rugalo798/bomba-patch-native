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

// Function: sub_0012F960
// Address: 0x12f960 - 0x12f990
void sub_0012F960_0x12f960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F960_0x12f960");
#endif

    ctx->pc = 0x12f960u;

    // 0x12f960: 0x3c050005  lui         $a1, 0x5
    ctx->pc = 0x12f960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x12f964: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x12f964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x12f968: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x12f968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12f96c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12f96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12f970: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x12f970u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x12f974: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x12f974u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x12f978: 0x3c050005  lui         $a1, 0x5
    ctx->pc = 0x12f978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x12f97c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x12f97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12f980: 0x3e00008  jr          $ra
    ctx->pc = 0x12F980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F980u;
        // 0x12f984: 0xac650008  sw          $a1, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F988u;
    // 0x12f988: 0x0  nop
    ctx->pc = 0x12f988u;
    // NOP
    // 0x12f98c: 0x0  nop
    ctx->pc = 0x12f98cu;
    // NOP
    ctx->pc = 0x12f990u;
}
