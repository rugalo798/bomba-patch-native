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

// Function: sub_001057F0
// Address: 0x1057f0 - 0x105880
void sub_001057F0_0x1057f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001057F0_0x1057f0");
#endif

    switch (ctx->pc) {
        case 0x105800u: goto label_105800;
        case 0x105824u: goto label_105824;
        case 0x105830u: goto label_105830;
        case 0x105854u: goto label_105854;
        case 0x105878u: goto label_105878;
        default: break;
    }

    ctx->pc = 0x1057f0u;

    // 0x1057f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1057f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1057f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1057f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1057f8: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1057F8u;
    SET_GPR_U32(ctx, 31, 0x105800u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1057F8u, 0x105800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105800u;
label_105800:
    // 0x105800: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x105800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x105804: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x105804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x105808: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x105808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x10580c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x10580cu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 4)); // MMIO: 0x1000f000
    // 0x105810: 0xf  sync
    ctx->pc = 0x105810u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x105814: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x105814u;
    {
        const bool branch_taken_0x105814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105814u;
        // 0x105818: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105814) {
            ctx->pc = 0x105828u;
            goto label_105828;
        }
    }
    ctx->pc = 0x10581Cu;
    // 0x10581c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x10581Cu;
    SET_GPR_U32(ctx, 31, 0x105824u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x10581Cu, 0x105824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105824u;
label_105824:
    // 0x105824: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x105824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_105828:
    // 0x105828: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x105828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x10582c: 0x0  nop
    ctx->pc = 0x10582cu;
    // NOP
label_105830:
    // 0x105830: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x105830u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000f000
    // 0x105834: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x105834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x105838: 0x0  nop
    ctx->pc = 0x105838u;
    // NOP
    // 0x10583c: 0x0  nop
    ctx->pc = 0x10583cu;
    // NOP
    // 0x105840: 0x0  nop
    ctx->pc = 0x105840u;
    // NOP
    // 0x105844: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x105844u;
    {
        const bool branch_taken_0x105844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x105844) {
            ctx->pc = 0x105830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105830;
        }
    }
    ctx->pc = 0x10584Cu;
    // 0x10584c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x10584Cu;
    SET_GPR_U32(ctx, 31, 0x105854u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x10584Cu, 0x105854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105854u;
label_105854:
    // 0x105854: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x105854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x105858: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x105858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10585c: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x10585cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x105860: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x105860u;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 4)); // MMIO: 0x1000f000
    // 0x105864: 0xf  sync
    ctx->pc = 0x105864u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x105868: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x105868u;
    {
        const bool branch_taken_0x105868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105868u;
        // 0x10586c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105868) {
            ctx->pc = 0x105878u;
            goto label_105878;
        }
    }
    ctx->pc = 0x105870u;
    // 0x105870: 0x8043d1c  j           func_10F470
    ctx->pc = 0x105870u;
    ctx->pc = 0x105874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105870u;
    // 0x105874: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    sub_0010F470_0x10f470(rdram, ctx, runtime); return;
    ctx->pc = 0x105878u;
label_105878:
    // 0x105878: 0x3e00008  jr          $ra
    ctx->pc = 0x105878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105878u;
        // 0x10587c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105880u;
}
