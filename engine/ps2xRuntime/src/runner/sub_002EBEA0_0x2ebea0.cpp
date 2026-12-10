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

// Function: sub_002EBEA0
// Address: 0x2ebea0 - 0x2ebf40
void sub_002EBEA0_0x2ebea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EBEA0_0x2ebea0");
#endif

    switch (ctx->pc) {
        case 0x2ebed4u: goto label_2ebed4;
        case 0x2ebef0u: goto label_2ebef0;
        case 0x2ebf14u: goto label_2ebf14;
        case 0x2ebf24u: goto label_2ebf24;
        default: break;
    }

    ctx->pc = 0x2ebea0u;

    // 0x2ebea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ebea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ebea4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ebea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ebea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ebea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ebeac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ebeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ebeb0: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ebeb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ebeb4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2ebeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2ebeb8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EBEB8u;
    {
        const bool branch_taken_0x2ebeb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBEB8u;
        // 0x2ebebc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebeb8) {
            ctx->pc = 0x2EBED4u;
            goto label_2ebed4;
        }
    }
    ctx->pc = 0x2EBEC0u;
    // 0x2ebec0: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2ebec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2ebec4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ebec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ebec8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2ebec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2ebecc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2EBECCu;
    {
        const bool branch_taken_0x2ebecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBECCu;
        // 0x2ebed0: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebecc) {
            ctx->pc = 0x2EBF28u;
            goto label_2ebf28;
        }
    }
    ctx->pc = 0x2EBED4u;
label_2ebed4:
    // 0x2ebed4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ebed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ebed8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ebed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ebedc: 0x24426e10  addiu       $v0, $v0, 0x6E10
    ctx->pc = 0x2ebedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28176));
    // 0x2ebee0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ebee4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ebee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ebee8: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EBEE8u;
    SET_GPR_U32(ctx, 31, 0x2EBEF0u);
    ctx->pc = 0x2EBEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBEE8u;
    // 0x2ebeec: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EBEE8u, 0x2EBEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBEF0u;
label_2ebef0:
    // 0x2ebef0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2EBEF0u;
    {
        const bool branch_taken_0x2ebef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ebef0) {
            ctx->pc = 0x2EBF14u;
            goto label_2ebf14;
        }
    }
    ctx->pc = 0x2EBEF8u;
    // 0x2ebef8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ebef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ebefc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ebefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ebf00: 0x24426e10  addiu       $v0, $v0, 0x6E10
    ctx->pc = 0x2ebf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28176));
    // 0x2ebf04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebf04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ebf08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ebf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ebf0c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EBF0Cu;
    SET_GPR_U32(ctx, 31, 0x2EBF14u);
    ctx->pc = 0x2EBF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBF0Cu;
    // 0x2ebf10: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EBF0Cu, 0x2EBF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBF14u;
label_2ebf14:
    // 0x2ebf14: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ebf14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ebf18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ebf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ebf1c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EBF1Cu;
    SET_GPR_U32(ctx, 31, 0x2EBF24u);
    ctx->pc = 0x2EBF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBF1Cu;
    // 0x2ebf20: 0x24a5bf40  addiu       $a1, $a1, -0x40C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EBF1Cu, 0x2EBF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBF24u;
label_2ebf24:
    // 0x2ebf24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ebf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ebf28:
    // 0x2ebf28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ebf28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ebf2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ebf2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ebf30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ebf30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ebf34: 0x3e00008  jr          $ra
    ctx->pc = 0x2EBF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF34u;
        // 0x2ebf38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EBF3Cu;
    // 0x2ebf3c: 0x0  nop
    ctx->pc = 0x2ebf3cu;
    // NOP
    ctx->pc = 0x2ebf40u;
}
