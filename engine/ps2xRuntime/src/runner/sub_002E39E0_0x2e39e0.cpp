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

// Function: sub_002E39E0
// Address: 0x2e39e0 - 0x2e3a60
void sub_002E39E0_0x2e39e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E39E0_0x2e39e0");
#endif

    switch (ctx->pc) {
        case 0x2e3a0cu: goto label_2e3a0c;
        case 0x2e3a20u: goto label_2e3a20;
        default: break;
    }

    ctx->pc = 0x2e39e0u;

    // 0x2e39e0: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2E39E0u;
    {
        const bool branch_taken_0x2e39e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e39e0) {
            ctx->pc = 0x2E3A50u;
            goto label_2e3a50;
        }
    }
    ctx->pc = 0x2E39E8u;
    // 0x2e39e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2e39e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e39ec: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E39ECu;
    {
        const bool branch_taken_0x2e39ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e39ec) {
            ctx->pc = 0x2E3A30u;
            goto label_2e3a30;
        }
    }
    ctx->pc = 0x2E39F4u;
    // 0x2e39f4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2e39f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2e39f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e39f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e39fc: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2e39fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e3a00: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2E3A00u;
    {
        const bool branch_taken_0x2e3a00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A00u;
        // 0x2e3a04: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3a00) {
            ctx->pc = 0x2E3A30u;
            goto label_2e3a30;
        }
    }
    ctx->pc = 0x2E3A08u;
    // 0x2e3a08: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x2e3a08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2e3a0c:
    // 0x2e3a0c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2e3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2e3a10: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E3A10u;
    {
        const bool branch_taken_0x2e3a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3a10) {
            ctx->pc = 0x2E3A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3A10u;
            // 0x2e3a14: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3A20u;
            goto label_2e3a20;
        }
    }
    ctx->pc = 0x2E3A18u;
    // 0x2e3a18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E3A18u;
    {
        const bool branch_taken_0x2e3a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A18u;
        // 0x2e3a1c: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3a18) {
            ctx->pc = 0x2E3A30u;
            goto label_2e3a30;
        }
    }
    ctx->pc = 0x2E3A20u;
label_2e3a20:
    // 0x2e3a20: 0x103102a  slt         $v0, $t0, $v1
    ctx->pc = 0x2e3a20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e3a24: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2E3A24u;
    {
        const bool branch_taken_0x2e3a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A24u;
        // 0x2e3a28: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3a24) {
            ctx->pc = 0x2E3A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3a0c;
        }
    }
    ctx->pc = 0x2E3A2Cu;
    // 0x2e3a2c: 0x0  nop
    ctx->pc = 0x2e3a2cu;
    // NOP
label_2e3a30:
    // 0x2e3a30: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2e3a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2e3a34: 0xa2082b  sltu        $at, $a1, $v0
    ctx->pc = 0x2e3a34u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2e3a38: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E3A38u;
    {
        const bool branch_taken_0x2e3a38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3a38) {
            ctx->pc = 0x2E3A50u;
            goto label_2e3a50;
        }
    }
    ctx->pc = 0x2E3A40u;
    // 0x2e3a40: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2e3a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2e3a44: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2e3a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2e3a48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e3a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e3a4c: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x2e3a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_2e3a50:
    // 0x2e3a50: 0x3e00008  jr          $ra
    ctx->pc = 0x2E3A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3A50u;
        // 0x2e3a54: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3A58u;
    // 0x2e3a58: 0x0  nop
    ctx->pc = 0x2e3a58u;
    // NOP
    // 0x2e3a5c: 0x0  nop
    ctx->pc = 0x2e3a5cu;
    // NOP
    ctx->pc = 0x2e3a60u;
}
