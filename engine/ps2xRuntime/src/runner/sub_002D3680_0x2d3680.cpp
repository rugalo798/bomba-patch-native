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

// Function: sub_002D3680
// Address: 0x2d3680 - 0x2d3700
void sub_002D3680_0x2d3680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3680_0x2d3680");
#endif

    switch (ctx->pc) {
        case 0x2d36a4u: goto label_2d36a4;
        case 0x2d36b0u: goto label_2d36b0;
        case 0x2d36e0u: goto label_2d36e0;
        case 0x2d36f0u: goto label_2d36f0;
        default: break;
    }

    ctx->pc = 0x2d3680u;

    // 0x2d3680: 0x9383a0d8  lbu         $v1, -0x5F28($gp)
    ctx->pc = 0x2d3680u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942936)));
    // 0x2d3684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3688: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D3688u;
    {
        const bool branch_taken_0x2d3688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d3688) {
            ctx->pc = 0x2D36A4u;
            goto label_2d36a4;
        }
    }
    ctx->pc = 0x2D3690u;
    // 0x2d3690: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d3690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d3694: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D3694u;
    {
        const bool branch_taken_0x2d3694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d3694) {
            ctx->pc = 0x2D36A4u;
            goto label_2d36a4;
        }
    }
    ctx->pc = 0x2D369Cu;
    // 0x2d369c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D369Cu;
    {
        const bool branch_taken_0x2d369c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D36A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D369Cu;
        // 0x2d36a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d369c) {
            ctx->pc = 0x2D36A8u;
            goto label_2d36a8;
        }
    }
    ctx->pc = 0x2D36A4u;
label_2d36a4:
    // 0x2d36a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d36a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d36a8:
    // 0x2d36a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D36A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D36A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D36B0u;
label_2d36b0:
    // 0x2d36b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D36B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D36B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36B0u;
        // 0x2d36b4: 0xa384a0d8  sb          $a0, -0x5F28($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942936), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D36B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D36B8u;
    // 0x2d36b8: 0x0  nop
    ctx->pc = 0x2d36b8u;
    // NOP
    // 0x2d36bc: 0x0  nop
    ctx->pc = 0x2d36bcu;
    // NOP
    // 0x2d36c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D36C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36C0u;
        // 0x2d36c4: 0x9382a0d8  lbu         $v0, -0x5F28($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942936)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D36C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D36C8u;
    // 0x2d36c8: 0x0  nop
    ctx->pc = 0x2d36c8u;
    // NOP
    // 0x2d36cc: 0x0  nop
    ctx->pc = 0x2d36ccu;
    // NOP
    // 0x2d36d0: 0x2783a0d0  addiu       $v1, $gp, -0x5F30
    ctx->pc = 0x2d36d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942928));
    // 0x2d36d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d36d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d36d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D36D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36D8u;
        // 0x2d36dc: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D36D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D36E0u;
label_2d36e0:
    // 0x2d36e0: 0x2782a0d0  addiu       $v0, $gp, -0x5F30
    ctx->pc = 0x2d36e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942928));
    // 0x2d36e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d36e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d36e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D36E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D36ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36E8u;
        // 0x2d36ec: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D36E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D36F0u;
label_2d36f0:
    // 0x2d36f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D36F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D36F0u;
        // 0x2d36f4: 0xa3848240  sb          $a0, -0x7DC0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935104), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D36F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D36F8u;
    // 0x2d36f8: 0x0  nop
    ctx->pc = 0x2d36f8u;
    // NOP
    // 0x2d36fc: 0x0  nop
    ctx->pc = 0x2d36fcu;
    // NOP
    ctx->pc = 0x2d3700u;
}
