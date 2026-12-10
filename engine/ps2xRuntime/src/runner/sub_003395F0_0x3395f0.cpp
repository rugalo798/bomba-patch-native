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

// Function: sub_003395F0
// Address: 0x3395f0 - 0x339aa0
void sub_003395F0_0x3395f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003395F0_0x3395f0");
#endif

    switch (ctx->pc) {
        case 0x339624u: goto label_339624;
        case 0x339634u: goto label_339634;
        case 0x339654u: goto label_339654;
        case 0x339674u: goto label_339674;
        case 0x3396f4u: goto label_3396f4;
        case 0x339760u: goto label_339760;
        case 0x33976cu: goto label_33976c;
        case 0x339784u: goto label_339784;
        case 0x33979cu: goto label_33979c;
        case 0x3397b0u: goto label_3397b0;
        case 0x3397c4u: goto label_3397c4;
        case 0x3397d4u: goto label_3397d4;
        case 0x339878u: goto label_339878;
        case 0x3398b4u: goto label_3398b4;
        case 0x3398dcu: goto label_3398dc;
        case 0x3398f0u: goto label_3398f0;
        case 0x339904u: goto label_339904;
        case 0x339918u: goto label_339918;
        case 0x339944u: goto label_339944;
        case 0x339958u: goto label_339958;
        case 0x339964u: goto label_339964;
        case 0x339974u: goto label_339974;
        case 0x3399a4u: goto label_3399a4;
        case 0x3399c8u: goto label_3399c8;
        case 0x3399ecu: goto label_3399ec;
        case 0x339a00u: goto label_339a00;
        case 0x339a14u: goto label_339a14;
        case 0x339a24u: goto label_339a24;
        case 0x339a34u: goto label_339a34;
        case 0x339a4cu: goto label_339a4c;
        case 0x339a64u: goto label_339a64;
        default: break;
    }

    ctx->pc = 0x3395f0u;

    // 0x3395f0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3395f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x3395f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3395f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x3395f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3395f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x3395fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3395fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x339600: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x339600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x339604: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x339604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x339608: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x339608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33960c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33960cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x339610: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x339610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x339614: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x339614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x339618: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x339618u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33961c: 0xc0c5bfc  jal         func_316FF0
    ctx->pc = 0x33961Cu;
    SET_GPR_U32(ctx, 31, 0x339624u);
    ctx->pc = 0x339620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33961Cu;
    // 0x339620: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FF0u, 0x33961Cu, 0x339624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339624u;
label_339624:
    // 0x339624: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x339624u;
    {
        const bool branch_taken_0x339624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339624) {
            ctx->pc = 0x339634u;
            goto label_339634;
        }
    }
    ctx->pc = 0x33962Cu;
    // 0x33962c: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x33962Cu;
    {
        const bool branch_taken_0x33962c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33962Cu;
        // 0x339630: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33962c) {
            ctx->pc = 0x339A68u;
            goto label_339a68;
        }
    }
    ctx->pc = 0x339634u;
label_339634:
    // 0x339634: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x339634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x339638: 0x3c1300c8  lui         $s3, 0xC8
    ctx->pc = 0x339638u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)200 << 16));
    // 0x33963c: 0x9042e77d  lbu         $v0, -0x1883($v0)
    ctx->pc = 0x33963cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E77Du));
    // 0x339640: 0x27a4010c  addiu       $a0, $sp, 0x10C
    ctx->pc = 0x339640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x339644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339648: 0x2673e770  addiu       $s3, $s3, -0x1890
    ctx->pc = 0x339648u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961008));
    // 0x33964c: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x33964Cu;
    SET_GPR_U32(ctx, 31, 0x339654u);
    ctx->pc = 0x339650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33964Cu;
    // 0x339650: 0x30540001  andi        $s4, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x33964Cu, 0x339654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339654u;
