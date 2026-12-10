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

// Function: sub_00239270
// Address: 0x239270 - 0x239980
void sub_00239270_0x239270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239270_0x239270");
#endif

    switch (ctx->pc) {
        case 0x2392b0u: goto label_2392b0;
        case 0x2392d4u: goto label_2392d4;
        case 0x239308u: goto label_239308;
        case 0x23931cu: goto label_23931c;
        case 0x239350u: goto label_239350;
        case 0x239384u: goto label_239384;
        case 0x2393ccu: goto label_2393cc;
        case 0x2393e4u: goto label_2393e4;
        case 0x239418u: goto label_239418;
        case 0x239454u: goto label_239454;
        case 0x239498u: goto label_239498;
        case 0x2394e0u: goto label_2394e0;
        case 0x23951cu: goto label_23951c;
        case 0x239560u: goto label_239560;
        case 0x2395a8u: goto label_2395a8;
        case 0x2395e4u: goto label_2395e4;
        case 0x239628u: goto label_239628;
        case 0x2396bcu: goto label_2396bc;
        case 0x239744u: goto label_239744;
        case 0x239770u: goto label_239770;
        case 0x239798u: goto label_239798;
        case 0x2397b8u: goto label_2397b8;
        case 0x2397e8u: goto label_2397e8;
        case 0x239810u: goto label_239810;
        case 0x23981cu: goto label_23981c;
        case 0x239824u: goto label_239824;
        case 0x239868u: goto label_239868;
        case 0x239870u: goto label_239870;
        case 0x239888u: goto label_239888;
        case 0x2398dcu: goto label_2398dc;
        case 0x2398f4u: goto label_2398f4;
        case 0x239914u: goto label_239914;
        case 0x239928u: goto label_239928;
        case 0x239948u: goto label_239948;
        default: break;
    }

    ctx->pc = 0x239270u;

    // 0x239270: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x239270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x239274: 0x4163c  dsll32      $v0, $a0, 24
    ctx->pc = 0x239274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 24));
    // 0x239278: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x239278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x23927c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x23927cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x239280: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x239280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x239284: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x239284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x239288: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x239288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23928c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23928cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x239290: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x239290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x239294: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x239294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x239298: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x239298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23929c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23929Cu;
    {
        const bool branch_taken_0x23929c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2392A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23929Cu;
        // 0x2392a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23929c) {
            ctx->pc = 0x2392B0u;
            goto label_2392b0;
        }
    }
    ctx->pc = 0x2392A4u;
    // 0x2392a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2392a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2392a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2392A8u;
    {
        const bool branch_taken_0x2392a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2392ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2392A8u;
        // 0x2392ac: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2392a8) {
            ctx->pc = 0x2392B8u;
            goto label_2392b8;
        }
    }
    ctx->pc = 0x2392B0u;
label_2392b0:
    // 0x2392b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2392b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2392b4: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x2392b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
label_2392b8:
    // 0x2392b8: 0x5163c  dsll32      $v0, $a1, 24
    ctx->pc = 0x2392b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2392bc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2392bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2392c0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2392C0u;
    {
        const bool branch_taken_0x2392c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2392c0) {
            ctx->pc = 0x2392C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2392C0u;
            // 0x2392c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2392D4u;
            goto label_2392d4;
        }
    }
    ctx->pc = 0x2392C8u;
    // 0x2392c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2392c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2392cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2392CCu;
    {
        const bool branch_taken_0x2392cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2392D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2392CCu;
        // 0x2392d0: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2392cc) {
            ctx->pc = 0x2392D8u;
            goto label_2392d8;
        }
    }
    ctx->pc = 0x2392D4u;
label_2392d4:
    // 0x2392d4: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x2392d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
label_2392d8:
    // 0x2392d8: 0x41e3c  dsll32      $v1, $a0, 24
    ctx->pc = 0x2392d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 24));
    // 0x2392dc: 0x5163c  dsll32      $v0, $a1, 24
    ctx->pc = 0x2392dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2392e0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2392e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2392e4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2392e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2392e8: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x2392e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x2392ec: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x2392ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2392f0: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x2392f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x2392f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2392f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2392f8: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x2392f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x2392fc: 0x27b200b0  addiu       $s2, $sp, 0xB0
    ctx->pc = 0x2392fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x239300: 0x263115b0  addiu       $s1, $s1, 0x15B0
    ctx->pc = 0x239300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5552));
    // 0x239304: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x239304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_239308:
    // 0x239308: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x239308u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23930c: 0x27a400cc  addiu       $a0, $sp, 0xCC
    ctx->pc = 0x23930cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x239310: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x239310u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x239314: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x239314u;
    SET_GPR_U32(ctx, 31, 0x23931Cu);
    ctx->pc = 0x239318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239314u;
    // 0x239318: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x239314u, 0x23931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23931Cu;
