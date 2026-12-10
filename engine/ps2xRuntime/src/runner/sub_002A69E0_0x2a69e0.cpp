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

// Function: sub_002A69E0
// Address: 0x2a69e0 - 0x2a6a40
void sub_002A69E0_0x2a69e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A69E0_0x2a69e0");
#endif

    switch (ctx->pc) {
        case 0x2a69fcu: goto label_2a69fc;
        case 0x2a6a10u: goto label_2a6a10;
        default: break;
    }

    ctx->pc = 0x2a69e0u;

    // 0x2a69e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a69e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a69e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a69e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a69e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a69e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a69ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a69ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a69f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2a69f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a69f4: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2a69f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2a69f8: 0x2610dfb0  addiu       $s0, $s0, -0x2050
    ctx->pc = 0x2a69f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959024));
label_2a69fc:
    // 0x2a69fc: 0x8e040230  lw          $a0, 0x230($s0)
    ctx->pc = 0x2a69fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x2a6a00: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6A00u;
    {
        const bool branch_taken_0x2a6a00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6a00) {
            ctx->pc = 0x2A6A18u;
            goto label_2a6a18;
        }
    }
    ctx->pc = 0x2A6A08u;
    // 0x2a6a08: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2A6A08u;
    SET_GPR_U32(ctx, 31, 0x2A6A10u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2A6A08u, 0x2A6A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6A10u;
label_2a6a10:
    // 0x2a6a10: 0xae000230  sw          $zero, 0x230($s0)
    ctx->pc = 0x2a6a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 560), GPR_U32(ctx, 0));
    // 0x2a6a14: 0x0  nop
    ctx->pc = 0x2a6a14u;
    // NOP
label_2a6a18:
    // 0x2a6a18: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2a6a18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2a6a1c: 0x2a230017  slti        $v1, $s1, 0x17
    ctx->pc = 0x2a6a1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2a6a20: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2A6A20u;
    {
        const bool branch_taken_0x2a6a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A6A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A20u;
        // 0x2a6a24: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6a20) {
            ctx->pc = 0x2A69FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a69fc;
        }
    }
    ctx->pc = 0x2A6A28u;
    // 0x2a6a28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a6a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a6a2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a6a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a6a30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a6a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a6a34: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A34u;
        // 0x2a6a38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6A3Cu;
    // 0x2a6a3c: 0x0  nop
    ctx->pc = 0x2a6a3cu;
    // NOP
    ctx->pc = 0x2a6a40u;
}
