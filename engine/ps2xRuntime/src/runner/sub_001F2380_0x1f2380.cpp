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

// Function: sub_001F2380
// Address: 0x1f2380 - 0x1f24b0
void sub_001F2380_0x1f2380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2380_0x1f2380");
#endif

    switch (ctx->pc) {
        case 0x1f2398u: goto label_1f2398;
        case 0x1f23c4u: goto label_1f23c4;
        case 0x1f23d0u: goto label_1f23d0;
        case 0x1f23e8u: goto label_1f23e8;
        case 0x1f23f0u: goto label_1f23f0;
        case 0x1f23f8u: goto label_1f23f8;
        case 0x1f2400u: goto label_1f2400;
        case 0x1f2408u: goto label_1f2408;
        case 0x1f2410u: goto label_1f2410;
        case 0x1f2420u: goto label_1f2420;
        case 0x1f2428u: goto label_1f2428;
        case 0x1f2430u: goto label_1f2430;
        case 0x1f2438u: goto label_1f2438;
        case 0x1f2448u: goto label_1f2448;
        case 0x1f2450u: goto label_1f2450;
        case 0x1f2458u: goto label_1f2458;
        case 0x1f2474u: goto label_1f2474;
        case 0x1f247cu: goto label_1f247c;
        case 0x1f2484u: goto label_1f2484;
        case 0x1f2490u: goto label_1f2490;
        case 0x1f2498u: goto label_1f2498;
        case 0x1f24a0u: goto label_1f24a0;
        default: break;
    }

    ctx->pc = 0x1f2380u;

    // 0x1f2380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f2380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f2384: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f2384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2388: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f2388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f238c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f238cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f2390: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F2390u;
    SET_GPR_U32(ctx, 31, 0x1F2398u);
    ctx->pc = 0x1F2394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2390u;
    // 0x1f2394: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F2390u, 0x1F2398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2398u;
label_1f2398:
    // 0x1f2398: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f2398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f239c: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x1f239cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1f23a0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F23A0u;
    {
        const bool branch_taken_0x1f23a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f23a0) {
            ctx->pc = 0x1F23C4u;
            goto label_1f23c4;
        }
    }
    ctx->pc = 0x1F23A8u;
    // 0x1f23a8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1f23a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1f23ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f23acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f23b0: 0x24635be0  addiu       $v1, $v1, 0x5BE0
    ctx->pc = 0x1f23b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23520));
    // 0x1f23b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f23b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f23b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f23b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f23bc: 0x400008  jr          $v0
    ctx->pc = 0x1F23BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F23D0u: goto label_1f23d0;
            case 0x1F23E8u: goto label_1f23e8;
            case 0x1F2408u: goto label_1f2408;
            case 0x1F2420u: goto label_1f2420;
            case 0x1F2430u: goto label_1f2430;
            case 0x1F2448u: goto label_1f2448;
            case 0x1F2458u: goto label_1f2458;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F23BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F23C4u;
label_1f23c4:
    // 0x1f23c4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f23c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f23c8: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F23C8u;
    SET_GPR_U32(ctx, 31, 0x1F23D0u);
    ctx->pc = 0x1F23CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F23C8u;
    // 0x1f23cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F23C8u, 0x1F23D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F23D0u;
label_1f23d0:
    // 0x1f23d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f23d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f23d4: 0x8042d1a4  lb          $v0, -0x2E5C($v0)
    ctx->pc = 0x1f23d4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x56D1A4u));
    // 0x1f23d8: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x1F23D8u;
    {
        const bool branch_taken_0x1f23d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f23d8) {
            ctx->pc = 0x1F23DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F23D8u;
            // 0x1f23dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2490u;
            goto label_1f2490;
        }
    }
    ctx->pc = 0x1F23E0u;
    // 0x1f23e0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1F23E0u;
    {
        const bool branch_taken_0x1f23e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F23E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F23E0u;
        // 0x1f23e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f23e0) {
            ctx->pc = 0x1F2488u;
            goto label_1f2488;
        }
    }
    ctx->pc = 0x1F23E8u;
label_1f23e8:
    // 0x1f23e8: 0xc0ae4b4  jal         func_2B92D0
    ctx->pc = 0x1F23E8u;
    SET_GPR_U32(ctx, 31, 0x1F23F0u);
    ctx->pc = 0x2B92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B92D0u, 0x1F23E8u, 0x1F23F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F23F0u;
label_1f23f0:
    // 0x1f23f0: 0xc06796c  jal         func_19E5B0
    ctx->pc = 0x1F23F0u;
    SET_GPR_U32(ctx, 31, 0x1F23F8u);
    ctx->pc = 0x19E5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E5B0u, 0x1F23F0u, 0x1F23F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F23F8u;
label_1f23f8:
    // 0x1f23f8: 0xc067474  jal         func_19D1D0
    ctx->pc = 0x1F23F8u;
    SET_GPR_U32(ctx, 31, 0x1F2400u);
    ctx->pc = 0x19D1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D1D0u, 0x1F23F8u, 0x1F2400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2400u;
