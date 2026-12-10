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

// Function: sub_001B9D40
// Address: 0x1b9d40 - 0x1b9da0
void sub_001B9D40_0x1b9d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9D40_0x1b9d40");
#endif

    switch (ctx->pc) {
        case 0x1b9d54u: goto label_1b9d54;
        case 0x1b9d5cu: goto label_1b9d5c;
        case 0x1b9d64u: goto label_1b9d64;
        case 0x1b9d6cu: goto label_1b9d6c;
        case 0x1b9d7cu: goto label_1b9d7c;
        case 0x1b9d84u: goto label_1b9d84;
        default: break;
    }

    ctx->pc = 0x1b9d40u;

    // 0x1b9d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b9d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b9d44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b9d48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9d4c: 0xc06e870  jal         func_1BA1C0
    ctx->pc = 0x1B9D4Cu;
    SET_GPR_U32(ctx, 31, 0x1B9D54u);
    ctx->pc = 0x1B9D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D4Cu;
    // 0x1b9d50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA1C0u, 0x1B9D4Cu, 0x1B9D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D54u;
label_1b9d54:
    // 0x1b9d54: 0xc06e7fc  jal         func_1B9FF0
    ctx->pc = 0x1B9D54u;
    SET_GPR_U32(ctx, 31, 0x1B9D5Cu);
    ctx->pc = 0x1B9D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D54u;
    // 0x1b9d58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FF0u, 0x1B9D54u, 0x1B9D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D5Cu;
label_1b9d5c:
    // 0x1b9d5c: 0xc06e768  jal         func_1B9DA0
    ctx->pc = 0x1B9D5Cu;
    SET_GPR_U32(ctx, 31, 0x1B9D64u);
    ctx->pc = 0x1B9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9DA0u, 0x1B9D5Cu, 0x1B9D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D64u;
label_1b9d64:
    // 0x1b9d64: 0xc06e820  jal         func_1BA080
    ctx->pc = 0x1B9D64u;
    SET_GPR_U32(ctx, 31, 0x1B9D6Cu);
    ctx->pc = 0x1B9D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D64u;
    // 0x1b9d68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA080u, 0x1B9D64u, 0x1B9D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D6Cu;
label_1b9d6c:
    // 0x1b9d6c: 0x1a000003  blez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9D6Cu;
    {
        const bool branch_taken_0x1b9d6c = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1b9d6c) {
            ctx->pc = 0x1B9D7Cu;
            goto label_1b9d7c;
        }
    }
    ctx->pc = 0x1B9D74u;
    // 0x1b9d74: 0xc06e7f4  jal         func_1B9FD0
    ctx->pc = 0x1B9D74u;
    SET_GPR_U32(ctx, 31, 0x1B9D7Cu);
    ctx->pc = 0x1B9D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D74u;
    // 0x1b9d78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FD0u, 0x1B9D74u, 0x1B9D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D7Cu;
label_1b9d7c:
    // 0x1b9d7c: 0xc06e7e8  jal         func_1B9FA0
    ctx->pc = 0x1B9D7Cu;
    SET_GPR_U32(ctx, 31, 0x1B9D84u);
    ctx->pc = 0x1B9FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FA0u, 0x1B9D7Cu, 0x1B9D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D84u;
label_1b9d84:
    // 0x1b9d84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9d88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D8Cu;
        // 0x1b9d90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9D94u;
    // 0x1b9d94: 0x0  nop
    ctx->pc = 0x1b9d94u;
    // NOP
    // 0x1b9d98: 0x0  nop
    ctx->pc = 0x1b9d98u;
    // NOP
    // 0x1b9d9c: 0x0  nop
    ctx->pc = 0x1b9d9cu;
    // NOP
    ctx->pc = 0x1b9da0u;
}
