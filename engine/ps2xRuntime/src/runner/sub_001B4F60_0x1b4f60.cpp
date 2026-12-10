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

// Function: sub_001B4F60
// Address: 0x1b4f60 - 0x1b4fe0
void sub_001B4F60_0x1b4f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4F60_0x1b4f60");
#endif

    switch (ctx->pc) {
        case 0x1b4f88u: goto label_1b4f88;
        default: break;
    }

    ctx->pc = 0x1b4f60u;

    // 0x1b4f60: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4F60u;
        // 0x1b4f64: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4F68u;
    // 0x1b4f68: 0x0  nop
    ctx->pc = 0x1b4f68u;
    // NOP
    // 0x1b4f6c: 0x0  nop
    ctx->pc = 0x1b4f6cu;
    // NOP
    // 0x1b4f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b4f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b4f74: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1b4f74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b4f78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b4f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b4f7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b4f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b4f80: 0xc0a1e04  jal         func_287810
    ctx->pc = 0x1B4F80u;
    SET_GPR_U32(ctx, 31, 0x1B4F88u);
    ctx->pc = 0x1B4F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F80u;
    // 0x1b4f84: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287810u, 0x1B4F80u, 0x1B4F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F88u;
label_1b4f88:
    // 0x1b4f88: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b4f88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b4f8c: 0x2c810011  sltiu       $at, $a0, 0x11
    ctx->pc = 0x1b4f8cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1b4f90: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1B4F90u;
    {
        const bool branch_taken_0x1b4f90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4f90) {
            ctx->pc = 0x1B4FC4u;
            goto label_1b4fc4;
        }
    }
    ctx->pc = 0x1B4F98u;
    // 0x1b4f98: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1b4f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1b4f9c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1b4f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1b4fa0: 0x24423bb0  addiu       $v0, $v0, 0x3BB0
    ctx->pc = 0x1b4fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15280));
    // 0x1b4fa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b4fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b4fa8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b4fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4fac: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4FACu;
    {
        const bool branch_taken_0x1b4fac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b4fac) {
            ctx->pc = 0x1B4FC4u;
            goto label_1b4fc4;
        }
    }
    ctx->pc = 0x1B4FB4u;
    // 0x1b4fb4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1b4fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1b4fb8: 0x24423bb4  addiu       $v0, $v0, 0x3BB4
    ctx->pc = 0x1b4fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15284));
    // 0x1b4fbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b4fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b4fc0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1b4fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b4fc4:
    // 0x1b4fc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b4fc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4fc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b4fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4fcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4fccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4FD0u;
        // 0x1b4fd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4FD8u;
    // 0x1b4fd8: 0x0  nop
    ctx->pc = 0x1b4fd8u;
    // NOP
    // 0x1b4fdc: 0x0  nop
    ctx->pc = 0x1b4fdcu;
    // NOP
    ctx->pc = 0x1b4fe0u;
}
