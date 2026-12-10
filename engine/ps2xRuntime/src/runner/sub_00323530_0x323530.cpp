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

// Function: sub_00323530
// Address: 0x323530 - 0x3237c0
void sub_00323530_0x323530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00323530_0x323530");
#endif

    switch (ctx->pc) {
        case 0x323560u: goto label_323560;
        case 0x323590u: goto label_323590;
        case 0x323598u: goto label_323598;
        case 0x3235c0u: goto label_3235c0;
        case 0x323608u: goto label_323608;
        case 0x323618u: goto label_323618;
        case 0x323624u: goto label_323624;
        case 0x323644u: goto label_323644;
        case 0x323658u: goto label_323658;
        case 0x323660u: goto label_323660;
        case 0x323684u: goto label_323684;
        case 0x323690u: goto label_323690;
        case 0x32369cu: goto label_32369c;
        case 0x3236a8u: goto label_3236a8;
        case 0x3236b4u: goto label_3236b4;
        case 0x3236c0u: goto label_3236c0;
        case 0x3236c8u: goto label_3236c8;
        case 0x3236e4u: goto label_3236e4;
        case 0x3236f0u: goto label_3236f0;
        case 0x3236fcu: goto label_3236fc;
        case 0x323708u: goto label_323708;
        case 0x323714u: goto label_323714;
        case 0x323720u: goto label_323720;
        case 0x323728u: goto label_323728;
        case 0x323730u: goto label_323730;
        case 0x323754u: goto label_323754;
        case 0x32375cu: goto label_32375c;
        case 0x323764u: goto label_323764;
        case 0x32376cu: goto label_32376c;
        case 0x323774u: goto label_323774;
        case 0x32377cu: goto label_32377c;
        case 0x323784u: goto label_323784;
        default: break;
    }

    ctx->pc = 0x323530u;

    // 0x323530: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x323530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x323534: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x323534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x323538: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x323538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x32353c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x32353cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x323540: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x323540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x323544: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x323544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x323548: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x323548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32354c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32354cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x323550: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x323550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x323554: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x323554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x323558: 0xc091198  jal         func_244660
    ctx->pc = 0x323558u;
    SET_GPR_U32(ctx, 31, 0x323560u);
    ctx->pc = 0x32355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323558u;
    // 0x32355c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244660u, 0x323558u, 0x323560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323560u;
label_323560:
    // 0x323560: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x323560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x323564: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x323564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x323568: 0x5062003d  beql        $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x323568u;
    {
        const bool branch_taken_0x323568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x323568) {
            ctx->pc = 0x32356Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x323568u;
            // 0x32356c: 0x8e150040  lw          $s5, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323660u;
            goto label_323660;
        }
    }
    ctx->pc = 0x323570u;
    // 0x323570: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x323570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x323574: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x323574u;
    {
        const bool branch_taken_0x323574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x323574) {
            ctx->pc = 0x323590u;
            goto label_323590;
        }
    }
    ctx->pc = 0x32357Cu;
    // 0x32357c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32357cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x323580: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x323580u;
    {
        const bool branch_taken_0x323580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x323580) {
            ctx->pc = 0x323590u;
            goto label_323590;
        }
    }
    ctx->pc = 0x323588u;
    // 0x323588: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x323588u;
    {
        const bool branch_taken_0x323588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323588u;
        // 0x32358c: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323588) {
            ctx->pc = 0x323788u;
            goto label_323788;
        }
    }
    ctx->pc = 0x323590u;
label_323590:
    // 0x323590: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x323590u;
    SET_GPR_U32(ctx, 31, 0x323598u);
    ctx->pc = 0x323594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323590u;
    // 0x323594: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x323590u, 0x323598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323598u;
label_323598:
    // 0x323598: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x323598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32359c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x32359cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3235a0: 0x2442a3a0  addiu       $v0, $v0, -0x5C60
    ctx->pc = 0x3235a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943648));
    // 0x3235a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3235a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3235a8: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x3235a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x3235ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3235acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3235b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3235b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3235b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3235b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3235b8: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x3235B8u;
    SET_GPR_U32(ctx, 31, 0x3235C0u);
    ctx->pc = 0x3235BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3235B8u;
    // 0x3235bc: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x3235B8u, 0x3235C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3235C0u;
