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

// Function: sub_002B4580
// Address: 0x2b4580 - 0x2b47b0
void sub_002B4580_0x2b4580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B4580_0x2b4580");
#endif

    switch (ctx->pc) {
        case 0x2b45acu: goto label_2b45ac;
        case 0x2b45d4u: goto label_2b45d4;
        case 0x2b4610u: goto label_2b4610;
        case 0x2b461cu: goto label_2b461c;
        case 0x2b4624u: goto label_2b4624;
        case 0x2b462cu: goto label_2b462c;
        case 0x2b4638u: goto label_2b4638;
        case 0x2b4640u: goto label_2b4640;
        case 0x2b4648u: goto label_2b4648;
        case 0x2b4654u: goto label_2b4654;
        case 0x2b465cu: goto label_2b465c;
        case 0x2b4660u: goto label_2b4660;
        case 0x2b46d0u: goto label_2b46d0;
        case 0x2b46d8u: goto label_2b46d8;
        case 0x2b46ecu: goto label_2b46ec;
        case 0x2b4700u: goto label_2b4700;
        case 0x2b4710u: goto label_2b4710;
        case 0x2b4718u: goto label_2b4718;
        case 0x2b472cu: goto label_2b472c;
        case 0x2b4740u: goto label_2b4740;
        case 0x2b4754u: goto label_2b4754;
        case 0x2b4764u: goto label_2b4764;
        case 0x2b476cu: goto label_2b476c;
        case 0x2b4780u: goto label_2b4780;
        case 0x2b4790u: goto label_2b4790;
        default: break;
    }

    ctx->pc = 0x2b4580u;

    // 0x2b4580: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2b4580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2b4584: 0x240300a9  addiu       $v1, $zero, 0xA9
    ctx->pc = 0x2b4584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    // 0x2b4588: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b4588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b458c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b458cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b4590: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b4590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b4594: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b4594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4598: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b4598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b459c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b459cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b45a0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2b45a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2b45a4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2b45a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2b45a8: 0x24a5ec50  addiu       $a1, $a1, -0x13B0
    ctx->pc = 0x2b45a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962256));
label_2b45ac:
    // 0x2b45ac: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x2b45acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b45b0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2b45b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2b45b4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2b45b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b45b8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b45b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b45bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2b45bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2b45c0: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B45C0u;
    {
        const bool branch_taken_0x2b45c0 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2b45c0) {
            ctx->pc = 0x2B45ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b45ac;
        }
    }
    ctx->pc = 0x2B45C8u;
    // 0x2b45c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b45c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b45cc: 0xc0a1eb0  jal         func_287AC0
    ctx->pc = 0x2B45CCu;
    SET_GPR_U32(ctx, 31, 0x2B45D4u);
    ctx->pc = 0x2B45D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B45CCu;
    // 0x2b45d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287AC0u, 0x2B45CCu, 0x2B45D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B45D4u;
label_2b45d4:
    // 0x2b45d4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2b45d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b45d8: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x2b45d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b45dc: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x2B45DCu;
    {
        const bool branch_taken_0x2b45dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b45dc) {
            ctx->pc = 0x2B4660u;
            goto label_2b4660;
        }
    }
    ctx->pc = 0x2B45E4u;
    // 0x2b45e4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2b45e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b45e8: 0x2c41000d  sltiu       $at, $v0, 0xD
    ctx->pc = 0x2b45e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2b45ec: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x2B45ECu;
    {
        const bool branch_taken_0x2b45ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b45ec) {
            ctx->pc = 0x2B4660u;
            goto label_2b4660;
        }
    }
    ctx->pc = 0x2B45F4u;
    // 0x2b45f4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2b45f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2b45f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b45f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b45fc: 0x2463b1f0  addiu       $v1, $v1, -0x4E10
    ctx->pc = 0x2b45fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947312));
    // 0x2b4600: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b4600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b4604: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2b4604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b4608: 0x400008  jr          $v0
    ctx->pc = 0x2B4608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4610u: goto label_2b4610;
            case 0x2B462Cu: goto label_2b462c;
            case 0x2B4648u: goto label_2b4648;
            case 0x2B4660u: goto label_2b4660;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4608u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4610u;
label_2b4610:
    // 0x2b4610: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b4610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4614: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B4614u;
    SET_GPR_U32(ctx, 31, 0x2B461Cu);
    ctx->pc = 0x2B4618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4614u;
    // 0x2b4618: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B4614u, 0x2B461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B461Cu;
label_2b461c:
    // 0x2b461c: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x2B461Cu;
    {
        const bool branch_taken_0x2b461c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b461c) {
            ctx->pc = 0x2B4620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B461Cu;
            // 0x2b4620: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B46D0u;
            goto label_2b46d0;
        }
    }
    ctx->pc = 0x2B4624u;
label_2b4624:
    // 0x2b4624: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2B4624u;
    {
        const bool branch_taken_0x2b4624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4624u;
        // 0x2b4628: 0x64100004  daddiu      $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4624) {
            ctx->pc = 0x2B4660u;
            goto label_2b4660;
        }
    }
    ctx->pc = 0x2B462Cu;
