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

// Function: sub_0022F390
// Address: 0x22f390 - 0x22f430
void sub_0022F390_0x22f390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022F390_0x22f390");
#endif

    switch (ctx->pc) {
        case 0x22f3a4u: goto label_22f3a4;
        case 0x22f3acu: goto label_22f3ac;
        case 0x22f3c0u: goto label_22f3c0;
        case 0x22f3d0u: goto label_22f3d0;
        case 0x22f3e0u: goto label_22f3e0;
        case 0x22f3fcu: goto label_22f3fc;
        case 0x22f404u: goto label_22f404;
        default: break;
    }

    ctx->pc = 0x22f390u;

    // 0x22f390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22f390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22f394: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x22f394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22f398: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22f398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22f39c: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x22F39Cu;
    SET_GPR_U32(ctx, 31, 0x22F3A4u);
    ctx->pc = 0x22F3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F39Cu;
    // 0x22f3a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x22F39Cu, 0x22F3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F3A4u;
label_22f3a4:
    // 0x22f3a4: 0xc08a010  jal         func_228040
    ctx->pc = 0x22F3A4u;
    SET_GPR_U32(ctx, 31, 0x22F3ACu);
    ctx->pc = 0x22F3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F3A4u;
    // 0x22f3a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22F3A4u, 0x22F3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F3ACu;
label_22f3ac:
    // 0x22f3ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f3b0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F3B0u;
    {
        const bool branch_taken_0x22f3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22f3b0) {
            ctx->pc = 0x22F3C0u;
            goto label_22f3c0;
        }
    }
    ctx->pc = 0x22F3B8u;
    // 0x22f3b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22F3B8u;
    {
        const bool branch_taken_0x22f3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F3B8u;
        // 0x22f3bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f3b8) {
            ctx->pc = 0x22F3D0u;
            goto label_22f3d0;
        }
    }
    ctx->pc = 0x22F3C0u;
label_22f3c0:
    // 0x22f3c0: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22F3C0u;
    {
        const bool branch_taken_0x22f3c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f3c0) {
            ctx->pc = 0x22F3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F3C0u;
            // 0x22f3c4: 0x9202000b  lbu         $v0, 0xB($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F3D0u;
            goto label_22f3d0;
        }
    }
    ctx->pc = 0x22F3C8u;
    // 0x22f3c8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x22F3C8u;
    {
        const bool branch_taken_0x22f3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F3C8u;
        // 0x22f3cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f3c8) {
            ctx->pc = 0x22F3D0u;
            goto label_22f3d0;
        }
    }
    ctx->pc = 0x22F3D0u;
label_22f3d0:
    // 0x22f3d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22f3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f3d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22f3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x22F3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F3D8u;
        // 0x22f3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F3E0u;
label_22f3e0:
    // 0x22f3e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22f3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22f3e4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x22f3e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22f3e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22f3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22f3ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22f3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22f3f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22f3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f3f4: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x22F3F4u;
    SET_GPR_U32(ctx, 31, 0x22F3FCu);
    ctx->pc = 0x22F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F3F4u;
    // 0x22f3f8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x22F3F4u, 0x22F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F3FCu;
label_22f3fc:
    // 0x22f3fc: 0xc08a010  jal         func_228040
    ctx->pc = 0x22F3FCu;
    SET_GPR_U32(ctx, 31, 0x22F404u);
    ctx->pc = 0x22F400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F3FCu;
    // 0x22f400: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22F3FCu, 0x22F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F404u;
label_22f404:
    // 0x22f404: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22f404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f408: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22F408u;
    {
        const bool branch_taken_0x22f408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22f408) {
            ctx->pc = 0x22F41Cu;
            goto label_22f41c;
        }
    }
    ctx->pc = 0x22F410u;
    // 0x22f410: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22F410u;
    {
        const bool branch_taken_0x22f410 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f410) {
            ctx->pc = 0x22F41Cu;
            goto label_22f41c;
        }
    }
    ctx->pc = 0x22F418u;
    // 0x22f418: 0xa211000b  sb          $s1, 0xB($s0)
    ctx->pc = 0x22f418u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 17));
label_22f41c:
    // 0x22f41c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22f41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f420: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22f420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f424: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22f424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f428: 0x3e00008  jr          $ra
    ctx->pc = 0x22F428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F428u;
        // 0x22f42c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F430u;
}
