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

// Function: sub_001E26F0
// Address: 0x1e26f0 - 0x1e2950
void sub_001E26F0_0x1e26f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E26F0_0x1e26f0");
#endif

    switch (ctx->pc) {
        case 0x1e26f0u: goto label_1e26f0;
        case 0x1e26f4u: goto label_1e26f4;
        case 0x1e26f8u: goto label_1e26f8;
        case 0x1e26fcu: goto label_1e26fc;
        case 0x1e2700u: goto label_1e2700;
        case 0x1e2704u: goto label_1e2704;
        case 0x1e2708u: goto label_1e2708;
        case 0x1e270cu: goto label_1e270c;
        case 0x1e2710u: goto label_1e2710;
        case 0x1e2714u: goto label_1e2714;
        case 0x1e2718u: goto label_1e2718;
        case 0x1e271cu: goto label_1e271c;
        case 0x1e2720u: goto label_1e2720;
        case 0x1e2724u: goto label_1e2724;
        case 0x1e2728u: goto label_1e2728;
        case 0x1e272cu: goto label_1e272c;
        case 0x1e2730u: goto label_1e2730;
        case 0x1e2734u: goto label_1e2734;
        case 0x1e2738u: goto label_1e2738;
        case 0x1e273cu: goto label_1e273c;
        case 0x1e2740u: goto label_1e2740;
        case 0x1e2744u: goto label_1e2744;
        case 0x1e2748u: goto label_1e2748;
        case 0x1e274cu: goto label_1e274c;
        case 0x1e2750u: goto label_1e2750;
        case 0x1e2754u: goto label_1e2754;
        case 0x1e2758u: goto label_1e2758;
        case 0x1e275cu: goto label_1e275c;
        case 0x1e2760u: goto label_1e2760;
        case 0x1e2764u: goto label_1e2764;
        case 0x1e2768u: goto label_1e2768;
        case 0x1e276cu: goto label_1e276c;
        case 0x1e2770u: goto label_1e2770;
        case 0x1e2774u: goto label_1e2774;
        case 0x1e2778u: goto label_1e2778;
        case 0x1e277cu: goto label_1e277c;
        case 0x1e2780u: goto label_1e2780;
        case 0x1e2784u: goto label_1e2784;
        case 0x1e2788u: goto label_1e2788;
        case 0x1e278cu: goto label_1e278c;
        case 0x1e2790u: goto label_1e2790;
        case 0x1e2794u: goto label_1e2794;
        case 0x1e2798u: goto label_1e2798;
        case 0x1e279cu: goto label_1e279c;
        case 0x1e27a0u: goto label_1e27a0;
        case 0x1e27a4u: goto label_1e27a4;
        case 0x1e27a8u: goto label_1e27a8;
        case 0x1e27acu: goto label_1e27ac;
        case 0x1e27b0u: goto label_1e27b0;
        case 0x1e27b4u: goto label_1e27b4;
        case 0x1e27b8u: goto label_1e27b8;
        case 0x1e27bcu: goto label_1e27bc;
        case 0x1e27c0u: goto label_1e27c0;
        case 0x1e27c4u: goto label_1e27c4;
        case 0x1e27c8u: goto label_1e27c8;
        case 0x1e27ccu: goto label_1e27cc;
        case 0x1e27d0u: goto label_1e27d0;
        case 0x1e27d4u: goto label_1e27d4;
        case 0x1e27d8u: goto label_1e27d8;
        case 0x1e27dcu: goto label_1e27dc;
        case 0x1e27e0u: goto label_1e27e0;
        case 0x1e27e4u: goto label_1e27e4;
        case 0x1e27e8u: goto label_1e27e8;
        case 0x1e27ecu: goto label_1e27ec;
        case 0x1e27f0u: goto label_1e27f0;
        case 0x1e27f4u: goto label_1e27f4;
        case 0x1e27f8u: goto label_1e27f8;
        case 0x1e27fcu: goto label_1e27fc;
        case 0x1e2800u: goto label_1e2800;
        case 0x1e2804u: goto label_1e2804;
        case 0x1e2808u: goto label_1e2808;
        case 0x1e280cu: goto label_1e280c;
        case 0x1e2810u: goto label_1e2810;
        case 0x1e2814u: goto label_1e2814;
        case 0x1e2818u: goto label_1e2818;
        case 0x1e281cu: goto label_1e281c;
        case 0x1e2820u: goto label_1e2820;
        case 0x1e2824u: goto label_1e2824;
        case 0x1e2828u: goto label_1e2828;
        case 0x1e282cu: goto label_1e282c;
        case 0x1e2830u: goto label_1e2830;
        case 0x1e2834u: goto label_1e2834;
        case 0x1e2838u: goto label_1e2838;
        case 0x1e283cu: goto label_1e283c;
        case 0x1e2840u: goto label_1e2840;
        case 0x1e2844u: goto label_1e2844;
        case 0x1e2848u: goto label_1e2848;
        case 0x1e284cu: goto label_1e284c;
        case 0x1e2850u: goto label_1e2850;
        case 0x1e2854u: goto label_1e2854;
        case 0x1e2858u: goto label_1e2858;
        case 0x1e285cu: goto label_1e285c;
        case 0x1e2860u: goto label_1e2860;
        case 0x1e2864u: goto label_1e2864;
        case 0x1e2868u: goto label_1e2868;
        case 0x1e286cu: goto label_1e286c;
        case 0x1e2870u: goto label_1e2870;
        case 0x1e2874u: goto label_1e2874;
        case 0x1e2878u: goto label_1e2878;
        case 0x1e287cu: goto label_1e287c;
        case 0x1e2880u: goto label_1e2880;
        case 0x1e2884u: goto label_1e2884;
        case 0x1e2888u: goto label_1e2888;
        case 0x1e288cu: goto label_1e288c;
        case 0x1e2890u: goto label_1e2890;
        case 0x1e2894u: goto label_1e2894;
        case 0x1e2898u: goto label_1e2898;
        case 0x1e289cu: goto label_1e289c;
        case 0x1e28a0u: goto label_1e28a0;
        case 0x1e28a4u: goto label_1e28a4;
        case 0x1e28a8u: goto label_1e28a8;
        case 0x1e28acu: goto label_1e28ac;
        case 0x1e28b0u: goto label_1e28b0;
        case 0x1e28b4u: goto label_1e28b4;
        case 0x1e28b8u: goto label_1e28b8;
        case 0x1e28bcu: goto label_1e28bc;
        case 0x1e28c0u: goto label_1e28c0;
        case 0x1e28c4u: goto label_1e28c4;
        case 0x1e28c8u: goto label_1e28c8;
        case 0x1e28ccu: goto label_1e28cc;
        case 0x1e28d0u: goto label_1e28d0;
        case 0x1e28d4u: goto label_1e28d4;
        case 0x1e28d8u: goto label_1e28d8;
        case 0x1e28dcu: goto label_1e28dc;
        case 0x1e28e0u: goto label_1e28e0;
        case 0x1e28e4u: goto label_1e28e4;
        case 0x1e28e8u: goto label_1e28e8;
        case 0x1e28ecu: goto label_1e28ec;
        case 0x1e28f0u: goto label_1e28f0;
        case 0x1e28f4u: goto label_1e28f4;
        case 0x1e28f8u: goto label_1e28f8;
        case 0x1e28fcu: goto label_1e28fc;
        case 0x1e2900u: goto label_1e2900;
        case 0x1e2904u: goto label_1e2904;
        case 0x1e2908u: goto label_1e2908;
        case 0x1e290cu: goto label_1e290c;
        case 0x1e2910u: goto label_1e2910;
        case 0x1e2914u: goto label_1e2914;
        case 0x1e2918u: goto label_1e2918;
        case 0x1e291cu: goto label_1e291c;
        case 0x1e2920u: goto label_1e2920;
        case 0x1e2924u: goto label_1e2924;
        case 0x1e2928u: goto label_1e2928;
        case 0x1e292cu: goto label_1e292c;
        case 0x1e2930u: goto label_1e2930;
        case 0x1e2934u: goto label_1e2934;
        case 0x1e2938u: goto label_1e2938;
        case 0x1e293cu: goto label_1e293c;
        case 0x1e2940u: goto label_1e2940;
        case 0x1e2944u: goto label_1e2944;
        case 0x1e2948u: goto label_1e2948;
        case 0x1e294cu: goto label_1e294c;
        default: break;
    }

    ctx->pc = 0x1e26f0u;

