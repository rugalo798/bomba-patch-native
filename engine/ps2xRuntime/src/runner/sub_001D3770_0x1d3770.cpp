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

// Function: sub_001D3770
// Address: 0x1d3770 - 0x1d3820
void sub_001D3770_0x1d3770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3770_0x1d3770");
#endif

    switch (ctx->pc) {
        case 0x1d3794u: goto label_1d3794;
        case 0x1d37d0u: goto label_1d37d0;
        case 0x1d37e4u: goto label_1d37e4;
        default: break;
    }

    ctx->pc = 0x1d3770u;

    // 0x1d3770: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d3770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d3774: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3774u;
        // 0x1d3778: 0x8c42a890  lw          $v0, -0x5770($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944912)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D377Cu;
    // 0x1d377c: 0x0  nop
    ctx->pc = 0x1d377cu;
    // NOP
    // 0x1d3780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d3784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d3788: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d378c: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D378Cu;
    SET_GPR_U32(ctx, 31, 0x1D3794u);
    ctx->pc = 0x1D3790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D378Cu;
    // 0x1d3790: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D378Cu, 0x1D3794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3794u;
label_1d3794:
    // 0x1d3794: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3794u;
    {
        const bool branch_taken_0x1d3794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3794) {
            ctx->pc = 0x1D37A0u;
            goto label_1d37a0;
        }
    }
    ctx->pc = 0x1D379Cu;
    // 0x1d379c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d379cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d37a0:
    // 0x1d37a0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d37a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d37a4: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1d37a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d37a8: 0x8c42a898  lw          $v0, -0x5768($v0)
    ctx->pc = 0x1d37a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d37ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d37acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d37b0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D37B0u;
    {
        const bool branch_taken_0x1d37b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d37b0) {
            ctx->pc = 0x1D37B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D37B0u;
            // 0x1d37b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D37C0u;
            goto label_1d37c0;
        }
    }
    ctx->pc = 0x1D37B8u;
    // 0x1d37b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d37b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d37bc: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1d37bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
label_1d37c0:
    // 0x1d37c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d37c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d37c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d37c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d37c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D37C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D37CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D37C8u;
        // 0x1d37cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D37C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D37D0u;
label_1d37d0:
    // 0x1d37d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d37d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d37d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d37d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d37d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d37d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d37dc: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D37DCu;
    SET_GPR_U32(ctx, 31, 0x1D37E4u);
    ctx->pc = 0x1D37E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D37DCu;
    // 0x1d37e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D37DCu, 0x1D37E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D37E4u;
label_1d37e4:
    // 0x1d37e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D37E4u;
    {
        const bool branch_taken_0x1d37e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d37e4) {
            ctx->pc = 0x1D37F0u;
            goto label_1d37f0;
        }
    }
    ctx->pc = 0x1D37ECu;
    // 0x1d37ec: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d37ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d37f0:
    // 0x1d37f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d37f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d37f4: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1d37f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d37f8: 0x8c42a898  lw          $v0, -0x5768($v0)
    ctx->pc = 0x1d37f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d37fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d37fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3800: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3800u;
    {
        const bool branch_taken_0x1d3800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3800) {
            ctx->pc = 0x1D3804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3800u;
            // 0x1d3804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3810u;
            goto label_1d3810;
        }
    }
    ctx->pc = 0x1D3808u;
    // 0x1d3808: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d3808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d380c: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1d380cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1d3810:
    // 0x1d3810: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3814: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3818: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3818u;
        // 0x1d381c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3820u;
}
