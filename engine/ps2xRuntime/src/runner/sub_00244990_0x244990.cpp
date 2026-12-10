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

// Function: sub_00244990
// Address: 0x244990 - 0x244b70
void sub_00244990_0x244990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244990_0x244990");
#endif

    switch (ctx->pc) {
        case 0x2449ecu: goto label_2449ec;
        case 0x244a08u: goto label_244a08;
        case 0x244a10u: goto label_244a10;
        case 0x244a18u: goto label_244a18;
        case 0x244a20u: goto label_244a20;
        case 0x244a4cu: goto label_244a4c;
        case 0x244a60u: goto label_244a60;
        case 0x244a74u: goto label_244a74;
        case 0x244a88u: goto label_244a88;
        case 0x244a9cu: goto label_244a9c;
        case 0x244ab0u: goto label_244ab0;
        case 0x244ad0u: goto label_244ad0;
        case 0x244ad8u: goto label_244ad8;
        case 0x244ae0u: goto label_244ae0;
        case 0x244af0u: goto label_244af0;
        case 0x244afcu: goto label_244afc;
        case 0x244b24u: goto label_244b24;
        case 0x244b40u: goto label_244b40;
        case 0x244b48u: goto label_244b48;
        case 0x244b50u: goto label_244b50;
        default: break;
    }

    ctx->pc = 0x244990u;

    // 0x244990: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x244990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x244994: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x244994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x244998: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x244998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24499c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24499cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2449a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2449a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2449a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2449a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2449a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2449a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2449ac: 0x8f839e28  lw          $v1, -0x61D8($gp)
    ctx->pc = 0x2449acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x2449b0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2449b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2449b4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2449b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2449b8: 0x14600065  bnez        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x2449B8u;
    {
        const bool branch_taken_0x2449b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2449BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2449B8u;
        // 0x2449bc: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2449b8) {
            ctx->pc = 0x244B50u;
            goto label_244b50;
        }
    }
    ctx->pc = 0x2449C0u;
    // 0x2449c0: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2449C0u;
    {
        const bool branch_taken_0x2449c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2449c0) {
            ctx->pc = 0x244A18u;
            goto label_244a18;
        }
    }
    ctx->pc = 0x2449C8u;
    // 0x2449c8: 0x14600061  bnez        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x2449C8u;
    {
        const bool branch_taken_0x2449c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2449c8) {
            ctx->pc = 0x244B50u;
            goto label_244b50;
        }
    }
    ctx->pc = 0x2449D0u;
    // 0x2449d0: 0x2a410004  slti        $at, $s2, 0x4
    ctx->pc = 0x2449d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2449d4: 0x1020005e  beqz        $at, . + 4 + (0x5E << 2)
    ctx->pc = 0x2449D4u;
    {
        const bool branch_taken_0x2449d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2449d4) {
            ctx->pc = 0x244B50u;
            goto label_244b50;
        }
    }
    ctx->pc = 0x2449DCu;
    // 0x2449dc: 0x1200005c  beqz        $s0, . + 4 + (0x5C << 2)
    ctx->pc = 0x2449DCu;
    {
        const bool branch_taken_0x2449dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2449dc) {
            ctx->pc = 0x244B50u;
            goto label_244b50;
        }
    }
    ctx->pc = 0x2449E4u;
    // 0x2449e4: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x2449E4u;
    SET_GPR_U32(ctx, 31, 0x2449ECu);
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x2449E4u, 0x2449ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2449ECu;
label_2449ec:
    // 0x2449ec: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2449ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2449f0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2449f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2449f4: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x2449f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x2449f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2449f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2449fc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2449fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x244a00: 0xc058e86  jal         func_163A18
    ctx->pc = 0x244A00u;
    SET_GPR_U32(ctx, 31, 0x244A08u);
    ctx->pc = 0x244A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244A00u;
    // 0x244a04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A18u, 0x244A00u, 0x244A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A08u;
label_244a08:
    // 0x244a08: 0xc054378  jal         func_150DE0
    ctx->pc = 0x244A08u;
    SET_GPR_U32(ctx, 31, 0x244A10u);
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x244A08u, 0x244A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A10u;
label_244a10:
    // 0x244a10: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x244A10u;
    {
        const bool branch_taken_0x244a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A10u;
        // 0x244a14: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244a10) {
            ctx->pc = 0x244B54u;
            goto label_244b54;
        }
    }
    ctx->pc = 0x244A18u;
