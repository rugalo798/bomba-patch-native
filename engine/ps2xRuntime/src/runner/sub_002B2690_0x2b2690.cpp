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

// Function: sub_002B2690
// Address: 0x2b2690 - 0x2b27e0
void sub_002B2690_0x2b2690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B2690_0x2b2690");
#endif

    switch (ctx->pc) {
        case 0x2b26b4u: goto label_2b26b4;
        case 0x2b26d0u: goto label_2b26d0;
        case 0x2b26ecu: goto label_2b26ec;
        case 0x2b2700u: goto label_2b2700;
        case 0x2b2748u: goto label_2b2748;
        case 0x2b2750u: goto label_2b2750;
        case 0x2b2768u: goto label_2b2768;
        case 0x2b2774u: goto label_2b2774;
        case 0x2b279cu: goto label_2b279c;
        case 0x2b27b4u: goto label_2b27b4;
        default: break;
    }

    ctx->pc = 0x2b2690u;

    // 0x2b2690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b2690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b2694: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b2694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b2698: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b2698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b269c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b269cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b26a0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2b26a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b26a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b26a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b26a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2b26a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b26ac: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B26ACu;
    SET_GPR_U32(ctx, 31, 0x2B26B4u);
    ctx->pc = 0x2B26B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B26ACu;
    // 0x2b26b0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B26ACu, 0x2B26B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B26B4u;
label_2b26b4:
    // 0x2b26b4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2b26b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b26b8: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2b26b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2b26bc: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2b26bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2b26c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b26c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b26c4: 0x8c465e58  lw          $a2, 0x5E58($v0)
    ctx->pc = 0x2b26c4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75E58u));
    // 0x2b26c8: 0xc2f7480  jal         func_BDD200
    ctx->pc = 0x2B26C8u;
    SET_GPR_U32(ctx, 31, 0x2B26D0u);
    ctx->pc = 0x2B26CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B26C8u;
    // 0x2b26cc: 0x24a55e40  addiu       $a1, $a1, 0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD200u, 0x2B26C8u, 0x2B26D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B26D0u;
label_2b26d0:
    // 0x2b26d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b26d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b26d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b26d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b26d8: 0x12220038  beq         $s1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2B26D8u;
    {
        const bool branch_taken_0x2b26d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b26d8) {
            ctx->pc = 0x2B27BCu;
            goto label_2b27bc;
        }
    }
    ctx->pc = 0x2B26E0u;
    // 0x2b26e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b26e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b26e4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B26E4u;
    SET_GPR_U32(ctx, 31, 0x2B26ECu);
    ctx->pc = 0x2B26E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B26E4u;
    // 0x2b26e8: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B26E4u, 0x2B26ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B26ECu;
label_2b26ec:
    // 0x2b26ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b26ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b26f0: 0x12020032  beq         $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2B26F0u;
    {
        const bool branch_taken_0x2b26f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b26f0) {
            ctx->pc = 0x2B27BCu;
            goto label_2b27bc;
        }
    }
    ctx->pc = 0x2B26F8u;
    // 0x2b26f8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B26F8u;
    SET_GPR_U32(ctx, 31, 0x2B2700u);
    ctx->pc = 0x2B26FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B26F8u;
    // 0x2b26fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B26F8u, 0x2B2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2700u;