label_1e26f0:
    // 0x1e26f0: 0x3e00008  jr          $ra
label_1e26f4:
    if (ctx->pc == 0x1E26F4u) {
        ctx->pc = 0x1E26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26F0u;
        // 0x1e26f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E26F8u;
        goto label_1e26f8;
    }
    ctx->pc = 0x1E26F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26F0u;
        // 0x1e26f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E26F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E26F8u;
label_1e26f8:
    // 0x1e26f8: 0x0  nop
    ctx->pc = 0x1e26f8u;
    // NOP
label_1e26fc:
    // 0x1e26fc: 0x0  nop
    ctx->pc = 0x1e26fcu;
    // NOP
label_1e2700:
    // 0x1e2700: 0x80789d0  j           func_1E2740
label_1e2704:
    if (ctx->pc == 0x1E2704u) {
        ctx->pc = 0x1E2704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2700u;
        // 0x1e2704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2708u;
        goto label_1e2708;
    }
    ctx->pc = 0x1E2700u;
    ctx->pc = 0x1E2704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2700u;
    // 0x1e2704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2740u;
    goto label_1e2740;
    ctx->pc = 0x1E2708u;
label_1e2708:
    // 0x1e2708: 0x0  nop
    ctx->pc = 0x1e2708u;
    // NOP
