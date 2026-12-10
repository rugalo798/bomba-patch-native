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

// Function: sub_0024F370
// Address: 0x24f370 - 0x24f3f0
void sub_0024F370_0x24f370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F370_0x24f370");
#endif

    switch (ctx->pc) {
        case 0x24f384u: goto label_24f384;
        case 0x24f3d8u: goto label_24f3d8;
        case 0x24f3e0u: goto label_24f3e0;
        case 0x24f3e8u: goto label_24f3e8;
        default: break;
    }

    ctx->pc = 0x24f370u;

    // 0x24f370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f378: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x24f378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x24f37c: 0xc09546c  jal         func_2551B0
    ctx->pc = 0x24F37Cu;
    SET_GPR_U32(ctx, 31, 0x24F384u);
    ctx->pc = 0x24F380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F37Cu;
    // 0x24f380: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2551B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2551B0u, 0x24F37Cu, 0x24F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F384u;
label_24f384:
    // 0x24f384: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f388: 0x87a3001c  lh          $v1, 0x1C($sp)
    ctx->pc = 0x24f388u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x24f38c: 0x8445c974  lh          $a1, -0x368C($v0)
    ctx->pc = 0x24f38cu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x56C974u));
    // 0x24f390: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x24f390u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24f394: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x24F394u;
    {
        const bool branch_taken_0x24f394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f394) {
            ctx->pc = 0x24F3E0u;
            goto label_24f3e0;
        }
    }
    ctx->pc = 0x24F39Cu;
    // 0x24f39c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f3a0: 0x87a3001e  lh          $v1, 0x1E($sp)
    ctx->pc = 0x24f3a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x24f3a4: 0x8444c976  lh          $a0, -0x368A($v0)
    ctx->pc = 0x24f3a4u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56C976u));
    // 0x24f3a8: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x24f3a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24f3ac: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x24F3ACu;
    {
        const bool branch_taken_0x24f3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f3ac) {
            ctx->pc = 0x24F3E0u;
            goto label_24f3e0;
        }
    }
    ctx->pc = 0x24F3B4u;
    // 0x24f3b4: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x24f3b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f3b8: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x24f3b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x24f3bc: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x24F3BCu;
    {
        const bool branch_taken_0x24f3bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f3bc) {
            ctx->pc = 0x24F3E0u;
            goto label_24f3e0;
        }
    }
    ctx->pc = 0x24F3C4u;
    // 0x24f3c4: 0x87a2001a  lh          $v0, 0x1A($sp)
    ctx->pc = 0x24f3c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x24f3c8: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x24f3c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24f3cc: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F3CCu;
    {
        const bool branch_taken_0x24f3cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f3cc) {
            ctx->pc = 0x24F3E0u;
            goto label_24f3e0;
        }
    }
    ctx->pc = 0x24F3D4u;
    // 0x24f3d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24f3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24f3d8:
    // 0x24f3d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24F3D8u;
    {
        const bool branch_taken_0x24f3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F3D8u;
        // 0x24f3dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f3d8) {
            ctx->pc = 0x24F3E8u;
            goto label_24f3e8;
        }
    }
    ctx->pc = 0x24F3E0u;
label_24f3e0:
    // 0x24f3e0: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x24F3E0u;
    {
        const bool branch_taken_0x24f3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F3E0u;
        // 0x24f3e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f3e0) {
            ctx->pc = 0x24F3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f3d8;
        }
    }
    ctx->pc = 0x24F3E8u;
label_24f3e8:
    // 0x24f3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x24F3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F3E8u;
        // 0x24f3ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F3F0u;
}
