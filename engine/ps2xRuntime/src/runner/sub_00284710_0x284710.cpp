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

// Function: sub_00284710
// Address: 0x284710 - 0x2847b0
void sub_00284710_0x284710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284710_0x284710");
#endif

    switch (ctx->pc) {
        case 0x284730u: goto label_284730;
        default: break;
    }

    ctx->pc = 0x284710u;

    // 0x284710: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x284710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x284714: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x284714u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x284718: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x284718u;
    {
        const bool branch_taken_0x284718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x284718) {
            ctx->pc = 0x2847A4u;
            goto label_2847a4;
        }
    }
    ctx->pc = 0x284720u;
    // 0x284720: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x284720u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284724: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x284724u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x284728: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x284728u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28472c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x28472cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_284730:
    // 0x284730: 0xca1821  addu        $v1, $a2, $t2
    ctx->pc = 0x284730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x284734: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x284734u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x284738: 0x14650007  bne         $v1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x284738u;
    {
        const bool branch_taken_0x284738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x284738) {
            ctx->pc = 0x284758u;
            goto label_284758;
        }
    }
    ctx->pc = 0x284740u;
    // 0x284740: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x284740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x284744: 0x68082a  slt         $at, $v1, $t0
    ctx->pc = 0x284744u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x284748: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x284748u;
    {
        const bool branch_taken_0x284748 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x284748) {
            ctx->pc = 0x284758u;
            goto label_284758;
        }
    }
    ctx->pc = 0x284750u;
    // 0x284750: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x284750u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284754: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x284754u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_284758:
    // 0x284758: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x284758u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x28475c: 0x2943000a  slti        $v1, $t2, 0xA
    ctx->pc = 0x28475cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x284760: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x284760u;
    {
        const bool branch_taken_0x284760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x284764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284760u;
        // 0x284764: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284760) {
            ctx->pc = 0x284730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284730;
        }
    }
    ctx->pc = 0x284768u;
    // 0x284768: 0x25260001  addiu       $a2, $t1, 0x1
    ctx->pc = 0x284768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x28476c: 0x2405ffed  addiu       $a1, $zero, -0x13
    ctx->pc = 0x28476cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967277));
    // 0x284770: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x284770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x284774: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x284774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x284778: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x284778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28477c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x28477cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x284780: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x284780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x284784: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x284784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x284788: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x284788u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x28478c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x28478cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x284790: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x284790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x284794: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x284794u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x284798: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x284798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x28479c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x28479cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x2847a0: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x2847a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_2847a4:
    // 0x2847a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2847A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2847A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2847ACu;
    // 0x2847ac: 0x0  nop
    ctx->pc = 0x2847acu;
    // NOP
    ctx->pc = 0x2847b0u;
}