label_23931c:
    // 0x23931c: 0x93a900cc  lbu         $t1, 0xCC($sp)
    ctx->pc = 0x23931cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x239320: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x239320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x239324: 0x93a800cd  lbu         $t0, 0xCD($sp)
    ctx->pc = 0x239324u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 205)));
    // 0x239328: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x239328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23932c: 0x93a300ce  lbu         $v1, 0xCE($sp)
    ctx->pc = 0x23932cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 206)));
    // 0x239330: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x239330u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x239334: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x239334u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x239338: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x239338u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23933c: 0xa2090000  sb          $t1, 0x0($s0)
    ctx->pc = 0x23933cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x239340: 0xa2080001  sb          $t0, 0x1($s0)
    ctx->pc = 0x239340u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x239344: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x239344u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x239348: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x239348u;
    SET_GPR_U32(ctx, 31, 0x239350u);
    ctx->pc = 0x23934Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239348u;
    // 0x23934c: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x239348u, 0x239350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239350u;
label_239350:
    // 0x239350: 0x93a900c8  lbu         $t1, 0xC8($sp)
    ctx->pc = 0x239350u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x239354: 0x27a400c4  addiu       $a0, $sp, 0xC4
    ctx->pc = 0x239354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x239358: 0x93a800c9  lbu         $t0, 0xC9($sp)
    ctx->pc = 0x239358u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 201)));
    // 0x23935c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x23935cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x239360: 0x93a300ca  lbu         $v1, 0xCA($sp)
    ctx->pc = 0x239360u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 202)));
    // 0x239364: 0x93a200cb  lbu         $v0, 0xCB($sp)
    ctx->pc = 0x239364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 203)));
    // 0x239368: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x239368u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23936c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x23936cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x239370: 0xa2090004  sb          $t1, 0x4($s0)
    ctx->pc = 0x239370u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x239374: 0xa2080005  sb          $t0, 0x5($s0)
    ctx->pc = 0x239374u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x239378: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x239378u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x23937c: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23937Cu;
    SET_GPR_U32(ctx, 31, 0x239384u);
    ctx->pc = 0x239380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23937Cu;
    // 0x239380: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23937Cu, 0x239384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239384u;
label_239384:
    // 0x239384: 0x93a500c4  lbu         $a1, 0xC4($sp)
    ctx->pc = 0x239384u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x239388: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x239388u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x23938c: 0x93a400c5  lbu         $a0, 0xC5($sp)
    ctx->pc = 0x23938cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 197)));
    // 0x239390: 0x2a810002  slti        $at, $s4, 0x2
    ctx->pc = 0x239390u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x239394: 0x93a300c6  lbu         $v1, 0xC6($sp)
    ctx->pc = 0x239394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x239398: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x239398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x23939c: 0x93a200c7  lbu         $v0, 0xC7($sp)
    ctx->pc = 0x23939cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 199)));
    // 0x2393a0: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x2393a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x2393a4: 0xa2050008  sb          $a1, 0x8($s0)
    ctx->pc = 0x2393a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x2393a8: 0xa2040009  sb          $a0, 0x9($s0)
    ctx->pc = 0x2393a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x2393ac: 0xa203000a  sb          $v1, 0xA($s0)
    ctx->pc = 0x2393acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x2393b0: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x2393b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x2393b4: 0x1420ffd4  bnez        $at, . + 4 + (-0x2C << 2)
    ctx->pc = 0x2393B4u;
    {
        const bool branch_taken_0x2393b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2393B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2393B4u;
        // 0x2393b8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2393b4) {
            ctx->pc = 0x239308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239308;
        }
    }
    ctx->pc = 0x2393BCu;
    // 0x2393bc: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x2393bcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x2393c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2393c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2393c4: 0x27b200b8  addiu       $s2, $sp, 0xB8
    ctx->pc = 0x2393c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2393c8: 0x263115b0  addiu       $s1, $s1, 0x15B0
    ctx->pc = 0x2393c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5552));
label_2393cc:
    // 0x2393cc: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x2393ccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2393d0: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x2393d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x2393d4: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x2393d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2393d8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x2393d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2393dc: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x2393DCu;
    SET_GPR_U32(ctx, 31, 0x2393E4u);
    ctx->pc = 0x2393E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2393DCu;
    // 0x2393e0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x2393DCu, 0x2393E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2393E4u;
