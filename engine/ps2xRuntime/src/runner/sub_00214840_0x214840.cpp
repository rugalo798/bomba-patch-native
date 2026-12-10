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

// Function: sub_00214840
// Address: 0x214840 - 0x2148d0
void sub_00214840_0x214840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214840_0x214840");
#endif

    switch (ctx->pc) {
        case 0x214870u: goto label_214870;
        case 0x2148a4u: goto label_2148a4;
        default: break;
    }

    ctx->pc = 0x214840u;

    // 0x214840: 0x84860006  lh          $a2, 0x6($a0)
    ctx->pc = 0x214840u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x214844: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x214844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x214848: 0x84840004  lh          $a0, 0x4($a0)
    ctx->pc = 0x214848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x21484c: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21484Cu;
    {
        const bool branch_taken_0x21484c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x214850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21484Cu;
        // 0x214850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21484c) {
            ctx->pc = 0x214870u;
            goto label_214870;
        }
    }
    ctx->pc = 0x214854u;
    // 0x214854: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x214854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214858: 0x50830006  beql        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x214858u;
    {
        const bool branch_taken_0x214858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214858) {
            ctx->pc = 0x21485Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214858u;
            // 0x21485c: 0x2402ff81  addiu       $v0, $zero, -0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214874u;
            goto label_214874;
        }
    }
    ctx->pc = 0x214860u;
    // 0x214860: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x214860u;
    {
        const bool branch_taken_0x214860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x214860) {
            ctx->pc = 0x214864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214860u;
            // 0x214864: 0x2402ff81  addiu       $v0, $zero, -0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214874u;
            goto label_214874;
        }
    }
    ctx->pc = 0x214868u;
    // 0x214868: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x214868u;
    {
        const bool branch_taken_0x214868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214868) {
            ctx->pc = 0x214874u;
            goto label_214874;
        }
    }
    ctx->pc = 0x214870u;
label_214870:
    // 0x214870: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x214870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_214874:
    // 0x214874: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x214874u;
    {
        const bool branch_taken_0x214874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214874) {
            ctx->pc = 0x2148B0u;
            goto label_2148b0;
        }
    }
    ctx->pc = 0x21487Cu;
    // 0x21487c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21487cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x214880: 0x10c30008  beq         $a2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x214880u;
    {
        const bool branch_taken_0x214880 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x214880) {
            ctx->pc = 0x2148A4u;
            goto label_2148a4;
        }
    }
    ctx->pc = 0x214888u;
    // 0x214888: 0x50c00009  beql        $a2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x214888u;
    {
        const bool branch_taken_0x214888 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x214888) {
            ctx->pc = 0x21488Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214888u;
            // 0x21488c: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2148B0u;
            goto label_2148b0;
        }
    }
    ctx->pc = 0x214890u;
    // 0x214890: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x214890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x214894: 0x50c30006  beql        $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x214894u;
    {
        const bool branch_taken_0x214894 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x214894) {
            ctx->pc = 0x214898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214894u;
            // 0x214898: 0x2402ff81  addiu       $v0, $zero, -0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2148B0u;
            goto label_2148b0;
        }
    }
    ctx->pc = 0x21489Cu;
    // 0x21489c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21489Cu;
    {
        const bool branch_taken_0x21489c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21489c) {
            ctx->pc = 0x2148B0u;
            goto label_2148b0;
        }
    }
    ctx->pc = 0x2148A4u;
label_2148a4:
    // 0x2148a4: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2148A4u;
    {
        const bool branch_taken_0x2148a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2148a4) {
            ctx->pc = 0x2148B0u;
            goto label_2148b0;
        }
    }
    ctx->pc = 0x2148ACu;
    // 0x2148ac: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x2148acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
label_2148b0:
    // 0x2148b0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2148B0u;
    {
        const bool branch_taken_0x2148b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2148b0) {
            ctx->pc = 0x2148BCu;
            goto label_2148bc;
        }
    }
    ctx->pc = 0x2148B8u;
    // 0x2148b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2148b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2148bc:
    // 0x2148bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2148BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2148BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2148C4u;
    // 0x2148c4: 0x0  nop
    ctx->pc = 0x2148c4u;
    // NOP
    // 0x2148c8: 0x0  nop
    ctx->pc = 0x2148c8u;
    // NOP
    // 0x2148cc: 0x0  nop
    ctx->pc = 0x2148ccu;
    // NOP
    ctx->pc = 0x2148d0u;
}
