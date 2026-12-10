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

// Function: sub_00130440
// Address: 0x130440 - 0x130800
void sub_00130440_0x130440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130440_0x130440");
#endif

    switch (ctx->pc) {
        case 0x130494u: goto label_130494;
        case 0x1305acu: goto label_1305ac;
        case 0x130600u: goto label_130600;
        case 0x13060cu: goto label_13060c;
        case 0x130620u: goto label_130620;
        case 0x130630u: goto label_130630;
        case 0x130638u: goto label_130638;
        case 0x13064cu: goto label_13064c;
        case 0x130658u: goto label_130658;
        case 0x130688u: goto label_130688;
        case 0x130698u: goto label_130698;
        case 0x1306ccu: goto label_1306cc;
        case 0x1306dcu: goto label_1306dc;
        case 0x1306f4u: goto label_1306f4;
        case 0x130714u: goto label_130714;
        case 0x130758u: goto label_130758;
        case 0x130768u: goto label_130768;
        case 0x130778u: goto label_130778;
        case 0x130798u: goto label_130798;
        case 0x1307a0u: goto label_1307a0;
        case 0x1307a8u: goto label_1307a8;
        case 0x1307b0u: goto label_1307b0;
        case 0x1307bcu: goto label_1307bc;
        case 0x1307c4u: goto label_1307c4;
        case 0x1307d0u: goto label_1307d0;
        case 0x1307dcu: goto label_1307dc;
        default: break;
    }

    ctx->pc = 0x130440u;

    // 0x130440: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x130440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x130444: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x130444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x130448: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x130448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x13044c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13044cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x130450: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x130450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x130454: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x130454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x130458: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x130458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13045c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x13045cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130460: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x130460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x130464: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x130464u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130468: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x130468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13046c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x13046cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130470: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x130470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x130474: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x130474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130478: 0xdc6383d0  ld          $v1, -0x7C30($v1)
    ctx->pc = 0x130478u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x3583D0u));
    // 0x13047c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x13047cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130480: 0xdc4283d8  ld          $v0, -0x7C28($v0)
    ctx->pc = 0x130480u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x3583D8u));
    // 0x130484: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x130484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x130488: 0xffa30080  sd          $v1, 0x80($sp)
    ctx->pc = 0x130488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 3));
    // 0x13048c: 0xc0407be  jal         func_101EF8
    ctx->pc = 0x13048Cu;
    SET_GPR_U32(ctx, 31, 0x130494u);
    ctx->pc = 0x130490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13048Cu;
    // 0x130490: 0xffa20088  sd          $v0, 0x88($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EF8u, 0x13048Cu, 0x130494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130494u;