label_2393e4:
    // 0x2393e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2393e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2393e8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2393e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2393ec: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2393ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2393f0: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x2393f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x2393f4: 0x1420fff5  bnez        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x2393F4u;
    {
        const bool branch_taken_0x2393f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2393F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2393F4u;
        // 0x2393f8: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2393f4) {
            ctx->pc = 0x2393CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2393cc;
        }
    }
    ctx->pc = 0x2393FCu;
    // 0x2393fc: 0x27b4009c  addiu       $s4, $sp, 0x9C
    ctx->pc = 0x2393fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x239400: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x239400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x239404: 0x9a850000  lwr         $a1, 0x0($s4)
    ctx->pc = 0x239404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x239408: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x239408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23940c: 0x8a850003  lwl         $a1, 0x3($s4)
    ctx->pc = 0x23940cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x239410: 0xc08e660  jal         func_239980
    ctx->pc = 0x239410u;
    SET_GPR_U32(ctx, 31, 0x239418u);
    ctx->pc = 0x239414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239410u;
    // 0x239414: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x239410u, 0x239418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239418u;
label_239418:
    // 0x239418: 0x44901000  mtc1        $s0, $f2
    ctx->pc = 0x239418u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x23941c: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x23941cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x239420: 0x27b300a0  addiu       $s3, $sp, 0xA0
    ctx->pc = 0x239420u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x239424: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x239424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x239428: 0x46801060  cvt.s.w     $f1, $f2
    ctx->pc = 0x239428u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x23942c: 0x9a650000  lwr         $a1, 0x0($s3)
    ctx->pc = 0x23942cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x239430: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x239430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x239434: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x239434u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x239438: 0x8a650003  lwl         $a1, 0x3($s3)
    ctx->pc = 0x239438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23943c: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x23943cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x239440: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x239440u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x239444: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x239444u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x239448: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x239448u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x23944c: 0xc08e660  jal         func_239980
    ctx->pc = 0x23944Cu;
    SET_GPR_U32(ctx, 31, 0x239454u);
    ctx->pc = 0x239450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23944Cu;
    // 0x239450: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23944Cu, 0x239454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239454u;
label_239454:
    // 0x239454: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x239454u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239458: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x239458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x23945c: 0x27b200a4  addiu       $s2, $sp, 0xA4
    ctx->pc = 0x23945cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x239460: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x239460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x239464: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x239464u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x239468: 0x9a450000  lwr         $a1, 0x0($s2)
    ctx->pc = 0x239468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x23946c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x23946cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x239470: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x239470u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239474: 0x8a450003  lwl         $a1, 0x3($s2)
    ctx->pc = 0x239474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x239478: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x239478u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x23947c: 0x0  nop
    ctx->pc = 0x23947cu;
    // NOP
    // 0x239480: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x239480u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x239484: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x239484u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x239488: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x239488u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x23948c: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x23948cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x239490: 0xc08e660  jal         func_239980
    ctx->pc = 0x239490u;
    SET_GPR_U32(ctx, 31, 0x239498u);
    ctx->pc = 0x239494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239490u;
    // 0x239494: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x239490u, 0x239498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239498u;
label_239498:
    // 0x239498: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x239498u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x23949c: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x23949cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x2394a0: 0x27b10094  addiu       $s1, $sp, 0x94
    ctx->pc = 0x2394a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2394a4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2394a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2394a8: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x2394a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2394ac: 0x9a240000  lwr         $a0, 0x0($s1)
    ctx->pc = 0x2394acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2394b0: 0x9a850000  lwr         $a1, 0x0($s4)
    ctx->pc = 0x2394b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x2394b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2394b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2394b8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2394b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2394bc: 0x8a240003  lwl         $a0, 0x3($s1)
    ctx->pc = 0x2394bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2394c0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2394c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2394c4: 0x8a850003  lwl         $a1, 0x3($s4)
    ctx->pc = 0x2394c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x2394c8: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2394c8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2394cc: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x2394ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x2394d0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2394d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2394d4: 0x44160000  mfc1        $s6, $f0
    ctx->pc = 0x2394d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
    // 0x2394d8: 0xc08e660  jal         func_239980
    ctx->pc = 0x2394D8u;
    SET_GPR_U32(ctx, 31, 0x2394E0u);
    ctx->pc = 0x2394DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2394D8u;
    // 0x2394dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x2394D8u, 0x2394E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2394E0u;
