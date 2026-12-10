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

// Function: sub_00111000
// Address: 0x111000 - 0x111050
void sub_00111000_0x111000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111000_0x111000");
#endif

    switch (ctx->pc) {
        case 0x111020u: goto label_111020;
        default: break;
    }

    ctx->pc = 0x111000u;

    // 0x111000: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x111000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
    // 0x111004: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x111004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x111008: 0x24a226c0  addiu       $v0, $a1, 0x26C0
    ctx->pc = 0x111008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 9920));
    // 0x11100c: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x11100cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x111010: 0xac622ac0  sw          $v0, 0x2AC0($v1)
    ctx->pc = 0x111010u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3D2AC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D2AC0u, _value); } while (0);
    // 0x111014: 0x24430400  addiu       $v1, $v0, 0x400
    ctx->pc = 0x111014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x111018: 0x244203f0  addiu       $v0, $v0, 0x3F0
    ctx->pc = 0x111018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1008));
    // 0x11101c: 0x0  nop
    ctx->pc = 0x11101cu;
    // NOP
label_111020:
    // 0x111020: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x111020u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x111024: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x111024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x111028: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x111028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x11102c: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x11102cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x111030: 0x0  nop
    ctx->pc = 0x111030u;
    // NOP
    // 0x111034: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x111034u;
    {
        const bool branch_taken_0x111034 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x111034) {
            ctx->pc = 0x111020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111020;
        }
    }
    ctx->pc = 0x11103Cu;
    // 0x11103c: 0x24a326c0  addiu       $v1, $a1, 0x26C0
    ctx->pc = 0x11103cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 9920));
    // 0x111040: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111044: 0x3e00008  jr          $ra
    ctx->pc = 0x111044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111044u;
        // 0x111048: 0xac6003f0  sw          $zero, 0x3F0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1008), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11104Cu;
    // 0x11104c: 0x0  nop
    ctx->pc = 0x11104cu;
    // NOP
    ctx->pc = 0x111050u;
}