label_339654:
    // 0x339654: 0x9382a1d8  lbu         $v0, -0x5E28($gp)
    ctx->pc = 0x339654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943192)));
    // 0x339658: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x339658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33965c: 0x50440009  beql        $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33965Cu;
    {
        const bool branch_taken_0x33965c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x33965c) {
            ctx->pc = 0x339660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33965Cu;
            // 0x339660: 0x64150003  daddiu      $s5, $zero, 0x3 (Delay Slot)
            SET_GPR_S64(ctx, 21, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339684u;
            goto label_339684;
        }
    }
    ctx->pc = 0x339664u;
    // 0x339664: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x339664u;
    {
        const bool branch_taken_0x339664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339664) {
            ctx->pc = 0x339668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339664u;
            // 0x339668: 0x9383a1d4  lbu         $v1, -0x5E2C($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339674u;
            goto label_339674;
        }
    }
    ctx->pc = 0x33966Cu;
    // 0x33966c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x33966Cu;
    {
        const bool branch_taken_0x33966c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33966c) {
            ctx->pc = 0x339684u;
            goto label_339684;
        }
    }
    ctx->pc = 0x339674u;
label_339674:
    // 0x339674: 0x92620015  lbu         $v0, 0x15($s3)
    ctx->pc = 0x339674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x339678: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x339678u;
    {
        const bool branch_taken_0x339678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x339678) {
            ctx->pc = 0x33967Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339678u;
            // 0x33967c: 0x64150002  daddiu      $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 21, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339684u;
            goto label_339684;
        }
    }
    ctx->pc = 0x339680u;
    // 0x339680: 0x309500ff  andi        $s5, $a0, 0xFF
    ctx->pc = 0x339680u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_339684:
    // 0x339684: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x339684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x339688: 0x27b7010a  addiu       $s7, $sp, 0x10A
    ctx->pc = 0x339688u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 266));
    // 0x33968c: 0x8c445cf0  lw          $a0, 0x5CF0($v0)
    ctx->pc = 0x33968cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x339690: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x339690u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x339694: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x339694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x339698: 0x9043e781  lbu         $v1, -0x187F($v0)
    ctx->pc = 0x339698u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7E781u));
    // 0x33969c: 0x84840300  lh          $a0, 0x300($a0)
    ctx->pc = 0x33969cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 768)));
    // 0x3396a0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x3396a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3396a4: 0xa7a50108  sh          $a1, 0x108($sp)
    ctx->pc = 0x3396a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 264), (uint16_t)GPR_U32(ctx, 5));
    // 0x3396a8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3396A8u;
    {
        const bool branch_taken_0x3396a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3396ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3396A8u;
        // 0x3396ac: 0xa6e40000  sh          $a0, 0x0($s7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3396a8) {
            ctx->pc = 0x3396F4u;
            goto label_3396f4;
        }
    }
    ctx->pc = 0x3396B0u;
    // 0x3396b0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x3396b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3396b4: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3396B4u;
    {
        const bool branch_taken_0x3396b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3396b4) {
            ctx->pc = 0x3396B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3396B4u;
            // 0x3396b8: 0x64100001  daddiu      $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3396F8u;
            goto label_3396f8;
        }
    }
    ctx->pc = 0x3396BCu;
    // 0x3396bc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x3396bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3396c0: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3396C0u;
    {
        const bool branch_taken_0x3396c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3396c0) {
            ctx->pc = 0x3396C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3396C0u;
            // 0x3396c4: 0x64100002  daddiu      $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3396F8u;
            goto label_3396f8;
        }
    }
    ctx->pc = 0x3396C8u;
    // 0x3396c8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x3396c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3396cc: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3396CCu;
    {
        const bool branch_taken_0x3396cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3396cc) {
            ctx->pc = 0x3396D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3396CCu;
            // 0x3396d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3396F8u;
            goto label_3396f8;
        }
    }
    ctx->pc = 0x3396D4u;
    // 0x3396d4: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x3396d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3396d8: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3396D8u;
    {
        const bool branch_taken_0x3396d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3396d8) {
            ctx->pc = 0x3396DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3396D8u;
            // 0x3396dc: 0x64100005  daddiu      $s0, $zero, 0x5 (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3396F8u;
            goto label_3396f8;
        }
    }
    ctx->pc = 0x3396E0u;
    // 0x3396e0: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x3396e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x3396e4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3396E4u;
    {
        const bool branch_taken_0x3396e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3396e4) {
            ctx->pc = 0x3396E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3396E4u;
            // 0x3396e8: 0x64100003  daddiu      $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3396F8u;
            goto label_3396f8;
        }
    }
    ctx->pc = 0x3396ECu;
    // 0x3396ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3396ECu;
    {
        const bool branch_taken_0x3396ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3396F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3396ECu;
        // 0x3396f0: 0x64100001  daddiu      $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3396ec) {
            ctx->pc = 0x3396F8u;
            goto label_3396f8;
        }
    }
    ctx->pc = 0x3396F4u;
