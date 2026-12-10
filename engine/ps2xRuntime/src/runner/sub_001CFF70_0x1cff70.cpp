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

// Function: sub_001CFF70
// Address: 0x1cff70 - 0x1cffe0
void sub_001CFF70_0x1cff70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFF70_0x1cff70");
#endif

    switch (ctx->pc) {
        case 0x1cffa0u: goto label_1cffa0;
        case 0x1cffa8u: goto label_1cffa8;
        case 0x1cffb4u: goto label_1cffb4;
        case 0x1cffbcu: goto label_1cffbc;
        case 0x1cffc4u: goto label_1cffc4;
        default: break;
    }

    ctx->pc = 0x1cff70u;

    // 0x1cff70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cff70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cff74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cff74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cff78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cff78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cff7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cff7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff80: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CFF80u;
    {
        const bool branch_taken_0x1cff80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cff80) {
            ctx->pc = 0x1CFFC4u;
            goto label_1cffc4;
        }
    }
    ctx->pc = 0x1CFF88u;
    // 0x1cff88: 0x92030028  lbu         $v1, 0x28($s0)
    ctx->pc = 0x1cff88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1cff8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1cff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cff90: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFF90u;
    {
        const bool branch_taken_0x1cff90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cff90) {
            ctx->pc = 0x1CFF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CFF90u;
            // 0x1cff94: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CFFA0u;
            goto label_1cffa0;
        }
    }
    ctx->pc = 0x1CFF98u;
    // 0x1cff98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CFF98u;
    {
        const bool branch_taken_0x1cff98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFF98u;
        // 0x1cff9c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cff98) {
            ctx->pc = 0x1CFFACu;
            goto label_1cffac;
        }
    }
    ctx->pc = 0x1CFFA0u;
label_1cffa0:
    // 0x1cffa0: 0xc07adf0  jal         func_1EB7C0
    ctx->pc = 0x1CFFA0u;
    SET_GPR_U32(ctx, 31, 0x1CFFA8u);
    ctx->pc = 0x1CFFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFA0u;
    // 0x1cffa4: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB7C0u, 0x1CFFA0u, 0x1CFFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFA8u;
label_1cffa8:
    // 0x1cffa8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1cffa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1cffac:
    // 0x1cffac: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x1CFFACu;
    SET_GPR_U32(ctx, 31, 0x1CFFB4u);
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x1CFFACu, 0x1CFFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFB4u;
label_1cffb4:
    // 0x1cffb4: 0xc074698  jal         func_1D1A60
    ctx->pc = 0x1CFFB4u;
    SET_GPR_U32(ctx, 31, 0x1CFFBCu);
    ctx->pc = 0x1CFFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFB4u;
    // 0x1cffb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1A60u, 0x1CFFB4u, 0x1CFFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFBCu;
label_1cffbc:
    // 0x1cffbc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CFFBCu;
    SET_GPR_U32(ctx, 31, 0x1CFFC4u);
    ctx->pc = 0x1CFFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFBCu;
    // 0x1cffc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CFFBCu, 0x1CFFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFC4u;
label_1cffc4:
    // 0x1cffc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cffc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cffc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cffc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cffcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CFFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFFCCu;
        // 0x1cffd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFFD4u;
    // 0x1cffd4: 0x0  nop
    ctx->pc = 0x1cffd4u;
    // NOP
    // 0x1cffd8: 0x0  nop
    ctx->pc = 0x1cffd8u;
    // NOP
    // 0x1cffdc: 0x0  nop
    ctx->pc = 0x1cffdcu;
    // NOP
    ctx->pc = 0x1cffe0u;
}
