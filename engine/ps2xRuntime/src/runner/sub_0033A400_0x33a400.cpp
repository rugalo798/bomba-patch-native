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

// Function: sub_0033A400
// Address: 0x33a400 - 0x33a590
void sub_0033A400_0x33a400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A400_0x33a400");
#endif

    switch (ctx->pc) {
        case 0x33a42cu: goto label_33a42c;
        case 0x33a474u: goto label_33a474;
        case 0x33a484u: goto label_33a484;
        case 0x33a498u: goto label_33a498;
        case 0x33a4a8u: goto label_33a4a8;
        case 0x33a4b4u: goto label_33a4b4;
        case 0x33a4d4u: goto label_33a4d4;
        case 0x33a4f0u: goto label_33a4f0;
        case 0x33a500u: goto label_33a500;
        case 0x33a510u: goto label_33a510;
        case 0x33a520u: goto label_33a520;
        case 0x33a530u: goto label_33a530;
        case 0x33a540u: goto label_33a540;
        case 0x33a558u: goto label_33a558;
        case 0x33a560u: goto label_33a560;
        case 0x33a568u: goto label_33a568;
        default: break;
    }

    ctx->pc = 0x33a400u;

    // 0x33a400: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x33a400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x33a404: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x33a404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x33a408: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x33a408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x33a40c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33a40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33a410: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33a410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33a414: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33a414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33a418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33a418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33a41c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33a41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33a420: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x33a420u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x33a424: 0xc0c5bfc  jal         func_316FF0
    ctx->pc = 0x33A424u;
    SET_GPR_U32(ctx, 31, 0x33A42Cu);
    ctx->pc = 0x33A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A424u;
    // 0x33a428: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FF0u, 0x33A424u, 0x33A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A42Cu;
label_33a42c:
    // 0x33a42c: 0x5440004e  bnel        $v0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x33A42Cu;
    {
        const bool branch_taken_0x33a42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33a42c) {
            ctx->pc = 0x33A430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A42Cu;
            // 0x33a430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A568u;
            goto label_33a568;
        }
    }
    ctx->pc = 0x33A434u;
    // 0x33a434: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x33a434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x33a438: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x33a438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x33a43c: 0x9050e77d  lbu         $s0, -0x1883($v0)
    ctx->pc = 0x33a43cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0xC7E77Du));
    // 0x33a440: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x33a440u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a444: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x33a444u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a448: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x33a448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x33a44c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33A44Cu;
    {
        const bool branch_taken_0x33a44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A44Cu;
        // 0x33a450: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a44c) {
            ctx->pc = 0x33A474u;
            goto label_33a474;
        }
    }
    ctx->pc = 0x33A454u;
    // 0x33a454: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x33a454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x33a458: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33A458u;
    {
        const bool branch_taken_0x33a458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33a458) {
            ctx->pc = 0x33A474u;
            goto label_33a474;
        }
    }
    ctx->pc = 0x33A460u;
    // 0x33a460: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x33a460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x33a464: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A464u;
    {
        const bool branch_taken_0x33a464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33a464) {
            ctx->pc = 0x33A474u;
            goto label_33a474;
        }
    }
    ctx->pc = 0x33A46Cu;
    // 0x33a46c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x33A46Cu;
    {
        const bool branch_taken_0x33a46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a46c) {
            ctx->pc = 0x33A498u;
            goto label_33a498;
        }
    }
    ctx->pc = 0x33A474u;
label_33a474:
    // 0x33a474: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A474u;
    {
        const bool branch_taken_0x33a474 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a474) {
            ctx->pc = 0x33A478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A474u;
            // 0x33a478: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A484u;
            goto label_33a484;
        }
    }
    ctx->pc = 0x33A47Cu;
    // 0x33a47c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x33A47Cu;
    {
        const bool branch_taken_0x33a47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A47Cu;
        // 0x33a480: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a47c) {
            ctx->pc = 0x33A560u;
            goto label_33a560;
        }
    }
    ctx->pc = 0x33A484u;
label_33a484:
    // 0x33a484: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x33a484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x33a488: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33A488u;
    {
        const bool branch_taken_0x33a488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33a488) {
            ctx->pc = 0x33A48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A488u;
            // 0x33a48c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A4A4u;
            goto label_33a4a4;
        }
    }
    ctx->pc = 0x33A490u;
    // 0x33a490: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x33A490u;
    {
        const bool branch_taken_0x33a490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A490u;
        // 0x33a494: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a490) {
            ctx->pc = 0x33A4A4u;
            goto label_33a4a4;
        }
    }
    ctx->pc = 0x33A498u;
label_33a498:
    // 0x33a498: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x33A498u;
    {
        const bool branch_taken_0x33a498 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x33a498) {
            ctx->pc = 0x33A49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A498u;
            // 0x33a49c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A4A4u;
            goto label_33a4a4;
        }
    }
    ctx->pc = 0x33A4A0u;
    // 0x33a4a0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x33a4a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33a4a4:
    // 0x33a4a4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x33a4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_33a4a8:
    // 0x33a4a8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x33a4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x33a4ac: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x33A4ACu;
    SET_GPR_U32(ctx, 31, 0x33A4B4u);
    ctx->pc = 0x33A4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A4ACu;
    // 0x33a4b0: 0x27a6008c  addiu       $a2, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x33A4ACu, 0x33A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A4B4u;