label_3396f4:
    // 0x3396f4: 0x64100004  daddiu      $s0, $zero, 0x4
    ctx->pc = 0x3396f4u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
label_3396f8:
    // 0x3396f8: 0x8fa5010c  lw          $a1, 0x10C($sp)
    ctx->pc = 0x3396f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x3396fc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3396fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x339700: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x339700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x339704: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x339704u;
    {
        const bool branch_taken_0x339704 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x339708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339704u;
        // 0x339708: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339704) {
            ctx->pc = 0x339720u;
            goto label_339720;
        }
    }
    ctx->pc = 0x33970Cu;
    // 0x33970c: 0x90a30020  lbu         $v1, 0x20($a1)
    ctx->pc = 0x33970cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x339710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x339710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339714: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x339714u;
    {
        const bool branch_taken_0x339714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x339714) {
            ctx->pc = 0x339720u;
            goto label_339720;
        }
    }
    ctx->pc = 0x33971Cu;
    // 0x33971c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x33971cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_339720:
    // 0x339720: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x339720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x339724: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x339724u;
    {
        const bool branch_taken_0x339724 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x339728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339724u;
        // 0x339728: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339724) {
            ctx->pc = 0x339744u;
            goto label_339744;
        }
    }
    ctx->pc = 0x33972Cu;
    // 0x33972c: 0x90a30020  lbu         $v1, 0x20($a1)
    ctx->pc = 0x33972cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x339730: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x339730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x339734: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x339734u;
    {
        const bool branch_taken_0x339734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x339734) {
            ctx->pc = 0x339744u;
            goto label_339744;
        }
    }
    ctx->pc = 0x33973Cu;
    // 0x33973c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33973cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339740: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x339740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_339744:
    // 0x339744: 0x9262000f  lbu         $v0, 0xF($s3)
    ctx->pc = 0x339744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x339748: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x339748u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x33974c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33974cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339750: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x339750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x339754: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x339754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x339758: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x339758u;
    SET_GPR_U32(ctx, 31, 0x339760u);
    ctx->pc = 0x33975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339758u;
    // 0x33975c: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x339758u, 0x339760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339760u;
label_339760:
    // 0x339760: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x339760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x339764: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x339764u;
    SET_GPR_U32(ctx, 31, 0x33976Cu);
    ctx->pc = 0x339768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339764u;
    // 0x339768: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x339764u, 0x33976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33976Cu;
label_33976c:
    // 0x33976c: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x33976cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x339770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339774: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x339774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339778: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x339778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x33977c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33977Cu;
    SET_GPR_U32(ctx, 31, 0x339784u);
    ctx->pc = 0x339780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33977Cu;
    // 0x339780: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33977Cu, 0x339784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339784u;
label_339784:
    // 0x339784: 0x32b300ff  andi        $s3, $s5, 0xFF
    ctx->pc = 0x339784u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x339788: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33978c: 0x3a620003  xori        $v0, $s3, 0x3
    ctx->pc = 0x33978cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)3);
    // 0x339790: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x339790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x339794: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339794u;
    SET_GPR_U32(ctx, 31, 0x33979Cu);
    ctx->pc = 0x339798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339794u;
    // 0x339798: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339794u, 0x33979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33979Cu;
label_33979c:
    // 0x33979c: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x33979cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x3397a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3397a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3397a4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3397a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3397a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3397A8u;
    SET_GPR_U32(ctx, 31, 0x3397B0u);
    ctx->pc = 0x3397ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3397A8u;
    // 0x3397ac: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3397A8u, 0x3397B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3397B0u;
label_3397b0:
    // 0x3397b0: 0x3a620003  xori        $v0, $s3, 0x3
    ctx->pc = 0x3397b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)3);
    // 0x3397b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3397b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3397b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3397b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3397bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3397BCu;
    SET_GPR_U32(ctx, 31, 0x3397C4u);
    ctx->pc = 0x3397C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3397BCu;
    // 0x3397c0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3397BCu, 0x3397C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3397C4u;
