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

// Function: sub_0027C2A0
// Address: 0x27c2a0 - 0x27c3b0
void sub_0027C2A0_0x27c2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C2A0_0x27c2a0");
#endif

    switch (ctx->pc) {
        case 0x27c2b0u: goto label_27c2b0;
        case 0x27c354u: goto label_27c354;
        case 0x27c360u: goto label_27c360;
        case 0x27c370u: goto label_27c370;
        case 0x27c380u: goto label_27c380;
        case 0x27c388u: goto label_27c388;
        case 0x27c390u: goto label_27c390;
        case 0x27c398u: goto label_27c398;
        case 0x27c3a0u: goto label_27c3a0;
        default: break;
    }

    ctx->pc = 0x27c2a0u;

    // 0x27c2a0: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x27c2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x27c2a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27c2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c2a8: 0x24c6e1f0  addiu       $a2, $a2, -0x1E10
    ctx->pc = 0x27c2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959600));
    // 0x27c2ac: 0x24040081  addiu       $a0, $zero, 0x81
    ctx->pc = 0x27c2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
label_27c2b0:
    // 0x27c2b0: 0xa0c0005c  sb          $zero, 0x5C($a2)
    ctx->pc = 0x27c2b0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c2b4: 0x24a50007  addiu       $a1, $a1, 0x7
    ctx->pc = 0x27c2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x27c2b8: 0xa0c4005e  sb          $a0, 0x5E($a2)
    ctx->pc = 0x27c2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 94), (uint8_t)GPR_U32(ctx, 4));
    // 0x27c2bc: 0x28a3000f  slti        $v1, $a1, 0xF
    ctx->pc = 0x27c2bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x27c2c0: 0xa0c0029c  sb          $zero, 0x29C($a2)
    ctx->pc = 0x27c2c0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 668), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c2c4: 0xa0c4029e  sb          $a0, 0x29E($a2)
    ctx->pc = 0x27c2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 670), (uint8_t)GPR_U32(ctx, 4));
    // 0x27c2c8: 0xa0c004dc  sb          $zero, 0x4DC($a2)
    ctx->pc = 0x27c2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1244), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c2cc: 0xa0c404de  sb          $a0, 0x4DE($a2)
    ctx->pc = 0x27c2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1246), (uint8_t)GPR_U32(ctx, 4));
    // 0x27c2d0: 0xa0c0071c  sb          $zero, 0x71C($a2)
    ctx->pc = 0x27c2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1820), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c2d4: 0xa0c4071e  sb          $a0, 0x71E($a2)
    ctx->pc = 0x27c2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1822), (uint8_t)GPR_U32(ctx, 4));
    // 0x27c2d8: 0xa0c0095c  sb          $zero, 0x95C($a2)
    ctx->pc = 0x27c2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2396), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c2dc: 0xa0c4095e  sb          $a0, 0x95E($a2)
    ctx->pc = 0x27c2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2398), (uint8_t)GPR_U32(ctx, 4));
    // 0x27c2e0: 0xa0c00b9c  sb          $zero, 0xB9C($a2)
    ctx->pc = 0x27c2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2972), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c2e4: 0xa0c40b9e  sb          $a0, 0xB9E($a2)
    ctx->pc = 0x27c2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2974), (uint8_t)GPR_U32(ctx, 4));
    // 0x27c2e8: 0xa0c00ddc  sb          $zero, 0xDDC($a2)
    ctx->pc = 0x27c2e8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3548), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c2ec: 0xa0c40dde  sb          $a0, 0xDDE($a2)
    ctx->pc = 0x27c2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3550), (uint8_t)GPR_U32(ctx, 4));
    // 0x27c2f0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x27C2F0u;
    {
        const bool branch_taken_0x27c2f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C2F0u;
        // 0x27c2f4: 0x24c60fc0  addiu       $a2, $a2, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c2f0) {
            ctx->pc = 0x27C2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c2b0;
        }
    }
    ctx->pc = 0x27C2F8u;
    // 0x27c2f8: 0xa0c0005c  sb          $zero, 0x5C($a2)
    ctx->pc = 0x27c2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x27C2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C2FCu;
        // 0x27c300: 0xa0c4005e  sb          $a0, 0x5E($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 94), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C304u;
    // 0x27c304: 0x0  nop
    ctx->pc = 0x27c304u;
    // NOP
    // 0x27c308: 0x0  nop
    ctx->pc = 0x27c308u;
    // NOP
    // 0x27c30c: 0x0  nop
    ctx->pc = 0x27c30cu;
    // NOP
    // 0x27c310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27c310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27c314: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27c314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27c318: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27c318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27c31c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27c31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27c320: 0x90441d73  lbu         $a0, 0x1D73($v0)
    ctx->pc = 0x27c320u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571D73u));
    // 0x27c324: 0x288100cd  slti        $at, $a0, 0xCD
    ctx->pc = 0x27c324u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)205) ? 1 : 0);
    // 0x27c328: 0x5020001d  beql        $at, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x27C328u;
    {
        const bool branch_taken_0x27c328 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c328) {
            ctx->pc = 0x27C32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C328u;
            // 0x27c32c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C3A0u;
            goto label_27c3a0;
        }
    }
    ctx->pc = 0x27C330u;
    // 0x27c330: 0x93839fb0  lbu         $v1, -0x6050($gp)
    ctx->pc = 0x27c330u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942640)));
    // 0x27c334: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x27c334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27c338: 0x50620015  beql        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x27C338u;
    {
        const bool branch_taken_0x27c338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27c338) {
            ctx->pc = 0x27C33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C338u;
            // 0x27c33c: 0xa3809fb0  sb          $zero, -0x6050($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294942640), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C390u;
            goto label_27c390;
        }
    }
    ctx->pc = 0x27C340u;
    // 0x27c340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27c340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27c344: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x27C344u;
    {
        const bool branch_taken_0x27c344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27c344) {
            ctx->pc = 0x27C378u;
            goto label_27c378;
        }
    }
    ctx->pc = 0x27C34Cu;
    // 0x27c34c: 0xc07ffe4  jal         func_1FFF90
    ctx->pc = 0x27C34Cu;
    SET_GPR_U32(ctx, 31, 0x27C354u);
    ctx->pc = 0x27C350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C34Cu;
    // 0x27c350: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFF90u, 0x27C34Cu, 0x27C354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C354u;
