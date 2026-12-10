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

// Function: sub_001EAC70
// Address: 0x1eac70 - 0x1eacf0
void sub_001EAC70_0x1eac70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAC70_0x1eac70");
#endif

    switch (ctx->pc) {
        case 0x1eac70u: goto label_1eac70;
        case 0x1eac74u: goto label_1eac74;
        case 0x1eac78u: goto label_1eac78;
        case 0x1eac7cu: goto label_1eac7c;
        case 0x1eac80u: goto label_1eac80;
        case 0x1eac84u: goto label_1eac84;
        case 0x1eac88u: goto label_1eac88;
        case 0x1eac8cu: goto label_1eac8c;
        case 0x1eac90u: goto label_1eac90;
        case 0x1eac94u: goto label_1eac94;
        case 0x1eac98u: goto label_1eac98;
        case 0x1eac9cu: goto label_1eac9c;
        case 0x1eaca0u: goto label_1eaca0;
        case 0x1eaca4u: goto label_1eaca4;
        case 0x1eaca8u: goto label_1eaca8;
        case 0x1eacacu: goto label_1eacac;
        case 0x1eacb0u: goto label_1eacb0;
        case 0x1eacb4u: goto label_1eacb4;
        case 0x1eacb8u: goto label_1eacb8;
        case 0x1eacbcu: goto label_1eacbc;
        case 0x1eacc0u: goto label_1eacc0;
        case 0x1eacc4u: goto label_1eacc4;
        case 0x1eacc8u: goto label_1eacc8;
        case 0x1eacccu: goto label_1eaccc;
        case 0x1eacd0u: goto label_1eacd0;
        case 0x1eacd4u: goto label_1eacd4;
        case 0x1eacd8u: goto label_1eacd8;
        case 0x1eacdcu: goto label_1eacdc;
        case 0x1eace0u: goto label_1eace0;
        case 0x1eace4u: goto label_1eace4;
        case 0x1eace8u: goto label_1eace8;
        case 0x1eacecu: goto label_1eacec;
        default: break;
    }

    ctx->pc = 0x1eac70u;

label_1eac70:
    // 0x1eac70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eac70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1eac74:
    // 0x1eac74: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x1eac74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
label_1eac78:
    // 0x1eac78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eac78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1eac7c:
    // 0x1eac7c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1eac7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1eac80:
    // 0x1eac80: 0x90a3000c  lbu         $v1, 0xC($a1)
    ctx->pc = 0x1eac80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
label_1eac84:
    // 0x1eac84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eac84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eac88:
    // 0x1eac88: 0x24e7bc10  addiu       $a3, $a3, -0x43F0
    ctx->pc = 0x1eac88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294949904));
label_1eac8c:
    // 0x1eac8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1eac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1eac90:
    // 0x1eac90: 0xa0a3000c  sb          $v1, 0xC($a1)
    ctx->pc = 0x1eac90u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 3));
label_1eac94:
    // 0x1eac94: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1eac94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1eac98:
    // 0x1eac98: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x1eac98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_1eac9c:
    // 0x1eac9c: 0x54a3000b  bnel        $a1, $v1, . + 4 + (0xB << 2)
label_1eaca0:
    if (ctx->pc == 0x1EACA0u) {
        ctx->pc = 0x1EACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC9Cu;
        // 0x1eaca0: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EACA4u;
        goto label_1eaca4;
    }
    ctx->pc = 0x1EAC9Cu;
    {
        const bool branch_taken_0x1eac9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1eac9c) {
            ctx->pc = 0x1EACA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EAC9Cu;
            // 0x1eaca0: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EACCCu;
            goto label_1eaccc;
        }
    }
    ctx->pc = 0x1EACA4u;
label_1eaca4:
    // 0x1eaca4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1eaca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1eaca8:
    // 0x1eaca8: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x1eaca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1eacac:
    // 0x1eacac: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x1eacacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_1eacb0:
    // 0x1eacb0: 0x2442bc14  addiu       $v0, $v0, -0x43EC
    ctx->pc = 0x1eacb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949908));
label_1eacb4:
    // 0x1eacb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eacb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1eacb8:
    // 0x1eacb8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1eacb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1eacbc:
    // 0x1eacbc: 0x40f809  jalr        $v0
label_1eacc0:
    if (ctx->pc == 0x1EACC0u) {
        ctx->pc = 0x1EACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACBCu;
        // 0x1eacc0: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EACC4u;
        goto label_1eacc4;
    }
    ctx->pc = 0x1EACBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EACC4u);
        ctx->pc = 0x1EACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACBCu;
        // 0x1eacc0: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EACBCu, 0x1EACC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EACC4u;
label_1eacc4:
    // 0x1eacc4: 0x10000005  b           . + 4 + (0x5 << 2)
label_1eacc8:
    if (ctx->pc == 0x1EACC8u) {
        ctx->pc = 0x1EACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACC4u;
        // 0x1eacc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EACCCu;
        goto label_1eaccc;
    }
    ctx->pc = 0x1EACC4u;
    {
        const bool branch_taken_0x1eacc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACC4u;
        // 0x1eacc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eacc4) {
            ctx->pc = 0x1EACDCu;
            goto label_1eacdc;
        }
    }
    ctx->pc = 0x1EACCCu;
label_1eaccc:
    // 0x1eaccc: 0x2903000a  slti        $v1, $t0, 0xA
    ctx->pc = 0x1eacccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)10) ? 1 : 0);
label_1eacd0:
    // 0x1eacd0: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
label_1eacd4:
    if (ctx->pc == 0x1EACD4u) {
        ctx->pc = 0x1EACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACD0u;
        // 0x1eacd4: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EACD8u;
        goto label_1eacd8;
    }
    ctx->pc = 0x1EACD0u;
    {
        const bool branch_taken_0x1eacd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACD0u;
        // 0x1eacd4: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eacd0) {
            ctx->pc = 0x1EAC98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eac98;
        }
    }
    ctx->pc = 0x1EACD8u;
label_1eacd8:
    // 0x1eacd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1eacd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1eacdc:
    // 0x1eacdc: 0x3e00008  jr          $ra
label_1eace0:
    if (ctx->pc == 0x1EACE0u) {
        ctx->pc = 0x1EACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACDCu;
        // 0x1eace0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EACE4u;
        goto label_1eace4;
    }
    ctx->pc = 0x1EACDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EACDCu;
        // 0x1eace0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EACDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EACE4u;
label_1eace4:
    // 0x1eace4: 0x0  nop
    ctx->pc = 0x1eace4u;
    // NOP
label_1eace8:
    // 0x1eace8: 0x0  nop
    ctx->pc = 0x1eace8u;
    // NOP
label_1eacec:
    // 0x1eacec: 0x0  nop
    ctx->pc = 0x1eacecu;
    // NOP
    ctx->pc = 0x1eacf0u;
}
