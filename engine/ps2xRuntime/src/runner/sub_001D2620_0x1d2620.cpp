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

// Function: sub_001D2620
// Address: 0x1d2620 - 0x1d2970
void sub_001D2620_0x1d2620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2620_0x1d2620");
#endif

    switch (ctx->pc) {
        case 0x1d2668u: goto label_1d2668;
        case 0x1d266cu: goto label_1d266c;
        case 0x1d26b4u: goto label_1d26b4;
        case 0x1d26ccu: goto label_1d26cc;
        case 0x1d2708u: goto label_1d2708;
        case 0x1d2728u: goto label_1d2728;
        case 0x1d2768u: goto label_1d2768;
        case 0x1d2788u: goto label_1d2788;
        case 0x1d27b0u: goto label_1d27b0;
        case 0x1d27c8u: goto label_1d27c8;
        case 0x1d2848u: goto label_1d2848;
        case 0x1d2880u: goto label_1d2880;
        case 0x1d28d0u: goto label_1d28d0;
        case 0x1d2918u: goto label_1d2918;
        case 0x1d2930u: goto label_1d2930;
        case 0x1d2938u: goto label_1d2938;
        default: break;
    }

    ctx->pc = 0x1d2620u;

    // 0x1d2620: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1d2620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1d2624: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2628: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1d2628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1d262c: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1d262cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1d2630: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1d2630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1d2634: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d2634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d2638: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1d2638u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d263c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d263cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d2640: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d2640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d2644: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d2644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d2648: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d2648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d264c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d264cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d2650: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x1d2650u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1d2654: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d2654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d2658: 0x8c53a668  lw          $s3, -0x5998($v0)
    ctx->pc = 0x1d2658u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x50A668u));
    // 0x1d265c: 0x2432018  mult        $a0, $s2, $v1
    ctx->pc = 0x1d265cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1d2660: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D2660u;
    SET_GPR_U32(ctx, 31, 0x1D2668u);
    ctx->pc = 0x1D2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2660u;
    // 0x1d2664: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D2660u, 0x1D2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2668u;
label_1d2668:
    // 0x1d2668: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d2668u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d266c:
    // 0x1d266c: 0x8e710004  lw          $s1, 0x4($s3)
    ctx->pc = 0x1d266cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1d2670: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x1d2670u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1d2674: 0x92250008  lbu         $a1, 0x8($s1)
    ctx->pc = 0x1d2674u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d2678: 0x96300004  lhu         $s0, 0x4($s1)
    ctx->pc = 0x1d2678u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1d267c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d267cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d2680: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1d2680u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1d2684: 0x452019  .word       0x00452019                   # multu       $v0, $a1 # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1d2684u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1d2688: 0x1810  mfhi        $v1
    ctx->pc = 0x1d2688u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1d268c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1d268cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1d2690: 0x70641c88  pextlw      $v1, $v1, $a0
    ctx->pc = 0x1d2690u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x1d2694: 0x70a21018  mult1       $v0, $a1, $v0
    ctx->pc = 0x1d2694u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d2698: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d2698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d269c: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x1d269cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1d26a0: 0xffa20098  sd          $v0, 0x98($sp)
    ctx->pc = 0x1d26a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 2));
    // 0x1d26a4: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x1d26a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1d26a8: 0x8e36000c  lw          $s6, 0xC($s1)
    ctx->pc = 0x1d26a8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1d26ac: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D26ACu;
    SET_GPR_U32(ctx, 31, 0x1D26B4u);
    ctx->pc = 0x1D26B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D26ACu;
    // 0x1d26b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D26ACu, 0x1D26B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D26B4u;
label_1d26b4:
    // 0x1d26b4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1d26b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d26b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d26b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d26bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d26bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d26c0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d26c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d26c4: 0xc051864  jal         func_146190
    ctx->pc = 0x1D26C4u;
    SET_GPR_U32(ctx, 31, 0x1D26CCu);
    ctx->pc = 0x1D26C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D26C4u;
    // 0x1d26c8: 0x27a70098  addiu       $a3, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146190u, 0x1D26C4u, 0x1D26CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D26CCu;