label_130494:
    // 0x130494: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x130494u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130498: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x13049c: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x13049cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1304a0: 0x3421cf00  ori         $at, $at, 0xCF00
    ctx->pc = 0x1304a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52992);
    // 0x1304a4: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x1304a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1304a8: 0x7c400000  sq          $zero, 0x0($v0)
    ctx->pc = 0x1304a8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 0));
    // 0x1304ac: 0xf  sync
    ctx->pc = 0x1304acu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1304b0: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1304b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1304b4: 0x3c090054  lui         $t1, 0x54
    ctx->pc = 0x1304b4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)84 << 16));
    // 0x1304b8: 0x11343c  dsll32      $a2, $s1, 16
    ctx->pc = 0x1304b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1304bc: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x1304bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x1304c0: 0x640a0008  daddiu      $t2, $zero, 0x8
    ctx->pc = 0x1304c0u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
    // 0x1304c4: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x1304c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1304c8: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x1304c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1304cc: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x1304ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1304d0: 0x240fff7f  addiu       $t7, $zero, -0x81
    ctx->pc = 0x1304d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1304d4: 0x64110080  daddiu      $s1, $zero, 0x80
    ctx->pc = 0x1304d4u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x1304d8: 0x240dff0f  addiu       $t5, $zero, -0xF1
    ctx->pc = 0x1304d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
    // 0x1304dc: 0x640e0010  daddiu      $t6, $zero, 0x10
    ctx->pc = 0x1304dcu;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x1304e0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1304e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1304e4: 0x240bfff0  addiu       $t3, $zero, -0x10
    ctx->pc = 0x1304e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1304e8: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x1304e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x1304ec: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x1304ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1304f0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1304f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1304f4: 0x640c000e  daddiu      $t4, $zero, 0xE
    ctx->pc = 0x1304f4u;
    SET_GPR_S64(ctx, 12, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)14);
    // 0x1304f8: 0x8f989ab0  lw          $t8, -0x6550($gp)
    ctx->pc = 0x1304f8u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1304fc: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x1304fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130500: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x130500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130504: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x130504u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x130508: 0x3094821  addu        $t1, $t8, $t1
    ctx->pc = 0x130508u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 9)));
    // 0x13050c: 0x3084021  addu        $t0, $t8, $t0
    ctx->pc = 0x13050cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 8)));
    // 0x130510: 0x9129cf01  lbu         $t1, -0x30FF($t1)
    ctx->pc = 0x130510u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4294954753)));
    // 0x130514: 0x12f4824  and         $t1, $t1, $t7
    ctx->pc = 0x130514u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 15));
    // 0x130518: 0x1314825  or          $t1, $t1, $s1
    ctx->pc = 0x130518u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 17));
    // 0x13051c: 0xa109cf01  sb          $t1, -0x30FF($t0)
    ctx->pc = 0x13051cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4294954753), (uint8_t)GPR_U32(ctx, 9));
    // 0x130520: 0x8f889ab0  lw          $t0, -0x6550($gp)
    ctx->pc = 0x130520u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130524: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x130524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x130528: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x130528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x13052c: 0x90e7cf07  lbu         $a3, -0x30F9($a3)
    ctx->pc = 0x13052cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4294954759)));
    // 0x130530: 0xed3824  and         $a3, $a3, $t5
    ctx->pc = 0x130530u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 13));
    // 0x130534: 0xee3825  or          $a3, $a3, $t6
    ctx->pc = 0x130534u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 14));
    // 0x130538: 0xa0a7cf07  sb          $a3, -0x30F9($a1)
    ctx->pc = 0x130538u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4294954759), (uint8_t)GPR_U32(ctx, 7));
    // 0x13053c: 0x8f859ab0  lw          $a1, -0x6550($gp)
    ctx->pc = 0x13053cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130540: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x130540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x130544: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x130544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x130548: 0x9084cf08  lbu         $a0, -0x30F8($a0)
    ctx->pc = 0x130548u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294954760)));
    // 0x13054c: 0x8b2024  and         $a0, $a0, $t3
    ctx->pc = 0x13054cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 11));
    // 0x130550: 0x8c2025  or          $a0, $a0, $t4
    ctx->pc = 0x130550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 12));
    // 0x130554: 0xa064cf08  sb          $a0, -0x30F8($v1)
    ctx->pc = 0x130554u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294954760), (uint8_t)GPR_U32(ctx, 4));
    // 0x130558: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x130558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x13055c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13055cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x130560: 0x8445d0f0  lh          $a1, -0x2F10($v0)
    ctx->pc = 0x130560u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294955248)));
    // 0x130564: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x130564u;
    {
        const bool branch_taken_0x130564 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x130568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130564u;
        // 0x130568: 0x105043  sra         $t2, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130564) {
            ctx->pc = 0x130574u;
            goto label_130574;
        }
    }
    ctx->pc = 0x13056Cu;
    // 0x13056c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x13056cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x130570: 0x25043  sra         $t2, $v0, 1
    ctx->pc = 0x130570u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 1));
label_130574:
    // 0x130574: 0x2543001f  addiu       $v1, $t2, 0x1F
    ctx->pc = 0x130574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 31));
    // 0x130578: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x130578u;
    {
        const bool branch_taken_0x130578 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x13057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130578u;
        // 0x13057c: 0x31143  sra         $v0, $v1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130578) {
            ctx->pc = 0x130588u;
            goto label_130588;
        }
    }
    ctx->pc = 0x130580u;
    // 0x130580: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x130580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x130584: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x130584u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
label_130588:
    // 0x130588: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x130588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x13058c: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x13058cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130590: 0x3421cf10  ori         $at, $at, 0xCF10
    ctx->pc = 0x130590u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53008);
    // 0x130594: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x130594u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x130598: 0x812021  addu        $a0, $a0, $at
    ctx->pc = 0x130598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x13059c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x13059cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1305a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1305a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305a4: 0xc04028a  jal         func_100A28
    ctx->pc = 0x1305A4u;
    SET_GPR_U32(ctx, 31, 0x1305ACu);
    ctx->pc = 0x1305A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1305A4u;
    // 0x1305a8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100A28u, 0x1305A4u, 0x1305ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1305ACu;