label_2394e0:
    // 0x2394e0: 0x44901000  mtc1        $s0, $f2
    ctx->pc = 0x2394e0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2394e4: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x2394e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x2394e8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x2394e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x2394ec: 0x9a240000  lwr         $a0, 0x0($s1)
    ctx->pc = 0x2394ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2394f0: 0x46801060  cvt.s.w     $f1, $f2
    ctx->pc = 0x2394f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2394f4: 0x9a650000  lwr         $a1, 0x0($s3)
    ctx->pc = 0x2394f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x2394f8: 0x8a240003  lwl         $a0, 0x3($s1)
    ctx->pc = 0x2394f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2394fc: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2394fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x239500: 0x8a650003  lwl         $a1, 0x3($s3)
    ctx->pc = 0x239500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x239504: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x239504u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x239508: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x239508u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x23950c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x23950cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x239510: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x239510u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x239514: 0xc08e660  jal         func_239980
    ctx->pc = 0x239514u;
    SET_GPR_U32(ctx, 31, 0x23951Cu);
    ctx->pc = 0x239518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239514u;
    // 0x239518: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x239514u, 0x23951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23951Cu;
label_23951c:
    // 0x23951c: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x23951cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239520: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x239520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x239524: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x239524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x239528: 0x9a240000  lwr         $a0, 0x0($s1)
    ctx->pc = 0x239528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x23952c: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x23952cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x239530: 0x9a450000  lwr         $a1, 0x0($s2)
    ctx->pc = 0x239530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x239534: 0x8a240003  lwl         $a0, 0x3($s1)
    ctx->pc = 0x239534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x239538: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x239538u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x23953c: 0x8a450003  lwl         $a1, 0x3($s2)
    ctx->pc = 0x23953cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x239540: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x239540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x239544: 0x0  nop
    ctx->pc = 0x239544u;
    // NOP
    // 0x239548: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x239548u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x23954c: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x23954cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x239550: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x239550u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x239554: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x239554u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x239558: 0xc08e660  jal         func_239980
    ctx->pc = 0x239558u;
    SET_GPR_U32(ctx, 31, 0x239560u);
    ctx->pc = 0x23955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239558u;
    // 0x23955c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x239558u, 0x239560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239560u;
label_239560:
    // 0x239560: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x239560u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239564: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x239564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x239568: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x239568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x23956c: 0x9a850000  lwr         $a1, 0x0($s4)
    ctx->pc = 0x23956cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x239570: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x239570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x239574: 0x27b00098  addiu       $s0, $sp, 0x98
    ctx->pc = 0x239574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x239578: 0x9a040000  lwr         $a0, 0x0($s0)
    ctx->pc = 0x239578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x23957c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23957cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239580: 0x8a850003  lwl         $a1, 0x3($s4)
    ctx->pc = 0x239580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x239584: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x239584u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239588: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x239588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x23958c: 0x8a040003  lwl         $a0, 0x3($s0)
    ctx->pc = 0x23958cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x239590: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x239590u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x239594: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x239594u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x239598: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x239598u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x23959c: 0x44170000  mfc1        $s7, $f0
    ctx->pc = 0x23959cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x2395a0: 0xc08e660  jal         func_239980
    ctx->pc = 0x2395A0u;
    SET_GPR_U32(ctx, 31, 0x2395A8u);
    ctx->pc = 0x2395A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2395A0u;
    // 0x2395a4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x2395A0u, 0x2395A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2395A8u;
label_2395a8:
    // 0x2395a8: 0x44951000  mtc1        $s5, $f2
    ctx->pc = 0x2395a8u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2395ac: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x2395acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x2395b0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2395b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2395b4: 0x9a040000  lwr         $a0, 0x0($s0)
    ctx->pc = 0x2395b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2395b8: 0x46801060  cvt.s.w     $f1, $f2
    ctx->pc = 0x2395b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2395bc: 0x9a650000  lwr         $a1, 0x0($s3)
    ctx->pc = 0x2395bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x2395c0: 0x8a040003  lwl         $a0, 0x3($s0)
    ctx->pc = 0x2395c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2395c4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2395c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2395c8: 0x8a650003  lwl         $a1, 0x3($s3)
    ctx->pc = 0x2395c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x2395cc: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x2395ccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x2395d0: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x2395d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x2395d4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2395d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2395d8: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x2395d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x2395dc: 0xc08e660  jal         func_239980
    ctx->pc = 0x2395DCu;
    SET_GPR_U32(ctx, 31, 0x2395E4u);
    ctx->pc = 0x2395E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2395DCu;
    // 0x2395e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x2395DCu, 0x2395E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2395E4u;