label_1d26cc:
    // 0x1d26cc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d26ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d26d0: 0x966c000a  lhu         $t4, 0xA($s3)
    ctx->pc = 0x1d26d0u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x1d26d4: 0x8c43a654  lw          $v1, -0x59AC($v0)
    ctx->pc = 0x1d26d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A654u));
    // 0x1d26d8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1d26d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d26dc: 0x92240009  lbu         $a0, 0x9($s1)
    ctx->pc = 0x1d26dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1d26e0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d26e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d26e4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1d26e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d26e8: 0x9463000c  lhu         $v1, 0xC($v1)
    ctx->pc = 0x1d26e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1d26ec: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D26ECu;
    {
        const bool branch_taken_0x1d26ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D26F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D26ECu;
        // 0x1d26f0: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d26ec) {
            ctx->pc = 0x1D2768u;
            goto label_1d2768;
        }
    }
    ctx->pc = 0x1D26F4u;
    // 0x1d26f4: 0x184082a  slt         $at, $t4, $a0
    ctx->pc = 0x1d26f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d26f8: 0x10200085  beqz        $at, . + 4 + (0x85 << 2)
    ctx->pc = 0x1D26F8u;
    {
        const bool branch_taken_0x1d26f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d26f8) {
            ctx->pc = 0x1D2910u;
            goto label_1d2910;
        }
    }
    ctx->pc = 0x1D2700u;
    // 0x1d2700: 0x1923018  mult        $a2, $t4, $s2
    ctx->pc = 0x1d2700u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1d2704: 0x0  nop
    ctx->pc = 0x1d2704u;
    // NOP
label_1d2708:
    // 0x1d2708: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x1d2708u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d270c: 0x96630008  lhu         $v1, 0x8($s3)
    ctx->pc = 0x1d270cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1d2710: 0x2862821  addu        $a1, $s4, $a2
    ctx->pc = 0x1d2710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x1d2714: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d2714u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2718: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d2718u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d271c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1D271Cu;
    {
        const bool branch_taken_0x1d271c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D271Cu;
        // 0x1d2720: 0xa31821  addu        $v1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d271c) {
            ctx->pc = 0x1D2750u;
            goto label_1d2750;
        }
    }
    ctx->pc = 0x1D2724u;
    // 0x1d2724: 0x0  nop
    ctx->pc = 0x1d2724u;
    // NOP
label_1d2728:
    // 0x1d2728: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x1d2728u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d272c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D272Cu;
    {
        const bool branch_taken_0x1d272c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d272c) {
            ctx->pc = 0x1D2730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D272Cu;
            // 0x1d2730: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2738u;
            goto label_1d2738;
        }
    }
    ctx->pc = 0x1D2734u;
    // 0x1d2734: 0x0  nop
    ctx->pc = 0x1d2734u;
    // NOP
label_1d2738:
    // 0x1d2738: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x1d2738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d273c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1d273cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d2740: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1d2740u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d2744: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x1d2744u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d2748: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D2748u;
    {
        const bool branch_taken_0x1d2748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2748u;
        // 0x1d274c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2748) {
            ctx->pc = 0x1D2728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2728;
        }
    }
    ctx->pc = 0x1D2750u;
label_1d2750:
    // 0x1d2750: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1d2750u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1d2754: 0x184102a  slt         $v0, $t4, $a0
    ctx->pc = 0x1d2754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d2758: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1D2758u;
    {
        const bool branch_taken_0x1d2758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2758u;
        // 0x1d275c: 0xd23021  addu        $a2, $a2, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2758) {
            ctx->pc = 0x1D2708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2708;
        }
    }
    ctx->pc = 0x1D2760u;
    // 0x1d2760: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x1D2760u;
    {
        const bool branch_taken_0x1d2760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2760) {
            ctx->pc = 0x1D2910u;
            goto label_1d2910;
        }
    }
    ctx->pc = 0x1D2768u;
label_1d2768:
    // 0x1d2768: 0x96620008  lhu         $v0, 0x8($s3)
    ctx->pc = 0x1d2768u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1d276c: 0x184082a  slt         $at, $t4, $a0
    ctx->pc = 0x1d276cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d2770: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d2770u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2774: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1d2774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2778: 0x10200065  beqz        $at, . + 4 + (0x65 << 2)
    ctx->pc = 0x1D2778u;
    {
        const bool branch_taken_0x1d2778 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2778u;
        // 0x1d277c: 0x304a0001  andi        $t2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2778) {
            ctx->pc = 0x1D2910u;
            goto label_1d2910;
        }
    }
    ctx->pc = 0x1D2780u;
    // 0x1d2780: 0x1923818  mult        $a3, $t4, $s2
    ctx->pc = 0x1d2780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1d2784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d2788:
    // 0x1d2788: 0x966e0008  lhu         $t6, 0x8($s3)
    ctx->pc = 0x1d2788u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1d278c: 0x922d0006  lbu         $t5, 0x6($s1)
    ctx->pc = 0x1d278cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d2790: 0x2871821  addu        $v1, $s4, $a3
    ctx->pc = 0x1d2790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    // 0x1d2794: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1d2794u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2798: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x1d2798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d279c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d279cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d27a0: 0xe7042  srl         $t6, $t6, 1
    ctx->pc = 0x1d27a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x1d27a4: 0xd082a  slt         $at, $zero, $t5
    ctx->pc = 0x1d27a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1d27a8: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x1D27A8u;
    {
        const bool branch_taken_0x1d27a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D27ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27A8u;
        // 0x1d27ac: 0x6e1821  addu        $v1, $v1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d27a8) {
            ctx->pc = 0x1D28F8u;
            goto label_1d28f8;
        }
    }
    ctx->pc = 0x1D27B0u;
