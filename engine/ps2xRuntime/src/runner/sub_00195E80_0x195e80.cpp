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

// Function: sub_00195E80
// Address: 0x195e80 - 0x195ef0
void sub_00195E80_0x195e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195E80_0x195e80");
#endif

    switch (ctx->pc) {
        case 0x195eacu: goto label_195eac;
        case 0x195eb4u: goto label_195eb4;
        case 0x195ebcu: goto label_195ebc;
        case 0x195ec4u: goto label_195ec4;
        case 0x195eccu: goto label_195ecc;
        case 0x195edcu: goto label_195edc;
        case 0x195ee4u: goto label_195ee4;
        default: break;
    }

    ctx->pc = 0x195e80u;

    // 0x195e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x195e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x195e84: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x195e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x195e8c: 0x8c64fd48  lw          $a0, -0x2B8($v1)
    ctx->pc = 0x195e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x195e90: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x195E90u;
    {
        const bool branch_taken_0x195e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x195e90) {
            ctx->pc = 0x195EE4u;
            goto label_195ee4;
        }
    }
    ctx->pc = 0x195E98u;
    // 0x195e98: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x195e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x195e9c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x195E9Cu;
    {
        const bool branch_taken_0x195e9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x195e9c) {
            ctx->pc = 0x195EACu;
            goto label_195eac;
        }
    }
    ctx->pc = 0x195EA4u;
    // 0x195ea4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x195EA4u;
    {
        const bool branch_taken_0x195ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EA4u;
        // 0x195ea8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ea4) {
            ctx->pc = 0x195EE8u;
            goto label_195ee8;
        }
    }
    ctx->pc = 0x195EACu;
label_195eac:
    // 0x195eac: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x195EACu;
    SET_GPR_U32(ctx, 31, 0x195EB4u);
    ctx->pc = 0x195EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195EACu;
    // 0x195eb0: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x195EACu, 0x195EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EB4u;
label_195eb4:
    // 0x195eb4: 0xc071448  jal         func_1C5120
    ctx->pc = 0x195EB4u;
    SET_GPR_U32(ctx, 31, 0x195EBCu);
    ctx->pc = 0x195EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195EB4u;
    // 0x195eb8: 0x24440060  addiu       $a0, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x195EB4u, 0x195EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EBCu;
label_195ebc:
    // 0x195ebc: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x195EBCu;
    SET_GPR_U32(ctx, 31, 0x195EC4u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x195EBCu, 0x195EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EC4u;
label_195ec4:
    // 0x195ec4: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x195EC4u;
    SET_GPR_U32(ctx, 31, 0x195ECCu);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x195EC4u, 0x195ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195ECCu;
label_195ecc:
    // 0x195ecc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x195eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x195ed0: 0x8c42fd48  lw          $v0, -0x2B8($v0)
    ctx->pc = 0x195ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x195ed4: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x195ED4u;
    SET_GPR_U32(ctx, 31, 0x195EDCu);
    ctx->pc = 0x195ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195ED4u;
    // 0x195ed8: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x195ED4u, 0x195EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EDCu;
label_195edc:
    // 0x195edc: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x195EDCu;
    SET_GPR_U32(ctx, 31, 0x195EE4u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x195EDCu, 0x195EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195EE4u;
label_195ee4:
    // 0x195ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_195ee8:
    // 0x195ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x195EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EE8u;
        // 0x195eec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195EF0u;
}