label_2b462c:
    // 0x2b462c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b462cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4630: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B4630u;
    SET_GPR_U32(ctx, 31, 0x2B4638u);
    ctx->pc = 0x2B4634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4630u;
    // 0x2b4634: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B4630u, 0x2B4638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4638u;
label_2b4638:
    // 0x2b4638: 0x50400035  beql        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x2B4638u;
    {
        const bool branch_taken_0x2b4638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4638) {
            ctx->pc = 0x2B463Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B4638u;
            // 0x2b463c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4710u;
            goto label_2b4710;
        }
    }
    ctx->pc = 0x2B4640u;
label_2b4640:
    // 0x2b4640: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B4640u;
    {
        const bool branch_taken_0x2b4640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4640u;
        // 0x2b4644: 0x64100004  daddiu      $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4640) {
            ctx->pc = 0x2B4660u;
            goto label_2b4660;
        }
    }
    ctx->pc = 0x2B4648u;
label_2b4648:
    // 0x2b4648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b4648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b464c: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B464Cu;
    SET_GPR_U32(ctx, 31, 0x2B4654u);
    ctx->pc = 0x2B4650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B464Cu;
    // 0x2b4650: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B464Cu, 0x2B4654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4654u;
label_2b4654:
    // 0x2b4654: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x2B4654u;
    {
        const bool branch_taken_0x2b4654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4654) {
            ctx->pc = 0x2B4658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B4654u;
            // 0x2b4658: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4764u;
            goto label_2b4764;
        }
    }
    ctx->pc = 0x2B465Cu;
label_2b465c:
    // 0x2b465c: 0x64100004  daddiu      $s0, $zero, 0x4
    ctx->pc = 0x2b465cu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
label_2b4660:
    // 0x2b4660: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2b4660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b4664: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2b4664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2b4668: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B4668u;
    {
        const bool branch_taken_0x2b4668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b4668) {
            ctx->pc = 0x2B46C8u;
            goto label_2b46c8;
        }
    }
    ctx->pc = 0x2B4670u;
    // 0x2b4670: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x2b4670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b4674: 0x2881000d  slti        $at, $a0, 0xD
    ctx->pc = 0x2b4674u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2b4678: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B4678u;
    {
        const bool branch_taken_0x2b4678 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4678) {
            ctx->pc = 0x2B46C8u;
            goto label_2b46c8;
        }
    }
    ctx->pc = 0x2B4680u;
    // 0x2b4680: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B4680u;
    {
        const bool branch_taken_0x2b4680 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4680) {
            ctx->pc = 0x2B46C8u;
            goto label_2b46c8;
        }
    }
    ctx->pc = 0x2B4688u;
    // 0x2b4688: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x2b4688u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x2b468c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2b468cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2b4690: 0x2173e  dsrl32      $v0, $v0, 28
    ctx->pc = 0x2b4690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 28));
    // 0x2b4694: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b4694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b4698: 0x2861000d  slti        $at, $v1, 0xD
    ctx->pc = 0x2b4698u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2b469c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2B469Cu;
    {
        const bool branch_taken_0x2b469c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b469c) {
            ctx->pc = 0x2B46C8u;
            goto label_2b46c8;
        }
    }
    ctx->pc = 0x2B46A4u;
    // 0x2b46a4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2b46a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2b46a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b46a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b46ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b46acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b46b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b46b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b46b4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2b46b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2b46b8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b46b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b46bc: 0x90420040  lbu         $v0, 0x40($v0)
    ctx->pc = 0x2b46bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x2b46c0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2b46c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2b46c4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2b46c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b46c8:
    // 0x2b46c8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2B46C8u;
    {
        const bool branch_taken_0x2b46c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B46C8u;
        // 0x2b46cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b46c8) {
            ctx->pc = 0x2B4790u;
            goto label_2b4790;
        }
    }
    ctx->pc = 0x2B46D0u;
label_2b46d0:
    // 0x2b46d0: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B46D0u;
    SET_GPR_U32(ctx, 31, 0x2B46D8u);
    ctx->pc = 0x2B46D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B46D0u;
    // 0x2b46d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B46D0u, 0x2B46D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B46D8u;
label_2b46d8:
    // 0x2b46d8: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x2B46D8u;
    {
        const bool branch_taken_0x2b46d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b46d8) {
            ctx->pc = 0x2B4624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4624;
        }
    }
    ctx->pc = 0x2B46E0u;
    // 0x2b46e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b46e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b46e4: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B46E4u;
    SET_GPR_U32(ctx, 31, 0x2B46ECu);
    ctx->pc = 0x2B46E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B46E4u;
    // 0x2b46e8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B46E4u, 0x2B46ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B46ECu;
