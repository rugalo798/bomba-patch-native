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

// Function: sub_0034E300
// Address: 0x34e300 - 0x34e3f0
void sub_0034E300_0x34e300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E300_0x34e300");
#endif

    switch (ctx->pc) {
        case 0x34e334u: goto label_34e334;
        case 0x34e344u: goto label_34e344;
        case 0x34e350u: goto label_34e350;
        case 0x34e378u: goto label_34e378;
        case 0x34e388u: goto label_34e388;
        case 0x34e390u: goto label_34e390;
        case 0x34e398u: goto label_34e398;
        case 0x34e3a0u: goto label_34e3a0;
        case 0x34e3d0u: goto label_34e3d0;
        default: break;
    }

    ctx->pc = 0x34e300u;

    // 0x34e300: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34e300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x34e304: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x34e304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e308: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x34e308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x34e30c: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x34e30cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x34e310: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34e310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34e314: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34e314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34e318: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34e318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34e31c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34e31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34e320: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34e320u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e324: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x34e324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x34e328: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34e328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34e32c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x34E32Cu;
    SET_GPR_U32(ctx, 31, 0x34E334u);
    ctx->pc = 0x34E330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E32Cu;
    // 0x34e330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x34E32Cu, 0x34E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E334u;
label_34e334:
    // 0x34e334: 0x8e50003c  lw          $s0, 0x3C($s2)
    ctx->pc = 0x34e334u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x34e338: 0x92130018  lbu         $s3, 0x18($s0)
    ctx->pc = 0x34e338u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x34e33c: 0xc2e4e9c  jal         func_B93A70
    ctx->pc = 0x34E33Cu;
    SET_GPR_U32(ctx, 31, 0x34E344u);
    ctx->pc = 0x34E340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E33Cu;
    // 0x34e340: 0x92140001  lbu         $s4, 0x1($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x34E33Cu, 0x34E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E344u;
label_34e344:
    // 0x34e344: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x34E344u;
    {
        const bool branch_taken_0x34e344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e344) {
            ctx->pc = 0x34E398u;
            goto label_34e398;
        }
    }
    ctx->pc = 0x34E34Cu;
    // 0x34e34c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x34e34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_34e350:
    // 0x34e350: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x34e350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x34e354: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34e354u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34e358: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34E358u;
    {
        const bool branch_taken_0x34e358 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e358) {
            ctx->pc = 0x34E36Cu;
            goto label_34e36c;
        }
    }
    ctx->pc = 0x34E360u;
    // 0x34e360: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x34e360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x34e364: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34e364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34e368: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34e368u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34e36c:
    // 0x34e36c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34e36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e370: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34E370u;
    SET_GPR_U32(ctx, 31, 0x34E378u);
    ctx->pc = 0x34E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E370u;
    // 0x34e374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34E370u, 0x34E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E378u;
label_34e378:
    // 0x34e378: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34e378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e37c: 0x240400b6  addiu       $a0, $zero, 0xB6
    ctx->pc = 0x34e37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x34e380: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x34E380u;
    SET_GPR_U32(ctx, 31, 0x34E388u);
    ctx->pc = 0x34E384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E380u;
    // 0x34e384: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x34E380u, 0x34E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E388u;
label_34e388:
    // 0x34e388: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x34E388u;
    SET_GPR_U32(ctx, 31, 0x34E390u);
    ctx->pc = 0x34E38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E388u;
    // 0x34e38c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x34E388u, 0x34E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E390u;
label_34e390:
    // 0x34e390: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x34E390u;
    {
        const bool branch_taken_0x34e390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E390u;
        // 0x34e394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e390) {
            ctx->pc = 0x34E3D0u;
            goto label_34e3d0;
        }
    }
    ctx->pc = 0x34E398u;
label_34e398:
    // 0x34e398: 0xc2e4e40  jal         func_B93900
    ctx->pc = 0x34E398u;
    SET_GPR_U32(ctx, 31, 0x34E3A0u);
    ctx->pc = 0xB93900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93900u, 0x34E398u, 0x34E3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E3A0u;
label_34e3a0:
    // 0x34e3a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x34e3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34e3a4: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x34e3a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x34e3a8: 0x5020ffe9  beql        $at, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x34E3A8u;
    {
        const bool branch_taken_0x34e3a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e3a8) {
            ctx->pc = 0x34E3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E3A8u;
            // 0x34e3ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e350;
        }
    }
    ctx->pc = 0x34E3B0u;
    // 0x34e3b0: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x34e3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x34e3b4: 0x5053ffe6  beql        $v0, $s3, . + 4 + (-0x1A << 2)
    ctx->pc = 0x34E3B4u;
    {
        const bool branch_taken_0x34e3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x34e3b4) {
            ctx->pc = 0x34E3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E3B4u;
            // 0x34e3b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e350;
        }
    }
    ctx->pc = 0x34E3BCu;
    // 0x34e3bc: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x34e3bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34e3c0: 0x5020ffe3  beql        $at, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x34E3C0u;
    {
        const bool branch_taken_0x34e3c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e3c0) {
            ctx->pc = 0x34E3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E3C0u;
            // 0x34e3c4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e350;
        }
    }
    ctx->pc = 0x34E3C8u;
    // 0x34e3c8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x34E3C8u;
    {
        const bool branch_taken_0x34e3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E3C8u;
        // 0x34e3cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e3c8) {
            ctx->pc = 0x34E350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34e350;
        }
    }
    ctx->pc = 0x34E3D0u;
label_34e3d0:
    // 0x34e3d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x34e3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34e3d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34e3d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34e3d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34e3d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34e3dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34e3dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34e3e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34e3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34e3e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34e3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34e3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x34E3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E3E8u;
        // 0x34e3ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E3F0u;
}