label_3397c4:
    // 0x3397c4: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x3397c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x3397c8: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x3397c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x3397cc: 0x24c6a930  addiu       $a2, $a2, -0x56D0
    ctx->pc = 0x3397ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945072));
    // 0x3397d0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x3397d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_3397d4:
    // 0x3397d4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x3397d4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3397d8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x3397d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x3397dc: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x3397dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x3397e0: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3397e0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3397e4: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x3397e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x3397e8: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x3397e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x3397ec: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3397ECu;
    {
        const bool branch_taken_0x3397ec = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x3397F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3397ECu;
        // 0x3397f0: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3397ec) {
            ctx->pc = 0x3397D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3397d4;
        }
    }
    ctx->pc = 0x3397F4u;
    // 0x3397f4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x3397f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x3397f8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x3397f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3397fc: 0x9044e781  lbu         $a0, -0x187F($v0)
    ctx->pc = 0x3397fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7E781u));
    // 0x339800: 0x50830011  beql        $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x339800u;
    {
        const bool branch_taken_0x339800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x339800) {
            ctx->pc = 0x339804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339800u;
            // 0x339804: 0x64020004  daddiu      $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339848u;
            goto label_339848;
        }
    }
    ctx->pc = 0x339808u;
    // 0x339808: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x339808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x33980c: 0x5082000e  beql        $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x33980Cu;
    {
        const bool branch_taken_0x33980c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x33980c) {
            ctx->pc = 0x339810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33980Cu;
            // 0x339810: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339848u;
            goto label_339848;
        }
    }
    ctx->pc = 0x339814u;
    // 0x339814: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x339814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x339818: 0x5082000b  beql        $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x339818u;
    {
        const bool branch_taken_0x339818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x339818) {
            ctx->pc = 0x33981Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339818u;
            // 0x33981c: 0x64020002  daddiu      $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339848u;
            goto label_339848;
        }
    }
    ctx->pc = 0x339820u;
    // 0x339820: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x339820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x339824: 0x50820008  beql        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x339824u;
    {
        const bool branch_taken_0x339824 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x339824) {
            ctx->pc = 0x339828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339824u;
            // 0x339828: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339848u;
            goto label_339848;
        }
    }
    ctx->pc = 0x33982Cu;
    // 0x33982c: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x33982cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x339830: 0x50820005  beql        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x339830u;
    {
        const bool branch_taken_0x339830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x339830) {
            ctx->pc = 0x339834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339830u;
            // 0x339834: 0x64020005  daddiu      $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339848u;
            goto label_339848;
        }
    }
    ctx->pc = 0x339838u;
    // 0x339838: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x339838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x33983c: 0x50820002  beql        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33983Cu;
    {
        const bool branch_taken_0x33983c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x33983c) {
            ctx->pc = 0x339840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33983Cu;
            // 0x339840: 0x64020003  daddiu      $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339848u;
            goto label_339848;
        }
    }
    ctx->pc = 0x339844u;
    // 0x339844: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x339844u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_339848:
    // 0x339848: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x339848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x33984c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33984cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339850: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x339850u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x339854: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x339854u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x339858: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x339858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x33985c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x33985cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x339860: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x339860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x339864: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x339864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x339868: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x339868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33986c: 0x904600c0  lbu         $a2, 0xC0($v0)
    ctx->pc = 0x33986cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x339870: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339870u;
    SET_GPR_U32(ctx, 31, 0x339878u);
    ctx->pc = 0x339874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339870u;
    // 0x339874: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339870u, 0x339878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339878u;
label_339878:
    // 0x339878: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x339878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x33987c: 0x3a840001  xori        $a0, $s4, 0x1
    ctx->pc = 0x33987cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x339880: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x339880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x339884: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x339884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x339888: 0x84660108  lh          $a2, 0x108($v1)
    ctx->pc = 0x339888u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 264)));
    // 0x33988c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x33988cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x339890: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x339890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x339894: 0x84430108  lh          $v1, 0x108($v0)
    ctx->pc = 0x339894u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x339898: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x339898u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x33989c: 0x2c820001  sltiu       $v0, $a0, 0x1
    ctx->pc = 0x33989cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3398a0: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x3398a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x3398a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3398a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3398a8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x3398a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3398ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3398ACu;
    SET_GPR_U32(ctx, 31, 0x3398B4u);
    ctx->pc = 0x3398B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3398ACu;
    // 0x3398b0: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3398ACu, 0x3398B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3398B4u;