label_3235c0:
    // 0x3235c0: 0x14400070  bnez        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x3235C0u;
    {
        const bool branch_taken_0x3235c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3235c0) {
            ctx->pc = 0x323784u;
            goto label_323784;
        }
    }
    ctx->pc = 0x3235C8u;
    // 0x3235c8: 0x9382a184  lbu         $v0, -0x5E7C($gp)
    ctx->pc = 0x3235c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943108)));
    // 0x3235cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3235CCu;
    {
        const bool branch_taken_0x3235cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3235cc) {
            ctx->pc = 0x3235E4u;
            goto label_3235e4;
        }
    }
    ctx->pc = 0x3235D4u;
    // 0x3235d4: 0x3c020032  lui         $v0, 0x32
    ctx->pc = 0x3235d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50 << 16));
    // 0x3235d8: 0x244215c0  addiu       $v0, $v0, 0x15C0
    ctx->pc = 0x3235d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5568));
    // 0x3235dc: 0x12220069  beq         $s1, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x3235DCu;
    {
        const bool branch_taken_0x3235dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x3235dc) {
            ctx->pc = 0x323784u;
            goto label_323784;
        }
    }
    ctx->pc = 0x3235E4u;
label_3235e4:
    // 0x3235e4: 0x12200067  beqz        $s1, . + 4 + (0x67 << 2)
    ctx->pc = 0x3235E4u;
    {
        const bool branch_taken_0x3235e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3235e4) {
            ctx->pc = 0x323784u;
            goto label_323784;
        }
    }
    ctx->pc = 0x3235ECu;
    // 0x3235ec: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3235ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3235f0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3235f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3235f4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3235f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3235f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3235f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3235fc: 0x34440046  ori         $a0, $v0, 0x46
    ctx->pc = 0x3235fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)70);
    // 0x323600: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x323600u;
    SET_GPR_U32(ctx, 31, 0x323608u);
    ctx->pc = 0x323604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323600u;
    // 0x323604: 0x24e76918  addiu       $a3, $a3, 0x6918 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x323600u, 0x323608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323608u;
label_323608:
    // 0x323608: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x323608u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32360c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32360cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323610: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x323610u;
    SET_GPR_U32(ctx, 31, 0x323618u);
    ctx->pc = 0x323614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323610u;
    // 0x323614: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x323610u, 0x323618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323618u;
label_323618:
    // 0x323618: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32361c: 0xc0c717c  jal         func_31C5F0
    ctx->pc = 0x32361Cu;
    SET_GPR_U32(ctx, 31, 0x323624u);
    ctx->pc = 0x323620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32361Cu;
    // 0x323620: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5F0u, 0x32361Cu, 0x323624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323624u;
label_323624:
    // 0x323624: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x323624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x323628: 0x3c020032  lui         $v0, 0x32
    ctx->pc = 0x323628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50 << 16));
    // 0x32362c: 0x24421880  addiu       $v0, $v0, 0x1880
    ctx->pc = 0x32362cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6272));
    // 0x323630: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x323630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x323634: 0x16220053  bne         $s1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x323634u;
    {
        const bool branch_taken_0x323634 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x323638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323634u;
        // 0x323638: 0xae030038  sw          $v1, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323634) {
            ctx->pc = 0x323784u;
            goto label_323784;
        }
    }
    ctx->pc = 0x32363Cu;
    // 0x32363c: 0xc0c706c  jal         func_31C1B0
    ctx->pc = 0x32363Cu;
    SET_GPR_U32(ctx, 31, 0x323644u);
    ctx->pc = 0x323640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32363Cu;
    // 0x323640: 0x2404003b  addiu       $a0, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x32363Cu, 0x323644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323644u;
label_323644:
    // 0x323644: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x323644u;
    {
        const bool branch_taken_0x323644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x323644) {
            ctx->pc = 0x323784u;
            goto label_323784;
        }
    }
    ctx->pc = 0x32364Cu;
    // 0x32364c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32364cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323650: 0xc0c70f8  jal         func_31C3E0
    ctx->pc = 0x323650u;
    SET_GPR_U32(ctx, 31, 0x323658u);
    ctx->pc = 0x323654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323650u;
    // 0x323654: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3E0u, 0x323650u, 0x323658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323658u;
label_323658:
    // 0x323658: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x323658u;
    {
        const bool branch_taken_0x323658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x323658) {
            ctx->pc = 0x323784u;
            goto label_323784;
        }
    }
    ctx->pc = 0x323660u;