label_2395e4:
    // 0x2395e4: 0x44950800  mtc1        $s5, $f1
    ctx->pc = 0x2395e4u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2395e8: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x2395e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x2395ec: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2395ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2395f0: 0x9a040000  lwr         $a0, 0x0($s0)
    ctx->pc = 0x2395f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2395f4: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x2395f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2395f8: 0x9a450000  lwr         $a1, 0x0($s2)
    ctx->pc = 0x2395f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x2395fc: 0x8a040003  lwl         $a0, 0x3($s0)
    ctx->pc = 0x2395fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x239600: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x239600u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239604: 0x8a450003  lwl         $a1, 0x3($s2)
    ctx->pc = 0x239604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x239608: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x239608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x23960c: 0x0  nop
    ctx->pc = 0x23960cu;
    // NOP
    // 0x239610: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x239610u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x239614: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x239614u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x239618: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x239618u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x23961c: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x23961cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x239620: 0xc08e660  jal         func_239980
    ctx->pc = 0x239620u;
    SET_GPR_U32(ctx, 31, 0x239628u);
    ctx->pc = 0x239624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239620u;
    // 0x239624: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x239620u, 0x239628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239628u;
label_239628:
    // 0x239628: 0x44950800  mtc1        $s5, $f1
    ctx->pc = 0x239628u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x23962c: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x23962cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x239630: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x239630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x239634: 0x9a850000  lwr         $a1, 0x0($s4)
    ctx->pc = 0x239634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x239638: 0x468009e0  cvt.s.w     $f7, $f1
    ctx->pc = 0x239638u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x23963c: 0x3c023e19  lui         $v0, 0x3E19
    ctx->pc = 0x23963cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15897 << 16));
    // 0x239640: 0x3447999a  ori         $a3, $v0, 0x999A
    ctx->pc = 0x239640u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x239644: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x239644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x239648: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x239648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x23964c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23964cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239650: 0x8a850003  lwl         $a1, 0x3($s4)
    ctx->pc = 0x239650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x239654: 0x44960800  mtc1        $s6, $f1
    ctx->pc = 0x239654u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239658: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x239658u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x23965c: 0x468008e0  cvt.s.w     $f3, $f1
    ctx->pc = 0x23965cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x239660: 0x44834000  mtc1        $v1, $f8
    ctx->pc = 0x239660u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x239664: 0x46073018  adda.s      $f6, $f7
    ctx->pc = 0x239664u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[7]));
    // 0x239668: 0x4600401c  madd.s      $f0, $f8, $f0
    ctx->pc = 0x239668u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[0]));
    // 0x23966c: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x23966cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x239670: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x239670u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x239674: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x239674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x239678: 0x44970800  mtc1        $s7, $f1
    ctx->pc = 0x239678u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x23967c: 0x0  nop
    ctx->pc = 0x23967cu;
    // NOP
    // 0x239680: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x239680u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x239684: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x239684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x239688: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x239688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x23968c: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x23968cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x239690: 0x4601101a  mula.s      $f2, $f1
    ctx->pc = 0x239690u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x239694: 0x44872800  mtc1        $a3, $f5
    ctx->pc = 0x239694u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x239698: 0x0  nop
    ctx->pc = 0x239698u;
    // NOP
    // 0x23969c: 0x4603201e  madda.s     $f4, $f3
    ctx->pc = 0x23969cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3])));
    // 0x2396a0: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->pc = 0x2396a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x2396a4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2396a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2396a8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2396a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2396ac: 0x0  nop
    ctx->pc = 0x2396acu;
    // NOP
    // 0x2396b0: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2396b0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2396b4: 0xc08e660  jal         func_239980
    ctx->pc = 0x2396B4u;
    SET_GPR_U32(ctx, 31, 0x2396BCu);
    ctx->pc = 0x2396B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2396B4u;
    // 0x2396b8: 0x15ac3f  dsra32      $s5, $s5, 16 (Delay Slot)
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x2396B4u, 0x2396BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2396BCu;
label_2396bc:
    // 0x2396bc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2396bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2396c0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2396c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2396c4: 0x0  nop
    ctx->pc = 0x2396c4u;
    // NOP
    // 0x2396c8: 0x2881000a  slti        $at, $a0, 0xA
    ctx->pc = 0x2396c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2396cc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2396CCu;
    {
        const bool branch_taken_0x2396cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2396cc) {
            ctx->pc = 0x2396F0u;
            goto label_2396f0;
        }
    }
    ctx->pc = 0x2396D4u;
    // 0x2396d4: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2396d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2396d8: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x2396d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2396dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2396dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2396e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2396e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2396e4: 0x2a21023  subu        $v0, $s5, $v0
    ctx->pc = 0x2396e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2396e8: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2396e8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2396ec: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2396ecu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_2396f0:
    // 0x2396f0: 0x28820028  slti        $v0, $a0, 0x28
    ctx->pc = 0x2396f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x2396f4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2396F4u;
    {
        const bool branch_taken_0x2396f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2396f4) {
            ctx->pc = 0x239730u;
            goto label_239730;
        }
    }
    ctx->pc = 0x2396FCu;
    // 0x2396fc: 0x28810033  slti        $at, $a0, 0x33
    ctx->pc = 0x2396fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x239700: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x239700u;
    {
        const bool branch_taken_0x239700 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x239700) {
            ctx->pc = 0x23970Cu;
            goto label_23970c;
        }
    }
    ctx->pc = 0x239708u;
    // 0x239708: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x239708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_23970c:
    // 0x23970c: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x23970cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x239710: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x239710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x239714: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x239714u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x239718: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x239718u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23971c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23971cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239720: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239720u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239724: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x239724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x239728: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x239728u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23972c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x23972cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_239730:
    // 0x239730: 0x9a650000  lwr         $a1, 0x0($s3)
    ctx->pc = 0x239730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x239734: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x239734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x239738: 0x8a650003  lwl         $a1, 0x3($s3)
    ctx->pc = 0x239738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x23973c: 0xc08e660  jal         func_239980
    ctx->pc = 0x23973Cu;
    SET_GPR_U32(ctx, 31, 0x239744u);
    ctx->pc = 0x239740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23973Cu;
    // 0x239740: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23973Cu, 0x239744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239744u;
