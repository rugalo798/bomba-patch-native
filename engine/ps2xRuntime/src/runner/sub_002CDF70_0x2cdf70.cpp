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

// Function: sub_002CDF70
// Address: 0x2cdf70 - 0x2cdfe0
void sub_002CDF70_0x2cdf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CDF70_0x2cdf70");
#endif

    switch (ctx->pc) {
        case 0x2cdf90u: goto label_2cdf90;
        case 0x2cdfa0u: goto label_2cdfa0;
        case 0x2cdfc4u: goto label_2cdfc4;
        default: break;
    }

    ctx->pc = 0x2cdf70u;

    // 0x2cdf70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cdf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cdf74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2cdf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2cdf78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cdf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cdf7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cdf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cdf80: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2cdf80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cdf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cdf88: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2cdf88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdf8c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2cdf8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2cdf90:
    // 0x2cdf90: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2cdf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2cdf94: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2cdf94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cdf98: 0xc079068  jal         func_1E41A0
    ctx->pc = 0x2CDF98u;
    SET_GPR_U32(ctx, 31, 0x2CDFA0u);
    ctx->pc = 0x2CDF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF98u;
    // 0x2cdf9c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E41A0u, 0x2CDF98u, 0x2CDFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDFA0u;
label_2cdfa0:
    // 0x2cdfa0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2cdfa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2cdfa4: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2cdfa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cdfa8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2CDFA8u;
    {
        const bool branch_taken_0x2cdfa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CDFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDFA8u;
        // 0x2cdfac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdfa8) {
            ctx->pc = 0x2CDF90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cdf90;
        }
    }
    ctx->pc = 0x2CDFB0u;
    // 0x2cdfb0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2cdfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2cdfb4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2cdfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2cdfb8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2cdfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2cdfbc: 0xc080800  jal         func_202000
    ctx->pc = 0x2CDFBCu;
    SET_GPR_U32(ctx, 31, 0x2CDFC4u);
    ctx->pc = 0x2CDFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDFBCu;
    // 0x2cdfc0: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202000u, 0x2CDFBCu, 0x2CDFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDFC4u;
label_2cdfc4:
    // 0x2cdfc4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2cdfc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cdfc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cdfc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cdfcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cdfccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cdfd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cdfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cdfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x2CDFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CDFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDFD4u;
        // 0x2cdfd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CDFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CDFDCu;
    // 0x2cdfdc: 0x0  nop
    ctx->pc = 0x2cdfdcu;
    // NOP
    ctx->pc = 0x2cdfe0u;
}