label_1d27b0:
    // 0x1d27b0: 0x1162000f  beq         $t3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D27B0u;
    {
        const bool branch_taken_0x1d27b0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d27b0) {
            ctx->pc = 0x1D27F0u;
            goto label_1d27f0;
        }
    }
    ctx->pc = 0x1D27B8u;
    // 0x1d27b8: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D27B8u;
    {
        const bool branch_taken_0x1d27b8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d27b8) {
            ctx->pc = 0x1D27C8u;
            goto label_1d27c8;
        }
    }
    ctx->pc = 0x1D27C0u;
    // 0x1d27c0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D27C0u;
    {
        const bool branch_taken_0x1d27c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d27c0) {
            ctx->pc = 0x1D2810u;
            goto label_1d2810;
        }
    }
    ctx->pc = 0x1D27C8u;
label_1d27c8:
    // 0x1d27c8: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D27C8u;
    {
        const bool branch_taken_0x1d27c8 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1D27CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27C8u;
        // 0x1d27cc: 0x64843  sra         $t1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d27c8) {
            ctx->pc = 0x1D27D8u;
            goto label_1d27d8;
        }
    }
    ctx->pc = 0x1D27D0u;
    // 0x1d27d0: 0x24c90001  addiu       $t1, $a2, 0x1
    ctx->pc = 0x1d27d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d27d4: 0x94843  sra         $t1, $t1, 1
    ctx->pc = 0x1d27d4u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 1));
label_1d27d8:
    // 0x1d27d8: 0x1094821  addu        $t1, $t0, $t1
    ctx->pc = 0x1d27d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1d27dc: 0x91290000  lbu         $t1, 0x0($t1)
    ctx->pc = 0x1d27dcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d27e0: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x1d27e0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x1d27e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D27E4u;
    {
        const bool branch_taken_0x1d27e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D27E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27E4u;
        // 0x1d27e8: 0x312900ff  andi        $t1, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d27e4) {
            ctx->pc = 0x1D2810u;
            goto label_1d2810;
        }
    }
    ctx->pc = 0x1D27ECu;
    // 0x1d27ec: 0x0  nop
    ctx->pc = 0x1d27ecu;
    // NOP
label_1d27f0:
    // 0x1d27f0: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D27F0u;
    {
        const bool branch_taken_0x1d27f0 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1D27F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27F0u;
        // 0x1d27f4: 0x64843  sra         $t1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d27f0) {
            ctx->pc = 0x1D2800u;
            goto label_1d2800;
        }
    }
    ctx->pc = 0x1D27F8u;
    // 0x1d27f8: 0x24c90001  addiu       $t1, $a2, 0x1
    ctx->pc = 0x1d27f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d27fc: 0x94843  sra         $t1, $t1, 1
    ctx->pc = 0x1d27fcu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 1));
label_1d2800:
    // 0x1d2800: 0x1094821  addu        $t1, $t0, $t1
    ctx->pc = 0x1d2800u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1d2804: 0x91290000  lbu         $t1, 0x0($t1)
    ctx->pc = 0x1d2804u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d2808: 0x3129000f  andi        $t1, $t1, 0xF
    ctx->pc = 0x1d2808u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x1d280c: 0x0  nop
    ctx->pc = 0x1d280cu;
    // NOP
label_1d2810:
    // 0x1d2810: 0x11200033  beqz        $t1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1D2810u;
    {
        const bool branch_taken_0x1d2810 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2810) {
            ctx->pc = 0x1D28E0u;
            goto label_1d28e0;
        }
    }
    ctx->pc = 0x1D2818u;
    // 0x1d2818: 0x15650019  bne         $t3, $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D2818u;
    {
        const bool branch_taken_0x1d2818 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d2818) {
            ctx->pc = 0x1D2880u;
            goto label_1d2880;
        }
    }
    ctx->pc = 0x1D2820u;
    // 0x1d2820: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2820u;
    {
        const bool branch_taken_0x1d2820 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1D2824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2820u;
        // 0x1d2824: 0x66843  sra         $t5, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2820) {
            ctx->pc = 0x1D2830u;
            goto label_1d2830;
        }
    }
    ctx->pc = 0x1D2828u;
    // 0x1d2828: 0x24cd0001  addiu       $t5, $a2, 0x1
    ctx->pc = 0x1d2828u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d282c: 0xd6843  sra         $t5, $t5, 1
    ctx->pc = 0x1d282cu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 1));