label_3398b4:
    // 0x3398b4: 0x86f70000  lh          $s7, 0x0($s7)
    ctx->pc = 0x3398b4u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x3398b8: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x3398b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x3398bc: 0x87be0108  lh          $fp, 0x108($sp)
    ctx->pc = 0x3398bcu;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x3398c0: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x3398c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3398c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3398c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3398c8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3398c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3398cc: 0x3d71026  xor         $v0, $fp, $s7
    ctx->pc = 0x3398ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x3398d0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3398d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3398d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3398D4u;
    SET_GPR_U32(ctx, 31, 0x3398DCu);
    ctx->pc = 0x3398D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3398D4u;
    // 0x3398d8: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3398D4u, 0x3398DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3398DCu;
label_3398dc:
    // 0x3398dc: 0x3bc20003  xori        $v0, $fp, 0x3
    ctx->pc = 0x3398dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)3);
    // 0x3398e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3398e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3398e4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3398e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3398e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3398E8u;
    SET_GPR_U32(ctx, 31, 0x3398F0u);
    ctx->pc = 0x3398ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3398E8u;
    // 0x3398ec: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3398E8u, 0x3398F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3398F0u;
label_3398f0:
    // 0x3398f0: 0x3ae20001  xori        $v0, $s7, 0x1
    ctx->pc = 0x3398f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)1);
    // 0x3398f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3398f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3398f8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3398f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3398fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3398FCu;
    SET_GPR_U32(ctx, 31, 0x339904u);
    ctx->pc = 0x339900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3398FCu;
    // 0x339900: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3398FCu, 0x339904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339904u;
label_339904:
    // 0x339904: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x339904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x339908: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33990c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33990cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339910: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339910u;
    SET_GPR_U32(ctx, 31, 0x339918u);
    ctx->pc = 0x339914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339910u;
    // 0x339914: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339910u, 0x339918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339918u;
label_339918:
    // 0x339918: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x339918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x33991c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33991cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339920: 0x10660005  beq         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x339920u;
    {
        const bool branch_taken_0x339920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x339920) {
            ctx->pc = 0x339938u;
            goto label_339938;
        }
    }
    ctx->pc = 0x339928u;
    // 0x339928: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x339928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33992c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33992Cu;
    {
        const bool branch_taken_0x33992c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33992c) {
            ctx->pc = 0x339938u;
            goto label_339938;
        }
    }
    ctx->pc = 0x339934u;
    // 0x339934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x339934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339938:
    // 0x339938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33993c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33993Cu;
    SET_GPR_U32(ctx, 31, 0x339944u);
    ctx->pc = 0x339940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33993Cu;
    // 0x339940: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33993Cu, 0x339944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339944u;
label_339944:
    // 0x339944: 0x3a620002  xori        $v0, $s3, 0x2
    ctx->pc = 0x339944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)2);
    // 0x339948: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33994c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33994cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x339950: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339950u;
    SET_GPR_U32(ctx, 31, 0x339958u);
    ctx->pc = 0x339954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339950u;
    // 0x339954: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339950u, 0x339958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339958u;
label_339958:
    // 0x339958: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x339958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33995c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x33995Cu;
    SET_GPR_U32(ctx, 31, 0x339964u);
    ctx->pc = 0x339960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33995Cu;
    // 0x339960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x33995Cu, 0x339964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339964u;
label_339964:
    // 0x339964: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x339964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33996c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33996Cu;
    SET_GPR_U32(ctx, 31, 0x339974u);
    ctx->pc = 0x339970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33996Cu;
    // 0x339970: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33996Cu, 0x339974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339974u;
label_339974:
    // 0x339974: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x339974u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x339978: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x339978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33997c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x33997cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x339980: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x339980u;
    {
        const bool branch_taken_0x339980 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x339984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339980u;
        // 0x339984: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339980) {
            ctx->pc = 0x339998u;
            goto label_339998;
        }
    }
    ctx->pc = 0x339988u;
    // 0x339988: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x339988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33998c: 0x12020002  beq         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33998Cu;
    {
        const bool branch_taken_0x33998c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33998c) {
            ctx->pc = 0x339998u;
            goto label_339998;
        }
    }
    ctx->pc = 0x339994u;
    // 0x339994: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x339994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_339998:
    // 0x339998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33999c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33999Cu;
    SET_GPR_U32(ctx, 31, 0x3399A4u);
    ctx->pc = 0x3399A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33999Cu;
    // 0x3399a0: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33999Cu, 0x3399A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3399A4u;
