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

// Function: sub_002F2770
// Address: 0x2f2770 - 0x2f27d0
void sub_002F2770_0x2f2770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2770_0x2f2770");
#endif

    switch (ctx->pc) {
        case 0x2f278cu: goto label_2f278c;
        case 0x2f27a4u: goto label_2f27a4;
        case 0x2f27acu: goto label_2f27ac;
        default: break;
    }

    ctx->pc = 0x2f2770u;

    // 0x2f2770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f2770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f2774: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2f2774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f2778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f2778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f277c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f277cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f2780: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f2780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2784: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F2784u;
    SET_GPR_U32(ctx, 31, 0x2F278Cu);
    ctx->pc = 0x2F2788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2784u;
    // 0x2f2788: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F2784u, 0x2F278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F278Cu;
label_2f278c:
    // 0x2f278c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2f278cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f2790: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2794: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2794u;
    {
        const bool branch_taken_0x2f2794 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f2794) {
            ctx->pc = 0x2F2798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2794u;
            // 0x2f2798: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F27A4u;
            goto label_2f27a4;
        }
    }
    ctx->pc = 0x2F279Cu;
    // 0x2f279c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F279Cu;
    {
        const bool branch_taken_0x2f279c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F27A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F279Cu;
        // 0x2f27a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f279c) {
            ctx->pc = 0x2F27B4u;
            goto label_2f27b4;
        }
    }
    ctx->pc = 0x2F27A4u;
label_2f27a4:
    // 0x2f27a4: 0xc2f864c  jal         func_BE1930
    ctx->pc = 0x2F27A4u;
    SET_GPR_U32(ctx, 31, 0x2F27ACu);
    ctx->pc = 0xBE1930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1930u, 0x2F27A4u, 0x2F27ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F27ACu;
label_2f27ac:
    // 0x2f27ac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2f27acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2f27b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2f27b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2f27b4:
    // 0x2f27b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f27b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f27b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f27b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f27bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F27BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F27C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F27BCu;
        // 0x2f27c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F27BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F27C4u;
    // 0x2f27c4: 0x0  nop
    ctx->pc = 0x2f27c4u;
    // NOP
    // 0x2f27c8: 0x0  nop
    ctx->pc = 0x2f27c8u;
    // NOP
    // 0x2f27cc: 0x0  nop
    ctx->pc = 0x2f27ccu;
    // NOP
    ctx->pc = 0x2f27d0u;
}