label_1d2830:
    // 0x1d2830: 0x1162000b  beq         $t3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D2830u;
    {
        const bool branch_taken_0x1d2830 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d2830) {
            ctx->pc = 0x1D2860u;
            goto label_1d2860;
        }
    }
    ctx->pc = 0x1D2838u;
    // 0x1d2838: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2838u;
    {
        const bool branch_taken_0x1d2838 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2838) {
            ctx->pc = 0x1D2848u;
            goto label_1d2848;
        }
    }
    ctx->pc = 0x1D2840u;
    // 0x1d2840: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1D2840u;
    {
        const bool branch_taken_0x1d2840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2840) {
            ctx->pc = 0x1D28E0u;
            goto label_1d28e0;
        }
    }
    ctx->pc = 0x1D2848u;
label_1d2848:
    // 0x1d2848: 0x6d7021  addu        $t6, $v1, $t5
    ctx->pc = 0x1d2848u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1d284c: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x1d284cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d2850: 0x1a96825  or          $t5, $t5, $t1
    ctx->pc = 0x1d2850u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 9));
    // 0x1d2854: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1D2854u;
    {
        const bool branch_taken_0x1d2854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2854u;
        // 0x1d2858: 0xa1cd0000  sb          $t5, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2854) {
            ctx->pc = 0x1D28E0u;
            goto label_1d28e0;
        }
    }
    ctx->pc = 0x1D285Cu;
    // 0x1d285c: 0x0  nop
    ctx->pc = 0x1d285cu;
    // NOP
label_1d2860:
    // 0x1d2860: 0x6d7021  addu        $t6, $v1, $t5
    ctx->pc = 0x1d2860u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1d2864: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x1d2864u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d2868: 0x312f00ff  andi        $t7, $t1, 0xFF
    ctx->pc = 0x1d2868u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1d286c: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1d286cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1d2870: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1d2870u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d2874: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1d2874u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1d2878: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1D2878u;
    {
        const bool branch_taken_0x1d2878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2878u;
        // 0x1d287c: 0xa1cd0000  sb          $t5, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2878) {
            ctx->pc = 0x1D28E0u;
            goto label_1d28e0;
        }
    }
    ctx->pc = 0x1D2880u;
label_1d2880:
    // 0x1d2880: 0x24ce0001  addiu       $t6, $a2, 0x1
    ctx->pc = 0x1d2880u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d2884: 0x5c10003  bgez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2884u;
    {
        const bool branch_taken_0x1d2884 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1D2888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2884u;
        // 0x1d2888: 0xe6843  sra         $t5, $t6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2884) {
            ctx->pc = 0x1D2894u;
            goto label_1d2894;
        }
    }
    ctx->pc = 0x1D288Cu;
    // 0x1d288c: 0x25cd0001  addiu       $t5, $t6, 0x1
    ctx->pc = 0x1d288cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d2890: 0xd6843  sra         $t5, $t5, 1
    ctx->pc = 0x1d2890u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 1));
label_1d2894:
    // 0x1d2894: 0x1162000e  beq         $t3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D2894u;
    {
        const bool branch_taken_0x1d2894 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d2894) {
            ctx->pc = 0x1D28D0u;
            goto label_1d28d0;
        }
    }
    ctx->pc = 0x1D289Cu;
    // 0x1d289c: 0x11600004  beqz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D289Cu;
    {
        const bool branch_taken_0x1d289c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d289c) {
            ctx->pc = 0x1D28B0u;
            goto label_1d28b0;
        }
    }
    ctx->pc = 0x1D28A4u;
    // 0x1d28a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D28A4u;
    {
        const bool branch_taken_0x1d28a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d28a4) {
            ctx->pc = 0x1D28E0u;
            goto label_1d28e0;
        }
    }
    ctx->pc = 0x1D28ACu;
    // 0x1d28ac: 0x0  nop
    ctx->pc = 0x1d28acu;
    // NOP