label_1e270c:
    // 0x1e270c: 0x0  nop
    ctx->pc = 0x1e270cu;
    // NOP
label_1e2710:
    // 0x1e2710: 0x80789d0  j           func_1E2740
label_1e2714:
    if (ctx->pc == 0x1E2714u) {
        ctx->pc = 0x1E2714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2710u;
        // 0x1e2714: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2718u;
        goto label_1e2718;
    }
    ctx->pc = 0x1E2710u;
    ctx->pc = 0x1E2714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2710u;
    // 0x1e2714: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2740u;
    goto label_1e2740;
    ctx->pc = 0x1E2718u;
label_1e2718:
    // 0x1e2718: 0x0  nop
    ctx->pc = 0x1e2718u;
    // NOP
label_1e271c:
    // 0x1e271c: 0x0  nop
    ctx->pc = 0x1e271cu;
    // NOP
label_1e2720:
    // 0x1e2720: 0x80789d0  j           func_1E2740
label_1e2724:
    if (ctx->pc == 0x1E2724u) {
        ctx->pc = 0x1E2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2720u;
        // 0x1e2724: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2728u;
        goto label_1e2728;
    }
    ctx->pc = 0x1E2720u;
    ctx->pc = 0x1E2724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2720u;
    // 0x1e2724: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2740u;
    goto label_1e2740;
    ctx->pc = 0x1E2728u;
label_1e2728:
    // 0x1e2728: 0x0  nop
    ctx->pc = 0x1e2728u;
    // NOP
label_1e272c:
    // 0x1e272c: 0x0  nop
    ctx->pc = 0x1e272cu;
    // NOP
label_1e2730:
    // 0x1e2730: 0x80789d0  j           func_1E2740
