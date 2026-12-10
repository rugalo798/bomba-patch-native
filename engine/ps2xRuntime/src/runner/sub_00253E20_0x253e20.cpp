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

// Function: sub_00253E20
// Address: 0x253e20 - 0x253ea0
void sub_00253E20_0x253e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253E20_0x253e20");
#endif

    switch (ctx->pc) {
        case 0x253e3cu: goto label_253e3c;
        case 0x253e44u: goto label_253e44;
        case 0x253e64u: goto label_253e64;
        case 0x253e78u: goto label_253e78;
        case 0x253e84u: goto label_253e84;
        default: break;
    }

    ctx->pc = 0x253e20u;

    // 0x253e20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x253e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x253e24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x253e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x253e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x253e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x253e2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x253e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x253e30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x253e30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253e34: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x253e34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x253e38: 0x2610cbe0  addiu       $s0, $s0, -0x3420
    ctx->pc = 0x253e38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953952));
label_253e3c:
    // 0x253e3c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x253E3Cu;
    SET_GPR_U32(ctx, 31, 0x253E44u);
    ctx->pc = 0x253E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253E3Cu;
    // 0x253e40: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x253E3Cu, 0x253E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E44u;
label_253e44:
    // 0x253e44: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x253e44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x253e48: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x253e48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x253e4c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x253e4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x253e50: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x253E50u;
    {
        const bool branch_taken_0x253e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x253e50) {
            ctx->pc = 0x253E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253e3c;
        }
    }
    ctx->pc = 0x253E58u;
    // 0x253e58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253e5c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x253E5Cu;
    SET_GPR_U32(ctx, 31, 0x253E64u);
    ctx->pc = 0x253E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253E5Cu;
    // 0x253e60: 0x8c44cbe0  lw          $a0, -0x3420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x253E5Cu, 0x253E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E64u;
label_253e64:
    // 0x253e64: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x253e64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x253e68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x253e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253e6c: 0x2484cbe0  addiu       $a0, $a0, -0x3420
    ctx->pc = 0x253e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953952));
    // 0x253e70: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x253E70u;
    SET_GPR_U32(ctx, 31, 0x253E78u);
    ctx->pc = 0x253E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253E70u;
    // 0x253e74: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x253E70u, 0x253E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E78u;
label_253e78:
    // 0x253e78: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x253e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x253e7c: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x253E7Cu;
    SET_GPR_U32(ctx, 31, 0x253E84u);
    ctx->pc = 0x253E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253E7Cu;
    // 0x253e80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x253E7Cu, 0x253E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E84u;
label_253e84:
    // 0x253e84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x253e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253e88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x253e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253e8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x253e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253e90: 0x3e00008  jr          $ra
    ctx->pc = 0x253E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E90u;
        // 0x253e94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253E98u;
    // 0x253e98: 0x0  nop
    ctx->pc = 0x253e98u;
    // NOP
    // 0x253e9c: 0x0  nop
    ctx->pc = 0x253e9cu;
    // NOP
    ctx->pc = 0x253ea0u;
}