label_1d28b0:
    // 0x1d28b0: 0x6d7021  addu        $t6, $v1, $t5
    ctx->pc = 0x1d28b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1d28b4: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x1d28b4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d28b8: 0x312f00ff  andi        $t7, $t1, 0xFF
    ctx->pc = 0x1d28b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1d28bc: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1d28bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1d28c0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1d28c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d28c4: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1d28c4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1d28c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D28C8u;
    {
        const bool branch_taken_0x1d28c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D28CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D28C8u;
        // 0x1d28cc: 0xa1cd0000  sb          $t5, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d28c8) {
            ctx->pc = 0x1D28E0u;
            goto label_1d28e0;
        }
    }
    ctx->pc = 0x1D28D0u;
label_1d28d0:
    // 0x1d28d0: 0x6d7021  addu        $t6, $v1, $t5
    ctx->pc = 0x1d28d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1d28d4: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x1d28d4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d28d8: 0x1a96825  or          $t5, $t5, $t1
    ctx->pc = 0x1d28d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 9));
    // 0x1d28dc: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x1d28dcu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_1d28e0:
    // 0x1d28e0: 0x922d0006  lbu         $t5, 0x6($s1)
    ctx->pc = 0x1d28e0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d28e4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1d28e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d28e8: 0x396b0001  xori        $t3, $t3, 0x1
    ctx->pc = 0x1d28e8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)1);
    // 0x1d28ec: 0xcd682a  slt         $t5, $a2, $t5
    ctx->pc = 0x1d28ecu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1d28f0: 0x15a0ffaf  bnez        $t5, . + 4 + (-0x51 << 2)
    ctx->pc = 0x1D28F0u;
    {
        const bool branch_taken_0x1d28f0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D28F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D28F0u;
        // 0x1d28f4: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d28f0) {
            ctx->pc = 0x1D27B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d27b0;
        }
    }
    ctx->pc = 0x1D28F8u;
label_1d28f8:
    // 0x1d28f8: 0x92250008  lbu         $a1, 0x8($s1)
    ctx->pc = 0x1d28f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d28fc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1d28fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1d2900: 0xf23821  addu        $a3, $a3, $s2
    ctx->pc = 0x1d2900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x1d2904: 0x184182a  slt         $v1, $t4, $a0
    ctx->pc = 0x1d2904u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d2908: 0x1460ff9f  bnez        $v1, . + 4 + (-0x61 << 2)
    ctx->pc = 0x1D2908u;
    {
        const bool branch_taken_0x1d2908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2908u;
        // 0x1d290c: 0x1054021  addu        $t0, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2908) {
            ctx->pc = 0x1D2788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2788;
        }
    }
    ctx->pc = 0x1D2910u;
label_1d2910:
    // 0x1d2910: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D2910u;
    SET_GPR_U32(ctx, 31, 0x1D2918u);
    ctx->pc = 0x1D2914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2910u;
    // 0x1d2914: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D2910u, 0x1D2918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2918u;
label_1d2918:
    // 0x1d2918: 0x8e73000c  lw          $s3, 0xC($s3)
    ctx->pc = 0x1d2918u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1d291c: 0x1660ff53  bnez        $s3, . + 4 + (-0xAD << 2)
    ctx->pc = 0x1D291Cu;
    {
        const bool branch_taken_0x1d291c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d291c) {
            ctx->pc = 0x1D266Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d266c;
        }
    }
    ctx->pc = 0x1D2924u;
    // 0x1d2924: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1d2924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2928: 0xc053140  jal         func_14C500
    ctx->pc = 0x1D2928u;
    SET_GPR_U32(ctx, 31, 0x1D2930u);
    ctx->pc = 0x1D292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2928u;
    // 0x1d292c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1D2928u, 0x1D2930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2930u;
label_1d2930:
    // 0x1d2930: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D2930u;
    SET_GPR_U32(ctx, 31, 0x1D2938u);
    ctx->pc = 0x1D2934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2930u;
    // 0x1d2934: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D2930u, 0x1D2938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2938u;
label_1d2938:
    // 0x1d2938: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1d2938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d293c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1d293cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d2940: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d2940u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d2944: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d2944u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d2948: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d2948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d294c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d294cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d2950: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d2950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2954: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d2954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2958: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d2958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d295c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D295Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D295Cu;
        // 0x1d2960: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D295Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2964u;
    // 0x1d2964: 0x0  nop
    ctx->pc = 0x1d2964u;
    // NOP
    // 0x1d2968: 0x0  nop
    ctx->pc = 0x1d2968u;
    // NOP
    // 0x1d296c: 0x0  nop
    ctx->pc = 0x1d296cu;
    // NOP
    ctx->pc = 0x1d2970u;
}
