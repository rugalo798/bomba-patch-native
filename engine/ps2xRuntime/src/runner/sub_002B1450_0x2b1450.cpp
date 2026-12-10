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

// Function: sub_002B1450
// Address: 0x2b1450 - 0x2b14c0
void sub_002B1450_0x2b1450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1450_0x2b1450");
#endif

    switch (ctx->pc) {
        case 0x2b1470u: goto label_2b1470;
        default: break;
    }

    ctx->pc = 0x2b1450u;

    // 0x2b1450: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2b1450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b1454: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2b1454u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1458: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2b1458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2b145c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2b145cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b1460: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b1460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b1464: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x2b1464u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2b1468: 0x246328e0  addiu       $v1, $v1, 0x28E0
    ctx->pc = 0x2b1468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10464));
    // 0x2b146c: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2b146cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2b1470:
    // 0x2b1470: 0x90c50180  lbu         $a1, 0x180($a2)
    ctx->pc = 0x2b1470u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 384)));
    // 0x2b1474: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2b1474u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2b1478: 0x28e30008  slti        $v1, $a3, 0x8
    ctx->pc = 0x2b1478u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b147c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2b147cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x2b1480: 0x90c50181  lbu         $a1, 0x181($a2)
    ctx->pc = 0x2b1480u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 385)));
    // 0x2b1484: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x2b1484u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x2b1488: 0x90c50182  lbu         $a1, 0x182($a2)
    ctx->pc = 0x2b1488u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 386)));
    // 0x2b148c: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x2b148cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x2b1490: 0x90c50183  lbu         $a1, 0x183($a2)
    ctx->pc = 0x2b1490u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 387)));
    // 0x2b1494: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x2b1494u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x2b1498: 0x90c50184  lbu         $a1, 0x184($a2)
    ctx->pc = 0x2b1498u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 388)));
    // 0x2b149c: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x2b149cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x2b14a0: 0x90c50185  lbu         $a1, 0x185($a2)
    ctx->pc = 0x2b14a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 389)));
    // 0x2b14a4: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x2b14a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x2b14a8: 0x24c60006  addiu       $a2, $a2, 0x6
    ctx->pc = 0x2b14a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x2b14ac: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2B14ACu;
    {
        const bool branch_taken_0x2b14ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B14ACu;
        // 0x2b14b0: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b14ac) {
            ctx->pc = 0x2B1470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1470;
        }
    }
    ctx->pc = 0x2B14B4u;
    // 0x2b14b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B14B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B14B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B14BCu;
    // 0x2b14bc: 0x0  nop
    ctx->pc = 0x2b14bcu;
    // NOP
    ctx->pc = 0x2b14c0u;
}
