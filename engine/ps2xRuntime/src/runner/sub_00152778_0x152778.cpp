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

// Function: sub_00152778
// Address: 0x152778 - 0x1527d0
void sub_00152778_0x152778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152778_0x152778");
#endif

    switch (ctx->pc) {
        case 0x152798u: goto label_152798;
        case 0x1527b4u: goto label_1527b4;
        default: break;
    }

    ctx->pc = 0x152778u;

    // 0x152778: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x152778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x15277c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15277cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x152780: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x152780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x152784: 0x24a59538  addiu       $a1, $a1, -0x6AC8
    ctx->pc = 0x152784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939960));
    // 0x152788: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15278c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15278cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x152790: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x152790u;
    SET_GPR_U32(ctx, 31, 0x152798u);
    ctx->pc = 0x152794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152790u;
    // 0x152794: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x152790u, 0x152798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152798u;
label_152798:
    // 0x152798: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x152798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x15279c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15279cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1527a0: 0x24a59540  addiu       $a1, $a1, -0x6AC0
    ctx->pc = 0x1527a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939968));
    // 0x1527a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1527A4u;
    {
        const bool branch_taken_0x1527a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1527A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1527A4u;
        // 0x1527a8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1527a4) {
            ctx->pc = 0x1527BCu;
            goto label_1527bc;
        }
    }
    ctx->pc = 0x1527ACu;
    // 0x1527ac: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x1527ACu;
    SET_GPR_U32(ctx, 31, 0x1527B4u);
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x1527ACu, 0x1527B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1527B4u;
label_1527b4:
    // 0x1527b4: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1527B4u;
    {
        const bool branch_taken_0x1527b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1527b4) {
            ctx->pc = 0x1527B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1527B4u;
            // 0x1527b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1527C0u;
            goto label_1527c0;
        }
    }
    ctx->pc = 0x1527BCu;
label_1527bc:
    // 0x1527bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1527bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1527c0:
    // 0x1527c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1527c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1527c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1527c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1527c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1527C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1527CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1527C8u;
        // 0x1527cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1527C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1527D0u;
}