label_1e2734:
    if (ctx->pc == 0x1E2734u) {
        ctx->pc = 0x1E2734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2730u;
        // 0x1e2734: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2738u;
        goto label_1e2738;
    }
    ctx->pc = 0x1E2730u;
    ctx->pc = 0x1E2734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2730u;
    // 0x1e2734: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2740u;
    goto label_1e2740;
    ctx->pc = 0x1E2738u;
label_1e2738:
    // 0x1e2738: 0x0  nop
    ctx->pc = 0x1e2738u;
    // NOP
label_1e273c:
    // 0x1e273c: 0x0  nop
    ctx->pc = 0x1e273cu;
    // NOP
label_1e2740:
    // 0x1e2740: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1e2740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_1e2744:
    // 0x1e2744: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1e2744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1e2748:
    // 0x1e2748: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e2748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_1e274c:
    // 0x1e274c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1e274cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1e2750:
    // 0x1e2750: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e2750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1e2754:
    // 0x1e2754: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e2754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1e2758:
    // 0x1e2758: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e2758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1e275c:
    // 0x1e275c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e275cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1e2760:
    // 0x1e2760: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e2760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1e2764:
    // 0x1e2764: 0x2463abf0  addiu       $v1, $v1, -0x5410
    ctx->pc = 0x1e2764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945776));
label_1e2768:
    // 0x1e2768: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e2768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e276c:
    // 0x1e276c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1e276cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1e2770:
    // 0x1e2770: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e2774:
    // 0x1e2774: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x1e2774u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1e2778:
    // 0x1e2778: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e2778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e277c:
    // 0x1e277c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1e277cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1e2780:
    // 0x1e2780: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
label_1e2784:
    if (ctx->pc == 0x1E2784u) {
        ctx->pc = 0x1E2788u;
        goto label_1e2788;
    }
    ctx->pc = 0x1E2780u;
    {
        const bool branch_taken_0x1e2780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2780) {
            ctx->pc = 0x1E27C0u;
            goto label_1e27c0;
        }
    }
    ctx->pc = 0x1E2788u;
label_1e2788:
    // 0x1e2788: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x1e2788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_1e278c:
    // 0x1e278c: 0x10600064  beqz        $v1, . + 4 + (0x64 << 2)
label_1e2790:
    if (ctx->pc == 0x1E2790u) {
        ctx->pc = 0x1E2794u;
        goto label_1e2794;
    }
    ctx->pc = 0x1E278Cu;
    {
        const bool branch_taken_0x1e278c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e278c) {
            ctx->pc = 0x1E2920u;
            goto label_1e2920;
        }
    }
    ctx->pc = 0x1E2794u;
label_1e2794:
    // 0x1e2794: 0x8ea40014  lw          $a0, 0x14($s5)
    ctx->pc = 0x1e2794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_1e2798:
    // 0x1e2798: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1e279c:
    if (ctx->pc == 0x1E279Cu) {
        ctx->pc = 0x1E27A0u;
        goto label_1e27a0;
    }
    ctx->pc = 0x1E2798u;
    {
        const bool branch_taken_0x1e2798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2798) {
            ctx->pc = 0x1E27A8u;
            goto label_1e27a8;
        }
    }
    ctx->pc = 0x1E27A0u;
label_1e27a0:
    // 0x1e27a0: 0xc053cf8  jal         func_14F3E0
