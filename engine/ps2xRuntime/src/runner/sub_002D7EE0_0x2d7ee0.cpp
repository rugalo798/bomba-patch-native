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

// Function: sub_002D7EE0
// Address: 0x2d7ee0 - 0x2d7f60
void sub_002D7EE0_0x2d7ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D7EE0_0x2d7ee0");
#endif

    switch (ctx->pc) {
        case 0x2d7f08u: goto label_2d7f08;
        case 0x2d7f1cu: goto label_2d7f1c;
        case 0x2d7f44u: goto label_2d7f44;
        default: break;
    }

    ctx->pc = 0x2d7ee0u;

    // 0x2d7ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d7ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d7ee4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d7ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d7ee8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d7ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d7eec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d7eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d7ef0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d7ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d7ef4: 0x8c4254c0  lw          $v0, 0x54C0($v0)
    ctx->pc = 0x2d7ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54C0u));
    // 0x2d7ef8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2d7ef8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d7efc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2D7EFCu;
    {
        const bool branch_taken_0x2d7efc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7EFCu;
        // 0x2d7f00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7efc) {
            ctx->pc = 0x2D7F38u;
            goto label_2d7f38;
        }
    }
    ctx->pc = 0x2D7F04u;
    // 0x2d7f04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d7f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d7f08:
    // 0x2d7f08: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d7f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d7f0c: 0x8c4254c4  lw          $v0, 0x54C4($v0)
    ctx->pc = 0x2d7f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54C4u));
    // 0x2d7f10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d7f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d7f14: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2D7F14u;
    SET_GPR_U32(ctx, 31, 0x2D7F1Cu);
    ctx->pc = 0x2D7F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7F14u;
    // 0x2d7f18: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2D7F14u, 0x2D7F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7F1Cu;
label_2d7f1c:
    // 0x2d7f1c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d7f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d7f20: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d7f20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d7f24: 0x8c4254c0  lw          $v0, 0x54C0($v0)
    ctx->pc = 0x2d7f24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54C0u));
    // 0x2d7f28: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x2d7f28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d7f2c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2D7F2Cu;
    {
        const bool branch_taken_0x2d7f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7F2Cu;
        // 0x2d7f30: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7f2c) {
            ctx->pc = 0x2D7F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7f08;
        }
    }
    ctx->pc = 0x2D7F34u;
    // 0x2d7f34: 0x0  nop
    ctx->pc = 0x2d7f34u;
    // NOP
label_2d7f38:
    // 0x2d7f38: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d7f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d7f3c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2D7F3Cu;
    SET_GPR_U32(ctx, 31, 0x2D7F44u);
    ctx->pc = 0x2D7F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7F3Cu;
    // 0x2d7f40: 0x8c4454c4  lw          $a0, 0x54C4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21700)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2D7F3Cu, 0x2D7F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7F44u;
label_2d7f44:
    // 0x2d7f44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d7f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d7f48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d7f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d7f4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d7f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d7f50: 0x3e00008  jr          $ra
    ctx->pc = 0x2D7F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D7F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7F50u;
        // 0x2d7f54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D7F58u;
    // 0x2d7f58: 0x0  nop
    ctx->pc = 0x2d7f58u;
    // NOP
    // 0x2d7f5c: 0x0  nop
    ctx->pc = 0x2d7f5cu;
    // NOP
    ctx->pc = 0x2d7f60u;
}
