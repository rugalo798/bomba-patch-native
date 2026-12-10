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

// Function: sub_00287530
// Address: 0x287530 - 0x2875a0
void sub_00287530_0x287530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287530_0x287530");
#endif

    ctx->pc = 0x287530u;

    // 0x287530: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287534: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287538: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287538u;
    {
        const bool branch_taken_0x287538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287538) {
            ctx->pc = 0x28753Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287538u;
            // 0x28753c: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287544u;
            goto label_287544;
        }
    }
    ctx->pc = 0x287540u;
    // 0x287540: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x287540u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287544:
    // 0x287544: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x287544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x287548: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287548u;
    {
        const bool branch_taken_0x287548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x287548) {
            ctx->pc = 0x28754Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287548u;
            // 0x28754c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287558u;
            goto label_287558;
        }
    }
    ctx->pc = 0x287550u;
    // 0x287550: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287554: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x287554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_287558:
    // 0x287558: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287558u;
    {
        const bool branch_taken_0x287558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287558) {
            ctx->pc = 0x28755Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287558u;
            // 0x28755c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287564u;
            goto label_287564;
        }
    }
    ctx->pc = 0x287560u;
    // 0x287560: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287564:
    // 0x287564: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x287564u;
    {
        const bool branch_taken_0x287564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x287564) {
            ctx->pc = 0x287568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287564u;
            // 0x287568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287598u;
            goto label_287598;
        }
    }
    ctx->pc = 0x28756Cu;
    // 0x28756c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28756cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287570: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287574: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287574u;
    {
        const bool branch_taken_0x287574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287574) {
            ctx->pc = 0x287578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287574u;
            // 0x287578: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287580u;
            goto label_287580;
        }
    }
    ctx->pc = 0x28757Cu;
    // 0x28757c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28757cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287580:
    // 0x287580: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x287580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x287584: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287584u;
    {
        const bool branch_taken_0x287584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x287584) {
            ctx->pc = 0x287588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287584u;
            // 0x287588: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287594u;
            goto label_287594;
        }
    }
    ctx->pc = 0x28758Cu;
    // 0x28758c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28758cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287590: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x287590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_287594:
    // 0x287594: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x287594u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_287598:
    // 0x287598: 0x3e00008  jr          $ra
    ctx->pc = 0x287598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2875A0u;
}