label_1e27a4:
    if (ctx->pc == 0x1E27A4u) {
        ctx->pc = 0x1E27A8u;
        goto label_1e27a8;
    }
    ctx->pc = 0x1E27A0u;
    SET_GPR_U32(ctx, 31, 0x1E27A8u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E27A0u, 0x1E27A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E27A8u;
label_1e27a8:
    // 0x1e27a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e27a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e27ac:
    // 0x1e27ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e27acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e27b0:
    // 0x1e27b0: 0xc06fbc0  jal         func_1BEF00
label_1e27b4:
    if (ctx->pc == 0x1E27B4u) {
        ctx->pc = 0x1E27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E27B0u;
        // 0x1e27b4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E27B8u;
        goto label_1e27b8;
    }
    ctx->pc = 0x1E27B0u;
    SET_GPR_U32(ctx, 31, 0x1E27B8u);
    ctx->pc = 0x1E27B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E27B0u;
    // 0x1e27b4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1E27B0u, 0x1E27B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E27B8u;
label_1e27b8:
    // 0x1e27b8: 0x10000059  b           . + 4 + (0x59 << 2)
label_1e27bc:
    if (ctx->pc == 0x1E27BCu) {
        ctx->pc = 0x1E27C0u;
        goto label_1e27c0;
    }
    ctx->pc = 0x1E27B8u;
    {
        const bool branch_taken_0x1e27b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e27b8) {
            ctx->pc = 0x1E2920u;
            goto label_1e2920;
        }
    }
    ctx->pc = 0x1E27C0u;
label_1e27c0:
    // 0x1e27c0: 0xc078adc  jal         func_1E2B70
label_1e27c4:
    if (ctx->pc == 0x1E27C4u) {
        ctx->pc = 0x1E27C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E27C0u;
        // 0x1e27c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E27C8u;
        goto label_1e27c8;
    }
    ctx->pc = 0x1E27C0u;
    SET_GPR_U32(ctx, 31, 0x1E27C8u);
    ctx->pc = 0x1E27C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E27C0u;
    // 0x1e27c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B70u, 0x1E27C0u, 0x1E27C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E27C8u;
label_1e27c8:
    // 0x1e27c8: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x1e27c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_1e27cc:
    // 0x1e27cc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e27ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e27d0:
    // 0x1e27d0: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1e27d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_1e27d4:
    // 0x1e27d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e27d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1e27d8:
    // 0x1e27d8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1e27d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_1e27dc:
    // 0x1e27dc: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1e27dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_1e27e0:
    // 0x1e27e0: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x1e27e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1e27e4:
    // 0x1e27e4: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
label_1e27e8:
    if (ctx->pc == 0x1E27E8u) {
        ctx->pc = 0x1E27ECu;
        goto label_1e27ec;
    }
    ctx->pc = 0x1E27E4u;
    {
        const bool branch_taken_0x1e27e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e27e4) {
            ctx->pc = 0x1E27D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e27d0;
        }
    }
    ctx->pc = 0x1E27ECu;
label_1e27ec:
    // 0x1e27ec: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1e27ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1e27f0:
    // 0x1e27f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e27f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e27f4:
    // 0x1e27f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e27f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e27f8:
    // 0x1e27f8: 0xc078b14  jal         func_1E2C50
label_1e27fc:
    if (ctx->pc == 0x1E27FCu) {
        ctx->pc = 0x1E27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E27F8u;
        // 0x1e27fc: 0x2446ffff  addiu       $a2, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2800u;
        goto label_1e2800;
    }
    ctx->pc = 0x1E27F8u;
    SET_GPR_U32(ctx, 31, 0x1E2800u);
    ctx->pc = 0x1E27FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E27F8u;
    // 0x1e27fc: 0x2446ffff  addiu       $a2, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2C50u, 0x1E27F8u, 0x1E2800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2800u;
label_1e2800:
    // 0x1e2800: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e2800u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2804:
    // 0x1e2804: 0xc076e40  jal         func_1DB900
label_1e2808:
    if (ctx->pc == 0x1E2808u) {
        ctx->pc = 0x1E2808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2804u;
        // 0x1e2808: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E280Cu;
        goto label_1e280c;
    }
    ctx->pc = 0x1E2804u;
    SET_GPR_U32(ctx, 31, 0x1E280Cu);
    ctx->pc = 0x1E2808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2804u;
    // 0x1e2808: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB900u, 0x1E2804u, 0x1E280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E280Cu;
label_1e280c:
    // 0x1e280c: 0xaea00020  sw          $zero, 0x20($s5)
    ctx->pc = 0x1e280cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 0));
