#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0017B320
// Address: 0x17b320 - 0x17b3d0
void sub_0017B320_0x17b320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B320_0x17b320");
#endif
    if (std::getenv("PS2X_JOB_LOG") != nullptr) {
        static uint32_t s_calls = 0;
        if (s_calls++ < 5u) {
            std::fprintf(stderr, "[job] 17b320 worker1 call=%u q3=0x%x\n",
                         s_calls, (unsigned)FAST_READ32(0x4F98B8u));
        }
    }

    switch (ctx->pc) {
        case 0x17b320u: goto label_17b320;
        case 0x17b324u: goto label_17b324;
        case 0x17b328u: goto label_17b328;
        case 0x17b32cu: goto label_17b32c;
        case 0x17b330u: goto label_17b330;
        case 0x17b334u: goto label_17b334;
        case 0x17b338u: goto label_17b338;
        case 0x17b33cu: goto label_17b33c;
        case 0x17b340u: goto label_17b340;
        case 0x17b344u: goto label_17b344;
        case 0x17b348u: goto label_17b348;
        case 0x17b34cu: goto label_17b34c;
        case 0x17b350u: goto label_17b350;
        case 0x17b354u: goto label_17b354;
        case 0x17b358u: goto label_17b358;
        case 0x17b35cu: goto label_17b35c;
        case 0x17b360u: goto label_17b360;
        case 0x17b364u: goto label_17b364;
        case 0x17b368u: goto label_17b368;
        case 0x17b36cu: goto label_17b36c;
        case 0x17b370u: goto label_17b370;
        case 0x17b374u: goto label_17b374;
        case 0x17b378u: goto label_17b378;
        case 0x17b37cu: goto label_17b37c;
        case 0x17b380u: goto label_17b380;
        case 0x17b384u: goto label_17b384;
        case 0x17b388u: goto label_17b388;
        case 0x17b38cu: goto label_17b38c;
        case 0x17b390u: goto label_17b390;
        case 0x17b394u: goto label_17b394;
        case 0x17b398u: goto label_17b398;
        case 0x17b39cu: goto label_17b39c;
        case 0x17b3a0u: goto label_17b3a0;
        case 0x17b3a4u: goto label_17b3a4;
        case 0x17b3a8u: goto label_17b3a8;
        case 0x17b3acu: goto label_17b3ac;
        case 0x17b3b0u: goto label_17b3b0;
        case 0x17b3b4u: goto label_17b3b4;
        case 0x17b3b8u: goto label_17b3b8;
        case 0x17b3bcu: goto label_17b3bc;
        case 0x17b3c0u: goto label_17b3c0;
        case 0x17b3c4u: goto label_17b3c4;
        case 0x17b3c8u: goto label_17b3c8;
        case 0x17b3ccu: goto label_17b3cc;
        default: break;
    }

    ctx->pc = 0x17b320u;

label_17b320:
    // 0x17b320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17b320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17b324:
    // 0x17b324: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17b324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_17b328:
    // 0x17b328: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17b328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_17b32c:
    // 0x17b32c: 0xc05e834  jal         func_17A0D0
label_17b330:
    if (ctx->pc == 0x17B330u) {
        ctx->pc = 0x17B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B32Cu;
        // 0x17b330: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B334u;
        goto label_17b334;
    }
    ctx->pc = 0x17B32Cu;
    SET_GPR_U32(ctx, 31, 0x17B334u);
    ctx->pc = 0x17B330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B32Cu;
    // 0x17b330: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A0D0u, 0x17B32Cu, 0x17B334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B334u;
label_17b334:
    // 0x17b334: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_17b338:
    if (ctx->pc == 0x17B338u) {
        ctx->pc = 0x17B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B334u;
        // 0x17b338: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B33Cu;
        goto label_17b33c;
    }
    ctx->pc = 0x17B334u;
    {
        const bool branch_taken_0x17b334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B334u;
        // 0x17b338: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b334) {
            ctx->pc = 0x17B3A8u;
            goto label_17b3a8;
        }
    }
    ctx->pc = 0x17B33Cu;
label_17b33c:
    // 0x17b33c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17b33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17b340:
    // 0x17b340: 0xaf829b7c  sw          $v0, -0x6484($gp)
    ctx->pc = 0x17b340u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 2));
label_17b344:
    // 0x17b344: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x17b344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_17b348:
    // 0x17b348: 0x40f809  jalr        $v0
label_17b34c:
    if (ctx->pc == 0x17B34Cu) {
        ctx->pc = 0x17B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B348u;
        // 0x17b34c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B350u;
        goto label_17b350;
    }
    ctx->pc = 0x17B348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17B350u);
        ctx->pc = 0x17B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B348u;
        // 0x17b34c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B348u, 0x17B350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17B350u;
label_17b350:
    // 0x17b350: 0xaf809b7c  sw          $zero, -0x6484($gp)
    ctx->pc = 0x17b350u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 0));
label_17b354:
    // 0x17b354: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x17b354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_17b358:
    // 0x17b358: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_17b35c:
    if (ctx->pc == 0x17B35Cu) {
        ctx->pc = 0x17B360u;
        goto label_17b360;
    }
    ctx->pc = 0x17B358u;
    {
        const bool branch_taken_0x17b358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b358) {
            ctx->pc = 0x17B388u;
            goto label_17b388;
        }
    }
    ctx->pc = 0x17B360u;
label_17b360:
    // 0x17b360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17b360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17b364:
    // 0x17b364: 0xc05e880  jal         func_17A200
label_17b368:
    if (ctx->pc == 0x17B368u) {
        ctx->pc = 0x17B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B364u;
        // 0x17b368: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B36Cu;
        goto label_17b36c;
    }
    ctx->pc = 0x17B364u;
    SET_GPR_U32(ctx, 31, 0x17B36Cu);
    ctx->pc = 0x17B368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B364u;
    // 0x17b368: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A200u, 0x17B364u, 0x17B36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B36Cu;
