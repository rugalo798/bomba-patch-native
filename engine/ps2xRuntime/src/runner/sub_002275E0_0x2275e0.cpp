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

// Function: sub_002275E0
// Address: 0x2275e0 - 0x2276a0
void sub_002275E0_0x2275e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002275E0_0x2275e0");
#endif

    switch (ctx->pc) {
        case 0x2275f0u: goto label_2275f0;
        case 0x2275f8u: goto label_2275f8;
        case 0x22763cu: goto label_22763c;
        case 0x227684u: goto label_227684;
        case 0x22768cu: goto label_22768c;
        default: break;
    }

    ctx->pc = 0x2275e0u;

    // 0x2275e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2275e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2275e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2275e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2275e8: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2275E8u;
    SET_GPR_U32(ctx, 31, 0x2275F0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2275E8u, 0x2275F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2275F0u;
label_2275f0:
    // 0x2275f0: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x2275F0u;
    SET_GPR_U32(ctx, 31, 0x2275F8u);
    ctx->pc = 0x2275F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2275F0u;
    // 0x2275f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E0B0u, 0x2275F0u, 0x2275F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2275F8u;
label_2275f8:
    // 0x2275f8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2275f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2275fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2275fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x227600: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x227600u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x227604: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x227604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x227608: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x227608u;
    {
        const bool branch_taken_0x227608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227608) {
            ctx->pc = 0x22763Cu;
            goto label_22763c;
        }
    }
    ctx->pc = 0x227610u;
    // 0x227610: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x227610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x227614: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x227614u;
    {
        const bool branch_taken_0x227614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227614) {
            ctx->pc = 0x22763Cu;
            goto label_22763c;
        }
    }
    ctx->pc = 0x22761Cu;
    // 0x22761c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22761cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227620: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227620u;
    {
        const bool branch_taken_0x227620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227620) {
            ctx->pc = 0x22763Cu;
            goto label_22763c;
        }
    }
    ctx->pc = 0x227628u;
    // 0x227628: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22762c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22762Cu;
    {
        const bool branch_taken_0x22762c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22762c) {
            ctx->pc = 0x22763Cu;
            goto label_22763c;
        }
    }
    ctx->pc = 0x227634u;
    // 0x227634: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x227634u;
    {
        const bool branch_taken_0x227634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227634u;
        // 0x227638: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x227634) {
            ctx->pc = 0x227640u;
            goto label_227640;
        }
    }
    ctx->pc = 0x22763Cu;
label_22763c:
    // 0x22763c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x22763cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_227640:
    // 0x227640: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x227640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227648: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x227648u;
    {
        const bool branch_taken_0x227648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227648) {
            ctx->pc = 0x227690u;
            goto label_227690;
        }
    }
    ctx->pc = 0x227650u;
    // 0x227650: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x227650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x227654: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x227654u;
    {
        const bool branch_taken_0x227654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227654) {
            ctx->pc = 0x227690u;
            goto label_227690;
        }
    }
    ctx->pc = 0x22765Cu;
    // 0x22765c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22765cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227660: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227660u;
    {
        const bool branch_taken_0x227660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227660) {
            ctx->pc = 0x227684u;
            goto label_227684;
        }
    }
    ctx->pc = 0x227668u;
    // 0x227668: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x227668u;
    {
        const bool branch_taken_0x227668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x227668) {
            ctx->pc = 0x227684u;
            goto label_227684;
        }
    }
    ctx->pc = 0x227670u;
    // 0x227670: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x227670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227674: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227674u;
    {
        const bool branch_taken_0x227674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227674) {
            ctx->pc = 0x227690u;
            goto label_227690;
        }
    }
    ctx->pc = 0x22767Cu;
    // 0x22767c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22767Cu;
    {
        const bool branch_taken_0x22767c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22767Cu;
        // 0x227680: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22767c) {
            ctx->pc = 0x227690u;
            goto label_227690;
        }
    }
    ctx->pc = 0x227684u;
label_227684:
    // 0x227684: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x227684u;
    {
        const bool branch_taken_0x227684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227684u;
        // 0x227688: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227684) {
            ctx->pc = 0x227690u;
            goto label_227690;
        }
    }
    ctx->pc = 0x22768Cu;
label_22768c:
    // 0x22768c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22768cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_227690:
    // 0x227690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227694: 0x3e00008  jr          $ra
    ctx->pc = 0x227694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227694u;
        // 0x227698: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22769Cu;
    // 0x22769c: 0x0  nop
    ctx->pc = 0x22769cu;
    // NOP
    ctx->pc = 0x2276a0u;
}
