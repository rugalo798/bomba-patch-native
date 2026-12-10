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

// Function: sub_001F46F0
// Address: 0x1f46f0 - 0x1f4730
void sub_001F46F0_0x1f46f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F46F0_0x1f46f0");
#endif

    switch (ctx->pc) {
        case 0x1f4718u: goto label_1f4718;
        default: break;
    }

    ctx->pc = 0x1f46f0u;

    // 0x1f46f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f46f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f46f4: 0x90432143  lbu         $v1, 0x2143($v0)
    ctx->pc = 0x1f46f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f46f8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1f46f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f46fc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F46FCu;
    {
        const bool branch_taken_0x1f46fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f46fc) {
            ctx->pc = 0x1F4718u;
            goto label_1f4718;
        }
    }
    ctx->pc = 0x1F4704u;
    // 0x1f4704: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1f4704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f4708: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4708u;
    {
        const bool branch_taken_0x1f4708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f4708) {
            ctx->pc = 0x1F4718u;
            goto label_1f4718;
        }
    }
    ctx->pc = 0x1F4710u;
    // 0x1f4710: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4710u;
    {
        const bool branch_taken_0x1f4710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4710u;
        // 0x1f4714: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4710) {
            ctx->pc = 0x1F4728u;
            goto label_1f4728;
        }
    }
    ctx->pc = 0x1F4718u;
label_1f4718:
    // 0x1f4718: 0xa3849ca0  sb          $a0, -0x6360($gp)
    ctx->pc = 0x1f4718u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941856), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f471c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f471cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4720: 0xa3809cc0  sb          $zero, -0x6340($gp)
    ctx->pc = 0x1f4720u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941888), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f4724: 0xa3809c9c  sb          $zero, -0x6364($gp)
    ctx->pc = 0x1f4724u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941852), (uint8_t)GPR_U32(ctx, 0));
label_1f4728:
    // 0x1f4728: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4730u;
}
