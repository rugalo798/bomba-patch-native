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

// Function: sub_002DD270
// Address: 0x2dd270 - 0x2dd380
void sub_002DD270_0x2dd270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DD270_0x2dd270");
#endif

    switch (ctx->pc) {
        case 0x2dd2a0u: goto label_2dd2a0;
        case 0x2dd2acu: goto label_2dd2ac;
        case 0x2dd2c4u: goto label_2dd2c4;
        case 0x2dd2d0u: goto label_2dd2d0;
        case 0x2dd2e8u: goto label_2dd2e8;
        case 0x2dd2f4u: goto label_2dd2f4;
        case 0x2dd300u: goto label_2dd300;
        case 0x2dd328u: goto label_2dd328;
        case 0x2dd330u: goto label_2dd330;
        case 0x2dd33cu: goto label_2dd33c;
        case 0x2dd358u: goto label_2dd358;
        default: break;
    }

    ctx->pc = 0x2dd270u;

    // 0x2dd270: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2dd270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2dd274: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2dd274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2dd278: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2dd278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2dd27c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2dd27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2dd280: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2dd280u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd284: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2dd284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2dd288: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2dd288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2dd28c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2dd28cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd290: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2dd290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2dd294: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2dd294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd298: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2dd298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd29c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x2dd29cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dd2a0:
    // 0x2dd2a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2dd2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd2a4: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DD2A4u;
    SET_GPR_U32(ctx, 31, 0x2DD2ACu);
    ctx->pc = 0x2DD2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD2A4u;
    // 0x2dd2a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DD2A4u, 0x2DD2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD2ACu;
label_2dd2ac:
    // 0x2dd2ac: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2dd2acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2dd2b0: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x2dd2b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2dd2b4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DD2B4u;
    {
        const bool branch_taken_0x2dd2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2B4u;
        // 0x2dd2b8: 0x26730024  addiu       $s3, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd2b4) {
            ctx->pc = 0x2DD2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd2a0;
        }
    }
    ctx->pc = 0x2DD2BCu;
    // 0x2dd2bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2dd2bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd2c0: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x2dd2c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dd2c4:
    // 0x2dd2c4: 0x26840048  addiu       $a0, $s4, 0x48
    ctx->pc = 0x2dd2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 72));
    // 0x2dd2c8: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DD2C8u;
    SET_GPR_U32(ctx, 31, 0x2DD2D0u);
    ctx->pc = 0x2DD2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD2C8u;
    // 0x2dd2cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DD2C8u, 0x2DD2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD2D0u;
label_2dd2d0:
    // 0x2dd2d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dd2d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dd2d4: 0x2a620008  slti        $v0, $s3, 0x8
    ctx->pc = 0x2dd2d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2dd2d8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DD2D8u;
    {
        const bool branch_taken_0x2dd2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD2D8u;
        // 0x2dd2dc: 0x26940024  addiu       $s4, $s4, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd2d8) {
            ctx->pc = 0x2DD2C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd2c4;
        }
    }
    ctx->pc = 0x2DD2E0u;
    // 0x2dd2e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2dd2e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd2e4: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x2dd2e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dd2e8:
    // 0x2dd2e8: 0x26840168  addiu       $a0, $s4, 0x168
    ctx->pc = 0x2dd2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 360));
    // 0x2dd2ec: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DD2ECu;
    SET_GPR_U32(ctx, 31, 0x2DD2F4u);
    ctx->pc = 0x2DD2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD2ECu;
    // 0x2dd2f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DD2ECu, 0x2DD2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD2F4u;
label_2dd2f4:
    // 0x2dd2f4: 0x2684018c  addiu       $a0, $s4, 0x18C
    ctx->pc = 0x2dd2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 396));
    // 0x2dd2f8: 0xc0b3018  jal         func_2CC060
    ctx->pc = 0x2DD2F8u;
    SET_GPR_U32(ctx, 31, 0x2DD300u);
    ctx->pc = 0x2DD2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD2F8u;
    // 0x2dd2fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC060u, 0x2DD2F8u, 0x2DD300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD300u;
label_2dd300:
    // 0x2dd300: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dd300u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dd304: 0x2a62000a  slti        $v0, $s3, 0xA
    ctx->pc = 0x2dd304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2dd308: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2DD308u;
    {
        const bool branch_taken_0x2dd308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD308u;
        // 0x2dd30c: 0x2694004c  addiu       $s4, $s4, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd308) {
            ctx->pc = 0x2DD2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd2e8;
        }
    }
    ctx->pc = 0x2DD310u;
    // 0x2dd310: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2dd310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2dd314: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2dd314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2dd318: 0x438824  and         $s1, $v0, $v1
    ctx->pc = 0x2dd318u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2dd31c: 0x2644046c  addiu       $a0, $s2, 0x46C
    ctx->pc = 0x2dd31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1132));
    // 0x2dd320: 0xc0b3018  jal         func_2CC060
    ctx->pc = 0x2DD320u;
    SET_GPR_U32(ctx, 31, 0x2DD328u);
    ctx->pc = 0x2DD324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD320u;
    // 0x2dd324: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC060u, 0x2DD320u, 0x2DD328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD328u;
label_2dd328:
    // 0x2dd328: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2dd328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd32c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x2dd32cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dd330:
    // 0x2dd330: 0x8e640464  lw          $a0, 0x464($s3)
    ctx->pc = 0x2dd330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1124)));
    // 0x2dd334: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2DD334u;
    SET_GPR_U32(ctx, 31, 0x2DD33Cu);
    ctx->pc = 0x2DD338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD334u;
    // 0x2dd338: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2DD334u, 0x2DD33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD33Cu;
label_2dd33c:
    // 0x2dd33c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dd33cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2dd340: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2dd340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2dd344: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DD344u;
    {
        const bool branch_taken_0x2dd344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD344u;
        // 0x2dd348: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd344) {
            ctx->pc = 0x2DD330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd330;
        }
    }
    ctx->pc = 0x2DD34Cu;
    // 0x2dd34c: 0x8e440494  lw          $a0, 0x494($s2)
    ctx->pc = 0x2dd34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1172)));
    // 0x2dd350: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2DD350u;
    SET_GPR_U32(ctx, 31, 0x2DD358u);
    ctx->pc = 0x2DD354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD350u;
    // 0x2dd354: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2DD350u, 0x2DD358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD358u;
label_2dd358:
    // 0x2dd358: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2dd358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2dd35c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2dd35cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2dd360: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2dd360u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dd364: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dd364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dd368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2dd368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dd36c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dd36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dd370: 0x3e00008  jr          $ra
    ctx->pc = 0x2DD370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DD374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD370u;
        // 0x2dd374: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DD378u;
    // 0x2dd378: 0x0  nop
    ctx->pc = 0x2dd378u;
    // NOP
    // 0x2dd37c: 0x0  nop
    ctx->pc = 0x2dd37cu;
    // NOP
    ctx->pc = 0x2dd380u;
}