label_323660:
    // 0x323660: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x323660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x323664: 0x8e140044  lw          $s4, 0x44($s0)
    ctx->pc = 0x323664u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x323668: 0x8e13004c  lw          $s3, 0x4C($s0)
    ctx->pc = 0x323668u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x32366c: 0x8e120050  lw          $s2, 0x50($s0)
    ctx->pc = 0x32366cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x323670: 0x8e110054  lw          $s1, 0x54($s0)
    ctx->pc = 0x323670u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x323674: 0x8e160058  lw          $s6, 0x58($s0)
    ctx->pc = 0x323674u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x323678: 0x8e17003c  lw          $s7, 0x3C($s0)
    ctx->pc = 0x323678u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x32367c: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x32367Cu;
    SET_GPR_U32(ctx, 31, 0x323684u);
    ctx->pc = 0x323680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32367Cu;
    // 0x323680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x32367Cu, 0x323684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323684u;
label_323684:
    // 0x323684: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x323684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x323688: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x323688u;
    SET_GPR_U32(ctx, 31, 0x323690u);
    ctx->pc = 0x32368Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323688u;
    // 0x32368c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x323688u, 0x323690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323690u;
label_323690:
    // 0x323690: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x323690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x323694: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x323694u;
    SET_GPR_U32(ctx, 31, 0x32369Cu);
    ctx->pc = 0x323698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323694u;
    // 0x323698: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x323694u, 0x32369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32369Cu;
label_32369c:
    // 0x32369c: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x32369cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3236a0: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x3236A0u;
    SET_GPR_U32(ctx, 31, 0x3236A8u);
    ctx->pc = 0x3236A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3236A0u;
    // 0x3236a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x3236A0u, 0x3236A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3236A8u;
label_3236a8:
    // 0x3236a8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3236a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3236ac: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x3236ACu;
    SET_GPR_U32(ctx, 31, 0x3236B4u);
    ctx->pc = 0x3236B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3236ACu;
    // 0x3236b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x3236ACu, 0x3236B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3236B4u;
label_3236b4:
    // 0x3236b4: 0x3404bb80  ori         $a0, $zero, 0xBB80
    ctx->pc = 0x3236b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
    // 0x3236b8: 0xc0c5b80  jal         func_316E00
    ctx->pc = 0x3236B8u;
    SET_GPR_U32(ctx, 31, 0x3236C0u);
    ctx->pc = 0x3236BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3236B8u;
    // 0x3236bc: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316E00u, 0x3236B8u, 0x3236C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3236C0u;
label_3236c0:
    // 0x3236c0: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x3236C0u;
    SET_GPR_U32(ctx, 31, 0x3236C8u);
    ctx->pc = 0x3236C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3236C0u;
    // 0x3236c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x3236C0u, 0x3236C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3236C8u;
label_3236c8:
    // 0x3236c8: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x3236c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x3236cc: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x3236ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x3236d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3236d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3236d4: 0x24a53880  addiu       $a1, $a1, 0x3880
    ctx->pc = 0x3236d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14464));
    // 0x3236d8: 0x24c66918  addiu       $a2, $a2, 0x6918
    ctx->pc = 0x3236d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26904));
    // 0x3236dc: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x3236DCu;
    SET_GPR_U32(ctx, 31, 0x3236E4u);
    ctx->pc = 0x3236E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3236DCu;
    // 0x3236e0: 0xa2a0000b  sb          $zero, 0xB($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 11), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x3236DCu, 0x3236E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3236E4u;
label_3236e4:
    // 0x3236e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3236e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3236e8: 0xc0c74d4  jal         func_31D350
    ctx->pc = 0x3236E8u;
    SET_GPR_U32(ctx, 31, 0x3236F0u);
    ctx->pc = 0x3236ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3236E8u;
    // 0x3236ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D350u, 0x3236E8u, 0x3236F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3236F0u;
label_3236f0:
    // 0x3236f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3236f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3236f4: 0xc0cb0a8  jal         func_32C2A0
    ctx->pc = 0x3236F4u;
    SET_GPR_U32(ctx, 31, 0x3236FCu);
    ctx->pc = 0x3236F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3236F4u;
    // 0x3236f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C2A0u, 0x3236F4u, 0x3236FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3236FCu;
label_3236fc:
    // 0x3236fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3236fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323700: 0xc0ccaa4  jal         func_332A90
    ctx->pc = 0x323700u;
    SET_GPR_U32(ctx, 31, 0x323708u);
    ctx->pc = 0x323704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323700u;
    // 0x323704: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x332A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x332A90u, 0x323700u, 0x323708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323708u;
