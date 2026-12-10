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

// Function: sub_001C3E40
// Address: 0x1c3e40 - 0x1c3eb0
void sub_001C3E40_0x1c3e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3E40_0x1c3e40");
#endif

    switch (ctx->pc) {
        case 0x1c3e7cu: goto label_1c3e7c;
        case 0x1c3e8cu: goto label_1c3e8c;
        case 0x1c3ea0u: goto label_1c3ea0;
        default: break;
    }

    ctx->pc = 0x1c3e40u;

    // 0x1c3e40: 0x0  nop
    ctx->pc = 0x1c3e40u;
    // NOP
    // 0x1c3e44: 0x0  nop
    ctx->pc = 0x1c3e44u;
    // NOP
    // 0x1c3e48: 0x460c0004  c1          0xC0004
    ctx->pc = 0x1c3e48u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[12]);
    // 0x1c3e4c: 0x0  nop
    ctx->pc = 0x1c3e4cu;
    // NOP
    // 0x1c3e50: 0x0  nop
    ctx->pc = 0x1c3e50u;
    // NOP
    // 0x1c3e54: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3E5Cu;
    // 0x1c3e5c: 0x0  nop
    ctx->pc = 0x1c3e5cu;
    // NOP
    // 0x1c3e60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c3e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c3e64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c3e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c3e68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c3e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c3e6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c3e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c3e70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c3e70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e74: 0xc044172  jal         func_1105C8
    ctx->pc = 0x1C3E74u;
    SET_GPR_U32(ctx, 31, 0x1C3E7Cu);
    ctx->pc = 0x1C3E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3E74u;
    // 0x1c3e78: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1105C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1105C8u, 0x1C3E74u, 0x1C3E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3E7Cu;
label_1c3e7c:
    // 0x1c3e7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c3e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1c3e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e84: 0xc044396  jal         func_110E58
    ctx->pc = 0x1C3E84u;
    SET_GPR_U32(ctx, 31, 0x1C3E8Cu);
    ctx->pc = 0x1C3E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3E84u;
    // 0x1c3e88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E58u, 0x1C3E84u, 0x1C3E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3E8Cu;
label_1c3e8c:
    // 0x1c3e8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c3e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3e90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c3e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3e94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c3e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3e98: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E98u;
        // 0x1c3e9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3EA0u;
label_1c3ea0:
    // 0x1c3ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3EA0u;
        // 0x1c3ea4: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3EA8u;
    // 0x1c3ea8: 0x0  nop
    ctx->pc = 0x1c3ea8u;
    // NOP
    // 0x1c3eac: 0x0  nop
    ctx->pc = 0x1c3eacu;
    // NOP
    ctx->pc = 0x1c3eb0u;
}