label_1305ac:
    // 0x1305ac: 0x8f889ab0  lw          $t0, -0x6550($gp)
    ctx->pc = 0x1305acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1305b0: 0x3c060054  lui         $a2, 0x54
    ctx->pc = 0x1305b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)84 << 16));
    // 0x1305b4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1305b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305b8: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1305b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305bc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1305bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305c0: 0x2407fe00  addiu       $a3, $zero, -0x200
    ctx->pc = 0x1305c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x1305c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1305c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1305c8: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x1305c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1305cc: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x1305ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1305d0: 0x8cc6d0ec  lw          $a2, -0x2F14($a2)
    ctx->pc = 0x1305d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294955244)));
    // 0x1305d4: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x1305d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1305d8: 0x94a5cf10  lhu         $a1, -0x30F0($a1)
    ctx->pc = 0x1305d8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4294954768)));
    // 0x1305dc: 0x632c2  srl         $a2, $a2, 11
    ctx->pc = 0x1305dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 11));
    // 0x1305e0: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x1305e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x1305e4: 0x30c601ff  andi        $a2, $a2, 0x1FF
    ctx->pc = 0x1305e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)511);
    // 0x1305e8: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x1305e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x1305ec: 0xa465cf10  sh          $a1, -0x30F0($v1)
    ctx->pc = 0x1305ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294954768), (uint16_t)GPR_U32(ctx, 5));
    // 0x1305f0: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x1305f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1305f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1305f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1305f8: 0xc041578  jal         func_1055E0
    ctx->pc = 0x1305F8u;
    SET_GPR_U32(ctx, 31, 0x130600u);
    ctx->pc = 0x1305FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1305F8u;
    // 0x1305fc: 0xfc40cf30  sd          $zero, -0x30D0($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 4294954800), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x1305F8u, 0x130600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130600u;
label_130600:
    // 0x130600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x130600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130604: 0xc040464  jal         func_101190
    ctx->pc = 0x130604u;
    SET_GPR_U32(ctx, 31, 0x13060Cu);
    ctx->pc = 0x130608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130604u;
    // 0x130608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x130604u, 0x13060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13060Cu;
label_13060c:
    // 0x13060c: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x13060cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130610: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130614: 0x3421cf00  ori         $at, $at, 0xCF00
    ctx->pc = 0x130614u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52992);
    // 0x130618: 0xc040346  jal         func_100D18
    ctx->pc = 0x130618u;
    SET_GPR_U32(ctx, 31, 0x130620u);
    ctx->pc = 0x13061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130618u;
    // 0x13061c: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100D18u, 0x130618u, 0x130620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130620u;
label_130620:
    // 0x130620: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x130620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x130624: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130628: 0xc040bf6  jal         func_102FD8
    ctx->pc = 0x130628u;
    SET_GPR_U32(ctx, 31, 0x130630u);
    ctx->pc = 0x13062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130628u;
    // 0x13062c: 0x24a5bd80  addiu       $a1, $a1, -0x4280 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FD8u, 0x130628u, 0x130630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130630u;
label_130630:
    // 0x130630: 0xc040bfa  jal         func_102FE8
    ctx->pc = 0x130630u;
    SET_GPR_U32(ctx, 31, 0x130638u);
    ctx->pc = 0x130634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130630u;
    // 0x130634: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FE8u, 0x130630u, 0x130638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130638u;
label_130638:
    // 0x130638: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13063c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13063cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130640: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x130640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130644: 0xc040c58  jal         func_103160
    ctx->pc = 0x130644u;
    SET_GPR_U32(ctx, 31, 0x13064Cu);
    ctx->pc = 0x130648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130644u;
    // 0x130648: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103160u, 0x130644u, 0x13064Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13064Cu;
label_13064c:
    // 0x13064c: 0x7ba50080  lq          $a1, 0x80($sp)
    ctx->pc = 0x13064cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x130650: 0xc040c7c  jal         func_1031F0
    ctx->pc = 0x130650u;
    SET_GPR_U32(ctx, 31, 0x130658u);
    ctx->pc = 0x130654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130650u;
    // 0x130654: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031F0u, 0x130650u, 0x130658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130658u;
