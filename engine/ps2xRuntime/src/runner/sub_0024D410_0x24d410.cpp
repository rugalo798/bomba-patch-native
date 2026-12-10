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

// Function: sub_0024D410
// Address: 0x24d410 - 0x24d560
void sub_0024D410_0x24d410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D410_0x24d410");
#endif

    switch (ctx->pc) {
        case 0x24d424u: goto label_24d424;
        case 0x24d444u: goto label_24d444;
        case 0x24d47cu: goto label_24d47c;
        case 0x24d4a0u: goto label_24d4a0;
        case 0x24d4c8u: goto label_24d4c8;
        case 0x24d4e0u: goto label_24d4e0;
        case 0x24d4e8u: goto label_24d4e8;
        case 0x24d4fcu: goto label_24d4fc;
        case 0x24d504u: goto label_24d504;
        case 0x24d518u: goto label_24d518;
        case 0x24d520u: goto label_24d520;
        case 0x24d53cu: goto label_24d53c;
        case 0x24d544u: goto label_24d544;
        case 0x24d54cu: goto label_24d54c;
        default: break;
    }

    ctx->pc = 0x24d410u;

    // 0x24d410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24d410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24d414: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d418: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24d418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24d41c: 0xc08ce10  jal         func_233840
    ctx->pc = 0x24D41Cu;
    SET_GPR_U32(ctx, 31, 0x24D424u);
    ctx->pc = 0x24D420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D41Cu;
    // 0x24d420: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233840u, 0x24D41Cu, 0x24D424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D424u;
label_24d424:
    // 0x24d424: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x24D424u;
    {
        const bool branch_taken_0x24d424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d424) {
            ctx->pc = 0x24D428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D424u;
            // 0x24d428: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D54Cu;
            goto label_24d54c;
        }
    }
    ctx->pc = 0x24D42Cu;
    // 0x24d42c: 0x52000002  beql        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x24D42Cu;
    {
        const bool branch_taken_0x24d42c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d42c) {
            ctx->pc = 0x24D430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D42Cu;
            // 0x24d430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D438u;
            goto label_24d438;
        }
    }
    ctx->pc = 0x24D434u;
    // 0x24d434: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x24d434u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_24d438:
    // 0x24d438: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x24d438u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x24d43c: 0xc0b9528  jal         func_2E54A0
    ctx->pc = 0x24D43Cu;
    SET_GPR_U32(ctx, 31, 0x24D444u);
    ctx->pc = 0x24D440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D43Cu;
    // 0x24d440: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54A0u, 0x24D43Cu, 0x24D444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D444u;
label_24d444:
    // 0x24d444: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24d444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24d448: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x24d448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24d44c: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x24D44Cu;
    {
        const bool branch_taken_0x24d44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24d44c) {
            ctx->pc = 0x24D518u;
            goto label_24d518;
        }
    }
    ctx->pc = 0x24D454u;
    // 0x24d454: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24d454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24d458: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x24D458u;
    {
        const bool branch_taken_0x24d458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24d458) {
            ctx->pc = 0x24D4FCu;
            goto label_24d4fc;
        }
    }
    ctx->pc = 0x24D460u;
    // 0x24d460: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24d460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24d464: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x24D464u;
    {
        const bool branch_taken_0x24d464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24d464) {
            ctx->pc = 0x24D4E0u;
            goto label_24d4e0;
        }
    }
    ctx->pc = 0x24D46Cu;
    // 0x24d46c: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D46Cu;
    {
        const bool branch_taken_0x24d46c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d46c) {
            ctx->pc = 0x24D470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D46Cu;
            // 0x24d470: 0x3203ffff  andi        $v1, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D47Cu;
            goto label_24d47c;
        }
    }
    ctx->pc = 0x24D474u;
    // 0x24d474: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x24D474u;
    {
        const bool branch_taken_0x24d474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D474u;
        // 0x24d478: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d474) {
            ctx->pc = 0x24D534u;
            goto label_24d534;
        }
    }
    ctx->pc = 0x24D47Cu;
label_24d47c:
    // 0x24d47c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24d480: 0x244215b0  addiu       $v0, $v0, 0x15B0
    ctx->pc = 0x24d480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5552));
    // 0x24d484: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x24d484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24d488: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24d488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24d48c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x24d48cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24d490: 0x2482fedb  addiu       $v0, $a0, -0x125
    ctx->pc = 0x24d490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967003));
    // 0x24d494: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x24d494u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x24d498: 0x14200028  bnez        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x24D498u;
    {
        const bool branch_taken_0x24d498 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24d498) {
            ctx->pc = 0x24D53Cu;
            goto label_24d53c;
        }
    }
    ctx->pc = 0x24D4A0u;