label_244a18:
    // 0x244a18: 0xc091d28  jal         func_2474A0
    ctx->pc = 0x244A18u;
    SET_GPR_U32(ctx, 31, 0x244A20u);
    ctx->pc = 0x2474A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474A0u, 0x244A18u, 0x244A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A20u;
label_244a20:
    // 0x244a20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x244a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244a24: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x244A24u;
    {
        const bool branch_taken_0x244a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x244a24) {
            ctx->pc = 0x244AE0u;
            goto label_244ae0;
        }
    }
    ctx->pc = 0x244A2Cu;
    // 0x244a2c: 0x8f839e28  lw          $v1, -0x61D8($gp)
    ctx->pc = 0x244a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x244a30: 0x112402  srl         $a0, $s1, 16
    ctx->pc = 0x244a30u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 16));
    // 0x244a34: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x244a34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x244a38: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x244a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x244a3c: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x244A3Cu;
    {
        const bool branch_taken_0x244a3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x244A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A3Cu;
        // 0x244a40: 0x30900007  andi        $s0, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x244a3c) {
            ctx->pc = 0x244B50u;
            goto label_244b50;
        }
    }
    ctx->pc = 0x244A44u;
    // 0x244a44: 0xc091d28  jal         func_2474A0
    ctx->pc = 0x244A44u;
    SET_GPR_U32(ctx, 31, 0x244A4Cu);
    ctx->pc = 0x2474A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474A0u, 0x244A44u, 0x244A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A4Cu;
label_244a4c:
    // 0x244a4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x244a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x244a50: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x244A50u;
    {
        const bool branch_taken_0x244a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x244a50) {
            ctx->pc = 0x244A94u;
            goto label_244a94;
        }
    }
    ctx->pc = 0x244A58u;
    // 0x244a58: 0xc091d28  jal         func_2474A0
    ctx->pc = 0x244A58u;
    SET_GPR_U32(ctx, 31, 0x244A60u);
    ctx->pc = 0x2474A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474A0u, 0x244A58u, 0x244A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A60u;
label_244a60:
    // 0x244a60: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x244a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x244a64: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x244A64u;
    {
        const bool branch_taken_0x244a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x244a64) {
            ctx->pc = 0x244A94u;
            goto label_244a94;
        }
    }
    ctx->pc = 0x244A6Cu;
    // 0x244a6c: 0xc091d28  jal         func_2474A0
    ctx->pc = 0x244A6Cu;
    SET_GPR_U32(ctx, 31, 0x244A74u);
    ctx->pc = 0x2474A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474A0u, 0x244A6Cu, 0x244A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A74u;
label_244a74:
    // 0x244a74: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x244a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x244a78: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x244A78u;
    {
        const bool branch_taken_0x244a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x244a78) {
            ctx->pc = 0x244A94u;
            goto label_244a94;
        }
    }
    ctx->pc = 0x244A80u;
    // 0x244a80: 0xc091d28  jal         func_2474A0
    ctx->pc = 0x244A80u;
    SET_GPR_U32(ctx, 31, 0x244A88u);
    ctx->pc = 0x2474A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474A0u, 0x244A80u, 0x244A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A88u;
label_244a88:
    // 0x244a88: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x244a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x244a8c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x244A8Cu;
    {
        const bool branch_taken_0x244a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x244a8c) {
            ctx->pc = 0x244AA8u;
            goto label_244aa8;
        }
    }
    ctx->pc = 0x244A94u;
label_244a94:
    // 0x244a94: 0xc05ee60  jal         func_17B980
    ctx->pc = 0x244A94u;
    SET_GPR_U32(ctx, 31, 0x244A9Cu);
    ctx->pc = 0x17B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B980u, 0x244A94u, 0x244A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A9Cu;
