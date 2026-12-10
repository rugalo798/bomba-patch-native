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

// Function: sub_0019E7D0
// Address: 0x19e7d0 - 0x19e810
void sub_0019E7D0_0x19e7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E7D0_0x19e7d0");
#endif

    switch (ctx->pc) {
        case 0x19e7ecu: goto label_19e7ec;
        case 0x19e7f4u: goto label_19e7f4;
        case 0x19e800u: goto label_19e800;
        default: break;
    }

    ctx->pc = 0x19e7d0u;

    // 0x19e7d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e7d4: 0xac64f9d8  sw          $a0, -0x628($v1)
    ctx->pc = 0x19e7d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF9D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9D8u, _value); } while (0);
    // 0x19e7d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e7dc: 0xac65f9dc  sw          $a1, -0x624($v1)
    ctx->pc = 0x19e7dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4FF9DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9DCu, _value); } while (0);
    // 0x19e7e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19e7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19e7e4: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E7E4u;
    {
        const bool branch_taken_0x19e7e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x19e7e4) {
            ctx->pc = 0x19E7F4u;
            goto label_19e7f4;
        }
    }
    ctx->pc = 0x19E7ECu;
label_19e7ec:
    // 0x19e7ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19E7ECu;
    {
        const bool branch_taken_0x19e7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e7ec) {
            ctx->pc = 0x19E800u;
            goto label_19e800;
        }
    }
    ctx->pc = 0x19E7F4u;
label_19e7f4:
    // 0x19e7f4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e7f8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x19E7F8u;
    {
        const bool branch_taken_0x19e7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E7F8u;
        // 0x19e7fc: 0xac66f9e0  sw          $a2, -0x620($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965728), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e7f8) {
            ctx->pc = 0x19E7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e7ec;
        }
    }
    ctx->pc = 0x19E800u;
label_19e800:
    // 0x19e800: 0x3e00008  jr          $ra
    ctx->pc = 0x19E800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E808u;
    // 0x19e808: 0x0  nop
    ctx->pc = 0x19e808u;
    // NOP
    // 0x19e80c: 0x0  nop
    ctx->pc = 0x19e80cu;
    // NOP
    ctx->pc = 0x19e810u;
}