label_1f2400:
    // 0x1f2400: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2400u;
    SET_GPR_U32(ctx, 31, 0x1F2408u);
    ctx->pc = 0x1F2404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2400u;
    // 0x1f2404: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2400u, 0x1F2408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2408u;
label_1f2408:
    // 0x1f2408: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1F2408u;
    SET_GPR_U32(ctx, 31, 0x1F2410u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1F2408u, 0x1F2410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2410u;
label_1f2410:
    // 0x1f2410: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F2410u;
    {
        const bool branch_taken_0x1f2410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2410) {
            ctx->pc = 0x1F2488u;
            goto label_1f2488;
        }
    }
    ctx->pc = 0x1F2418u;
    // 0x1f2418: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2418u;
    SET_GPR_U32(ctx, 31, 0x1F2420u);
    ctx->pc = 0x1F241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2418u;
    // 0x1f241c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2418u, 0x1F2420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2420u;
label_1f2420:
    // 0x1f2420: 0xc0672b4  jal         func_19CAD0
    ctx->pc = 0x1F2420u;
    SET_GPR_U32(ctx, 31, 0x1F2428u);
    ctx->pc = 0x19CAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CAD0u, 0x1F2420u, 0x1F2428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2428u;
label_1f2428:
    // 0x1f2428: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2428u;
    SET_GPR_U32(ctx, 31, 0x1F2430u);
    ctx->pc = 0x1F242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2428u;
    // 0x1f242c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2428u, 0x1F2430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2430u;
label_1f2430:
    // 0x1f2430: 0xc067950  jal         func_19E540
    ctx->pc = 0x1F2430u;
    SET_GPR_U32(ctx, 31, 0x1F2438u);
    ctx->pc = 0x19E540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E540u, 0x1F2430u, 0x1F2438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2438u;
label_1f2438:
    // 0x1f2438: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F2438u;
    {
        const bool branch_taken_0x1f2438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2438) {
            ctx->pc = 0x1F2488u;
            goto label_1f2488;
        }
    }
    ctx->pc = 0x1F2440u;
    // 0x1f2440: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2440u;
    SET_GPR_U32(ctx, 31, 0x1F2448u);
    ctx->pc = 0x1F2444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2440u;
    // 0x1f2444: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2440u, 0x1F2448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2448u;
label_1f2448:
    // 0x1f2448: 0xc0ae494  jal         func_2B9250
    ctx->pc = 0x1F2448u;
    SET_GPR_U32(ctx, 31, 0x1F2450u);
    ctx->pc = 0x2B9250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9250u, 0x1F2448u, 0x1F2450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2450u;
label_1f2450:
    // 0x1f2450: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2450u;
    SET_GPR_U32(ctx, 31, 0x1F2458u);
    ctx->pc = 0x1F2454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2450u;
    // 0x1f2454: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2450u, 0x1F2458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2458u;
label_1f2458:
    // 0x1f2458: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f2458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f245c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1f245cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f2460: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x1f2460u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x1f2464: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2464u;
    {
        const bool branch_taken_0x1f2464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f2464) {
            ctx->pc = 0x1F2468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2464u;
            // 0x1f2468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F247Cu;
            goto label_1f247c;
        }
    }
    ctx->pc = 0x1F246Cu;
    // 0x1f246c: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x1F246Cu;
    SET_GPR_U32(ctx, 31, 0x1F2474u);
    ctx->pc = 0x1F2470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F246Cu;
    // 0x1f2470: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x1F246Cu, 0x1F2474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2474u;
label_1f2474:
    // 0x1f2474: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2474u;
    {
        const bool branch_taken_0x1f2474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2474u;
        // 0x1f2478: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2474) {
            ctx->pc = 0x1F2488u;
            goto label_1f2488;
        }
    }
    ctx->pc = 0x1F247Cu;
label_1f247c:
    // 0x1f247c: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x1F247Cu;
    SET_GPR_U32(ctx, 31, 0x1F2484u);
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x1F247Cu, 0x1F2484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2484u;
label_1f2484:
    // 0x1f2484: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f2484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f2488:
    // 0x1f2488: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2488u;
    {
        const bool branch_taken_0x1f2488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2488u;
        // 0x1f248c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2488) {
            ctx->pc = 0x1F24A0u;
            goto label_1f24a0;
        }
    }
    ctx->pc = 0x1F2490u;
label_1f2490:
    // 0x1f2490: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2490u;
    SET_GPR_U32(ctx, 31, 0x1F2498u);
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2490u, 0x1F2498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2498u;
label_1f2498:
    // 0x1f2498: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1F2498u;
    {
        const bool branch_taken_0x1f2498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2498) {
            ctx->pc = 0x1F23E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f23e8;
        }
    }
    ctx->pc = 0x1F24A0u;
label_1f24a0:
    // 0x1f24a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f24a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f24a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f24a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f24a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F24A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F24ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F24A8u;
        // 0x1f24ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F24A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F24B0u;
}