label_239744:
    // 0x239744: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x239744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x239748: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x239748u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x23974c: 0x0  nop
    ctx->pc = 0x23974cu;
    // NOP
    // 0x239750: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x239750u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x239754: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x239754u;
    {
        const bool branch_taken_0x239754 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x239754) {
            ctx->pc = 0x2397A0u;
            goto label_2397a0;
        }
    }
    ctx->pc = 0x23975Cu;
    // 0x23975c: 0x9a650000  lwr         $a1, 0x0($s3)
    ctx->pc = 0x23975cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x239760: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x239760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x239764: 0x8a650003  lwl         $a1, 0x3($s3)
    ctx->pc = 0x239764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x239768: 0xc08e660  jal         func_239980
    ctx->pc = 0x239768u;
    SET_GPR_U32(ctx, 31, 0x239770u);
    ctx->pc = 0x23976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239768u;
    // 0x23976c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x239768u, 0x239770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239770u;
label_239770:
    // 0x239770: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x239770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x239774: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x239774u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239778: 0x0  nop
    ctx->pc = 0x239778u;
    // NOP
    // 0x23977c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x23977cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x239780: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x239780u;
    {
        const bool branch_taken_0x239780 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x239780) {
            ctx->pc = 0x239784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239780u;
            // 0x239784: 0x26a2ffec  addiu       $v0, $s5, -0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239798u;
            goto label_239798;
        }
    }
    ctx->pc = 0x239788u;
    // 0x239788: 0x26a2ffe2  addiu       $v0, $s5, -0x1E
    ctx->pc = 0x239788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967266));
    // 0x23978c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x23978cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239790: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x239790u;
    {
        const bool branch_taken_0x239790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239790u;
        // 0x239794: 0x15ac3f  dsra32      $s5, $s5, 16 (Delay Slot)
        SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239790) {
            ctx->pc = 0x2397A0u;
            goto label_2397a0;
        }
    }
    ctx->pc = 0x239798u;
label_239798:
    // 0x239798: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x239798u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23979c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x23979cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_2397a0:
    // 0x2397a0: 0x9a240000  lwr         $a0, 0x0($s1)
    ctx->pc = 0x2397a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2397a4: 0x9a850000  lwr         $a1, 0x0($s4)
    ctx->pc = 0x2397a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x2397a8: 0x8a240003  lwl         $a0, 0x3($s1)
    ctx->pc = 0x2397a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2397ac: 0x8a850003  lwl         $a1, 0x3($s4)
    ctx->pc = 0x2397acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x2397b0: 0xc08e660  jal         func_239980
    ctx->pc = 0x2397B0u;
    SET_GPR_U32(ctx, 31, 0x2397B8u);
    ctx->pc = 0x2397B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2397B0u;
    // 0x2397b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x2397B0u, 0x2397B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2397B8u;
label_2397b8:
    // 0x2397b8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2397b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2397bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2397bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2397c0: 0x0  nop
    ctx->pc = 0x2397c0u;
    // NOP
    // 0x2397c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2397c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2397c8: 0x45010044  bc1t        . + 4 + (0x44 << 2)
    ctx->pc = 0x2397C8u;
    {
        const bool branch_taken_0x2397c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2397c8) {
            ctx->pc = 0x2398DCu;
            goto label_2398dc;
        }
    }
    ctx->pc = 0x2397D0u;
    // 0x2397d0: 0x9a240000  lwr         $a0, 0x0($s1)
    ctx->pc = 0x2397d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2397d4: 0x9a850000  lwr         $a1, 0x0($s4)
    ctx->pc = 0x2397d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x2397d8: 0x8a240003  lwl         $a0, 0x3($s1)
    ctx->pc = 0x2397d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2397dc: 0x8a850003  lwl         $a1, 0x3($s4)
    ctx->pc = 0x2397dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x2397e0: 0xc08e660  jal         func_239980
    ctx->pc = 0x2397E0u;
    SET_GPR_U32(ctx, 31, 0x2397E8u);
    ctx->pc = 0x2397E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2397E0u;
    // 0x2397e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x2397E0u, 0x2397E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2397E8u;