label_244a9c:
    // 0x244a9c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x244A9Cu;
    {
        const bool branch_taken_0x244a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244a9c) {
            ctx->pc = 0x244AA8u;
            goto label_244aa8;
        }
    }
    ctx->pc = 0x244AA4u;
    // 0x244aa4: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x244aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_244aa8:
    // 0x244aa8: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x244AA8u;
    SET_GPR_U32(ctx, 31, 0x244AB0u);
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x244AA8u, 0x244AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244AB0u;
label_244ab0:
    // 0x244ab0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244ab4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x244ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x244ab8: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x244ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x244abc: 0x3226ffff  andi        $a2, $s1, 0xFFFF
    ctx->pc = 0x244abcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x244ac0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x244ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244ac4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x244ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x244ac8: 0xc058dd6  jal         func_163758
    ctx->pc = 0x244AC8u;
    SET_GPR_U32(ctx, 31, 0x244AD0u);
    ctx->pc = 0x244ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244AC8u;
    // 0x244acc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163758u, 0x244AC8u, 0x244AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244AD0u;
label_244ad0:
    // 0x244ad0: 0xc054378  jal         func_150DE0
    ctx->pc = 0x244AD0u;
    SET_GPR_U32(ctx, 31, 0x244AD8u);
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x244AD0u, 0x244AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244AD8u;
label_244ad8:
    // 0x244ad8: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x244AD8u;
    {
        const bool branch_taken_0x244ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244ad8) {
            ctx->pc = 0x244A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244a10;
        }
    }
    ctx->pc = 0x244AE0u;
label_244ae0:
    // 0x244ae0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x244ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x244ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x244ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244ae8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x244AE8u;
    SET_GPR_U32(ctx, 31, 0x244AF0u);
    ctx->pc = 0x244AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244AE8u;
    // 0x244aec: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x244AE8u, 0x244AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244AF0u;
label_244af0:
    // 0x244af0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x244af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244af4: 0xc05e6b0  jal         func_179AC0
    ctx->pc = 0x244AF4u;
    SET_GPR_U32(ctx, 31, 0x244AFCu);
    ctx->pc = 0x244AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244AF4u;
    // 0x244af8: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179AC0u, 0x244AF4u, 0x244AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244AFCu;
label_244afc:
    // 0x244afc: 0x8f839e28  lw          $v1, -0x61D8($gp)
    ctx->pc = 0x244afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x244b00: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x244b00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x244b04: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x244b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x244b08: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x244B08u;
    {
        const bool branch_taken_0x244b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x244b08) {
            ctx->pc = 0x244B50u;
            goto label_244b50;
        }
    }
    ctx->pc = 0x244B10u;
    // 0x244b10: 0x2a410004  slti        $at, $s2, 0x4
    ctx->pc = 0x244b10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x244b14: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x244B14u;
    {
        const bool branch_taken_0x244b14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x244b14) {
            ctx->pc = 0x244B50u;
            goto label_244b50;
        }
    }
    ctx->pc = 0x244B1Cu;
    // 0x244b1c: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x244B1Cu;
    SET_GPR_U32(ctx, 31, 0x244B24u);
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x244B1Cu, 0x244B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B24u;
label_244b24:
    // 0x244b24: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244b28: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x244b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x244b2c: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x244b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x244b30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x244b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244b34: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x244b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x244b38: 0xc058e6e  jal         func_1639B8
    ctx->pc = 0x244B38u;
    SET_GPR_U32(ctx, 31, 0x244B40u);
    ctx->pc = 0x244B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244B38u;
    // 0x244b3c: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1639B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639B8u, 0x244B38u, 0x244B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B40u;
label_244b40:
    // 0x244b40: 0xc054378  jal         func_150DE0
    ctx->pc = 0x244B40u;
    SET_GPR_U32(ctx, 31, 0x244B48u);
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x244B40u, 0x244B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B48u;
label_244b48:
    // 0x244b48: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x244B48u;
    {
        const bool branch_taken_0x244b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244b48) {
            ctx->pc = 0x244A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244a10;
        }
    }
    ctx->pc = 0x244B50u;
label_244b50:
    // 0x244b50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x244b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_244b54:
    // 0x244b54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x244b54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244b58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244b58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244b5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x244b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244b60: 0x3e00008  jr          $ra
    ctx->pc = 0x244B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B60u;
        // 0x244b64: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244B68u;
    // 0x244b68: 0x0  nop
    ctx->pc = 0x244b68u;
    // NOP
    // 0x244b6c: 0x0  nop
    ctx->pc = 0x244b6cu;
    // NOP
    ctx->pc = 0x244b70u;
}
