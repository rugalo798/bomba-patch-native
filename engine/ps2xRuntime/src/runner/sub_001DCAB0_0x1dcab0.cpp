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

// Function: sub_001DCAB0
// Address: 0x1dcab0 - 0x1dcb10
void sub_001DCAB0_0x1dcab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCAB0_0x1dcab0");
#endif

    switch (ctx->pc) {
        case 0x1dcac8u: goto label_1dcac8;
        case 0x1dcafcu: goto label_1dcafc;
        default: break;
    }

    ctx->pc = 0x1dcab0u;

    // 0x1dcab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dcab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dcab4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dcab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dcab8: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DCAB8u;
    {
        const bool branch_taken_0x1dcab8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCAB8u;
        // 0x1dcabc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcab8) {
            ctx->pc = 0x1DCAFCu;
            goto label_1dcafc;
        }
    }
    ctx->pc = 0x1DCAC0u;
    // 0x1dcac0: 0xc050244  jal         func_140910
    ctx->pc = 0x1DCAC0u;
    SET_GPR_U32(ctx, 31, 0x1DCAC8u);
    ctx->pc = 0x1DCAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCAC0u;
    // 0x1dcac4: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x1DCAC0u, 0x1DCAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCAC8u;
label_1dcac8:
    // 0x1dcac8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1dcac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1dcacc: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCACCu;
    {
        const bool branch_taken_0x1dcacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dcacc) {
            ctx->pc = 0x1DCAD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCACCu;
            // 0x1dcad0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCAF4u;
            goto label_1dcaf4;
        }
    }
    ctx->pc = 0x1DCAD4u;
    // 0x1dcad4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1dcad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1dcad8: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DCAD8u;
    {
        const bool branch_taken_0x1dcad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dcad8) {
            ctx->pc = 0x1DCADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCAD8u;
            // 0x1dcadc: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCAF4u;
            goto label_1dcaf4;
        }
    }
    ctx->pc = 0x1DCAE0u;
    // 0x1dcae0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1dcae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dcae4: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCAE4u;
    {
        const bool branch_taken_0x1dcae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dcae4) {
            ctx->pc = 0x1DCAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCAE4u;
            // 0x1dcae8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCAF4u;
            goto label_1dcaf4;
        }
    }
    ctx->pc = 0x1DCAECu;
    // 0x1dcaec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DCAECu;
    {
        const bool branch_taken_0x1dcaec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcaec) {
            ctx->pc = 0x1DCAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCAECu;
            // 0x1dcaf0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCAF4u;
            goto label_1dcaf4;
        }
    }
    ctx->pc = 0x1DCAF4u;
label_1dcaf4:
    // 0x1dcaf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DCAF4u;
    {
        const bool branch_taken_0x1dcaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCAF4u;
        // 0x1dcaf8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcaf4) {
            ctx->pc = 0x1DCB00u;
            goto label_1dcb00;
        }
    }
    ctx->pc = 0x1DCAFCu;
label_1dcafc:
    // 0x1dcafc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dcafcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dcb00:
    // 0x1dcb00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dcb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcb04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dcb04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcb08: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCB08u;
        // 0x1dcb0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCB10u;
}