label_2397e8:
    // 0x2397e8: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x2397e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x2397ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2397ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2397f0: 0x0  nop
    ctx->pc = 0x2397f0u;
    // NOP
    // 0x2397f4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2397f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2397f8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2397F8u;
    {
        const bool branch_taken_0x2397f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2397f8) {
            ctx->pc = 0x2397FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2397F8u;
            // 0x2397fc: 0x26a2ffec  addiu       $v0, $s5, -0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239810u;
            goto label_239810;
        }
    }
    ctx->pc = 0x239800u;
    // 0x239800: 0x26a2ffe2  addiu       $v0, $s5, -0x1E
    ctx->pc = 0x239800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967266));
    // 0x239804: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x239804u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239808: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x239808u;
    {
        const bool branch_taken_0x239808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239808u;
        // 0x23980c: 0x15ac3f  dsra32      $s5, $s5, 16 (Delay Slot)
        SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239808) {
            ctx->pc = 0x2398DCu;
            goto label_2398dc;
        }
    }
    ctx->pc = 0x239810u;
label_239810:
    // 0x239810: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x239810u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239814: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x239814u;
    {
        const bool branch_taken_0x239814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239814u;
        // 0x239818: 0x15ac3f  dsra32      $s5, $s5, 16 (Delay Slot)
        SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239814) {
            ctx->pc = 0x2398DCu;
            goto label_2398dc;
        }
    }
    ctx->pc = 0x23981Cu;
label_23981c:
    // 0x23981c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x23981cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239820: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x239820u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_239824:
    // 0x239824: 0x28820028  slti        $v0, $a0, 0x28
    ctx->pc = 0x239824u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x239828: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x239828u;
    {
        const bool branch_taken_0x239828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x239828) {
            ctx->pc = 0x239914u;
            goto label_239914;
        }
    }
    ctx->pc = 0x239830u;
    // 0x239830: 0x28810033  slti        $at, $a0, 0x33
    ctx->pc = 0x239830u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x239834: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x239834u;
    {
        const bool branch_taken_0x239834 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x239834) {
            ctx->pc = 0x239840u;
            goto label_239840;
        }
    }
    ctx->pc = 0x23983Cu;
    // 0x23983c: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x23983cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_239840:
    // 0x239840: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x239840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x239844: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x239844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x239848: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x239848u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23984c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x23984cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x239850: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x239850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239854: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239854u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239858: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x239858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x23985c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x23985cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239860: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x239860u;
    {
        const bool branch_taken_0x239860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239860u;
        // 0x239864: 0x15ac3f  dsra32      $s5, $s5, 16 (Delay Slot)
        SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239860) {
            ctx->pc = 0x239914u;
            goto label_239914;
        }
    }
    ctx->pc = 0x239868u;
label_239868:
    // 0x239868: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x239868u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23986c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x23986cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_239870:
    // 0x239870: 0x9a040000  lwr         $a0, 0x0($s0)
    ctx->pc = 0x239870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x239874: 0x9a850000  lwr         $a1, 0x0($s4)
    ctx->pc = 0x239874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x239878: 0x8a040003  lwl         $a0, 0x3($s0)
    ctx->pc = 0x239878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x23987c: 0x8a850003  lwl         $a1, 0x3($s4)
    ctx->pc = 0x23987cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x239880: 0xc08e660  jal         func_239980
    ctx->pc = 0x239880u;
    SET_GPR_U32(ctx, 31, 0x239888u);
    ctx->pc = 0x239884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239880u;
    // 0x239884: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x239880u, 0x239888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239888u;
label_239888:
    // 0x239888: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x239888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x23988c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x23988cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239890: 0x0  nop
    ctx->pc = 0x239890u;
    // NOP
    // 0x239894: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x239894u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x239898: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x239898u;
    {
        const bool branch_taken_0x239898 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x239898) {
            ctx->pc = 0x2398ACu;
            goto label_2398ac;
        }
    }
    ctx->pc = 0x2398A0u;
    // 0x2398a0: 0x26a2fffb  addiu       $v0, $s5, -0x5
    ctx->pc = 0x2398a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967291));
    // 0x2398a4: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2398a4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2398a8: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2398a8u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_2398ac:
    // 0x2398ac: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x2398acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x2398b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2398b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2398b4: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2398B4u;
    {
        const bool branch_taken_0x2398b4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2398b4) {
            ctx->pc = 0x2398B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2398B4u;
            // 0x2398b8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2398BCu;
            goto label_2398bc;
        }
    }
    ctx->pc = 0x2398BCu;