label_130658:
    // 0x130658: 0x8f869ab0  lw          $a2, -0x6550($gp)
    ctx->pc = 0x130658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x13065c: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x13065cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x130660: 0x3c03000b  lui         $v1, 0xB
    ctx->pc = 0x130660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11 << 16));
    // 0x130664: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130668: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x130668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x13066c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x13066cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x130670: 0x8c42d0f4  lw          $v0, -0x2F0C($v0)
    ctx->pc = 0x130670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955252)));
    // 0x130674: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x130674u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x130678: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x130678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13067c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x13067cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x130680: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130680u;
    SET_GPR_U32(ctx, 31, 0x130688u);
    ctx->pc = 0x130684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130680u;
    // 0x130684: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130680u, 0x130688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130688u;
label_130688:
    // 0x130688: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13068c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13068cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130690: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130690u;
    SET_GPR_U32(ctx, 31, 0x130698u);
    ctx->pc = 0x130694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130690u;
    // 0x130694: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130690u, 0x130698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130698u;
label_130698:
    // 0x130698: 0x13103c  dsll32      $v0, $s3, 0
    ctx->pc = 0x130698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 0));
    // 0x13069c: 0x14203c  dsll32      $a0, $s4, 0
    ctx->pc = 0x13069cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1306a0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1306a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1306a4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1306a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1306a8: 0x21a38  dsll        $v1, $v0, 8
    ctx->pc = 0x1306a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 8);
    // 0x1306ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1306acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1306b0: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x1306b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1306b4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1306b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1306b8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1306b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1306bc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1306bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1306c0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1306c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1306c4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1306C4u;
    SET_GPR_U32(ctx, 31, 0x1306CCu);
    ctx->pc = 0x1306C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1306C4u;
    // 0x1306c8: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1306C4u, 0x1306CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1306CCu;
label_1306cc:
    // 0x1306cc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1306ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1306d0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1306d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1306d4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1306D4u;
    SET_GPR_U32(ctx, 31, 0x1306DCu);
    ctx->pc = 0x1306D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1306D4u;
    // 0x1306d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1306D4u, 0x1306DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1306DCu;
label_1306dc:
    // 0x1306dc: 0x34028ca0  ori         $v0, $zero, 0x8CA0
    ctx->pc = 0x1306dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36000);
    // 0x1306e0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1306e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1306e4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1306e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1306e8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1306e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1306ec: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x1306ECu;
    SET_GPR_U32(ctx, 31, 0x1306F4u);
    ctx->pc = 0x1306F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1306ECu;
    // 0x1306f0: 0x34462d00  ori         $a2, $v0, 0x2D00 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11520);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x1306ECu, 0x1306F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1306F4u;
label_1306f4:
    // 0x1306f4: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x1306f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1306f8: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x1306f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x1306fc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1306fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x130700: 0x9042d0fd  lbu         $v0, -0x2F03($v0)
    ctx->pc = 0x130700u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955261)));
    // 0x130704: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x130704u;
    {
        const bool branch_taken_0x130704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130704) {
            ctx->pc = 0x130708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x130704u;
            // 0x130708: 0x3c020054  lui         $v0, 0x54 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x130714u;
            goto label_130714;
        }
    }
    ctx->pc = 0x13070Cu;
    // 0x13070c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13070Cu;
    {
        const bool branch_taken_0x13070c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13070Cu;
        // 0x130710: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13070c) {
            ctx->pc = 0x13071Cu;
            goto label_13071c;
        }
    }
    ctx->pc = 0x130714u;
label_130714:
    // 0x130714: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x130714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x130718: 0x8c42d0f0  lw          $v0, -0x2F10($v0)
    ctx->pc = 0x130718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955248)));