label_1e2810:
    // 0x1e2810: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1e2810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1e2814:
    // 0x1e2814: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e2814u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1e2818:
    // 0x1e2818: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
label_1e281c:
    if (ctx->pc == 0x1E281Cu) {
        ctx->pc = 0x1E281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2818u;
        // 0x1e281c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2820u;
        goto label_1e2820;
    }
    ctx->pc = 0x1E2818u;
    {
        const bool branch_taken_0x1e2818 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2818u;
        // 0x1e281c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2818) {
            ctx->pc = 0x1E28D8u;
            goto label_1e28d8;
        }
    }
    ctx->pc = 0x1E2820u;
label_1e2820:
    // 0x1e2820: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e2820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2824:
    // 0x1e2824: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1e2824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_1e2828:
    // 0x1e2828: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x1e2828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1e282c:
    // 0x1e282c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e282cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_1e2830:
    // 0x1e2830: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1e2830u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e2834:
    // 0x1e2834: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1e2834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_1e2838:
    // 0x1e2838: 0x8ea30020  lw          $v1, 0x20($s5)
    ctx->pc = 0x1e2838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_1e283c:
    // 0x1e283c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e283cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1e2840:
    // 0x1e2840: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x1e2840u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1e2844:
    // 0x1e2844: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
label_1e2848:
    if (ctx->pc == 0x1E2848u) {
        ctx->pc = 0x1E284Cu;
        goto label_1e284c;
    }
    ctx->pc = 0x1E2844u;
    {
        const bool branch_taken_0x1e2844 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2844) {
            ctx->pc = 0x1E28A8u;
            goto label_1e28a8;
        }
    }
    ctx->pc = 0x1E284Cu;
label_1e284c:
    // 0x1e284c: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
label_1e2850:
    if (ctx->pc == 0x1E2850u) {
        ctx->pc = 0x1E2854u;
        goto label_1e2854;
    }
    ctx->pc = 0x1E284Cu;
    {
        const bool branch_taken_0x1e284c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e284c) {
            ctx->pc = 0x1E2878u;
            goto label_1e2878;
        }
    }
    ctx->pc = 0x1E2854u;
label_1e2854:
    // 0x1e2854: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x1e2854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_1e2858:
    // 0x1e2858: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e2858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e285c:
    // 0x1e285c: 0xc041716  jal         func_105C58
label_1e2860:
    if (ctx->pc == 0x1E2860u) {
        ctx->pc = 0x1E2860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E285Cu;
        // 0x1e2860: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2864u;
        goto label_1e2864;
    }
    ctx->pc = 0x1E285Cu;
    SET_GPR_U32(ctx, 31, 0x1E2864u);
    ctx->pc = 0x1E2860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E285Cu;
    // 0x1e2860: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x1E285Cu, 0x1E2864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2864u;
label_1e2864:
    // 0x1e2864: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e2864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e2868:
    // 0x1e2868: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e2868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1e286c:
    // 0x1e286c: 0xc07ae30  jal         func_1EB8C0
label_1e2870:
    if (ctx->pc == 0x1E2870u) {
        ctx->pc = 0x1E2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E286Cu;
        // 0x1e2870: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2874u;
        goto label_1e2874;
    }
    ctx->pc = 0x1E286Cu;
    SET_GPR_U32(ctx, 31, 0x1E2874u);
    ctx->pc = 0x1E2870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E286Cu;
    // 0x1e2870: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB8C0u, 0x1E286Cu, 0x1E2874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2874u;
label_1e2874:
    // 0x1e2874: 0x0  nop
    ctx->pc = 0x1e2874u;
    // NOP
label_1e2878:
    // 0x1e2878: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1e2878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1e287c:
    // 0x1e287c: 0x2c812000  sltiu       $at, $a0, 0x2000
    ctx->pc = 0x1e287cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
label_1e2880:
    // 0x1e2880: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
