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

// Function: sub_001F1430
// Address: 0x1f1430 - 0x1f1480
void sub_001F1430_0x1f1430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1430_0x1f1430");
#endif

    switch (ctx->pc) {
        case 0x1f1450u: goto label_1f1450;
        case 0x1f1458u: goto label_1f1458;
        default: break;
    }

    ctx->pc = 0x1f1430u;

    // 0x1f1430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f1434: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f1434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f1438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f1438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f143c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f143cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1440: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1440u;
    {
        const bool branch_taken_0x1f1440 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1440) {
            ctx->pc = 0x1F1444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1440u;
            // 0x1f1444: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1450u;
            goto label_1f1450;
        }
    }
    ctx->pc = 0x1F1448u;
    // 0x1f1448: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1448u;
    {
        const bool branch_taken_0x1f1448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1448u;
        // 0x1f144c: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1448) {
            ctx->pc = 0x1F1464u;
            goto label_1f1464;
        }
    }
    ctx->pc = 0x1F1450u;
label_1f1450:
    // 0x1f1450: 0xc07c548  jal         func_1F1520
    ctx->pc = 0x1F1450u;
    SET_GPR_U32(ctx, 31, 0x1F1458u);
    ctx->pc = 0x1F1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1520u, 0x1F1450u, 0x1F1458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1458u;
label_1f1458:
    // 0x1f1458: 0x26030013  addiu       $v1, $s0, 0x13
    ctx->pc = 0x1f1458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 19));
    // 0x1f145c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f145cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f1460: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f1460u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1f1464:
    // 0x1f1464: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f1464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1468: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f1468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f146c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F146Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F146Cu;
        // 0x1f1470: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F146Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1474u;
    // 0x1f1474: 0x0  nop
    ctx->pc = 0x1f1474u;
    // NOP
    // 0x1f1478: 0x0  nop
    ctx->pc = 0x1f1478u;
    // NOP
    // 0x1f147c: 0x0  nop
    ctx->pc = 0x1f147cu;
    // NOP
    ctx->pc = 0x1f1480u;
}