label_13071c:
    // 0x13071c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13071cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x130720: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x130720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x130724: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x130724u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x130728: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x130728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x13072c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13072cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x130730: 0x33638  dsll        $a2, $v1, 24
    ctx->pc = 0x130730u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << 24);
    // 0x130734: 0x8c43d0ec  lw          $v1, -0x2F14($v0)
    ctx->pc = 0x130734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955244)));
    // 0x130738: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13073c: 0x31ac2  srl         $v1, $v1, 11
    ctx->pc = 0x13073cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 11));
    // 0x130740: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x130740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x130744: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x130744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x130748: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x130748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x13074c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x13074cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x130750: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130750u;
    SET_GPR_U32(ctx, 31, 0x130758u);
    ctx->pc = 0x130754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130750u;
    // 0x130754: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130750u, 0x130758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130758u;
label_130758:
    // 0x130758: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13075c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13075cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130760: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130760u;
    SET_GPR_U32(ctx, 31, 0x130768u);
    ctx->pc = 0x130764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130760u;
    // 0x130764: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130760u, 0x130768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130768u;
label_130768:
    // 0x130768: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x130768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13076c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13076cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x130770: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130770u;
    SET_GPR_U32(ctx, 31, 0x130778u);
    ctx->pc = 0x130774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130770u;
    // 0x130774: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130770u, 0x130778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130778u;
label_130778:
    // 0x130778: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x130778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x13077c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x13077cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130780: 0x8c42ab40  lw          $v0, -0x54C0($v0)
    ctx->pc = 0x130780u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DAB40u));
    // 0x130784: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x130784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x130788: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x130788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13078c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13078cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x130790: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x130790u;
    SET_GPR_U32(ctx, 31, 0x130798u);
    ctx->pc = 0x130794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130790u;
    // 0x130794: 0x34462800  ori         $a2, $v0, 0x2800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x130790u, 0x130798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130798u;
label_130798:
    // 0x130798: 0xc040c82  jal         func_103208
    ctx->pc = 0x130798u;
    SET_GPR_U32(ctx, 31, 0x1307A0u);
    ctx->pc = 0x13079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130798u;
    // 0x13079c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103208u, 0x130798u, 0x1307A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307A0u;
label_1307a0:
    // 0x1307a0: 0xc040bfe  jal         func_102FF8
    ctx->pc = 0x1307A0u;
    SET_GPR_U32(ctx, 31, 0x1307A8u);
    ctx->pc = 0x1307A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307A0u;
    // 0x1307a4: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FF8u, 0x1307A0u, 0x1307A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307A8u;
label_1307a8:
    // 0x1307a8: 0xc041578  jal         func_1055E0
    ctx->pc = 0x1307A8u;
    SET_GPR_U32(ctx, 31, 0x1307B0u);
    ctx->pc = 0x1307ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307A8u;
    // 0x1307ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x1307A8u, 0x1307B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307B0u;
label_1307b0:
    // 0x1307b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1307b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1307b4: 0xc040464  jal         func_101190
    ctx->pc = 0x1307B4u;
    SET_GPR_U32(ctx, 31, 0x1307BCu);
    ctx->pc = 0x1307B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307B4u;
    // 0x1307b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x1307B4u, 0x1307BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307BCu;
label_1307bc:
    // 0x1307bc: 0xc04043e  jal         func_1010F8
    ctx->pc = 0x1307BCu;
    SET_GPR_U32(ctx, 31, 0x1307C4u);
    ctx->pc = 0x1307C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307BCu;
    // 0x1307c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1010F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1010F8u, 0x1307BCu, 0x1307C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307C4u;
label_1307c4:
    // 0x1307c4: 0x8fa50074  lw          $a1, 0x74($sp)
    ctx->pc = 0x1307c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1307c8: 0xc04088a  jal         func_102228
    ctx->pc = 0x1307C8u;
    SET_GPR_U32(ctx, 31, 0x1307D0u);
    ctx->pc = 0x1307CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307C8u;
    // 0x1307cc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102228u, 0x1307C8u, 0x1307D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307D0u;
label_1307d0:
    // 0x1307d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1307d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1307d4: 0xc040464  jal         func_101190
    ctx->pc = 0x1307D4u;
    SET_GPR_U32(ctx, 31, 0x1307DCu);
    ctx->pc = 0x1307D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1307D4u;
    // 0x1307d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x1307D4u, 0x1307DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1307DCu;
label_1307dc:
    // 0x1307dc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1307dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1307e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1307e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1307e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1307e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1307e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1307e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1307ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1307ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1307f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1307f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1307f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1307f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1307f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1307F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1307FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1307F8u;
        // 0x1307fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1307F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130800u;
}