label_1e2884:
    if (ctx->pc == 0x1E2884u) {
        ctx->pc = 0x1E2888u;
        goto label_1e2888;
    }
    ctx->pc = 0x1E2880u;
    {
        const bool branch_taken_0x1e2880 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2880) {
            ctx->pc = 0x1E290Cu;
            goto label_1e290c;
        }
    }
    ctx->pc = 0x1E2888u;
label_1e2888:
    // 0x1e2888: 0x24122000  addiu       $s2, $zero, 0x2000
    ctx->pc = 0x1e2888u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_1e288c:
    // 0x1e288c: 0x0  nop
    ctx->pc = 0x1e288cu;
    // NOP
label_1e2890:
    // 0x1e2890: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e2890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1e2894:
    // 0x1e2894: 0xc07ae48  jal         func_1EB920
label_1e2898:
    if (ctx->pc == 0x1E2898u) {
        ctx->pc = 0x1E2898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2894u;
        // 0x1e2898: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E289Cu;
        goto label_1e289c;
    }
    ctx->pc = 0x1E2894u;
    SET_GPR_U32(ctx, 31, 0x1E289Cu);
    ctx->pc = 0x1E2898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2894u;
    // 0x1e2898: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB920u, 0x1E2894u, 0x1E289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E289Cu;
label_1e289c:
    // 0x1e289c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1e289cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e28a0:
    // 0x1e28a0: 0xaeb20020  sw          $s2, 0x20($s5)
    ctx->pc = 0x1e28a0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 18));
label_1e28a4:
    // 0x1e28a4: 0x0  nop
    ctx->pc = 0x1e28a4u;
    // NOP
label_1e28a8:
    // 0x1e28a8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1e28a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1e28ac:
    // 0x1e28ac: 0x40f809  jalr        $v0
label_1e28b0:
    if (ctx->pc == 0x1E28B0u) {
        ctx->pc = 0x1E28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E28ACu;
        // 0x1e28b0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E28B4u;
        goto label_1e28b4;
    }
    ctx->pc = 0x1E28ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E28B4u);
        ctx->pc = 0x1E28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E28ACu;
        // 0x1e28b0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E28ACu, 0x1E28B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E28B4u;
label_1e28b4:
    // 0x1e28b4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1e28b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1e28b8:
    // 0x1e28b8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e28b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1e28bc:
    // 0x1e28bc: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x1e28bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_1e28c0:
    // 0x1e28c0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e28c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1e28c4:
    // 0x1e28c4: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x1e28c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
label_1e28c8:
    // 0x1e28c8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1e28c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1e28cc:
    // 0x1e28cc: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1e28ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1e28d0:
    // 0x1e28d0: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
label_1e28d4:
    if (ctx->pc == 0x1E28D4u) {
        ctx->pc = 0x1E28D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E28D0u;
        // 0x1e28d4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E28D8u;
        goto label_1e28d8;
    }
    ctx->pc = 0x1E28D0u;
    {
        const bool branch_taken_0x1e28d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E28D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E28D0u;
        // 0x1e28d4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e28d0) {
            ctx->pc = 0x1E2824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2824;
        }
    }
    ctx->pc = 0x1E28D8u;
label_1e28d8:
    // 0x1e28d8: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x1e28d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_1e28dc:
    // 0x1e28dc: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x1e28dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1e28e0:
    // 0x1e28e0: 0xc041716  jal         func_105C58
label_1e28e4:
    if (ctx->pc == 0x1E28E4u) {
        ctx->pc = 0x1E28E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E28E0u;
        // 0x1e28e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E28E8u;
        goto label_1e28e8;
    }
    ctx->pc = 0x1E28E0u;
    SET_GPR_U32(ctx, 31, 0x1E28E8u);
    ctx->pc = 0x1E28E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E28E0u;
    // 0x1e28e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x1E28E0u, 0x1E28E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E28E8u;