label_2b2700:
    // 0x2b2700: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b2700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2704: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2b2704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2b2708: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2B2708u;
    {
        const bool branch_taken_0x2b2708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2708) {
            ctx->pc = 0x2B2748u;
            goto label_2b2748;
        }
    }
    ctx->pc = 0x2B2710u;
    // 0x2b2710: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2b2710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2b2714: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B2714u;
    {
        const bool branch_taken_0x2b2714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2714) {
            ctx->pc = 0x2B2748u;
            goto label_2b2748;
        }
    }
    ctx->pc = 0x2B271Cu;
    // 0x2b271c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2b271cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2b2720: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B2720u;
    {
        const bool branch_taken_0x2b2720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2720) {
            ctx->pc = 0x2B2748u;
            goto label_2b2748;
        }
    }
    ctx->pc = 0x2B2728u;
    // 0x2b2728: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2b2728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2b272c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B272Cu;
    {
        const bool branch_taken_0x2b272c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b272c) {
            ctx->pc = 0x2B2748u;
            goto label_2b2748;
        }
    }
    ctx->pc = 0x2B2734u;
    // 0x2b2734: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2b2734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2b2738: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2738u;
    {
        const bool branch_taken_0x2b2738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2738) {
            ctx->pc = 0x2B2748u;
            goto label_2b2748;
        }
    }
    ctx->pc = 0x2B2740u;
    // 0x2b2740: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2B2740u;
    {
        const bool branch_taken_0x2b2740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2740u;
        // 0x2b2744: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2740) {
            ctx->pc = 0x2B27C0u;
            goto label_2b27c0;
        }
    }
    ctx->pc = 0x2B2748u;
label_2b2748:
    // 0x2b2748: 0xc2f73f8  jal         func_BDCFE0
    ctx->pc = 0x2B2748u;
    SET_GPR_U32(ctx, 31, 0x2B2750u);
    ctx->pc = 0x2B274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2748u;
    // 0x2b274c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCFE0u, 0x2B2748u, 0x2B2750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2750u;
label_2b2750:
    // 0x2b2750: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b2750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2754: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2758: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2B2758u;
    {
        const bool branch_taken_0x2b2758 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2758) {
            ctx->pc = 0x2B27BCu;
            goto label_2b27bc;
        }
    }
    ctx->pc = 0x2B2760u;
    // 0x2b2760: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B2760u;
    SET_GPR_U32(ctx, 31, 0x2B2768u);
    ctx->pc = 0x2B2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2760u;
    // 0x2b2764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B2760u, 0x2B2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2768u;
label_2b2768:
    // 0x2b2768: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2b2768u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b276c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B276Cu;
    SET_GPR_U32(ctx, 31, 0x2B2774u);
    ctx->pc = 0x2B2770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B276Cu;
    // 0x2b2770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B276Cu, 0x2B2774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2774u;
label_2b2774:
    // 0x2b2774: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b2774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2778: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2b2778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b277c: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2b277cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b2780: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b2780u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2b2784: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2b2784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b2788: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b2788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b278c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B278Cu;
    {
        const bool branch_taken_0x2b278c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b278c) {
            ctx->pc = 0x2B27BCu;
            goto label_2b27bc;
        }
    }
    ctx->pc = 0x2B2794u;
    // 0x2b2794: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B2794u;
    SET_GPR_U32(ctx, 31, 0x2B279Cu);
    ctx->pc = 0x2B2798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2794u;
    // 0x2b2798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2794u, 0x2B279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B279Cu;
label_2b279c:
    // 0x2b279c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b279cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b27a0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2b27a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b27a4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B27A4u;
    {
        const bool branch_taken_0x2b27a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b27a4) {
            ctx->pc = 0x2B27BCu;
            goto label_2b27bc;
        }
    }
    ctx->pc = 0x2B27ACu;
    // 0x2b27ac: 0xc0ad0e4  jal         func_2B4390
    ctx->pc = 0x2B27ACu;
    SET_GPR_U32(ctx, 31, 0x2B27B4u);
    ctx->pc = 0x2B27B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B27ACu;
    // 0x2b27b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4390u, 0x2B27ACu, 0x2B27B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B27B4u;
label_2b27b4:
    // 0x2b27b4: 0x401027  not         $v0, $v0
    ctx->pc = 0x2b27b4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x2b27b8: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x2b27b8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2b27bc:
    // 0x2b27bc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2b27bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2b27c0:
    // 0x2b27c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b27c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b27c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b27c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b27c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b27c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b27cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b27ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b27d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b27d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b27d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B27D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B27D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B27D4u;
        // 0x2b27d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B27D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B27DCu;
    // 0x2b27dc: 0x0  nop
    ctx->pc = 0x2b27dcu;
    // NOP
    ctx->pc = 0x2b27e0u;
}