label_17b36c:
    // 0x17b36c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17b36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17b370:
    // 0x17b370: 0xc05ec2c  jal         func_17B0B0
label_17b374:
    if (ctx->pc == 0x17B374u) {
        ctx->pc = 0x17B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B370u;
        // 0x17b374: 0xaf809b7c  sw          $zero, -0x6484($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B378u;
        goto label_17b378;
    }
    ctx->pc = 0x17B370u;
    SET_GPR_U32(ctx, 31, 0x17B378u);
    ctx->pc = 0x17B374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B370u;
    // 0x17b374: 0xaf809b7c  sw          $zero, -0x6484($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B0B0u, 0x17B370u, 0x17B378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B378u;
label_17b378:
    // 0x17b378: 0xc05ec4c  jal         func_17B130
label_17b37c:
    if (ctx->pc == 0x17B37Cu) {
        ctx->pc = 0x17B37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B378u;
        // 0x17b37c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B380u;
        goto label_17b380;
    }
    ctx->pc = 0x17B378u;
    SET_GPR_U32(ctx, 31, 0x17B380u);
    ctx->pc = 0x17B37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B378u;
    // 0x17b37c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B130u, 0x17B378u, 0x17B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B380u;
label_17b380:
    // 0x17b380: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_17b384:
    if (ctx->pc == 0x17B384u) {
        ctx->pc = 0x17B388u;
        goto label_17b388;
    }
    ctx->pc = 0x17B380u;
    {
        const bool branch_taken_0x17b380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b380) {
            ctx->pc = 0x17B32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b32c;
        }
    }
    ctx->pc = 0x17B388u;
label_17b388:
    // 0x17b388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17b388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17b38c:
    // 0x17b38c: 0xc05e880  jal         func_17A200
label_17b390:
    if (ctx->pc == 0x17B390u) {
        ctx->pc = 0x17B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B38Cu;
        // 0x17b390: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B394u;
        goto label_17b394;
    }
    ctx->pc = 0x17B38Cu;
    SET_GPR_U32(ctx, 31, 0x17B394u);
    ctx->pc = 0x17B390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B38Cu;
    // 0x17b390: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A200u, 0x17B38Cu, 0x17B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B394u;
label_17b394:
    // 0x17b394: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17b394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17b398:
    // 0x17b398: 0xc05ec4c  jal         func_17B130
label_17b39c:
    if (ctx->pc == 0x17B39Cu) {
        ctx->pc = 0x17B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B398u;
        // 0x17b39c: 0xaf809b7c  sw          $zero, -0x6484($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B3A0u;
        goto label_17b3a0;
    }
    ctx->pc = 0x17B398u;
    SET_GPR_U32(ctx, 31, 0x17B3A0u);
    ctx->pc = 0x17B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B398u;
    // 0x17b39c: 0xaf809b7c  sw          $zero, -0x6484($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B130u, 0x17B398u, 0x17B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B3A0u;
label_17b3a0:
    // 0x17b3a0: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_17b3a4:
    if (ctx->pc == 0x17B3A4u) {
        ctx->pc = 0x17B3A8u;
        goto label_17b3a8;
    }
    ctx->pc = 0x17B3A0u;
    {
        const bool branch_taken_0x17b3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b3a0) {
            ctx->pc = 0x17B32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b32c;
        }
    }
    ctx->pc = 0x17B3A8u;
label_17b3a8:
    // 0x17b3a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17b3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17b3ac:
    // 0x17b3ac: 0xc05ec2c  jal         func_17B0B0
label_17b3b0:
    if (ctx->pc == 0x17B3B0u) {
        ctx->pc = 0x17B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B3ACu;
        // 0x17b3b0: 0xaf809b7c  sw          $zero, -0x6484($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B3B4u;
        goto label_17b3b4;
    }
    ctx->pc = 0x17B3ACu;
    SET_GPR_U32(ctx, 31, 0x17B3B4u);
    ctx->pc = 0x17B3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B3ACu;
    // 0x17b3b0: 0xaf809b7c  sw          $zero, -0x6484($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B0B0u, 0x17B3ACu, 0x17B3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B3B4u;
label_17b3b4:
    // 0x17b3b4: 0xc05ec4c  jal         func_17B130
label_17b3b8:
    if (ctx->pc == 0x17B3B8u) {
        ctx->pc = 0x17B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B3B4u;
        // 0x17b3b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17B3BCu;
        goto label_17b3bc;
    }
    ctx->pc = 0x17B3B4u;
    SET_GPR_U32(ctx, 31, 0x17B3BCu);
    ctx->pc = 0x17B3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B3B4u;
    // 0x17b3b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B130u, 0x17B3B4u, 0x17B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B3BCu;
label_17b3bc:
    // 0x17b3bc: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_17b3c0:
    if (ctx->pc == 0x17B3C0u) {
        ctx->pc = 0x17B3C4u;
        goto label_17b3c4;
    }
    ctx->pc = 0x17B3BCu;
    {
        const bool branch_taken_0x17b3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b3bc) {
            ctx->pc = 0x17B32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b32c;
        }
    }
    ctx->pc = 0x17B3C4u;
label_17b3c4:
    // 0x17b3c4: 0x0  nop
    ctx->pc = 0x17b3c4u;
    // NOP
label_17b3c8:
    // 0x17b3c8: 0x0  nop
    ctx->pc = 0x17b3c8u;
    // NOP
label_17b3cc:
    // 0x17b3cc: 0x0  nop
    ctx->pc = 0x17b3ccu;
    // NOP
    ctx->pc = 0x17b3d0u;
}
