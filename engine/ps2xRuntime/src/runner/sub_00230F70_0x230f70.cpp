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

// Function: sub_00230F70
// Address: 0x230f70 - 0x230fd0
void sub_00230F70_0x230f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230F70_0x230f70");
#endif

    switch (ctx->pc) {
        case 0x230fa4u: goto label_230fa4;
        case 0x230facu: goto label_230fac;
        case 0x230fb4u: goto label_230fb4;
        case 0x230fbcu: goto label_230fbc;
        default: break;
    }

    ctx->pc = 0x230f70u;

    // 0x230f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x230f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x230f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x230f78: 0x93849d3c  lbu         $a0, -0x62C4($gp)
    ctx->pc = 0x230f78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x230f7c: 0x28830008  slti        $v1, $a0, 0x8
    ctx->pc = 0x230f7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x230f80: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x230F80u;
    {
        const bool branch_taken_0x230f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x230F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F80u;
        // 0x230f84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230f80) {
            ctx->pc = 0x230FBCu;
            goto label_230fbc;
        }
    }
    ctx->pc = 0x230F88u;
    // 0x230f88: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x230f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x230f8c: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x230F8Cu;
    {
        const bool branch_taken_0x230f8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230f8c) {
            ctx->pc = 0x230FACu;
            goto label_230fac;
        }
    }
    ctx->pc = 0x230F94u;
    // 0x230f94: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x230f94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x230f98: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x230F98u;
    {
        const bool branch_taken_0x230f98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x230f98) {
            ctx->pc = 0x230FBCu;
            goto label_230fbc;
        }
    }
    ctx->pc = 0x230FA0u;
    // 0x230fa0: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x230fa0u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_230fa4:
    // 0x230fa4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x230FA4u;
    {
        const bool branch_taken_0x230fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FA4u;
        // 0x230fa8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230fa4) {
            ctx->pc = 0x230FC0u;
            goto label_230fc0;
        }
    }
    ctx->pc = 0x230FACu;
label_230fac:
    // 0x230fac: 0xc235270  jal         func_8D49C0
    ctx->pc = 0x230FACu;
    SET_GPR_U32(ctx, 31, 0x230FB4u);
    ctx->pc = 0x8D49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D49C0u, 0x230FACu, 0x230FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230FB4u;
label_230fb4:
    // 0x230fb4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x230FB4u;
    {
        const bool branch_taken_0x230fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FB4u;
        // 0x230fb8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230fb4) {
            ctx->pc = 0x230FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230fa4;
        }
    }
    ctx->pc = 0x230FBCu;
label_230fbc:
    // 0x230fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_230fc0:
    // 0x230fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x230FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FC0u;
        // 0x230fc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230FC8u;
    // 0x230fc8: 0x0  nop
    ctx->pc = 0x230fc8u;
    // NOP
    // 0x230fcc: 0x0  nop
    ctx->pc = 0x230fccu;
    // NOP
    ctx->pc = 0x230fd0u;
}
