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

// Function: sub_0012FAD0
// Address: 0x12fad0 - 0x12fb40
void sub_0012FAD0_0x12fad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FAD0_0x12fad0");
#endif

    switch (ctx->pc) {
        case 0x12fae4u: goto label_12fae4;
        case 0x12faf0u: goto label_12faf0;
        case 0x12fb04u: goto label_12fb04;
        case 0x12fb0cu: goto label_12fb0c;
        case 0x12fb20u: goto label_12fb20;
        case 0x12fb28u: goto label_12fb28;
        default: break;
    }

    ctx->pc = 0x12fad0u;

    // 0x12fad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12fad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12fad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12fad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12fad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12fadc: 0xc040464  jal         func_101190
    ctx->pc = 0x12FADCu;
    SET_GPR_U32(ctx, 31, 0x12FAE4u);
    ctx->pc = 0x12FAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FADCu;
    // 0x12fae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x12FADCu, 0x12FAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FAE4u;
label_12fae4:
    // 0x12fae4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12FAE4u;
    {
        const bool branch_taken_0x12fae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fae4) {
            ctx->pc = 0x12FB04u;
            goto label_12fb04;
        }
    }
    ctx->pc = 0x12FAECu;
    // 0x12faec: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x12faecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
label_12faf0:
    // 0x12faf0: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x12faf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x12faf4: 0xaf809ab4  sw          $zero, -0x654C($gp)
    ctx->pc = 0x12faf4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941364), GPR_U32(ctx, 0));
    // 0x12faf8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12faf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12fafc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12FAFCu;
    {
        const bool branch_taken_0x12fafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FAFCu;
        // 0x12fb00: 0xac60cea0  sw          $zero, -0x3160($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294954656), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fafc) {
            ctx->pc = 0x12FB28u;
            goto label_12fb28;
        }
    }
    ctx->pc = 0x12FB04u;
label_12fb04:
    // 0x12fb04: 0xc040104  jal         func_100410
    ctx->pc = 0x12FB04u;
    SET_GPR_U32(ctx, 31, 0x12FB0Cu);
    ctx->pc = 0x100410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100410u, 0x12FB04u, 0x12FB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FB0Cu;
label_12fb0c:
    // 0x12fb0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12fb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fb10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12fb10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fb14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12fb14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fb18: 0xc04009c  jal         func_100270
    ctx->pc = 0x12FB18u;
    SET_GPR_U32(ctx, 31, 0x12FB20u);
    ctx->pc = 0x12FB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FB18u;
    // 0x12fb1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100270u, 0x12FB18u, 0x12FB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FB20u;
label_12fb20:
    // 0x12fb20: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x12FB20u;
    {
        const bool branch_taken_0x12fb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FB20u;
        // 0x12fb24: 0x8f849ab0  lw          $a0, -0x6550($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fb20) {
            ctx->pc = 0x12FAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12faf0;
        }
    }
    ctx->pc = 0x12FB28u;
label_12fb28:
    // 0x12fb28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12fb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x12FB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FB2Cu;
        // 0x12fb30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FB34u;
    // 0x12fb34: 0x0  nop
    ctx->pc = 0x12fb34u;
    // NOP
    // 0x12fb38: 0x0  nop
    ctx->pc = 0x12fb38u;
    // NOP
    // 0x12fb3c: 0x0  nop
    ctx->pc = 0x12fb3cu;
    // NOP
    ctx->pc = 0x12fb40u;
}
