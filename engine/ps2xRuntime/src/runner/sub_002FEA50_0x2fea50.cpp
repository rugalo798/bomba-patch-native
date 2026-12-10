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

// Function: sub_002FEA50
// Address: 0x2fea50 - 0x2feb00
void sub_002FEA50_0x2fea50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FEA50_0x2fea50");
#endif

    switch (ctx->pc) {
        case 0x2fea80u: goto label_2fea80;
        case 0x2fea88u: goto label_2fea88;
        case 0x2fea90u: goto label_2fea90;
        case 0x2fea98u: goto label_2fea98;
        case 0x2feaa0u: goto label_2feaa0;
        case 0x2feab0u: goto label_2feab0;
        case 0x2feabcu: goto label_2feabc;
        case 0x2feac8u: goto label_2feac8;
        case 0x2fead4u: goto label_2fead4;
        case 0x2feadcu: goto label_2feadc;
        default: break;
    }

    ctx->pc = 0x2fea50u;

    // 0x2fea50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2fea50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2fea54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fea54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fea58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2fea58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2fea5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fea5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fea60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fea60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fea64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fea64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fea68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fea68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fea6c: 0x8c92003c  lw          $s2, 0x3C($a0)
    ctx->pc = 0x2fea6cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2fea70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fea70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fea74: 0x8c910040  lw          $s1, 0x40($a0)
    ctx->pc = 0x2fea74u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2fea78: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2FEA78u;
    SET_GPR_U32(ctx, 31, 0x2FEA80u);
    ctx->pc = 0x2FEA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEA78u;
    // 0x2fea7c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2FEA78u, 0x2FEA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEA80u;
label_2fea80:
    // 0x2fea80: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FEA80u;
    {
        const bool branch_taken_0x2fea80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fea80) {
            ctx->pc = 0x2FEA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEA80u;
            // 0x2fea84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEA98u;
            goto label_2fea98;
        }
    }
    ctx->pc = 0x2FEA88u;
label_2fea88:
    // 0x2fea88: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FEA88u;
    SET_GPR_U32(ctx, 31, 0x2FEA90u);
    ctx->pc = 0x2FEA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEA88u;
    // 0x2fea8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FEA88u, 0x2FEA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEA90u;
label_2fea90:
    // 0x2fea90: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2FEA90u;
    {
        const bool branch_taken_0x2fea90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEA90u;
        // 0x2fea94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fea90) {
            ctx->pc = 0x2FEADCu;
            goto label_2feadc;
        }
    }
    ctx->pc = 0x2FEA98u;
label_2fea98:
    // 0x2fea98: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x2FEA98u;
    SET_GPR_U32(ctx, 31, 0x2FEAA0u);
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x2FEA98u, 0x2FEAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEAA0u;
label_2feaa0:
    // 0x2feaa0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x2feaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x2feaa4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2feaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2feaa8: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x2FEAA8u;
    SET_GPR_U32(ctx, 31, 0x2FEAB0u);
    ctx->pc = 0x2FEAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEAA8u;
    // 0x2feaac: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x2FEAA8u, 0x2FEAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEAB0u;
label_2feab0:
    // 0x2feab0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2feab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2feab4: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x2FEAB4u;
    SET_GPR_U32(ctx, 31, 0x2FEABCu);
    ctx->pc = 0x2FEAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEAB4u;
    // 0x2feab8: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x2FEAB4u, 0x2FEABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEABCu;
label_2feabc:
    // 0x2feabc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2feabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2feac0: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x2FEAC0u;
    SET_GPR_U32(ctx, 31, 0x2FEAC8u);
    ctx->pc = 0x2FEAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEAC0u;
    // 0x2feac4: 0x3444000e  ori         $a0, $v0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x2FEAC0u, 0x2FEAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEAC8u;
label_2feac8:
    // 0x2feac8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2feac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2feacc: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x2FEACCu;
    SET_GPR_U32(ctx, 31, 0x2FEAD4u);
    ctx->pc = 0x2FEAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEACCu;
    // 0x2fead0: 0x34440006  ori         $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x2FEACCu, 0x2FEAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEAD4u;
label_2fead4:
    // 0x2fead4: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2FEAD4u;
    {
        const bool branch_taken_0x2fead4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fead4) {
            ctx->pc = 0x2FEA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fea88;
        }
    }
    ctx->pc = 0x2FEADCu;
label_2feadc:
    // 0x2feadc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2feadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2feae0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2feae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2feae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2feae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2feae8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2feae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2feaec: 0x3e00008  jr          $ra
    ctx->pc = 0x2FEAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FEAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEAECu;
        // 0x2feaf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FEAF4u;
    // 0x2feaf4: 0x0  nop
    ctx->pc = 0x2feaf4u;
    // NOP
    // 0x2feaf8: 0x0  nop
    ctx->pc = 0x2feaf8u;
    // NOP
    // 0x2feafc: 0x0  nop
    ctx->pc = 0x2feafcu;
    // NOP
    ctx->pc = 0x2feb00u;
}