label_2398bc:
    // 0x2398bc: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x2398bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x2398c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2398c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2398c4: 0x28410065  slti        $at, $v0, 0x65
    ctx->pc = 0x2398c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2398c8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2398C8u;
    {
        const bool branch_taken_0x2398c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2398c8) {
            ctx->pc = 0x2398D4u;
            goto label_2398d4;
        }
    }
    ctx->pc = 0x2398D0u;
    // 0x2398d0: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x2398d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2398d4:
    // 0x2398d4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2398D4u;
    {
        const bool branch_taken_0x2398d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398D4u;
        // 0x2398d8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398d4) {
            ctx->pc = 0x239948u;
            goto label_239948;
        }
    }
    ctx->pc = 0x2398DCu;
label_2398dc:
    // 0x2398dc: 0x9a040000  lwr         $a0, 0x0($s0)
    ctx->pc = 0x2398dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2398e0: 0x9a450000  lwr         $a1, 0x0($s2)
    ctx->pc = 0x2398e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x2398e4: 0x8a040003  lwl         $a0, 0x3($s0)
    ctx->pc = 0x2398e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2398e8: 0x8a450003  lwl         $a1, 0x3($s2)
    ctx->pc = 0x2398e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x2398ec: 0xc08e660  jal         func_239980
    ctx->pc = 0x2398ECu;
    SET_GPR_U32(ctx, 31, 0x2398F4u);
    ctx->pc = 0x2398F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2398ECu;
    // 0x2398f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x2398ECu, 0x2398F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2398F4u;
label_2398f4:
    // 0x2398f4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2398f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2398f8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2398f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2398fc: 0x0  nop
    ctx->pc = 0x2398fcu;
    // NOP
    // 0x239900: 0x28810006  slti        $at, $a0, 0x6
    ctx->pc = 0x239900u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x239904: 0x1020ffc7  beqz        $at, . + 4 + (-0x39 << 2)
    ctx->pc = 0x239904u;
    {
        const bool branch_taken_0x239904 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x239904) {
            ctx->pc = 0x239824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239824;
        }
    }
    ctx->pc = 0x23990Cu;
    // 0x23990c: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x23990Cu;
    {
        const bool branch_taken_0x23990c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23990Cu;
        // 0x239910: 0x26a2fff6  addiu       $v0, $s5, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23990c) {
            ctx->pc = 0x23981Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23981c;
        }
    }
    ctx->pc = 0x239914u;
label_239914:
    // 0x239914: 0x9a450000  lwr         $a1, 0x0($s2)
    ctx->pc = 0x239914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x239918: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x239918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23991c: 0x8a450003  lwl         $a1, 0x3($s2)
    ctx->pc = 0x23991cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x239920: 0xc08e660  jal         func_239980
    ctx->pc = 0x239920u;
    SET_GPR_U32(ctx, 31, 0x239928u);
    ctx->pc = 0x239924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239920u;
    // 0x239924: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x239920u, 0x239928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239928u;
label_239928:
    // 0x239928: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x239928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x23992c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x23992cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239930: 0x0  nop
    ctx->pc = 0x239930u;
    // NOP
    // 0x239934: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x239934u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x239938: 0x4501ffcd  bc1t        . + 4 + (-0x33 << 2)
    ctx->pc = 0x239938u;
    {
        const bool branch_taken_0x239938 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x239938) {
            ctx->pc = 0x239870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239870;
        }
    }
    ctx->pc = 0x239940u;
    // 0x239940: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x239940u;
    {
        const bool branch_taken_0x239940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239940u;
        // 0x239944: 0x26a2fffb  addiu       $v0, $s5, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239940) {
            ctx->pc = 0x239868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239868;
        }
    }
    ctx->pc = 0x239948u;
label_239948:
    // 0x239948: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x239948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23994c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x23994cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x239950: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x239950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x239954: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x239954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239958: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x239958u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23995c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23995cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239960: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x239960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239964: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x239964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239968: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x239968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23996c: 0x3e00008  jr          $ra
    ctx->pc = 0x23996Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23996Cu;
        // 0x239970: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23996Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239974u;
    // 0x239974: 0x0  nop
    ctx->pc = 0x239974u;
    // NOP
    // 0x239978: 0x0  nop
    ctx->pc = 0x239978u;
    // NOP
    // 0x23997c: 0x0  nop
    ctx->pc = 0x23997cu;
    // NOP
    ctx->pc = 0x239980u;
}
