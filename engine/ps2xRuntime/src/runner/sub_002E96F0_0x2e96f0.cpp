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

// Function: sub_002E96F0
// Address: 0x2e96f0 - 0x2e9780
void sub_002E96F0_0x2e96f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E96F0_0x2e96f0");
#endif

    switch (ctx->pc) {
        case 0x2e9718u: goto label_2e9718;
        case 0x2e9754u: goto label_2e9754;
        case 0x2e9764u: goto label_2e9764;
        default: break;
    }

    ctx->pc = 0x2e96f0u;

    // 0x2e96f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e96f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e96f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e96f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e96f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e96f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e96fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e96fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e9700: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e9700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9704: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e9704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9708: 0x8c910018  lw          $s1, 0x18($a0)
    ctx->pc = 0x2e9708u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e970c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e970cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9710: 0xc0ba554  jal         func_2E9550
    ctx->pc = 0x2E9710u;
    SET_GPR_U32(ctx, 31, 0x2E9718u);
    ctx->pc = 0x2E9714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9710u;
    // 0x2e9714: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E9550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E9550u, 0x2E9710u, 0x2E9718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9718u;
label_2e9718:
    // 0x2e9718: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e9718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e971c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E971Cu;
    {
        const bool branch_taken_0x2e971c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e971c) {
            ctx->pc = 0x2E9728u;
            goto label_2e9728;
        }
    }
    ctx->pc = 0x2E9724u;
    // 0x2e9724: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x2e9724u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2e9728:
    // 0x2e9728: 0x5240000f  beql        $s2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2E9728u;
    {
        const bool branch_taken_0x2e9728 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9728) {
            ctx->pc = 0x2E972Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9728u;
            // 0x2e972c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9768u;
            goto label_2e9768;
        }
    }
    ctx->pc = 0x2E9730u;
    // 0x2e9730: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2e9730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2e9734: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E9734u;
    {
        const bool branch_taken_0x2e9734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9734) {
            ctx->pc = 0x2E9754u;
            goto label_2e9754;
        }
    }
    ctx->pc = 0x2E973Cu;
    // 0x2e973c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2e973cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e9740: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9744: 0x24426f00  addiu       $v0, $v0, 0x6F00
    ctx->pc = 0x2e9744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28416));
    // 0x2e9748: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e974c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E974Cu;
    SET_GPR_U32(ctx, 31, 0x2E9754u);
    ctx->pc = 0x2E9750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E974Cu;
    // 0x2e9750: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E974Cu, 0x2E9754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9754u;
label_2e9754:
    // 0x2e9754: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e9754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e9758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e9758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e975c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E975Cu;
    SET_GPR_U32(ctx, 31, 0x2E9764u);
    ctx->pc = 0x2E9760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E975Cu;
    // 0x2e9760: 0x24a59780  addiu       $a1, $a1, -0x6880 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E975Cu, 0x2E9764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9764u;
label_2e9764:
    // 0x2e9764: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9768:
    // 0x2e9768: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e9768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e976c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e976cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e9770: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e9770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e9774: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e9774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e9778: 0x3e00008  jr          $ra
    ctx->pc = 0x2E9778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9778u;
        // 0x2e977c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9780u;
}