label_2b46ec:
    // 0x2b46ec: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x2B46ECu;
    {
        const bool branch_taken_0x2b46ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b46ec) {
            ctx->pc = 0x2B4624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4624;
        }
    }
    ctx->pc = 0x2B46F4u;
    // 0x2b46f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b46f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b46f8: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B46F8u;
    SET_GPR_U32(ctx, 31, 0x2B4700u);
    ctx->pc = 0x2B46FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B46F8u;
    // 0x2b46fc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B46F8u, 0x2B4700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4700u;
label_2b4700:
    // 0x2b4700: 0x1040ffd7  beqz        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2B4700u;
    {
        const bool branch_taken_0x2b4700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4700) {
            ctx->pc = 0x2B4660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4660;
        }
    }
    ctx->pc = 0x2B4708u;
    // 0x2b4708: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x2B4708u;
    {
        const bool branch_taken_0x2b4708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4708) {
            ctx->pc = 0x2B4624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4624;
        }
    }
    ctx->pc = 0x2B4710u;
label_2b4710:
    // 0x2b4710: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B4710u;
    SET_GPR_U32(ctx, 31, 0x2B4718u);
    ctx->pc = 0x2B4714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4710u;
    // 0x2b4714: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B4710u, 0x2B4718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4718u;
label_2b4718:
    // 0x2b4718: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x2B4718u;
    {
        const bool branch_taken_0x2b4718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4718) {
            ctx->pc = 0x2B4640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4640;
        }
    }
    ctx->pc = 0x2B4720u;
    // 0x2b4720: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b4720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4724: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B4724u;
    SET_GPR_U32(ctx, 31, 0x2B472Cu);
    ctx->pc = 0x2B4728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4724u;
    // 0x2b4728: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B4724u, 0x2B472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B472Cu;
label_2b472c:
    // 0x2b472c: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x2B472Cu;
    {
        const bool branch_taken_0x2b472c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b472c) {
            ctx->pc = 0x2B4640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4640;
        }
    }
    ctx->pc = 0x2B4734u;
    // 0x2b4734: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b4734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4738: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B4738u;
    SET_GPR_U32(ctx, 31, 0x2B4740u);
    ctx->pc = 0x2B473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4738u;
    // 0x2b473c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B4738u, 0x2B4740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4740u;
label_2b4740:
    // 0x2b4740: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x2B4740u;
    {
        const bool branch_taken_0x2b4740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4740) {
            ctx->pc = 0x2B4640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4640;
        }
    }
    ctx->pc = 0x2B4748u;
    // 0x2b4748: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b4748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b474c: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B474Cu;
    SET_GPR_U32(ctx, 31, 0x2B4754u);
    ctx->pc = 0x2B4750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B474Cu;
    // 0x2b4750: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B474Cu, 0x2B4754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4754u;
label_2b4754:
    // 0x2b4754: 0x1040ffc2  beqz        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x2B4754u;
    {
        const bool branch_taken_0x2b4754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4754) {
            ctx->pc = 0x2B4660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4660;
        }
    }
    ctx->pc = 0x2B475Cu;
    // 0x2b475c: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x2B475Cu;
    {
        const bool branch_taken_0x2b475c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b475c) {
            ctx->pc = 0x2B4640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4640;
        }
    }
    ctx->pc = 0x2B4764u;
label_2b4764:
    // 0x2b4764: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B4764u;
    SET_GPR_U32(ctx, 31, 0x2B476Cu);
    ctx->pc = 0x2B4768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4764u;
    // 0x2b4768: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B4764u, 0x2B476Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B476Cu;
label_2b476c:
    // 0x2b476c: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x2B476Cu;
    {
        const bool branch_taken_0x2b476c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b476c) {
            ctx->pc = 0x2B465Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b465c;
        }
    }
    ctx->pc = 0x2B4774u;
    // 0x2b4774: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b4774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4778: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x2B4778u;
    SET_GPR_U32(ctx, 31, 0x2B4780u);
    ctx->pc = 0x2B477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4778u;
    // 0x2b477c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x2B4778u, 0x2B4780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4780u;
label_2b4780:
    // 0x2b4780: 0x1040ffb7  beqz        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x2B4780u;
    {
        const bool branch_taken_0x2b4780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4780) {
            ctx->pc = 0x2B4660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4660;
        }
    }
    ctx->pc = 0x2B4788u;
    // 0x2b4788: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x2B4788u;
    {
        const bool branch_taken_0x2b4788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4788u;
        // 0x2b478c: 0x64100004  daddiu      $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4788) {
            ctx->pc = 0x2B4660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4660;
        }
    }
    ctx->pc = 0x2B4790u;
label_2b4790:
    // 0x2b4790: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b4790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b4794: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b4794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b4798: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b4798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b479c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b479cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b47a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B47A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B47A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B47A0u;
        // 0x2b47a4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B47A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B47A8u;
    // 0x2b47a8: 0x0  nop
    ctx->pc = 0x2b47a8u;
    // NOP
    // 0x2b47ac: 0x0  nop
    ctx->pc = 0x2b47acu;
    // NOP
    ctx->pc = 0x2b47b0u;
}
