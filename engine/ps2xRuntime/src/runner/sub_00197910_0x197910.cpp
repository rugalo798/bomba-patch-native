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

// Function: sub_00197910
// Address: 0x197910 - 0x197960
void sub_00197910_0x197910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197910_0x197910");
#endif

    switch (ctx->pc) {
        case 0x197938u: goto label_197938;
        default: break;
    }

    ctx->pc = 0x197910u;

    // 0x197910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197914: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19791c: 0x8c63fd50  lw          $v1, -0x2B0($v1)
    ctx->pc = 0x19791cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD50u));
    // 0x197920: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x197920u;
    {
        const bool branch_taken_0x197920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x197920) {
            ctx->pc = 0x19794Cu;
            goto label_19794c;
        }
    }
    ctx->pc = 0x197928u;
    // 0x197928: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x197928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19792c: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x19792cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x197930: 0xc053d08  jal         func_14F420
    ctx->pc = 0x197930u;
    SET_GPR_U32(ctx, 31, 0x197938u);
    ctx->pc = 0x197934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197930u;
    // 0x197934: 0x240521f0  addiu       $a1, $zero, 0x21F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x197930u, 0x197938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197938u;
label_197938:
    // 0x197938: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19793c: 0xac62fd50  sw          $v0, -0x2B0($v1)
    ctx->pc = 0x19793cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD50u, _value); } while (0);
    // 0x197940: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x197940u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x197944: 0xac400b50  sw          $zero, 0xB50($v0)
    ctx->pc = 0x197944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2896), GPR_U32(ctx, 0));
    // 0x197948: 0xac4016a0  sw          $zero, 0x16A0($v0)
    ctx->pc = 0x197948u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5792), GPR_U32(ctx, 0));
label_19794c:
    // 0x19794c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19794cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197950: 0x3e00008  jr          $ra
    ctx->pc = 0x197950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197950u;
        // 0x197954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197958u;
    // 0x197958: 0x0  nop
    ctx->pc = 0x197958u;
    // NOP
    // 0x19795c: 0x0  nop
    ctx->pc = 0x19795cu;
    // NOP
    ctx->pc = 0x197960u;
}
