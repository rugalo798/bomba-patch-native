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

// Function: sub_0021CE10
// Address: 0x21ce10 - 0x21cec0
void sub_0021CE10_0x21ce10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CE10_0x21ce10");
#endif

    switch (ctx->pc) {
        case 0x21ce2cu: goto label_21ce2c;
        case 0x21ce40u: goto label_21ce40;
        case 0x21ce58u: goto label_21ce58;
        case 0x21ce98u: goto label_21ce98;
        case 0x21cea0u: goto label_21cea0;
        case 0x21cea8u: goto label_21cea8;
        default: break;
    }

    ctx->pc = 0x21ce10u;

    // 0x21ce10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21ce10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21ce14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21ce14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21ce18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21ce18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21ce1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21ce1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21ce20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21ce20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce24: 0xc08a010  jal         func_228040
    ctx->pc = 0x21CE24u;
    SET_GPR_U32(ctx, 31, 0x21CE2Cu);
    ctx->pc = 0x21CE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE24u;
    // 0x21ce28: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21CE24u, 0x21CE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE2Cu;
label_21ce2c:
    // 0x21ce2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ce2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ce30: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21CE30u;
    {
        const bool branch_taken_0x21ce30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ce30) {
            ctx->pc = 0x21CE40u;
            goto label_21ce40;
        }
    }
    ctx->pc = 0x21CE38u;
    // 0x21ce38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21CE38u;
    {
        const bool branch_taken_0x21ce38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CE38u;
        // 0x21ce3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ce38) {
            ctx->pc = 0x21CE58u;
            goto label_21ce58;
        }
    }
    ctx->pc = 0x21CE40u;
label_21ce40:
    // 0x21ce40: 0x8f8383ac  lw          $v1, -0x7C54($gp)
    ctx->pc = 0x21ce40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x21ce44: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x21CE44u;
    {
        const bool branch_taken_0x21ce44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ce44) {
            ctx->pc = 0x21CEA0u;
            goto label_21cea0;
        }
    }
    ctx->pc = 0x21CE4Cu;
    // 0x21ce4c: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21ce4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21ce50: 0x342128b4  ori         $at, $at, 0x28B4
    ctx->pc = 0x21ce50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10420);
    // 0x21ce54: 0x612021  addu        $a0, $v1, $at
    ctx->pc = 0x21ce54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
label_21ce58:
    // 0x21ce58: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21CE58u;
    {
        const bool branch_taken_0x21ce58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ce58) {
            ctx->pc = 0x21CEA8u;
            goto label_21cea8;
        }
    }
    ctx->pc = 0x21CE60u;
    // 0x21ce60: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21ce60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21ce64: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21ce64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21ce68: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x21CE68u;
    {
        const bool branch_taken_0x21ce68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ce68) {
            ctx->pc = 0x21CEA8u;
            goto label_21cea8;
        }
    }
    ctx->pc = 0x21CE70u;
    // 0x21ce70: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x21CE70u;
    {
        const bool branch_taken_0x21ce70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ce70) {
            ctx->pc = 0x21CEA8u;
            goto label_21cea8;
        }
    }
    ctx->pc = 0x21CE78u;
    // 0x21ce78: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21ce7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21ce7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ce80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21ce80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21ce84: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x21ce84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21ce88: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x21ce88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21ce8c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21ce90: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x21CE90u;
    SET_GPR_U32(ctx, 31, 0x21CE98u);
    ctx->pc = 0x21CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CE90u;
    // 0x21ce94: 0x244408b2  addiu       $a0, $v0, 0x8B2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2226));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x21CE90u, 0x21CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE98u;
label_21ce98:
    // 0x21ce98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21CE98u;
    {
        const bool branch_taken_0x21ce98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CE98u;
        // 0x21ce9c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ce98) {
            ctx->pc = 0x21CEACu;
            goto label_21ceac;
        }
    }
    ctx->pc = 0x21CEA0u;
label_21cea0:
    // 0x21cea0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x21CEA0u;
    {
        const bool branch_taken_0x21cea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CEA0u;
        // 0x21cea4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cea0) {
            ctx->pc = 0x21CE58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ce58;
        }
    }
    ctx->pc = 0x21CEA8u;
label_21cea8:
    // 0x21cea8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21cea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_21ceac:
    // 0x21ceac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21ceacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ceb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ceb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ceb4: 0x3e00008  jr          $ra
    ctx->pc = 0x21CEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CEB4u;
        // 0x21ceb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CEBCu;
    // 0x21cebc: 0x0  nop
    ctx->pc = 0x21cebcu;
    // NOP
    ctx->pc = 0x21cec0u;
}
