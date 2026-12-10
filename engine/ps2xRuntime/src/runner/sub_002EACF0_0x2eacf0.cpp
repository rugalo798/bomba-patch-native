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

// Function: sub_002EACF0
// Address: 0x2eacf0 - 0x2eadc0
void sub_002EACF0_0x2eacf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EACF0_0x2eacf0");
#endif

    switch (ctx->pc) {
        case 0x2ead0cu: goto label_2ead0c;
        case 0x2ead28u: goto label_2ead28;
        case 0x2ead44u: goto label_2ead44;
        case 0x2ead60u: goto label_2ead60;
        case 0x2ead78u: goto label_2ead78;
        case 0x2eada4u: goto label_2eada4;
        default: break;
    }

    ctx->pc = 0x2eacf0u;

    // 0x2eacf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eacf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2eacf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2eacf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2eacf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eacf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eacfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eacfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ead00: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ead00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ead04: 0xc0baa84  jal         func_2EAA10
    ctx->pc = 0x2EAD04u;
    SET_GPR_U32(ctx, 31, 0x2EAD0Cu);
    ctx->pc = 0x2EAD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAD04u;
    // 0x2ead08: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EAA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EAA10u, 0x2EAD04u, 0x2EAD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAD0Cu;
label_2ead0c:
    // 0x2ead0c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2ead0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2ead10: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ead10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ead14: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ead14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ead18: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EAD18u;
    {
        const bool branch_taken_0x2ead18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ead18) {
            ctx->pc = 0x2EAD28u;
            goto label_2ead28;
        }
    }
    ctx->pc = 0x2EAD20u;
    // 0x2ead20: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2EAD20u;
    {
        const bool branch_taken_0x2ead20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD20u;
        // 0x2ead24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ead20) {
            ctx->pc = 0x2EADA8u;
            goto label_2eada8;
        }
    }
    ctx->pc = 0x2EAD28u;
label_2ead28:
    // 0x2ead28: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ead28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ead2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ead2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ead30: 0x24426e70  addiu       $v0, $v0, 0x6E70
    ctx->pc = 0x2ead30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28272));
    // 0x2ead34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ead34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ead38: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ead38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ead3c: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EAD3Cu;
    SET_GPR_U32(ctx, 31, 0x2EAD44u);
    ctx->pc = 0x2EAD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAD3Cu;
    // 0x2ead40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EAD3Cu, 0x2EAD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAD44u;
label_2ead44:
    // 0x2ead44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ead44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ead48: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EAD48u;
    {
        const bool branch_taken_0x2ead48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ead48) {
            ctx->pc = 0x2EAD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAD48u;
            // 0x2ead4c: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAD60u;
            goto label_2ead60;
        }
    }
    ctx->pc = 0x2EAD50u;
    // 0x2ead50: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ead50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ead54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ead54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ead58: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2EAD58u;
    {
        const bool branch_taken_0x2ead58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD58u;
        // 0x2ead5c: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ead58) {
            ctx->pc = 0x2EADA8u;
            goto label_2eada8;
        }
    }
    ctx->pc = 0x2EAD60u;
label_2ead60:
    // 0x2ead60: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ead60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ead64: 0x24426e70  addiu       $v0, $v0, 0x6E70
    ctx->pc = 0x2ead64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28272));
    // 0x2ead68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ead68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ead6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ead6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ead70: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EAD70u;
    SET_GPR_U32(ctx, 31, 0x2EAD78u);
    ctx->pc = 0x2EAD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAD70u;
    // 0x2ead74: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EAD70u, 0x2EAD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAD78u;
label_2ead78:
    // 0x2ead78: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ead78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ead7c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ead7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ead80: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ead80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ead84: 0x24426e70  addiu       $v0, $v0, 0x6E70
    ctx->pc = 0x2ead84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28272));
    // 0x2ead88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ead88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ead8c: 0x24a5ac10  addiu       $a1, $a1, -0x53F0
    ctx->pc = 0x2ead8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945808));
    // 0x2ead90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ead90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ead94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ead94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ead98: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ead98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ead9c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EAD9Cu;
    SET_GPR_U32(ctx, 31, 0x2EADA4u);
    ctx->pc = 0x2EADA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAD9Cu;
    // 0x2eada0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EAD9Cu, 0x2EADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EADA4u;
label_2eada4:
    // 0x2eada4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eada4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eada8:
    // 0x2eada8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2eada8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eadac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eadacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eadb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eadb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eadb4: 0x3e00008  jr          $ra
    ctx->pc = 0x2EADB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EADB4u;
        // 0x2eadb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EADB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EADBCu;
    // 0x2eadbc: 0x0  nop
    ctx->pc = 0x2eadbcu;
    // NOP
    ctx->pc = 0x2eadc0u;
}
