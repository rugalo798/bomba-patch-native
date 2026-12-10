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

// Function: sub_0021D4A0
// Address: 0x21d4a0 - 0x21d5a0
void sub_0021D4A0_0x21d4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D4A0_0x21d4a0");
#endif

    switch (ctx->pc) {
        case 0x21d4b0u: goto label_21d4b0;
        case 0x21d4c4u: goto label_21d4c4;
        case 0x21d4e0u: goto label_21d4e0;
        case 0x21d4f4u: goto label_21d4f4;
        case 0x21d508u: goto label_21d508;
        case 0x21d51cu: goto label_21d51c;
        case 0x21d54cu: goto label_21d54c;
        case 0x21d554u: goto label_21d554;
        case 0x21d56cu: goto label_21d56c;
        case 0x21d574u: goto label_21d574;
        case 0x21d57cu: goto label_21d57c;
        case 0x21d584u: goto label_21d584;
        case 0x21d58cu: goto label_21d58c;
        default: break;
    }

    ctx->pc = 0x21d4a0u;

    // 0x21d4a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21d4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21d4a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d4a8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D4A8u;
    SET_GPR_U32(ctx, 31, 0x21D4B0u);
    ctx->pc = 0x21D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D4A8u;
    // 0x21d4ac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D4A8u, 0x21D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D4B0u;
label_21d4b0:
    // 0x21d4b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d4b4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D4B4u;
    {
        const bool branch_taken_0x21d4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d4b4) {
            ctx->pc = 0x21D4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D4B4u;
            // 0x21d4b8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D4C4u;
            goto label_21d4c4;
        }
    }
    ctx->pc = 0x21D4BCu;
    // 0x21d4bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21D4BCu;
    {
        const bool branch_taken_0x21d4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D4BCu;
        // 0x21d4c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d4bc) {
            ctx->pc = 0x21D4D8u;
            goto label_21d4d8;
        }
    }
    ctx->pc = 0x21D4C4u;
label_21d4c4:
    // 0x21d4c4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D4C4u;
    {
        const bool branch_taken_0x21d4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d4c4) {
            ctx->pc = 0x21D4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D4C4u;
            // 0x21d4c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D4D8u;
            goto label_21d4d8;
        }
    }
    ctx->pc = 0x21D4CCu;
    // 0x21d4cc: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d4ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d4d0: 0x342128b4  ori         $at, $at, 0x28B4
    ctx->pc = 0x21d4d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10420);
    // 0x21d4d4: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21d4d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d4d8:
    // 0x21d4d8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D4D8u;
    SET_GPR_U32(ctx, 31, 0x21D4E0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D4D8u, 0x21D4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D4E0u;
label_21d4e0:
    // 0x21d4e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d4e4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D4E4u;
    {
        const bool branch_taken_0x21d4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d4e4) {
            ctx->pc = 0x21D4F4u;
            goto label_21d4f4;
        }
    }
    ctx->pc = 0x21D4ECu;
    // 0x21d4ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21D4ECu;
    {
        const bool branch_taken_0x21d4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D4ECu;
        // 0x21d4f0: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d4ec) {
            ctx->pc = 0x21D500u;
            goto label_21d500;
        }
    }
    ctx->pc = 0x21D4F4u;
label_21d4f4:
    // 0x21d4f4: 0x52000002  beql        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21D4F4u;
    {
        const bool branch_taken_0x21d4f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d4f4) {
            ctx->pc = 0x21D4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D4F4u;
            // 0x21d4f8: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D500u;
            goto label_21d500;
        }
    }
    ctx->pc = 0x21D4FCu;
    // 0x21d4fc: 0x92100001  lbu         $s0, 0x1($s0)
    ctx->pc = 0x21d4fcu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_21d500:
    // 0x21d500: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D500u;
    SET_GPR_U32(ctx, 31, 0x21D508u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D500u, 0x21D508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D508u;
label_21d508:
    // 0x21d508: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d50c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D50Cu;
    {
        const bool branch_taken_0x21d50c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d50c) {
            ctx->pc = 0x21D510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D50Cu;
            // 0x21d510: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D51Cu;
            goto label_21d51c;
        }
    }
    ctx->pc = 0x21D514u;
    // 0x21d514: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21D514u;
    {
        const bool branch_taken_0x21d514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D514u;
        // 0x21d518: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d514) {
            ctx->pc = 0x21D54Cu;
            goto label_21d54c;
        }
    }
    ctx->pc = 0x21D51Cu;
label_21d51c:
    // 0x21d51c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x21D51Cu;
    {
        const bool branch_taken_0x21d51c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d51c) {
            ctx->pc = 0x21D574u;
            goto label_21d574;
        }
    }
    ctx->pc = 0x21D524u;
    // 0x21d524: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21d524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d528: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d528u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d52c: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x21D52Cu;
    {
        const bool branch_taken_0x21d52c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d52c) {
            ctx->pc = 0x21D574u;
            goto label_21d574;
        }
    }
    ctx->pc = 0x21D534u;
    // 0x21d534: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d538: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d53c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d53cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d540: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d540u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d544: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d548: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21d548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d54c:
    // 0x21d54c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D54Cu;
    SET_GPR_U32(ctx, 31, 0x21D554u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D54Cu, 0x21D554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D554u;
label_21d554:
    // 0x21d554: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d558: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D558u;
    {
        const bool branch_taken_0x21d558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d558) {
            ctx->pc = 0x21D55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D558u;
            // 0x21d55c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D57Cu;
            goto label_21d57c;
        }
    }
    ctx->pc = 0x21D560u;
    // 0x21d560: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D560u;
    {
        const bool branch_taken_0x21d560 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d560) {
            ctx->pc = 0x21D564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D560u;
            // 0x21d564: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D584u;
            goto label_21d584;
        }
    }
    ctx->pc = 0x21D568u;
    // 0x21d568: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x21d568u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_21d56c:
    // 0x21d56c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21D56Cu;
    {
        const bool branch_taken_0x21d56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D56Cu;
        // 0x21d570: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d56c) {
            ctx->pc = 0x21D58Cu;
            goto label_21d58c;
        }
    }
    ctx->pc = 0x21D574u;
label_21d574:
    // 0x21d574: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x21D574u;
    {
        const bool branch_taken_0x21d574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D574u;
        // 0x21d578: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d574) {
            ctx->pc = 0x21D54Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d54c;
        }
    }
    ctx->pc = 0x21D57Cu;
label_21d57c:
    // 0x21d57c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x21D57Cu;
    {
        const bool branch_taken_0x21d57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D57Cu;
        // 0x21d580: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d57c) {
            ctx->pc = 0x21D56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d56c;
        }
    }
    ctx->pc = 0x21D584u;
label_21d584:
    // 0x21d584: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x21D584u;
    {
        const bool branch_taken_0x21d584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D584u;
        // 0x21d588: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d584) {
            ctx->pc = 0x21D56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d56c;
        }
    }
    ctx->pc = 0x21D58Cu;
label_21d58c:
    // 0x21d58c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d590: 0x3e00008  jr          $ra
    ctx->pc = 0x21D590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D590u;
        // 0x21d594: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D598u;
    // 0x21d598: 0x0  nop
    ctx->pc = 0x21d598u;
    // NOP
    // 0x21d59c: 0x0  nop
    ctx->pc = 0x21d59cu;
    // NOP
    ctx->pc = 0x21d5a0u;
}