label_1e28e8:
    // 0x1e28e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e28e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e28ec:
    // 0x1e28ec: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e28ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1e28f0:
    // 0x1e28f0: 0xc07ae30  jal         func_1EB8C0
label_1e28f4:
    if (ctx->pc == 0x1E28F4u) {
        ctx->pc = 0x1E28F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E28F0u;
        // 0x1e28f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E28F8u;
        goto label_1e28f8;
    }
    ctx->pc = 0x1E28F0u;
    SET_GPR_U32(ctx, 31, 0x1E28F8u);
    ctx->pc = 0x1E28F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E28F0u;
    // 0x1e28f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB8C0u, 0x1E28F0u, 0x1E28F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E28F8u;
label_1e28f8:
    // 0x1e28f8: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x1e28f8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_1e28fc:
    // 0x1e28fc: 0xaea00004  sw          $zero, 0x4($s5)
    ctx->pc = 0x1e28fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
label_1e2900:
    // 0x1e2900: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x1e2900u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
label_1e2904:
    // 0x1e2904: 0x10000006  b           . + 4 + (0x6 << 2)
label_1e2908:
    if (ctx->pc == 0x1E2908u) {
        ctx->pc = 0x1E2908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2904u;
        // 0x1e2908: 0xaea0001c  sw          $zero, 0x1C($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E290Cu;
        goto label_1e290c;
    }
    ctx->pc = 0x1E2904u;
    {
        const bool branch_taken_0x1e2904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2904u;
        // 0x1e2908: 0xaea0001c  sw          $zero, 0x1C($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2904) {
            ctx->pc = 0x1E2920u;
            goto label_1e2920;
        }
    }
    ctx->pc = 0x1E290Cu;
label_1e290c:
    // 0x1e290c: 0xc078a54  jal         func_1E2950
label_1e2910:
    if (ctx->pc == 0x1E2910u) {
        ctx->pc = 0x1E2914u;
        goto label_1e2914;
    }
    ctx->pc = 0x1E290Cu;
    SET_GPR_U32(ctx, 31, 0x1E2914u);
    ctx->pc = 0x1E2950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2950u, 0x1E290Cu, 0x1E2914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2914u;
label_1e2914:
    // 0x1e2914: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_1e2918:
    if (ctx->pc == 0x1E2918u) {
        ctx->pc = 0x1E2918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2914u;
        // 0x1e2918: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E291Cu;
        goto label_1e291c;
    }
    ctx->pc = 0x1E2914u;
    {
        const bool branch_taken_0x1e2914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2914u;
        // 0x1e2918: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2914) {
            ctx->pc = 0x1E2890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2890;
        }
    }
    ctx->pc = 0x1E291Cu;
label_1e291c:
    // 0x1e291c: 0x0  nop
    ctx->pc = 0x1e291cu;
    // NOP
label_1e2920:
    // 0x1e2920: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e2920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1e2924:
    // 0x1e2924: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e2924u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1e2928:
    // 0x1e2928: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e2928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e292c:
    // 0x1e292c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e292cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e2930:
    // 0x1e2930: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e2930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e2934:
    // 0x1e2934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e2938:
    // 0x1e2938: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e293c:
    // 0x1e293c: 0x3e00008  jr          $ra
label_1e2940:
    if (ctx->pc == 0x1E2940u) {
        ctx->pc = 0x1E2940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E293Cu;
        // 0x1e2940: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2944u;
        goto label_1e2944;
    }
    ctx->pc = 0x1E293Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E293Cu;
        // 0x1e2940: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E293Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2944u;
label_1e2944:
    // 0x1e2944: 0x0  nop
    ctx->pc = 0x1e2944u;
    // NOP
label_1e2948:
    // 0x1e2948: 0x0  nop
    ctx->pc = 0x1e2948u;
    // NOP
label_1e294c:
    // 0x1e294c: 0x0  nop
    ctx->pc = 0x1e294cu;
    // NOP
    ctx->pc = 0x1e2950u;
}