label_323708:
    // 0x323708: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x323708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32370c: 0xc0bffa4  jal         func_2FFE90
    ctx->pc = 0x32370Cu;
    SET_GPR_U32(ctx, 31, 0x323714u);
    ctx->pc = 0x323710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32370Cu;
    // 0x323710: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFE90u, 0x32370Cu, 0x323714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323714u;
label_323714:
    // 0x323714: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x323714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323718: 0xc0c4908  jal         func_312420
    ctx->pc = 0x323718u;
    SET_GPR_U32(ctx, 31, 0x323720u);
    ctx->pc = 0x32371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323718u;
    // 0x32371c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312420u, 0x323718u, 0x323720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323720u;
label_323720:
    // 0x323720: 0xc0ce544  jal         func_339510
    ctx->pc = 0x323720u;
    SET_GPR_U32(ctx, 31, 0x323728u);
    ctx->pc = 0x323724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323720u;
    // 0x323724: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x339510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339510u, 0x323720u, 0x323728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323728u;
label_323728:
    // 0x323728: 0xc0bcf0c  jal         func_2F3C30
    ctx->pc = 0x323728u;
    SET_GPR_U32(ctx, 31, 0x323730u);
    ctx->pc = 0x32372Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323728u;
    // 0x32372c: 0x27a4009c  addiu       $a0, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C30u, 0x323728u, 0x323730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323730u;
label_323730:
    // 0x323730: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x323730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x323734: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x323734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x323738: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x323738u;
    {
        const bool branch_taken_0x323738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x323738) {
            ctx->pc = 0x32376Cu;
            goto label_32376c;
        }
    }
    ctx->pc = 0x323740u;
    // 0x323740: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x323740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x323744: 0x50650003  beql        $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x323744u;
    {
        const bool branch_taken_0x323744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x323744) {
            ctx->pc = 0x323748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x323744u;
            // 0x323748: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323754u;
            goto label_323754;
        }
    }
    ctx->pc = 0x32374Cu;
    // 0x32374c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x32374Cu;
    {
        const bool branch_taken_0x32374c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32374Cu;
        // 0x323750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32374c) {
            ctx->pc = 0x32377Cu;
            goto label_32377c;
        }
    }
    ctx->pc = 0x323754u;
label_323754:
    // 0x323754: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x323754u;
    SET_GPR_U32(ctx, 31, 0x32375Cu);
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x323754u, 0x32375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32375Cu;
label_32375c:
    // 0x32375c: 0xc0ce9ac  jal         func_33A6B0
    ctx->pc = 0x32375Cu;
    SET_GPR_U32(ctx, 31, 0x323764u);
    ctx->pc = 0x323760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32375Cu;
    // 0x323760: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A6B0u, 0x32375Cu, 0x323764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323764u;
label_323764:
    // 0x323764: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x323764u;
    {
        const bool branch_taken_0x323764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x323764) {
            ctx->pc = 0x323784u;
            goto label_323784;
        }
    }
    ctx->pc = 0x32376Cu;
label_32376c:
    // 0x32376c: 0xc0c96a0  jal         func_325A80
    ctx->pc = 0x32376Cu;
    SET_GPR_U32(ctx, 31, 0x323774u);
    ctx->pc = 0x325A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325A80u, 0x32376Cu, 0x323774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323774u;
label_323774:
    // 0x323774: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x323774u;
    {
        const bool branch_taken_0x323774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x323774) {
            ctx->pc = 0x323784u;
            goto label_323784;
        }
    }
    ctx->pc = 0x32377Cu;
label_32377c:
    // 0x32377c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32377Cu;
    SET_GPR_U32(ctx, 31, 0x323784u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32377Cu, 0x323784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323784u;
label_323784:
    // 0x323784: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x323784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_323788:
    // 0x323788: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x323788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32378c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x32378cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x323790: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x323790u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x323794: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x323794u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x323798: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x323798u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32379c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32379cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3237a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3237a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3237a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3237a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3237a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3237a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3237ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3237ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3237B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3237ACu;
        // 0x3237b0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3237ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3237B4u;
    // 0x3237b4: 0x0  nop
    ctx->pc = 0x3237b4u;
    // NOP
    // 0x3237b8: 0x0  nop
    ctx->pc = 0x3237b8u;
    // NOP
    // 0x3237bc: 0x0  nop
    ctx->pc = 0x3237bcu;
    // NOP
    ctx->pc = 0x3237c0u;
}
