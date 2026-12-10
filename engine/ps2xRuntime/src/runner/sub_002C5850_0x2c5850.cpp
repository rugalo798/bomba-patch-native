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

// Function: sub_002C5850
// Address: 0x2c5850 - 0x2c58a0
void sub_002C5850_0x2c5850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C5850_0x2c5850");
#endif

    switch (ctx->pc) {
        case 0x2c5868u: goto label_2c5868;
        case 0x2c5878u: goto label_2c5878;
        case 0x2c5880u: goto label_2c5880;
        case 0x2c5888u: goto label_2c5888;
        default: break;
    }

    ctx->pc = 0x2c5850u;

    // 0x2c5850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c5850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c5854: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c5854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c5858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c5858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c585c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c585cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5860: 0xc061528  jal         func_1854A0
    ctx->pc = 0x2C5860u;
    SET_GPR_U32(ctx, 31, 0x2C5868u);
    ctx->pc = 0x2C5864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5860u;
    // 0x2c5864: 0xaf90a060  sw          $s0, -0x5FA0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942816), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1854A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1854A0u, 0x2C5860u, 0x2C5868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5868u;
label_2c5868:
    // 0x2c5868: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C5868u;
    {
        const bool branch_taken_0x2c5868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5868) {
            ctx->pc = 0x2C586Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5868u;
            // 0x2c586c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5880u;
            goto label_2c5880;
        }
    }
    ctx->pc = 0x2C5870u;
    // 0x2c5870: 0xc06060c  jal         func_181830
    ctx->pc = 0x2C5870u;
    SET_GPR_U32(ctx, 31, 0x2C5878u);
    ctx->pc = 0x2C5874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5870u;
    // 0x2c5874: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181830u, 0x2C5870u, 0x2C5878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5878u;
label_2c5878:
    // 0x2c5878: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C5878u;
    {
        const bool branch_taken_0x2c5878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5878u;
        // 0x2c587c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5878) {
            ctx->pc = 0x2C588Cu;
            goto label_2c588c;
        }
    }
    ctx->pc = 0x2C5880u;
label_2c5880:
    // 0x2c5880: 0xc060614  jal         func_181850
    ctx->pc = 0x2C5880u;
    SET_GPR_U32(ctx, 31, 0x2C5888u);
    ctx->pc = 0x181850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181850u, 0x2C5880u, 0x2C5888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5888u;
label_2c5888:
    // 0x2c5888: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c5888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c588c:
    // 0x2c588c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c588cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c5890: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5890u;
        // 0x2c5894: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5898u;
    // 0x2c5898: 0x0  nop
    ctx->pc = 0x2c5898u;
    // NOP
    // 0x2c589c: 0x0  nop
    ctx->pc = 0x2c589cu;
    // NOP
    ctx->pc = 0x2c58a0u;
}
