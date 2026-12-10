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

// Function: sub_0018B830
// Address: 0x18b830 - 0x18b8b0
void sub_0018B830_0x18b830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B830_0x18b830");
#endif

    switch (ctx->pc) {
        case 0x18b85cu: goto label_18b85c;
        default: break;
    }

    ctx->pc = 0x18b830u;

    // 0x18b830: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b834: 0x8c63fca8  lw          $v1, -0x358($v1)
    ctx->pc = 0x18b834u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA8u));
    // 0x18b838: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x18B838u;
    {
        const bool branch_taken_0x18b838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b838) {
            ctx->pc = 0x18B8A8u;
            goto label_18b8a8;
        }
    }
    ctx->pc = 0x18B840u;
    // 0x18b840: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x18b840u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b844: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x18b844u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b848: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x18b848u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x18b84c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x18b84cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x18b850: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18b850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x18b854: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18b854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18b858: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_18b85c:
    // 0x18b85c: 0x8ce9fca8  lw          $t1, -0x358($a3)
    ctx->pc = 0x18b85cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294966440)));
    // 0x18b860: 0x256b0005  addiu       $t3, $t3, 0x5
    ctx->pc = 0x18b860u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5));
    // 0x18b864: 0x29680014  slti        $t0, $t3, 0x14
    ctx->pc = 0x18b864u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18b868: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x18b868u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x18b86c: 0xad200018  sw          $zero, 0x18($t1)
    ctx->pc = 0x18b86cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 0));
    // 0x18b870: 0x8cc9fca8  lw          $t1, -0x358($a2)
    ctx->pc = 0x18b870u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294966440)));
    // 0x18b874: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x18b874u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x18b878: 0xad200040  sw          $zero, 0x40($t1)
    ctx->pc = 0x18b878u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 64), GPR_U32(ctx, 0));
    // 0x18b87c: 0x8ca9fca8  lw          $t1, -0x358($a1)
    ctx->pc = 0x18b87cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294966440)));
    // 0x18b880: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x18b880u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x18b884: 0xad200068  sw          $zero, 0x68($t1)
    ctx->pc = 0x18b884u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 104), GPR_U32(ctx, 0));
    // 0x18b888: 0x8c89fca8  lw          $t1, -0x358($a0)
    ctx->pc = 0x18b888u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294966440)));
    // 0x18b88c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x18b88cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x18b890: 0xad200090  sw          $zero, 0x90($t1)
    ctx->pc = 0x18b890u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 144), GPR_U32(ctx, 0));
    // 0x18b894: 0x8c69fca8  lw          $t1, -0x358($v1)
    ctx->pc = 0x18b894u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966440)));
    // 0x18b898: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x18b898u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x18b89c: 0xad2000b8  sw          $zero, 0xB8($t1)
    ctx->pc = 0x18b89cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 184), GPR_U32(ctx, 0));
    // 0x18b8a0: 0x1500ffee  bnez        $t0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x18B8A0u;
    {
        const bool branch_taken_0x18b8a0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B8A0u;
        // 0x18b8a4: 0x254a00c8  addiu       $t2, $t2, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b8a0) {
            ctx->pc = 0x18B85Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b85c;
        }
    }
    ctx->pc = 0x18B8A8u;
label_18b8a8:
    // 0x18b8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x18B8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B8B0u;
}
