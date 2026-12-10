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

// Function: sub_0012DEE0
// Address: 0x12dee0 - 0x12dfa0
void sub_0012DEE0_0x12dee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DEE0_0x12dee0");
#endif

    switch (ctx->pc) {
        case 0x12def4u: goto label_12def4;
        case 0x12df00u: goto label_12df00;
        case 0x12df0cu: goto label_12df0c;
        case 0x12df38u: goto label_12df38;
        case 0x12df3cu: goto label_12df3c;
        case 0x12df50u: goto label_12df50;
        case 0x12df58u: goto label_12df58;
        case 0x12df60u: goto label_12df60;
        case 0x12df68u: goto label_12df68;
        case 0x12df78u: goto label_12df78;
        case 0x12df88u: goto label_12df88;
        case 0x12df90u: goto label_12df90;
        default: break;
    }

    ctx->pc = 0x12dee0u;

    // 0x12dee0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12dee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12dee4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12dee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12dee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12dee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12deec: 0xc049448  jal         func_125120
    ctx->pc = 0x12DEECu;
    SET_GPR_U32(ctx, 31, 0x12DEF4u);
    ctx->pc = 0x12DEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DEECu;
    // 0x12def0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x12DEECu, 0x12DEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DEF4u;
label_12def4:
    // 0x12def4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x12def4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12def8: 0xc040f92  jal         func_103E48
    ctx->pc = 0x12DEF8u;
    SET_GPR_U32(ctx, 31, 0x12DF00u);
    ctx->pc = 0x12DEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DEF8u;
    // 0x12defc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x12DEF8u, 0x12DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DF00u;
label_12df00:
    // 0x12df00: 0x3c10003e  lui         $s0, 0x3E
    ctx->pc = 0x12df00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)62 << 16));
    // 0x12df04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12df04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12df08: 0x2610b1d0  addiu       $s0, $s0, -0x4E30
    ctx->pc = 0x12df08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947280));
label_12df0c:
    // 0x12df0c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x12df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12df10: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x12df10u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x12df14: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x12DF14u;
    {
        const bool branch_taken_0x12df14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12df14) {
            ctx->pc = 0x12DF38u;
            goto label_12df38;
        }
    }
    ctx->pc = 0x12DF1Cu;
    // 0x12df1c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x12df1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x12df20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12df20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12df24: 0x24638980  addiu       $v1, $v1, -0x7680
    ctx->pc = 0x12df24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936960));
    // 0x12df28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12df28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12df2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12df30: 0x400008  jr          $v0
    ctx->pc = 0x12DF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12DF38u: goto label_12df38;
            case 0x12DF68u: goto label_12df68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DF30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12DF38u;
label_12df38:
    // 0x12df38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x12df38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_12df3c:
    // 0x12df3c: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x12df3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12df40: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x12DF40u;
    {
        const bool branch_taken_0x12df40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DF40u;
        // 0x12df44: 0x261000b0  addiu       $s0, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12df40) {
            ctx->pc = 0x12DF0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12df0c;
        }
    }
    ctx->pc = 0x12DF48u;
    // 0x12df48: 0xc04b908  jal         func_12E420
    ctx->pc = 0x12DF48u;
    SET_GPR_U32(ctx, 31, 0x12DF50u);
    ctx->pc = 0x12E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E420u, 0x12DF48u, 0x12DF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DF50u;
label_12df50:
    // 0x12df50: 0xc04b838  jal         func_12E0E0
    ctx->pc = 0x12DF50u;
    SET_GPR_U32(ctx, 31, 0x12DF58u);
    ctx->pc = 0x12E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E0E0u, 0x12DF50u, 0x12DF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DF58u;
label_12df58:
    // 0x12df58: 0xc04b7e8  jal         func_12DFA0
    ctx->pc = 0x12DF58u;
    SET_GPR_U32(ctx, 31, 0x12DF60u);
    ctx->pc = 0x12DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DFA0u, 0x12DF58u, 0x12DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DF60u;
label_12df60:
    // 0x12df60: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x12DF60u;
    {
        const bool branch_taken_0x12df60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DF60u;
        // 0x12df64: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12df60) {
            ctx->pc = 0x12DF90u;
            goto label_12df90;
        }
    }
    ctx->pc = 0x12DF68u;
label_12df68:
    // 0x12df68: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x12df68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x12df6c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x12df6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12df70: 0xc04bdf0  jal         func_12F7C0
    ctx->pc = 0x12DF70u;
    SET_GPR_U32(ctx, 31, 0x12DF78u);
    ctx->pc = 0x12DF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DF70u;
    // 0x12df74: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F7C0u, 0x12DF70u, 0x12DF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DF78u;
label_12df78:
    // 0x12df78: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x12df78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x12df7c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x12df7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12df80: 0xc04bde4  jal         func_12F790
    ctx->pc = 0x12DF80u;
    SET_GPR_U32(ctx, 31, 0x12DF88u);
    ctx->pc = 0x12DF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DF80u;
    // 0x12df84: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F790u, 0x12DF80u, 0x12DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DF88u;
label_12df88:
    // 0x12df88: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x12DF88u;
    {
        const bool branch_taken_0x12df88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DF88u;
        // 0x12df8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12df88) {
            ctx->pc = 0x12DF3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12df3c;
        }
    }
    ctx->pc = 0x12DF90u;
label_12df90:
    // 0x12df90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12df90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12df94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12df94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12df98: 0x3e00008  jr          $ra
    ctx->pc = 0x12DF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DF98u;
        // 0x12df9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DFA0u;
}
