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

// Function: sub_0017CF20
// Address: 0x17cf20 - 0x17cf90
void sub_0017CF20_0x17cf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CF20_0x17cf20");
#endif

    switch (ctx->pc) {
        case 0x17cf48u: goto label_17cf48;
        case 0x17cf60u: goto label_17cf60;
        default: break;
    }

    ctx->pc = 0x17cf20u;

    // 0x17cf20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17cf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17cf24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17cf24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17cf28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17cf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17cf2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17cf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17cf30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17cf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17cf34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17cf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17cf38: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x17cf38u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x17cf3c: 0x8c72f9b8  lw          $s2, -0x648($v1)
    ctx->pc = 0x17cf3cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17cf40: 0x26319780  addiu       $s1, $s1, -0x6880
    ctx->pc = 0x17cf40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940544));
    // 0x17cf44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17cf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17cf48:
    // 0x17cf48: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x17cf48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17cf4c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17CF4Cu;
    {
        const bool branch_taken_0x17cf4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cf4c) {
            ctx->pc = 0x17CF60u;
            goto label_17cf60;
        }
    }
    ctx->pc = 0x17CF54u;
    // 0x17cf54: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x17cf54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x17cf58: 0xc05f690  jal         func_17DA40
    ctx->pc = 0x17CF58u;
    SET_GPR_U32(ctx, 31, 0x17CF60u);
    ctx->pc = 0x17CF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CF58u;
    // 0x17cf5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA40u, 0x17CF58u, 0x17CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CF60u;
label_17cf60:
    // 0x17cf60: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17cf60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17cf64: 0x2a03001b  slti        $v1, $s0, 0x1B
    ctx->pc = 0x17cf64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x17cf68: 0x26520060  addiu       $s2, $s2, 0x60
    ctx->pc = 0x17cf68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x17cf6c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x17CF6Cu;
    {
        const bool branch_taken_0x17cf6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CF6Cu;
        // 0x17cf70: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cf6c) {
            ctx->pc = 0x17CF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17cf48;
        }
    }
    ctx->pc = 0x17CF74u;
    // 0x17cf74: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17cf74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17cf78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17cf78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17cf7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17cf7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17cf80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17cf80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17cf84: 0x3e00008  jr          $ra
    ctx->pc = 0x17CF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CF84u;
        // 0x17cf88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CF8Cu;
    // 0x17cf8c: 0x0  nop
    ctx->pc = 0x17cf8cu;
    // NOP
    ctx->pc = 0x17cf90u;
}