label_33a4b4:
    // 0x33a4b4: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x33A4B4u;
    {
        const bool branch_taken_0x33a4b4 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x33A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A4B4u;
        // 0x33a4b8: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a4b4) {
            ctx->pc = 0x33A4C8u;
            goto label_33a4c8;
        }
    }
    ctx->pc = 0x33A4BCu;
    // 0x33a4bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33A4BCu;
    {
        const bool branch_taken_0x33a4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a4bc) {
            ctx->pc = 0x33A4C8u;
            goto label_33a4c8;
        }
    }
    ctx->pc = 0x33A4C4u;
    // 0x33a4c4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x33a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_33a4c8:
    // 0x33a4c8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x33a4c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x33a4cc: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x33A4CCu;
    SET_GPR_U32(ctx, 31, 0x33A4D4u);
    ctx->pc = 0x33A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A4CCu;
    // 0x33a4d0: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x33A4CCu, 0x33A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A4D4u;
label_33a4d4:
    // 0x33a4d4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x33a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x33a4d8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x33a4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x33a4dc: 0x9042e782  lbu         $v0, -0x187E($v0)
    ctx->pc = 0x33a4dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E782u));
    // 0x33a4e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33a4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a4e4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x33a4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33a4e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A4E8u;
    SET_GPR_U32(ctx, 31, 0x33A4F0u);
    ctx->pc = 0x33A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A4E8u;
    // 0x33a4ec: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A4E8u, 0x33A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A4F0u;
label_33a4f0:
    // 0x33a4f0: 0x2923025  or          $a2, $s4, $s2
    ctx->pc = 0x33a4f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) | GPR_U64(ctx, 18));
    // 0x33a4f4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x33a4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x33a4f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A4F8u;
    SET_GPR_U32(ctx, 31, 0x33A500u);
    ctx->pc = 0x33A4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A4F8u;
    // 0x33a4fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A4F8u, 0x33A500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A500u;
label_33a500:
    // 0x33a500: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33a500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a504: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x33a504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x33a508: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A508u;
    SET_GPR_U32(ctx, 31, 0x33A510u);
    ctx->pc = 0x33A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A508u;
    // 0x33a50c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A508u, 0x33A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A510u;
label_33a510:
    // 0x33a510: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x33a510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a514: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x33a514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x33a518: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A518u;
    SET_GPR_U32(ctx, 31, 0x33A520u);
    ctx->pc = 0x33A51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A518u;
    // 0x33a51c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A518u, 0x33A520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A520u;
label_33a520:
    // 0x33a520: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x33a520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a524: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x33a524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x33a528: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33A528u;
    SET_GPR_U32(ctx, 31, 0x33A530u);
    ctx->pc = 0x33A52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A528u;
    // 0x33a52c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33A528u, 0x33A530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A530u;
label_33a530:
    // 0x33a530: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x33a530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x33a534: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x33a534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x33a538: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x33A538u;
    SET_GPR_U32(ctx, 31, 0x33A540u);
    ctx->pc = 0x33A53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A538u;
    // 0x33a53c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x33A538u, 0x33A540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A540u;
label_33a540:
    // 0x33a540: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33a540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x33a544: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33a544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x33a548: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33a548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a54c: 0x24a5a0b0  addiu       $a1, $a1, -0x5F50
    ctx->pc = 0x33a54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942896));
    // 0x33a550: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x33A550u;
    SET_GPR_U32(ctx, 31, 0x33A558u);
    ctx->pc = 0x33A554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A550u;
    // 0x33a554: 0x24c66d40  addiu       $a2, $a2, 0x6D40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33A550u, 0x33A558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A558u;
label_33a558:
    // 0x33a558: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x33A558u;
    {
        const bool branch_taken_0x33a558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A558u;
        // 0x33a55c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a558) {
            ctx->pc = 0x33A568u;
            goto label_33a568;
        }
    }
    ctx->pc = 0x33A560u;
label_33a560:
    // 0x33a560: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x33A560u;
    {
        const bool branch_taken_0x33a560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A560u;
        // 0x33a564: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a560) {
            ctx->pc = 0x33A4A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33a4a8;
        }
    }
    ctx->pc = 0x33A568u;
label_33a568:
    // 0x33a568: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x33a568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33a56c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x33a56cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33a570: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33a570u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33a574: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33a574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33a578: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33a578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33a57c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33a57cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33a580: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33a580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33a584: 0x3e00008  jr          $ra
    ctx->pc = 0x33A584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A584u;
        // 0x33a588: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A58Cu;
    // 0x33a58c: 0x0  nop
    ctx->pc = 0x33a58cu;
    // NOP
    ctx->pc = 0x33a590u;
}
