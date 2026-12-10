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

// Function: sub_00141450
// Address: 0x141450 - 0x1414c0
void sub_00141450_0x141450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141450_0x141450");
#endif

    switch (ctx->pc) {
        case 0x141478u: goto label_141478;
        case 0x14149cu: goto label_14149c;
        default: break;
    }

    ctx->pc = 0x141450u;

    // 0x141450: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x141450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x141454: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x141454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x141458: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x141458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14145c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14145cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x141460: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x141460u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141464: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x141464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x141468: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x141468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14146c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x14146cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x141470: 0xc050c70  jal         func_1431C0
    ctx->pc = 0x141470u;
    SET_GPR_U32(ctx, 31, 0x141478u);
    ctx->pc = 0x141474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141470u;
    // 0x141474: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1431C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431C0u, 0x141470u, 0x141478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141478u;
label_141478:
    // 0x141478: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x141478u;
    {
        const bool branch_taken_0x141478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141478) {
            ctx->pc = 0x14147Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141478u;
            // 0x14147c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14149Cu;
            goto label_14149c;
        }
    }
    ctx->pc = 0x141480u;
    // 0x141480: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x141480u;
    {
        const bool branch_taken_0x141480 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x141480) {
            ctx->pc = 0x141484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141480u;
            // 0x141484: 0x27b0004c  addiu       $s0, $sp, 0x4C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141488u;
            goto label_141488;
        }
    }
    ctx->pc = 0x141488u;
label_141488:
    // 0x141488: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x141488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14148c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14148cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141490: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x141490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141494: 0xc050530  jal         func_1414C0
    ctx->pc = 0x141494u;
    SET_GPR_U32(ctx, 31, 0x14149Cu);
    ctx->pc = 0x141498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141494u;
    // 0x141498: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1414C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1414C0u, 0x141494u, 0x14149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14149Cu;
label_14149c:
    // 0x14149c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14149cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1414a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1414a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1414a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1414a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1414a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1414a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1414ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1414ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1414B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1414ACu;
        // 0x1414b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1414ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1414B4u;
    // 0x1414b4: 0x0  nop
    ctx->pc = 0x1414b4u;
    // NOP
    // 0x1414b8: 0x0  nop
    ctx->pc = 0x1414b8u;
    // NOP
    // 0x1414bc: 0x0  nop
    ctx->pc = 0x1414bcu;
    // NOP
    ctx->pc = 0x1414c0u;
}