label_24d4a0:
    // 0x24d4a0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x24d4a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24d4a4: 0x2c610149  sltiu       $at, $v1, 0x149
    ctx->pc = 0x24d4a4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)329) ? 1 : 0);
    // 0x24d4a8: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x24D4A8u;
    {
        const bool branch_taken_0x24d4a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d4a8) {
            ctx->pc = 0x24D4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D4A8u;
            // 0x24d4ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D4C0u;
            goto label_24d4c0;
        }
    }
    ctx->pc = 0x24D4B0u;
    // 0x24d4b0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x24d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x24d4b4: 0x2442d4c0  addiu       $v0, $v0, -0x2B40
    ctx->pc = 0x24d4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956224));
    // 0x24d4b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24d4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24d4bc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x24d4bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_24d4c0:
    // 0x24d4c0: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x24D4C0u;
    SET_GPR_U32(ctx, 31, 0x24D4C8u);
    ctx->pc = 0x24D4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D4C0u;
    // 0x24d4c4: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x24D4C0u, 0x24D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D4C8u;
label_24d4c8:
    // 0x24d4c8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D4C8u;
    {
        const bool branch_taken_0x24d4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24d4c8) {
            ctx->pc = 0x24D4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24D4C8u;
            // 0x24d4cc: 0x3202ffff  andi        $v0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24D4D8u;
            goto label_24d4d8;
        }
    }
    ctx->pc = 0x24D4D0u;
    // 0x24d4d0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x24d4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x24d4d4: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x24d4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
label_24d4d8:
    // 0x24d4d8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24D4D8u;
    {
        const bool branch_taken_0x24d4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D4D8u;
        // 0x24d4dc: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d4d8) {
            ctx->pc = 0x24D530u;
            goto label_24d530;
        }
    }
    ctx->pc = 0x24D4E0u;
label_24d4e0:
    // 0x24d4e0: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x24D4E0u;
    SET_GPR_U32(ctx, 31, 0x24D4E8u);
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x24D4E0u, 0x24D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D4E8u;
label_24d4e8:
    // 0x24d4e8: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x24d4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x24d4ec: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x24d4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x24d4f0: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x24d4f0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x24d4f4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x24D4F4u;
    {
        const bool branch_taken_0x24d4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D4F4u;
        // 0x24d4f8: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d4f4) {
            ctx->pc = 0x24D530u;
            goto label_24d530;
        }
    }
    ctx->pc = 0x24D4FCu;
label_24d4fc:
    // 0x24d4fc: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x24D4FCu;
    SET_GPR_U32(ctx, 31, 0x24D504u);
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x24D4FCu, 0x24D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D504u;
label_24d504:
    // 0x24d504: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x24d504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x24d508: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x24d508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x24d50c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x24d50cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x24d510: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24D510u;
    {
        const bool branch_taken_0x24d510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D510u;
        // 0x24d514: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d510) {
            ctx->pc = 0x24D530u;
            goto label_24d530;
        }
    }
    ctx->pc = 0x24D518u;
label_24d518:
    // 0x24d518: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x24D518u;
    SET_GPR_U32(ctx, 31, 0x24D520u);
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x24D518u, 0x24D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D520u;
label_24d520:
    // 0x24d520: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x24d520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x24d524: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x24d524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x24d528: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x24d528u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x24d52c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x24d52cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_24d530:
    // 0x24d530: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x24d530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_24d534:
    // 0x24d534: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24D534u;
    {
        const bool branch_taken_0x24d534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D534u;
        // 0x24d538: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d534) {
            ctx->pc = 0x24D550u;
            goto label_24d550;
        }
    }
    ctx->pc = 0x24D53Cu;
label_24d53c:
    // 0x24d53c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x24D53Cu;
    SET_GPR_U32(ctx, 31, 0x24D544u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x24D53Cu, 0x24D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D544u;
label_24d544:
    // 0x24d544: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x24D544u;
    {
        const bool branch_taken_0x24d544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D544u;
        // 0x24d548: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d544) {
            ctx->pc = 0x24D4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24d4a0;
        }
    }
    ctx->pc = 0x24D54Cu;
label_24d54c:
    // 0x24d54c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24d550:
    // 0x24d550: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d554: 0x3e00008  jr          $ra
    ctx->pc = 0x24D554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D554u;
        // 0x24d558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D55Cu;
    // 0x24d55c: 0x0  nop
    ctx->pc = 0x24d55cu;
    // NOP
    ctx->pc = 0x24d560u;
}