label_27c354:
    // 0x27c354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27c354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c358: 0xc0684a8  jal         func_1A12A0
    ctx->pc = 0x27C358u;
    SET_GPR_U32(ctx, 31, 0x27C360u);
    ctx->pc = 0x27C35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C358u;
    // 0x27c35c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12A0u, 0x27C358u, 0x27C360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C360u;
label_27c360:
    // 0x27c360: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27C360u;
    {
        const bool branch_taken_0x27c360 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x27c360) {
            ctx->pc = 0x27C378u;
            goto label_27c378;
        }
    }
    ctx->pc = 0x27C368u;
    // 0x27c368: 0xc2d13ec  jal         func_B44FB0
    ctx->pc = 0x27C368u;
    SET_GPR_U32(ctx, 31, 0x27C370u);
    ctx->pc = 0x27C36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C368u;
    // 0x27c36c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB44FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44FB0u, 0x27C368u, 0x27C370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C370u;
label_27c370:
    // 0x27c370: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27c370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27c374: 0xa3829fb0  sb          $v0, -0x6050($gp)
    ctx->pc = 0x27c374u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942640), (uint8_t)GPR_U32(ctx, 2));
label_27c378:
    // 0x27c378: 0xc0683cc  jal         func_1A0F30
    ctx->pc = 0x27C378u;
    SET_GPR_U32(ctx, 31, 0x27C380u);
    ctx->pc = 0x27C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C378u;
    // 0x27c37c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F30u, 0x27C378u, 0x27C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C380u;
label_27c380:
    // 0x27c380: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x27C380u;
    {
        const bool branch_taken_0x27c380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c380) {
            ctx->pc = 0x27C384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C380u;
            // 0x27c384: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C398u;
            goto label_27c398;
        }
    }
    ctx->pc = 0x27C388u;
label_27c388:
    // 0x27c388: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27C388u;
    {
        const bool branch_taken_0x27c388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C388u;
        // 0x27c38c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c388) {
            ctx->pc = 0x27C3A0u;
            goto label_27c3a0;
        }
    }
    ctx->pc = 0x27C390u;
label_27c390:
    // 0x27c390: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27C390u;
    {
        const bool branch_taken_0x27c390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C390u;
        // 0x27c394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c390) {
            ctx->pc = 0x27C3A0u;
            goto label_27c3a0;
        }
    }
    ctx->pc = 0x27C398u;
label_27c398:
    // 0x27c398: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x27C398u;
    {
        const bool branch_taken_0x27c398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C398u;
        // 0x27c39c: 0xa3829fb0  sb          $v0, -0x6050($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942640), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c398) {
            ctx->pc = 0x27C388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c388;
        }
    }
    ctx->pc = 0x27C3A0u;
label_27c3a0:
    // 0x27c3a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27c3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27c3a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27c3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x27C3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3A8u;
        // 0x27c3ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C3B0u;
}
