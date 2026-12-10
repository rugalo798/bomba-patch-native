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

// Function: sub_00247110
// Address: 0x247110 - 0x2471c0
void sub_00247110_0x247110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247110_0x247110");
#endif

    switch (ctx->pc) {
        case 0x247174u: goto label_247174;
        case 0x24717cu: goto label_24717c;
        case 0x247188u: goto label_247188;
        case 0x2471a8u: goto label_2471a8;
        default: break;
    }

    ctx->pc = 0x247110u;

    // 0x247110: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x247110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x247114: 0x24c2fff6  addiu       $v0, $a2, -0xA
    ctx->pc = 0x247114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967286));
    // 0x247118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x247118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24711c: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x24711cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x247120: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x247120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x247124: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x247124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x247128: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x247128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24712c: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x24712cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x247130: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x247130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x247134: 0xafa90014  sw          $t1, 0x14($sp)
    ctx->pc = 0x247134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 9));
    // 0x247138: 0xafa70034  sw          $a3, 0x34($sp)
    ctx->pc = 0x247138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 7));
    // 0x24713c: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x24713cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
    // 0x247140: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x247140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x247144: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x247144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
    // 0x247148: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x247148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x24714c: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x24714cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x247150: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x247150u;
    {
        const bool branch_taken_0x247150 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x247154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247150u;
        // 0x247154: 0xafa3003c  sw          $v1, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247150) {
            ctx->pc = 0x247190u;
            goto label_247190;
        }
    }
    ctx->pc = 0x247158u;
    // 0x247158: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x247158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x24715c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24715cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x247160: 0x24639c30  addiu       $v1, $v1, -0x63D0
    ctx->pc = 0x247160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941744));
    // 0x247164: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x247164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x247168: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x247168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24716c: 0x400008  jr          $v0
    ctx->pc = 0x24716Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x247174u: goto label_247174;
            case 0x24717Cu: goto label_24717c;
            case 0x247188u: goto label_247188;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24716Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x247174u;
label_247174:
    // 0x247174: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x247174u;
    {
        const bool branch_taken_0x247174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247174u;
        // 0x247178: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247174) {
            ctx->pc = 0x247190u;
            goto label_247190;
        }
    }
    ctx->pc = 0x24717Cu;
label_24717c:
    // 0x24717c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24717cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247180: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x247180u;
    {
        const bool branch_taken_0x247180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247180u;
        // 0x247184: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247180) {
            ctx->pc = 0x247190u;
            goto label_247190;
        }
    }
    ctx->pc = 0x247188u;
label_247188:
    // 0x247188: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x247188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24718c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x24718cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_247190:
    // 0x247190: 0x59000003  blezl       $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247190u;
    {
        const bool branch_taken_0x247190 = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x247190) {
            ctx->pc = 0x247194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247190u;
            // 0x247194: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2471A0u;
            goto label_2471a0;
        }
    }
    ctx->pc = 0x247198u;
    // 0x247198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x247198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24719c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x24719cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_2471a0:
    // 0x2471a0: 0xc091954  jal         func_246550
    ctx->pc = 0x2471A0u;
    SET_GPR_U32(ctx, 31, 0x2471A8u);
    ctx->pc = 0x2471A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2471A0u;
    // 0x2471a4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246550u, 0x2471A0u, 0x2471A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2471A8u;
label_2471a8:
    // 0x2471a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2471a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2471ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2471ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2471B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2471ACu;
        // 0x2471b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2471ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2471B4u;
    // 0x2471b4: 0x0  nop
    ctx->pc = 0x2471b4u;
    // NOP
    // 0x2471b8: 0x0  nop
    ctx->pc = 0x2471b8u;
    // NOP
    // 0x2471bc: 0x0  nop
    ctx->pc = 0x2471bcu;
    // NOP
    ctx->pc = 0x2471c0u;
}