label_3399a4:
    // 0x3399a4: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x3399a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x3399a8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3399a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3399ac: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3399ACu;
    {
        const bool branch_taken_0x3399ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3399ac) {
            ctx->pc = 0x3399BCu;
            goto label_3399bc;
        }
    }
    ctx->pc = 0x3399B4u;
    // 0x3399b4: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x3399b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x3399b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3399b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3399bc:
    // 0x3399bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3399bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3399c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3399C0u;
    SET_GPR_U32(ctx, 31, 0x3399C8u);
    ctx->pc = 0x3399C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3399C0u;
    // 0x3399c4: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3399C0u, 0x3399C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3399C8u;
label_3399c8:
    // 0x3399c8: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x3399c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x3399cc: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x3399ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3399d0: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3399D0u;
    {
        const bool branch_taken_0x3399d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3399d0) {
            ctx->pc = 0x3399E0u;
            goto label_3399e0;
        }
    }
    ctx->pc = 0x3399D8u;
    // 0x3399d8: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x3399d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x3399dc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3399dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3399e0:
    // 0x3399e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3399e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3399e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3399E4u;
    SET_GPR_U32(ctx, 31, 0x3399ECu);
    ctx->pc = 0x3399E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3399E4u;
    // 0x3399e8: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3399E4u, 0x3399ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3399ECu;
label_3399ec:
    // 0x3399ec: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x3399ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x3399f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3399f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3399f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3399f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3399f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3399F8u;
    SET_GPR_U32(ctx, 31, 0x339A00u);
    ctx->pc = 0x3399FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3399F8u;
    // 0x3399fc: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3399F8u, 0x339A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339A00u;
label_339a00:
    // 0x339a00: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x339a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x339a04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339a08: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x339a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x339a0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339A0Cu;
    SET_GPR_U32(ctx, 31, 0x339A14u);
    ctx->pc = 0x339A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339A0Cu;
    // 0x339a10: 0x563025  or          $a2, $v0, $s6 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339A0Cu, 0x339A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339A14u;
label_339a14:
    // 0x339a14: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x339a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x339a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339a1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x339A1Cu;
    SET_GPR_U32(ctx, 31, 0x339A24u);
    ctx->pc = 0x339A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339A1Cu;
    // 0x339a20: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x339A1Cu, 0x339A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339A24u;
label_339a24:
    // 0x339a24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x339a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339a28: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x339a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x339a2c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x339A2Cu;
    SET_GPR_U32(ctx, 31, 0x339A34u);
    ctx->pc = 0x339A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339A2Cu;
    // 0x339a30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x339A2Cu, 0x339A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339A34u;
label_339a34:
    // 0x339a34: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x339a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x339a38: 0x26850002  addiu       $a1, $s4, 0x2
    ctx->pc = 0x339a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x339a3c: 0x32a600ff  andi        $a2, $s5, 0xFF
    ctx->pc = 0x339a3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x339a40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x339a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339a44: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x339A44u;
    SET_GPR_U32(ctx, 31, 0x339A4Cu);
    ctx->pc = 0x339A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339A44u;
    // 0x339a48: 0xa382a1d8  sb          $v0, -0x5E28($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943192), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x339A44u, 0x339A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339A4Cu;
label_339a4c:
    // 0x339a4c: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x339a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x339a50: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x339a50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x339a54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x339a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339a58: 0x24a595a0  addiu       $a1, $a1, -0x6A60
    ctx->pc = 0x339a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940064));
    // 0x339a5c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x339A5Cu;
    SET_GPR_U32(ctx, 31, 0x339A64u);
    ctx->pc = 0x339A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339A5Cu;
    // 0x339a60: 0x24c66d40  addiu       $a2, $a2, 0x6D40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x339A5Cu, 0x339A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339A64u;
label_339a64:
    // 0x339a64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x339a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339a68:
    // 0x339a68: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x339a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x339a6c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x339a6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x339a70: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x339a70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x339a74: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x339a74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x339a78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x339a78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x339a7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x339a7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x339a80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x339a80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x339a84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x339a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x339a88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x339a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x339a8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x339a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x339a90: 0x3e00008  jr          $ra
    ctx->pc = 0x339A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x339A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339A90u;
        // 0x339a94: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x339A98u;
    // 0x339a98: 0x0  nop
    ctx->pc = 0x339a98u;
    // NOP
    // 0x339a9c: 0x0  nop
    ctx->pc = 0x339a9cu;
    // NOP
    ctx->pc = 0x339aa0u;
}
