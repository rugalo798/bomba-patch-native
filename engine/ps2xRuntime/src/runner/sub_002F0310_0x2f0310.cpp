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

// Function: sub_002F0310
// Address: 0x2f0310 - 0x2f12d0
void sub_002F0310_0x2f0310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F0310_0x2f0310");
#endif

    switch (ctx->pc) {
        case 0x2f0378u: goto label_2f0378;
        case 0x2f0384u: goto label_2f0384;
        case 0x2f038cu: goto label_2f038c;
        case 0x2f03acu: goto label_2f03ac;
        case 0x2f03b4u: goto label_2f03b4;
        case 0x2f03f0u: goto label_2f03f0;
        case 0x2f03fcu: goto label_2f03fc;
        case 0x2f040cu: goto label_2f040c;
        case 0x2f041cu: goto label_2f041c;
        case 0x2f042cu: goto label_2f042c;
        case 0x2f0530u: goto label_2f0530;
        case 0x2f0554u: goto label_2f0554;
        case 0x2f0564u: goto label_2f0564;
        case 0x2f056cu: goto label_2f056c;
        case 0x2f0574u: goto label_2f0574;
        case 0x2f0598u: goto label_2f0598;
        case 0x2f05a8u: goto label_2f05a8;
        case 0x2f05b0u: goto label_2f05b0;
        case 0x2f05b8u: goto label_2f05b8;
        case 0x2f05dcu: goto label_2f05dc;
        case 0x2f05ecu: goto label_2f05ec;
        case 0x2f05f4u: goto label_2f05f4;
        case 0x2f05fcu: goto label_2f05fc;
        case 0x2f0620u: goto label_2f0620;
        case 0x2f0630u: goto label_2f0630;
        case 0x2f0638u: goto label_2f0638;
        case 0x2f0640u: goto label_2f0640;
        case 0x2f0664u: goto label_2f0664;
        case 0x2f0674u: goto label_2f0674;
        case 0x2f067cu: goto label_2f067c;
        case 0x2f0684u: goto label_2f0684;
        case 0x2f06a8u: goto label_2f06a8;
        case 0x2f06b8u: goto label_2f06b8;
        case 0x2f06c0u: goto label_2f06c0;
        case 0x2f06c8u: goto label_2f06c8;
        case 0x2f06ecu: goto label_2f06ec;
        case 0x2f06fcu: goto label_2f06fc;
        case 0x2f0704u: goto label_2f0704;
        case 0x2f070cu: goto label_2f070c;
        case 0x2f0730u: goto label_2f0730;
        case 0x2f0740u: goto label_2f0740;
        case 0x2f0748u: goto label_2f0748;
        case 0x2f0750u: goto label_2f0750;
        case 0x2f0774u: goto label_2f0774;
        case 0x2f0784u: goto label_2f0784;
        case 0x2f078cu: goto label_2f078c;
        case 0x2f07b0u: goto label_2f07b0;
        case 0x2f07c0u: goto label_2f07c0;
        case 0x2f07c8u: goto label_2f07c8;
        case 0x2f07d0u: goto label_2f07d0;
        case 0x2f07f4u: goto label_2f07f4;
        case 0x2f0804u: goto label_2f0804;
        case 0x2f080cu: goto label_2f080c;
        case 0x2f0814u: goto label_2f0814;
        case 0x2f0838u: goto label_2f0838;
        case 0x2f0848u: goto label_2f0848;
        case 0x2f0850u: goto label_2f0850;
        case 0x2f0858u: goto label_2f0858;
        case 0x2f087cu: goto label_2f087c;
        case 0x2f088cu: goto label_2f088c;
        case 0x2f0894u: goto label_2f0894;
        case 0x2f089cu: goto label_2f089c;
        case 0x2f08c0u: goto label_2f08c0;
        case 0x2f08d0u: goto label_2f08d0;
        case 0x2f08d8u: goto label_2f08d8;
        case 0x2f08e0u: goto label_2f08e0;
        case 0x2f0904u: goto label_2f0904;
        case 0x2f0914u: goto label_2f0914;
        case 0x2f091cu: goto label_2f091c;
        case 0x2f0924u: goto label_2f0924;
        case 0x2f0948u: goto label_2f0948;
        case 0x2f0958u: goto label_2f0958;
        case 0x2f0960u: goto label_2f0960;
        case 0x2f0968u: goto label_2f0968;
        case 0x2f098cu: goto label_2f098c;
        case 0x2f099cu: goto label_2f099c;
        case 0x2f09a4u: goto label_2f09a4;
        case 0x2f09acu: goto label_2f09ac;
        case 0x2f09d0u: goto label_2f09d0;
        case 0x2f09e0u: goto label_2f09e0;
        case 0x2f09e8u: goto label_2f09e8;
        case 0x2f09f0u: goto label_2f09f0;
        case 0x2f0a14u: goto label_2f0a14;
        case 0x2f0a24u: goto label_2f0a24;
        case 0x2f0a2cu: goto label_2f0a2c;
        case 0x2f0a34u: goto label_2f0a34;
        case 0x2f0a58u: goto label_2f0a58;
        case 0x2f0a68u: goto label_2f0a68;
        case 0x2f0a70u: goto label_2f0a70;
        case 0x2f0a94u: goto label_2f0a94;
        case 0x2f0aa4u: goto label_2f0aa4;
        case 0x2f0aacu: goto label_2f0aac;
        case 0x2f0ab4u: goto label_2f0ab4;
        case 0x2f0ad8u: goto label_2f0ad8;
        case 0x2f0ae8u: goto label_2f0ae8;
        case 0x2f0af0u: goto label_2f0af0;
        case 0x2f0b04u: goto label_2f0b04;
        case 0x2f0b40u: goto label_2f0b40;
        case 0x2f0b48u: goto label_2f0b48;
        case 0x2f0c84u: goto label_2f0c84;
        case 0x2f0c90u: goto label_2f0c90;
        case 0x2f0c98u: goto label_2f0c98;
        case 0x2f0ca4u: goto label_2f0ca4;
        case 0x2f0cacu: goto label_2f0cac;
        case 0x2f0cb4u: goto label_2f0cb4;
        case 0x2f0cc4u: goto label_2f0cc4;
        case 0x2f0cccu: goto label_2f0ccc;
        case 0x2f0cdcu: goto label_2f0cdc;
        case 0x2f0ce8u: goto label_2f0ce8;
        case 0x2f0cf0u: goto label_2f0cf0;
        case 0x2f0cfcu: goto label_2f0cfc;
        case 0x2f0d04u: goto label_2f0d04;
        case 0x2f0d1cu: goto label_2f0d1c;
        case 0x2f0d24u: goto label_2f0d24;
        case 0x2f0d2cu: goto label_2f0d2c;
        case 0x2f0d50u: goto label_2f0d50;
        case 0x2f0d78u: goto label_2f0d78;
        case 0x2f0df4u: goto label_2f0df4;
        case 0x2f0e4cu: goto label_2f0e4c;
        case 0x2f0e54u: goto label_2f0e54;
        case 0x2f0e5cu: goto label_2f0e5c;
        case 0x2f0e78u: goto label_2f0e78;
        case 0x2f0ec0u: goto label_2f0ec0;
        case 0x2f0ed4u: goto label_2f0ed4;
        case 0x2f0ee8u: goto label_2f0ee8;
        case 0x2f0efcu: goto label_2f0efc;
        case 0x2f0f08u: goto label_2f0f08;
        case 0x2f0f14u: goto label_2f0f14;
        case 0x2f0f20u: goto label_2f0f20;
        case 0x2f0f2cu: goto label_2f0f2c;
        case 0x2f0f38u: goto label_2f0f38;
        case 0x2f0f44u: goto label_2f0f44;
        case 0x2f0f50u: goto label_2f0f50;
        case 0x2f0f5cu: goto label_2f0f5c;
        case 0x2f0f68u: goto label_2f0f68;
        case 0x2f0f74u: goto label_2f0f74;
        case 0x2f0f80u: goto label_2f0f80;
        case 0x2f0f8cu: goto label_2f0f8c;
        case 0x2f0f98u: goto label_2f0f98;
        case 0x2f0fa4u: goto label_2f0fa4;
        case 0x2f0fb0u: goto label_2f0fb0;
        case 0x2f0fbcu: goto label_2f0fbc;
        case 0x2f0fc8u: goto label_2f0fc8;
        case 0x2f0fd4u: goto label_2f0fd4;
        case 0x2f0fe0u: goto label_2f0fe0;
        case 0x2f0fecu: goto label_2f0fec;
        case 0x2f0ff8u: goto label_2f0ff8;
        case 0x2f1010u: goto label_2f1010;
        case 0x2f1024u: goto label_2f1024;
        case 0x2f1030u: goto label_2f1030;
        case 0x2f1038u: goto label_2f1038;
        case 0x2f1040u: goto label_2f1040;
        case 0x2f1054u: goto label_2f1054;
        case 0x2f1060u: goto label_2f1060;
        case 0x2f1068u: goto label_2f1068;
        case 0x2f1088u: goto label_2f1088;
        case 0x2f10a8u: goto label_2f10a8;
        case 0x2f10b8u: goto label_2f10b8;
        case 0x2f10ecu: goto label_2f10ec;
        case 0x2f10f8u: goto label_2f10f8;
        case 0x2f1108u: goto label_2f1108;
        case 0x2f113cu: goto label_2f113c;
        case 0x2f1148u: goto label_2f1148;
        case 0x2f1150u: goto label_2f1150;
        case 0x2f1180u: goto label_2f1180;
        case 0x2f1190u: goto label_2f1190;
        case 0x2f1198u: goto label_2f1198;
        case 0x2f11b8u: goto label_2f11b8;
        case 0x2f11f0u: goto label_2f11f0;
        case 0x2f1224u: goto label_2f1224;
        case 0x2f1244u: goto label_2f1244;
        case 0x2f1250u: goto label_2f1250;
        case 0x2f125cu: goto label_2f125c;
        case 0x2f1280u: goto label_2f1280;
        case 0x2f12b0u: goto label_2f12b0;
        default: break;
    }

    ctx->pc = 0x2f0310u;

    // 0x2f0310: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f0310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2f0314: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2f0314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2f0318: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f0318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f031c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f031cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f0320: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f0320u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0324: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f0324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f0328: 0x126002ca  beqz        $s3, . + 4 + (0x2CA << 2)
    ctx->pc = 0x2F0328u;
    {
        const bool branch_taken_0x2f0328 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0328u;
        // 0x2f032c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0328) {
            ctx->pc = 0x2F0E54u;
            goto label_2f0e54;
        }
    }
    ctx->pc = 0x2F0330u;
    // 0x2f0330: 0x3401ffff  ori         $at, $zero, 0xFFFF
    ctx->pc = 0x2f0330u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2f0334: 0x10c38  dsll        $at, $at, 16
    ctx->pc = 0x2f0334u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) << 16);
    // 0x2f0338: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2f0338u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2f033c: 0x10c38  dsll        $at, $at, 16
    ctx->pc = 0x2f033cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) << 16);
    // 0x2f0340: 0x34217dff  ori         $at, $at, 0x7DFF
    ctx->pc = 0x2f0340u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32255);
    // 0x2f0344: 0x10c38  dsll        $at, $at, 16
    ctx->pc = 0x2f0344u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) << 16);
    // 0x2f0348: 0x3421fff0  ori         $at, $at, 0xFFF0
    ctx->pc = 0x2f0348u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65520);
    // 0x2f034c: 0x2611021  addu        $v0, $s3, $at
    ctx->pc = 0x2f034cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x2f0350: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x2f0350u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2f0354: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x2F0354u;
    {
        const bool branch_taken_0x2f0354 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0354) {
            ctx->pc = 0x2F03B4u;
            goto label_2f03b4;
        }
    }
    ctx->pc = 0x2F035Cu;
    // 0x2f035c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2f035cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2f0360: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f0360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f0364: 0x2463d9b0  addiu       $v1, $v1, -0x2650
    ctx->pc = 0x2f0364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957488));
    // 0x2f0368: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f0368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f036c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2f036cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f0370: 0x400008  jr          $v0
    ctx->pc = 0x2F0370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2F0378u: goto label_2f0378;
            case 0x2F038Cu: goto label_2f038c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0370u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2F0378u;
label_2f0378:
    // 0x2f0378: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x2f0378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
    // 0x2f037c: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x2F037Cu;
    SET_GPR_U32(ctx, 31, 0x2F0384u);
    ctx->pc = 0x2F0380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F037Cu;
    // 0x2f0380: 0x3444852c  ori         $a0, $v0, 0x852C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34092);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x2F037Cu, 0x2F0384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0384u;
label_2f0384:
    // 0x2f0384: 0x100003b6  b           . + 4 + (0x3B6 << 2)
    ctx->pc = 0x2F0384u;
    {
        const bool branch_taken_0x2f0384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0384u;
        // 0x2f0388: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0384) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F038Cu;
label_2f038c:
    // 0x2f038c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f038cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0390: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2f0390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2f0394: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f0394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0398: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2f0398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f039c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2f039cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f03a0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2f03a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f03a4: 0xc098e04  jal         func_263810
    ctx->pc = 0x2F03A4u;
    SET_GPR_U32(ctx, 31, 0x2F03ACu);
    ctx->pc = 0x2F03A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F03A4u;
    // 0x2f03a8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x2F03A4u, 0x2F03ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F03ACu;
label_2f03ac:
    // 0x2f03ac: 0x100003ac  b           . + 4 + (0x3AC << 2)
    ctx->pc = 0x2F03ACu;
    {
        const bool branch_taken_0x2f03ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F03ACu;
        // 0x2f03b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f03ac) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F03B4u;
label_2f03b4:
    // 0x2f03b4: 0x3c038200  lui         $v1, 0x8200
    ctx->pc = 0x2f03b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33280 << 16));
    // 0x2f03b8: 0x34620002  ori         $v0, $v1, 0x2
    ctx->pc = 0x2f03b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x2f03bc: 0x126202a7  beq         $s3, $v0, . + 4 + (0x2A7 << 2)
    ctx->pc = 0x2F03BCu;
    {
        const bool branch_taken_0x2f03bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f03bc) {
            ctx->pc = 0x2F0E5Cu;
            goto label_2f0e5c;
        }
    }
    ctx->pc = 0x2F03C4u;
    // 0x2f03c4: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x2f03c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x2f03c8: 0x126202a4  beq         $s3, $v0, . + 4 + (0x2A4 << 2)
    ctx->pc = 0x2F03C8u;
    {
        const bool branch_taken_0x2f03c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f03c8) {
            ctx->pc = 0x2F0E5Cu;
            goto label_2f0e5c;
        }
    }
    ctx->pc = 0x2F03D0u;
    // 0x2f03d0: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2f03d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2f03d4: 0x34420029  ori         $v0, $v0, 0x29
    ctx->pc = 0x2f03d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41);
    // 0x2f03d8: 0x126202a0  beq         $s3, $v0, . + 4 + (0x2A0 << 2)
    ctx->pc = 0x2F03D8u;
    {
        const bool branch_taken_0x2f03d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f03d8) {
            ctx->pc = 0x2F0E5Cu;
            goto label_2f0e5c;
        }
    }
    ctx->pc = 0x2F03E0u;
    // 0x2f03e0: 0x34620117  ori         $v0, $v1, 0x117
    ctx->pc = 0x2f03e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)279);
    // 0x2f03e4: 0x1262029d  beq         $s3, $v0, . + 4 + (0x29D << 2)
    ctx->pc = 0x2F03E4u;
    {
        const bool branch_taken_0x2f03e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f03e4) {
            ctx->pc = 0x2F0E5Cu;
            goto label_2f0e5c;
        }
    }
    ctx->pc = 0x2F03ECu;
    // 0x2f03ec: 0x3c028608  lui         $v0, 0x8608
    ctx->pc = 0x2f03ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34312 << 16));
label_2f03f0:
    // 0x2f03f0: 0x34427865  ori         $v0, $v0, 0x7865
    ctx->pc = 0x2f03f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30821);
    // 0x2f03f4: 0x126202ac  beq         $s3, $v0, . + 4 + (0x2AC << 2)
    ctx->pc = 0x2F03F4u;
    {
        const bool branch_taken_0x2f03f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f03f4) {
            ctx->pc = 0x2F0EA8u;
            goto label_2f0ea8;
        }
    }
    ctx->pc = 0x2F03FCu;
label_2f03fc:
    // 0x2f03fc: 0x3c028608  lui         $v0, 0x8608
    ctx->pc = 0x2f03fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34312 << 16));
    // 0x2f0400: 0x34427897  ori         $v0, $v0, 0x7897
    ctx->pc = 0x2f0400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30871);
    // 0x2f0404: 0x526202ae  beql        $s3, $v0, . + 4 + (0x2AE << 2)
    ctx->pc = 0x2F0404u;
    {
        const bool branch_taken_0x2f0404 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0404) {
            ctx->pc = 0x2F0408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0404u;
            // 0x2f0408: 0x8f83a104  lw          $v1, -0x5EFC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942980)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0EC0u;
            goto label_2f0ec0;
        }
    }
    ctx->pc = 0x2F040Cu;
label_2f040c:
    // 0x2f040c: 0x3c028608  lui         $v0, 0x8608
    ctx->pc = 0x2f040cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34312 << 16));
    // 0x2f0410: 0x344278c9  ori         $v0, $v0, 0x78C9
    ctx->pc = 0x2f0410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30921);
    // 0x2f0414: 0x526202af  beql        $s3, $v0, . + 4 + (0x2AF << 2)
    ctx->pc = 0x2F0414u;
    {
        const bool branch_taken_0x2f0414 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0414) {
            ctx->pc = 0x2F0418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0414u;
            // 0x2f0418: 0x8f83a108  lw          $v1, -0x5EF8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942984)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0ED4u;
            goto label_2f0ed4;
        }
    }
    ctx->pc = 0x2F041Cu;
label_2f041c:
    // 0x2f041c: 0x3c028608  lui         $v0, 0x8608
    ctx->pc = 0x2f041cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34312 << 16));
    // 0x2f0420: 0x344278fb  ori         $v0, $v0, 0x78FB
    ctx->pc = 0x2f0420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30971);
    // 0x2f0424: 0x526202b0  beql        $s3, $v0, . + 4 + (0x2B0 << 2)
    ctx->pc = 0x2F0424u;
    {
        const bool branch_taken_0x2f0424 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0424) {
            ctx->pc = 0x2F0428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0424u;
            // 0x2f0428: 0x8f83a10c  lw          $v1, -0x5EF4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942988)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0EE8u;
            goto label_2f0ee8;
        }
    }
    ctx->pc = 0x2F042Cu;
label_2f042c:
    // 0x2f042c: 0x3c058408  lui         $a1, 0x8408
    ctx->pc = 0x2f042cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33800 << 16));
    // 0x2f0430: 0x34a278e9  ori         $v0, $a1, 0x78E9
    ctx->pc = 0x2f0430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30953);
    // 0x2f0434: 0x1262019f  beq         $s3, $v0, . + 4 + (0x19F << 2)
    ctx->pc = 0x2F0434u;
    {
        const bool branch_taken_0x2f0434 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0434) {
            ctx->pc = 0x2F0AB4u;
            goto label_2f0ab4;
        }
    }
    ctx->pc = 0x2F043Cu;
    // 0x2f043c: 0x34a278e7  ori         $v0, $a1, 0x78E7
    ctx->pc = 0x2f043cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30951);
    // 0x2f0440: 0x1262017c  beq         $s3, $v0, . + 4 + (0x17C << 2)
    ctx->pc = 0x2F0440u;
    {
        const bool branch_taken_0x2f0440 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0440) {
            ctx->pc = 0x2F0A34u;
            goto label_2f0a34;
        }
    }
    ctx->pc = 0x2F0448u;
    // 0x2f0448: 0x34a278ee  ori         $v0, $a1, 0x78EE
    ctx->pc = 0x2f0448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30958);
    // 0x2f044c: 0x12620168  beq         $s3, $v0, . + 4 + (0x168 << 2)
    ctx->pc = 0x2F044Cu;
    {
        const bool branch_taken_0x2f044c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f044c) {
            ctx->pc = 0x2F09F0u;
            goto label_2f09f0;
        }
    }
    ctx->pc = 0x2F0454u;
    // 0x2f0454: 0x34a278e6  ori         $v0, $a1, 0x78E6
    ctx->pc = 0x2f0454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30950);
    // 0x2f0458: 0x12620154  beq         $s3, $v0, . + 4 + (0x154 << 2)
    ctx->pc = 0x2F0458u;
    {
        const bool branch_taken_0x2f0458 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0458) {
            ctx->pc = 0x2F09ACu;
            goto label_2f09ac;
        }
    }
    ctx->pc = 0x2F0460u;
    // 0x2f0460: 0x3c048e08  lui         $a0, 0x8E08
    ctx->pc = 0x2f0460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36360 << 16));
    // 0x2f0464: 0x348200de  ori         $v0, $a0, 0xDE
    ctx->pc = 0x2f0464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)222);
    // 0x2f0468: 0x1262013f  beq         $s3, $v0, . + 4 + (0x13F << 2)
    ctx->pc = 0x2F0468u;
    {
        const bool branch_taken_0x2f0468 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0468) {
            ctx->pc = 0x2F0968u;
            goto label_2f0968;
        }
    }
    ctx->pc = 0x2F0470u;
    // 0x2f0470: 0x34a278ed  ori         $v0, $a1, 0x78ED
    ctx->pc = 0x2f0470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30957);
    // 0x2f0474: 0x1262012b  beq         $s3, $v0, . + 4 + (0x12B << 2)
    ctx->pc = 0x2F0474u;
    {
        const bool branch_taken_0x2f0474 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0474) {
            ctx->pc = 0x2F0924u;
            goto label_2f0924;
        }
    }
    ctx->pc = 0x2F047Cu;
    // 0x2f047c: 0x34a278ce  ori         $v0, $a1, 0x78CE
    ctx->pc = 0x2f047cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30926);
    // 0x2f0480: 0x12620117  beq         $s3, $v0, . + 4 + (0x117 << 2)
    ctx->pc = 0x2F0480u;
    {
        const bool branch_taken_0x2f0480 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0480) {
            ctx->pc = 0x2F08E0u;
            goto label_2f08e0;
        }
    }
    ctx->pc = 0x2F0488u;
    // 0x2f0488: 0x34a278cd  ori         $v0, $a1, 0x78CD
    ctx->pc = 0x2f0488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30925);
    // 0x2f048c: 0x12620103  beq         $s3, $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x2F048Cu;
    {
        const bool branch_taken_0x2f048c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f048c) {
            ctx->pc = 0x2F089Cu;
            goto label_2f089c;
        }
    }
    ctx->pc = 0x2F0494u;
    // 0x2f0494: 0x34a278ca  ori         $v0, $a1, 0x78CA
    ctx->pc = 0x2f0494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30922);
    // 0x2f0498: 0x126200ef  beq         $s3, $v0, . + 4 + (0xEF << 2)
    ctx->pc = 0x2F0498u;
    {
        const bool branch_taken_0x2f0498 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0498) {
            ctx->pc = 0x2F0858u;
            goto label_2f0858;
        }
    }
    ctx->pc = 0x2F04A0u;
    // 0x2f04a0: 0x3c038608  lui         $v1, 0x8608
    ctx->pc = 0x2f04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34312 << 16));
    // 0x2f04a4: 0x346278c9  ori         $v0, $v1, 0x78C9
    ctx->pc = 0x2f04a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30921);
    // 0x2f04a8: 0x126200da  beq         $s3, $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x2F04A8u;
    {
        const bool branch_taken_0x2f04a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f04a8) {
            ctx->pc = 0x2F0814u;
            goto label_2f0814;
        }
    }
    ctx->pc = 0x2F04B0u;
    // 0x2f04b0: 0x34a278b7  ori         $v0, $a1, 0x78B7
    ctx->pc = 0x2f04b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30903);
    // 0x2f04b4: 0x126200c6  beq         $s3, $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x2F04B4u;
    {
        const bool branch_taken_0x2f04b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f04b4) {
            ctx->pc = 0x2F07D0u;
            goto label_2f07d0;
        }
    }
    ctx->pc = 0x2F04BCu;
    // 0x2f04bc: 0x34a278b5  ori         $v0, $a1, 0x78B5
    ctx->pc = 0x2f04bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30901);
    // 0x2f04c0: 0x126200a3  beq         $s3, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x2F04C0u;
    {
        const bool branch_taken_0x2f04c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f04c0) {
            ctx->pc = 0x2F0750u;
            goto label_2f0750;
        }
    }
    ctx->pc = 0x2F04C8u;
    // 0x2f04c8: 0x34a278bc  ori         $v0, $a1, 0x78BC
    ctx->pc = 0x2f04c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30908);
    // 0x2f04cc: 0x1262008f  beq         $s3, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x2F04CCu;
    {
        const bool branch_taken_0x2f04cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f04cc) {
            ctx->pc = 0x2F070Cu;
            goto label_2f070c;
        }
    }
    ctx->pc = 0x2F04D4u;
    // 0x2f04d4: 0x34a278b4  ori         $v0, $a1, 0x78B4
    ctx->pc = 0x2f04d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30900);
    // 0x2f04d8: 0x1262007b  beq         $s3, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x2F04D8u;
    {
        const bool branch_taken_0x2f04d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f04d8) {
            ctx->pc = 0x2F06C8u;
            goto label_2f06c8;
        }
    }
    ctx->pc = 0x2F04E0u;
    // 0x2f04e0: 0x348200ac  ori         $v0, $a0, 0xAC
    ctx->pc = 0x2f04e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)172);
    // 0x2f04e4: 0x12620067  beq         $s3, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x2F04E4u;
    {
        const bool branch_taken_0x2f04e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f04e4) {
            ctx->pc = 0x2F0684u;
            goto label_2f0684;
        }
    }
    ctx->pc = 0x2F04ECu;
    // 0x2f04ec: 0x34a278bb  ori         $v0, $a1, 0x78BB
    ctx->pc = 0x2f04ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30907);
    // 0x2f04f0: 0x12620053  beq         $s3, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x2F04F0u;
    {
        const bool branch_taken_0x2f04f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f04f0) {
            ctx->pc = 0x2F0640u;
            goto label_2f0640;
        }
    }
    ctx->pc = 0x2F04F8u;
    // 0x2f04f8: 0x34a2789c  ori         $v0, $a1, 0x789C
    ctx->pc = 0x2f04f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30876);
    // 0x2f04fc: 0x1262003f  beq         $s3, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2F04FCu;
    {
        const bool branch_taken_0x2f04fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f04fc) {
            ctx->pc = 0x2F05FCu;
            goto label_2f05fc;
        }
    }
    ctx->pc = 0x2F0504u;
    // 0x2f0504: 0x34a2789b  ori         $v0, $a1, 0x789B
    ctx->pc = 0x2f0504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30875);
    // 0x2f0508: 0x1262002b  beq         $s3, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2F0508u;
    {
        const bool branch_taken_0x2f0508 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0508) {
            ctx->pc = 0x2F05B8u;
            goto label_2f05b8;
        }
    }
    ctx->pc = 0x2F0510u;
    // 0x2f0510: 0x34a27898  ori         $v0, $a1, 0x7898
    ctx->pc = 0x2f0510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30872);
    // 0x2f0514: 0x12620017  beq         $s3, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2F0514u;
    {
        const bool branch_taken_0x2f0514 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0514) {
            ctx->pc = 0x2F0574u;
            goto label_2f0574;
        }
    }
    ctx->pc = 0x2F051Cu;
    // 0x2f051c: 0x34627897  ori         $v0, $v1, 0x7897
    ctx->pc = 0x2f051cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30871);
    // 0x2f0520: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F0520u;
    {
        const bool branch_taken_0x2f0520 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0520) {
            ctx->pc = 0x2F0530u;
            goto label_2f0530;
        }
    }
    ctx->pc = 0x2F0528u;
    // 0x2f0528: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x2F0528u;
    {
        const bool branch_taken_0x2f0528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0528) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0530u;
label_2f0530:
    // 0x2f0530: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0534: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0538: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0538u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f053c: 0x1040016c  beqz        $v0, . + 4 + (0x16C << 2)
    ctx->pc = 0x2F053Cu;
    {
        const bool branch_taken_0x2f053c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F053Cu;
        // 0x2f0540: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f053c) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0544u;
    // 0x2f0544: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0548: 0x8c4263f4  lw          $v0, 0x63F4($v0)
    ctx->pc = 0x2f0548u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C63F4u));
    // 0x2f054c: 0x1440026b  bnez        $v0, . + 4 + (0x26B << 2)
    ctx->pc = 0x2F054Cu;
    {
        const bool branch_taken_0x2f054c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f054c) {
            ctx->pc = 0x2F0EFCu;
            goto label_2f0efc;
        }
    }
    ctx->pc = 0x2F0554u;
label_2f0554:
    // 0x2f0554: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0558: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f0558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f055c: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F055Cu;
    SET_GPR_U32(ctx, 31, 0x2F0564u);
    ctx->pc = 0x2F0560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F055Cu;
    // 0x2f0560: 0x24a57250  addiu       $a1, $a1, 0x7250 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F055Cu, 0x2F0564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0564u;
label_2f0564:
    // 0x2f0564: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0564u;
    SET_GPR_U32(ctx, 31, 0x2F056Cu);
    ctx->pc = 0x2F0568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0564u;
    // 0x2f0568: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0564u, 0x2F056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F056Cu;
label_2f056c:
    // 0x2f056c: 0x10000160  b           . + 4 + (0x160 << 2)
    ctx->pc = 0x2F056Cu;
    {
        const bool branch_taken_0x2f056c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f056c) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0574u;
label_2f0574:
    // 0x2f0574: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0578: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f057c: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f057cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0580: 0x1040015b  beqz        $v0, . + 4 + (0x15B << 2)
    ctx->pc = 0x2F0580u;
    {
        const bool branch_taken_0x2f0580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0580u;
        // 0x2f0584: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0580) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0588u;
    // 0x2f0588: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f058c: 0x8c42664c  lw          $v0, 0x664C($v0)
    ctx->pc = 0x2f058cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C664Cu));
    // 0x2f0590: 0x1440025d  bnez        $v0, . + 4 + (0x25D << 2)
    ctx->pc = 0x2F0590u;
    {
        const bool branch_taken_0x2f0590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0590) {
            ctx->pc = 0x2F0F08u;
            goto label_2f0f08;
        }
    }
    ctx->pc = 0x2F0598u;
label_2f0598:
    // 0x2f0598: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f059c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f059cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f05a0: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F05A0u;
    SET_GPR_U32(ctx, 31, 0x2F05A8u);
    ctx->pc = 0x2F05A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F05A0u;
    // 0x2f05a4: 0x24a57340  addiu       $a1, $a1, 0x7340 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F05A0u, 0x2F05A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F05A8u;
label_2f05a8:
    // 0x2f05a8: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F05A8u;
    SET_GPR_U32(ctx, 31, 0x2F05B0u);
    ctx->pc = 0x2F05ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F05A8u;
    // 0x2f05ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F05A8u, 0x2F05B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F05B0u;
label_2f05b0:
    // 0x2f05b0: 0x1000014f  b           . + 4 + (0x14F << 2)
    ctx->pc = 0x2F05B0u;
    {
        const bool branch_taken_0x2f05b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f05b0) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F05B8u;
label_2f05b8:
    // 0x2f05b8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f05b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f05bc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f05bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f05c0: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f05c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f05c4: 0x1040014a  beqz        $v0, . + 4 + (0x14A << 2)
    ctx->pc = 0x2F05C4u;
    {
        const bool branch_taken_0x2f05c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F05C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F05C4u;
        // 0x2f05c8: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f05c4) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F05CCu;
    // 0x2f05cc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f05ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f05d0: 0x8c4268a4  lw          $v0, 0x68A4($v0)
    ctx->pc = 0x2f05d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C68A4u));
    // 0x2f05d4: 0x1440024f  bnez        $v0, . + 4 + (0x24F << 2)
    ctx->pc = 0x2F05D4u;
    {
        const bool branch_taken_0x2f05d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f05d4) {
            ctx->pc = 0x2F0F14u;
            goto label_2f0f14;
        }
    }
    ctx->pc = 0x2F05DCu;
label_2f05dc:
    // 0x2f05dc: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f05dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f05e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2f05e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f05e4: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F05E4u;
    SET_GPR_U32(ctx, 31, 0x2F05ECu);
    ctx->pc = 0x2F05E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F05E4u;
    // 0x2f05e8: 0x24a57430  addiu       $a1, $a1, 0x7430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F05E4u, 0x2F05ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F05ECu;
label_2f05ec:
    // 0x2f05ec: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F05ECu;
    SET_GPR_U32(ctx, 31, 0x2F05F4u);
    ctx->pc = 0x2F05F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F05ECu;
    // 0x2f05f0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F05ECu, 0x2F05F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F05F4u;
label_2f05f4:
    // 0x2f05f4: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x2F05F4u;
    {
        const bool branch_taken_0x2f05f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f05f4) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F05FCu;
label_2f05fc:
    // 0x2f05fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f05fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0600: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0604: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0604u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0608: 0x10400139  beqz        $v0, . + 4 + (0x139 << 2)
    ctx->pc = 0x2F0608u;
    {
        const bool branch_taken_0x2f0608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0608u;
        // 0x2f060c: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0608) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0610u;
    // 0x2f0610: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0614: 0x8c426afc  lw          $v0, 0x6AFC($v0)
    ctx->pc = 0x2f0614u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6AFCu));
    // 0x2f0618: 0x14400241  bnez        $v0, . + 4 + (0x241 << 2)
    ctx->pc = 0x2F0618u;
    {
        const bool branch_taken_0x2f0618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0618) {
            ctx->pc = 0x2F0F20u;
            goto label_2f0f20;
        }
    }
    ctx->pc = 0x2F0620u;
label_2f0620:
    // 0x2f0620: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0624: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2f0624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f0628: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0628u;
    SET_GPR_U32(ctx, 31, 0x2F0630u);
    ctx->pc = 0x2F062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0628u;
    // 0x2f062c: 0x24a57520  addiu       $a1, $a1, 0x7520 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0628u, 0x2F0630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0630u;
label_2f0630:
    // 0x2f0630: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0630u;
    SET_GPR_U32(ctx, 31, 0x2F0638u);
    ctx->pc = 0x2F0634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0630u;
    // 0x2f0634: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0630u, 0x2F0638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0638u;
label_2f0638:
    // 0x2f0638: 0x1000012d  b           . + 4 + (0x12D << 2)
    ctx->pc = 0x2F0638u;
    {
        const bool branch_taken_0x2f0638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0638) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0640u;
label_2f0640:
    // 0x2f0640: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0644: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0648: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0648u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f064c: 0x10400128  beqz        $v0, . + 4 + (0x128 << 2)
    ctx->pc = 0x2F064Cu;
    {
        const bool branch_taken_0x2f064c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F064Cu;
        // 0x2f0650: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f064c) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0654u;
    // 0x2f0654: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0658: 0x8c426d54  lw          $v0, 0x6D54($v0)
    ctx->pc = 0x2f0658u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6D54u));
    // 0x2f065c: 0x14400233  bnez        $v0, . + 4 + (0x233 << 2)
    ctx->pc = 0x2F065Cu;
    {
        const bool branch_taken_0x2f065c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f065c) {
            ctx->pc = 0x2F0F2Cu;
            goto label_2f0f2c;
        }
    }
    ctx->pc = 0x2F0664u;
label_2f0664:
    // 0x2f0664: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0668: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2f0668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f066c: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F066Cu;
    SET_GPR_U32(ctx, 31, 0x2F0674u);
    ctx->pc = 0x2F0670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F066Cu;
    // 0x2f0670: 0x24a57610  addiu       $a1, $a1, 0x7610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F066Cu, 0x2F0674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0674u;
label_2f0674:
    // 0x2f0674: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0674u;
    SET_GPR_U32(ctx, 31, 0x2F067Cu);
    ctx->pc = 0x2F0678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0674u;
    // 0x2f0678: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0674u, 0x2F067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F067Cu;
label_2f067c:
    // 0x2f067c: 0x1000011c  b           . + 4 + (0x11C << 2)
    ctx->pc = 0x2F067Cu;
    {
        const bool branch_taken_0x2f067c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f067c) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0684u;
label_2f0684:
    // 0x2f0684: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0688: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f068c: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f068cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0690: 0x10400117  beqz        $v0, . + 4 + (0x117 << 2)
    ctx->pc = 0x2F0690u;
    {
        const bool branch_taken_0x2f0690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0690u;
        // 0x2f0694: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0690) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0698u;
    // 0x2f0698: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f069c: 0x8c426fac  lw          $v0, 0x6FAC($v0)
    ctx->pc = 0x2f069cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6FACu));
    // 0x2f06a0: 0x14400225  bnez        $v0, . + 4 + (0x225 << 2)
    ctx->pc = 0x2F06A0u;
    {
        const bool branch_taken_0x2f06a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f06a0) {
            ctx->pc = 0x2F0F38u;
            goto label_2f0f38;
        }
    }
    ctx->pc = 0x2F06A8u;
label_2f06a8:
    // 0x2f06a8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f06a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f06ac: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2f06acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2f06b0: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F06B0u;
    SET_GPR_U32(ctx, 31, 0x2F06B8u);
    ctx->pc = 0x2F06B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F06B0u;
    // 0x2f06b4: 0x24a57700  addiu       $a1, $a1, 0x7700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F06B0u, 0x2F06B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F06B8u;
label_2f06b8:
    // 0x2f06b8: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F06B8u;
    SET_GPR_U32(ctx, 31, 0x2F06C0u);
    ctx->pc = 0x2F06BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F06B8u;
    // 0x2f06bc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F06B8u, 0x2F06C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F06C0u;
label_2f06c0:
    // 0x2f06c0: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x2F06C0u;
    {
        const bool branch_taken_0x2f06c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f06c0) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F06C8u;
label_2f06c8:
    // 0x2f06c8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f06c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f06cc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f06ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f06d0: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f06d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f06d4: 0x10400106  beqz        $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x2F06D4u;
    {
        const bool branch_taken_0x2f06d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F06D4u;
        // 0x2f06d8: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f06d4) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F06DCu;
    // 0x2f06dc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f06dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f06e0: 0x8c427204  lw          $v0, 0x7204($v0)
    ctx->pc = 0x2f06e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C7204u));
    // 0x2f06e4: 0x14400217  bnez        $v0, . + 4 + (0x217 << 2)
    ctx->pc = 0x2F06E4u;
    {
        const bool branch_taken_0x2f06e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f06e4) {
            ctx->pc = 0x2F0F44u;
            goto label_2f0f44;
        }
    }
    ctx->pc = 0x2F06ECu;
label_2f06ec:
    // 0x2f06ec: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f06ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f06f0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2f06f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2f06f4: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F06F4u;
    SET_GPR_U32(ctx, 31, 0x2F06FCu);
    ctx->pc = 0x2F06F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F06F4u;
    // 0x2f06f8: 0x24a577f0  addiu       $a1, $a1, 0x77F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F06F4u, 0x2F06FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F06FCu;
label_2f06fc:
    // 0x2f06fc: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F06FCu;
    SET_GPR_U32(ctx, 31, 0x2F0704u);
    ctx->pc = 0x2F0700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F06FCu;
    // 0x2f0700: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F06FCu, 0x2F0704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0704u;
label_2f0704:
    // 0x2f0704: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x2F0704u;
    {
        const bool branch_taken_0x2f0704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0704) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F070Cu;
label_2f070c:
    // 0x2f070c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f070cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0710: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0714: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0714u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0718: 0x104000f5  beqz        $v0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x2F0718u;
    {
        const bool branch_taken_0x2f0718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0718u;
        // 0x2f071c: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0718) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0720u;
    // 0x2f0720: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0724: 0x8c42745c  lw          $v0, 0x745C($v0)
    ctx->pc = 0x2f0724u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C745Cu));
    // 0x2f0728: 0x14400209  bnez        $v0, . + 4 + (0x209 << 2)
    ctx->pc = 0x2F0728u;
    {
        const bool branch_taken_0x2f0728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0728) {
            ctx->pc = 0x2F0F50u;
            goto label_2f0f50;
        }
    }
    ctx->pc = 0x2F0730u;
label_2f0730:
    // 0x2f0730: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0734: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2f0734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f0738: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0738u;
    SET_GPR_U32(ctx, 31, 0x2F0740u);
    ctx->pc = 0x2F073Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0738u;
    // 0x2f073c: 0x24a578e0  addiu       $a1, $a1, 0x78E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0738u, 0x2F0740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0740u;
label_2f0740:
    // 0x2f0740: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0740u;
    SET_GPR_U32(ctx, 31, 0x2F0748u);
    ctx->pc = 0x2F0744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0740u;
    // 0x2f0744: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0740u, 0x2F0748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0748u;
label_2f0748:
    // 0x2f0748: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x2F0748u;
    {
        const bool branch_taken_0x2f0748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0748) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0750u;
label_2f0750:
    // 0x2f0750: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0754: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0758: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0758u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f075c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2F075Cu;
    {
        const bool branch_taken_0x2f075c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F075Cu;
        // 0x2f0760: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f075c) {
            ctx->pc = 0x2F078Cu;
            goto label_2f078c;
        }
    }
    ctx->pc = 0x2F0764u;
    // 0x2f0764: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0768: 0x8c4276b4  lw          $v0, 0x76B4($v0)
    ctx->pc = 0x2f0768u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C76B4u));
    // 0x2f076c: 0x144001fb  bnez        $v0, . + 4 + (0x1FB << 2)
    ctx->pc = 0x2F076Cu;
    {
        const bool branch_taken_0x2f076c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f076c) {
            ctx->pc = 0x2F0F5Cu;
            goto label_2f0f5c;
        }
    }
    ctx->pc = 0x2F0774u;
label_2f0774:
    // 0x2f0774: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0778: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2f0778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f077c: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F077Cu;
    SET_GPR_U32(ctx, 31, 0x2F0784u);
    ctx->pc = 0x2F0780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F077Cu;
    // 0x2f0780: 0x24a579d0  addiu       $a1, $a1, 0x79D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F077Cu, 0x2F0784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0784u;
label_2f0784:
    // 0x2f0784: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0784u;
    SET_GPR_U32(ctx, 31, 0x2F078Cu);
    ctx->pc = 0x2F0788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0784u;
    // 0x2f0788: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0784u, 0x2F078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F078Cu;
label_2f078c:
    // 0x2f078c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f078cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0790: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0794: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0794u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0798: 0x104000d5  beqz        $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x2F0798u;
    {
        const bool branch_taken_0x2f0798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0798u;
        // 0x2f079c: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0798) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F07A0u;
    // 0x2f07a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f07a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f07a4: 0x8c42790c  lw          $v0, 0x790C($v0)
    ctx->pc = 0x2f07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C790Cu));
    // 0x2f07a8: 0x144001ef  bnez        $v0, . + 4 + (0x1EF << 2)
    ctx->pc = 0x2F07A8u;
    {
        const bool branch_taken_0x2f07a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f07a8) {
            ctx->pc = 0x2F0F68u;
            goto label_2f0f68;
        }
    }
    ctx->pc = 0x2F07B0u;
label_2f07b0:
    // 0x2f07b0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f07b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f07b4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2f07b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2f07b8: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F07B8u;
    SET_GPR_U32(ctx, 31, 0x2F07C0u);
    ctx->pc = 0x2F07BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F07B8u;
    // 0x2f07bc: 0x24a57ac0  addiu       $a1, $a1, 0x7AC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F07B8u, 0x2F07C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F07C0u;
label_2f07c0:
    // 0x2f07c0: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F07C0u;
    SET_GPR_U32(ctx, 31, 0x2F07C8u);
    ctx->pc = 0x2F07C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F07C0u;
    // 0x2f07c4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F07C0u, 0x2F07C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F07C8u;
label_2f07c8:
    // 0x2f07c8: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x2F07C8u;
    {
        const bool branch_taken_0x2f07c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f07c8) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F07D0u;
label_2f07d0:
    // 0x2f07d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f07d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f07d4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f07d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f07d8: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f07d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f07dc: 0x104000c4  beqz        $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x2F07DCu;
    {
        const bool branch_taken_0x2f07dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F07DCu;
        // 0x2f07e0: 0x8c6662e0  lw          $a2, 0x62E0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f07dc) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F07E4u;
    // 0x2f07e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f07e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f07e8: 0x8c427b64  lw          $v0, 0x7B64($v0)
    ctx->pc = 0x2f07e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C7B64u));
    // 0x2f07ec: 0x144001e1  bnez        $v0, . + 4 + (0x1E1 << 2)
    ctx->pc = 0x2F07ECu;
    {
        const bool branch_taken_0x2f07ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f07ec) {
            ctx->pc = 0x2F0F74u;
            goto label_2f0f74;
        }
    }
    ctx->pc = 0x2F07F4u;
label_2f07f4:
    // 0x2f07f4: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f07f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f07f8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2f07f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f07fc: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F07FCu;
    SET_GPR_U32(ctx, 31, 0x2F0804u);
    ctx->pc = 0x2F0800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F07FCu;
    // 0x2f0800: 0x24a57bb0  addiu       $a1, $a1, 0x7BB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F07FCu, 0x2F0804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0804u;
label_2f0804:
    // 0x2f0804: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0804u;
    SET_GPR_U32(ctx, 31, 0x2F080Cu);
    ctx->pc = 0x2F0808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0804u;
    // 0x2f0808: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0804u, 0x2F080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F080Cu;
label_2f080c:
    // 0x2f080c: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x2F080Cu;
    {
        const bool branch_taken_0x2f080c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f080c) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0814u;
label_2f0814:
    // 0x2f0814: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0818: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f081c: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f081cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0820: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x2F0820u;
    {
        const bool branch_taken_0x2f0820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0820u;
        // 0x2f0824: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0820) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0828u;
    // 0x2f0828: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f082c: 0x8c4263f4  lw          $v0, 0x63F4($v0)
    ctx->pc = 0x2f082cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C63F4u));
    // 0x2f0830: 0x144001d3  bnez        $v0, . + 4 + (0x1D3 << 2)
    ctx->pc = 0x2F0830u;
    {
        const bool branch_taken_0x2f0830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0830) {
            ctx->pc = 0x2F0F80u;
            goto label_2f0f80;
        }
    }
    ctx->pc = 0x2F0838u;
label_2f0838:
    // 0x2f0838: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f083c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f083cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0840: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0840u;
    SET_GPR_U32(ctx, 31, 0x2F0848u);
    ctx->pc = 0x2F0844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0840u;
    // 0x2f0844: 0x24a57250  addiu       $a1, $a1, 0x7250 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0840u, 0x2F0848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0848u;
label_2f0848:
    // 0x2f0848: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0848u;
    SET_GPR_U32(ctx, 31, 0x2F0850u);
    ctx->pc = 0x2F084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0848u;
    // 0x2f084c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0848u, 0x2F0850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0850u;
label_2f0850:
    // 0x2f0850: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x2F0850u;
    {
        const bool branch_taken_0x2f0850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0850) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0858u;
label_2f0858:
    // 0x2f0858: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f085c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f085cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0860: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0860u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0864: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x2F0864u;
    {
        const bool branch_taken_0x2f0864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0864u;
        // 0x2f0868: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0864) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F086Cu;
    // 0x2f086c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f086cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0870: 0x8c42664c  lw          $v0, 0x664C($v0)
    ctx->pc = 0x2f0870u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C664Cu));
    // 0x2f0874: 0x144001c5  bnez        $v0, . + 4 + (0x1C5 << 2)
    ctx->pc = 0x2F0874u;
    {
        const bool branch_taken_0x2f0874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0874) {
            ctx->pc = 0x2F0F8Cu;
            goto label_2f0f8c;
        }
    }
    ctx->pc = 0x2F087Cu;
label_2f087c:
    // 0x2f087c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f087cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0880: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f0880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f0884: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0884u;
    SET_GPR_U32(ctx, 31, 0x2F088Cu);
    ctx->pc = 0x2F0888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0884u;
    // 0x2f0888: 0x24a57340  addiu       $a1, $a1, 0x7340 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0884u, 0x2F088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F088Cu;
label_2f088c:
    // 0x2f088c: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F088Cu;
    SET_GPR_U32(ctx, 31, 0x2F0894u);
    ctx->pc = 0x2F0890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F088Cu;
    // 0x2f0890: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F088Cu, 0x2F0894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0894u;
label_2f0894:
    // 0x2f0894: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x2F0894u;
    {
        const bool branch_taken_0x2f0894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0894) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F089Cu;
label_2f089c:
    // 0x2f089c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f089cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f08a0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f08a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f08a4: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f08a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f08a8: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x2F08A8u;
    {
        const bool branch_taken_0x2f08a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F08ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F08A8u;
        // 0x2f08ac: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f08a8) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F08B0u;
    // 0x2f08b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f08b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f08b4: 0x8c4268a4  lw          $v0, 0x68A4($v0)
    ctx->pc = 0x2f08b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C68A4u));
    // 0x2f08b8: 0x144001b7  bnez        $v0, . + 4 + (0x1B7 << 2)
    ctx->pc = 0x2F08B8u;
    {
        const bool branch_taken_0x2f08b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f08b8) {
            ctx->pc = 0x2F0F98u;
            goto label_2f0f98;
        }
    }
    ctx->pc = 0x2F08C0u;
label_2f08c0:
    // 0x2f08c0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f08c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f08c4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2f08c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f08c8: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F08C8u;
    SET_GPR_U32(ctx, 31, 0x2F08D0u);
    ctx->pc = 0x2F08CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F08C8u;
    // 0x2f08cc: 0x24a57430  addiu       $a1, $a1, 0x7430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F08C8u, 0x2F08D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F08D0u;
label_2f08d0:
    // 0x2f08d0: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F08D0u;
    SET_GPR_U32(ctx, 31, 0x2F08D8u);
    ctx->pc = 0x2F08D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F08D0u;
    // 0x2f08d4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F08D0u, 0x2F08D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F08D8u;
label_2f08d8:
    // 0x2f08d8: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x2F08D8u;
    {
        const bool branch_taken_0x2f08d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f08d8) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F08E0u;
label_2f08e0:
    // 0x2f08e0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f08e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f08e4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f08e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f08e8: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f08e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f08ec: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x2F08ECu;
    {
        const bool branch_taken_0x2f08ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F08ECu;
        // 0x2f08f0: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f08ec) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F08F4u;
    // 0x2f08f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f08f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f08f8: 0x8c426afc  lw          $v0, 0x6AFC($v0)
    ctx->pc = 0x2f08f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6AFCu));
    // 0x2f08fc: 0x144001a9  bnez        $v0, . + 4 + (0x1A9 << 2)
    ctx->pc = 0x2F08FCu;
    {
        const bool branch_taken_0x2f08fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f08fc) {
            ctx->pc = 0x2F0FA4u;
            goto label_2f0fa4;
        }
    }
    ctx->pc = 0x2F0904u;
label_2f0904:
    // 0x2f0904: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0908: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2f0908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f090c: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F090Cu;
    SET_GPR_U32(ctx, 31, 0x2F0914u);
    ctx->pc = 0x2F0910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F090Cu;
    // 0x2f0910: 0x24a57520  addiu       $a1, $a1, 0x7520 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F090Cu, 0x2F0914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0914u;
label_2f0914:
    // 0x2f0914: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0914u;
    SET_GPR_U32(ctx, 31, 0x2F091Cu);
    ctx->pc = 0x2F0918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0914u;
    // 0x2f0918: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0914u, 0x2F091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F091Cu;
label_2f091c:
    // 0x2f091c: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x2F091Cu;
    {
        const bool branch_taken_0x2f091c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f091c) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0924u;
label_2f0924:
    // 0x2f0924: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0928: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f092c: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f092cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0930: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x2F0930u;
    {
        const bool branch_taken_0x2f0930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0930u;
        // 0x2f0934: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0930) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0938u;
    // 0x2f0938: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f093c: 0x8c426d54  lw          $v0, 0x6D54($v0)
    ctx->pc = 0x2f093cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6D54u));
    // 0x2f0940: 0x1440019b  bnez        $v0, . + 4 + (0x19B << 2)
    ctx->pc = 0x2F0940u;
    {
        const bool branch_taken_0x2f0940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0940) {
            ctx->pc = 0x2F0FB0u;
            goto label_2f0fb0;
        }
    }
    ctx->pc = 0x2F0948u;
label_2f0948:
    // 0x2f0948: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f094c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2f094cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f0950: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0950u;
    SET_GPR_U32(ctx, 31, 0x2F0958u);
    ctx->pc = 0x2F0954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0950u;
    // 0x2f0954: 0x24a57610  addiu       $a1, $a1, 0x7610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0950u, 0x2F0958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0958u;
label_2f0958:
    // 0x2f0958: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0958u;
    SET_GPR_U32(ctx, 31, 0x2F0960u);
    ctx->pc = 0x2F095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0958u;
    // 0x2f095c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0958u, 0x2F0960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0960u;
label_2f0960:
    // 0x2f0960: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x2F0960u;
    {
        const bool branch_taken_0x2f0960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0960) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0968u;
label_2f0968:
    // 0x2f0968: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f096c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f096cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0970: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0970u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0974: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x2F0974u;
    {
        const bool branch_taken_0x2f0974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0974u;
        // 0x2f0978: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0974) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F097Cu;
    // 0x2f097c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f097cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0980: 0x8c426fac  lw          $v0, 0x6FAC($v0)
    ctx->pc = 0x2f0980u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C6FACu));
    // 0x2f0984: 0x1440018d  bnez        $v0, . + 4 + (0x18D << 2)
    ctx->pc = 0x2F0984u;
    {
        const bool branch_taken_0x2f0984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0984) {
            ctx->pc = 0x2F0FBCu;
            goto label_2f0fbc;
        }
    }
    ctx->pc = 0x2F098Cu;
label_2f098c:
    // 0x2f098c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f098cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0990: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2f0990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2f0994: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0994u;
    SET_GPR_U32(ctx, 31, 0x2F099Cu);
    ctx->pc = 0x2F0998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0994u;
    // 0x2f0998: 0x24a57700  addiu       $a1, $a1, 0x7700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0994u, 0x2F099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F099Cu;
label_2f099c:
    // 0x2f099c: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F099Cu;
    SET_GPR_U32(ctx, 31, 0x2F09A4u);
    ctx->pc = 0x2F09A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F099Cu;
    // 0x2f09a0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F099Cu, 0x2F09A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F09A4u;
label_2f09a4:
    // 0x2f09a4: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2F09A4u;
    {
        const bool branch_taken_0x2f09a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f09a4) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F09ACu;
label_2f09ac:
    // 0x2f09ac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f09acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f09b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f09b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f09b4: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f09b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f09b8: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2F09B8u;
    {
        const bool branch_taken_0x2f09b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F09BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F09B8u;
        // 0x2f09bc: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f09b8) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F09C0u;
    // 0x2f09c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f09c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f09c4: 0x8c427204  lw          $v0, 0x7204($v0)
    ctx->pc = 0x2f09c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C7204u));
    // 0x2f09c8: 0x1440017f  bnez        $v0, . + 4 + (0x17F << 2)
    ctx->pc = 0x2F09C8u;
    {
        const bool branch_taken_0x2f09c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f09c8) {
            ctx->pc = 0x2F0FC8u;
            goto label_2f0fc8;
        }
    }
    ctx->pc = 0x2F09D0u;
label_2f09d0:
    // 0x2f09d0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f09d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f09d4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2f09d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2f09d8: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F09D8u;
    SET_GPR_U32(ctx, 31, 0x2F09E0u);
    ctx->pc = 0x2F09DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F09D8u;
    // 0x2f09dc: 0x24a577f0  addiu       $a1, $a1, 0x77F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F09D8u, 0x2F09E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F09E0u;
label_2f09e0:
    // 0x2f09e0: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F09E0u;
    SET_GPR_U32(ctx, 31, 0x2F09E8u);
    ctx->pc = 0x2F09E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F09E0u;
    // 0x2f09e4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F09E0u, 0x2F09E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F09E8u;
label_2f09e8:
    // 0x2f09e8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2F09E8u;
    {
        const bool branch_taken_0x2f09e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f09e8) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F09F0u;
label_2f09f0:
    // 0x2f09f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f09f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f09f4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f09f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f09f8: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f09f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f09fc: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x2F09FCu;
    {
        const bool branch_taken_0x2f09fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F09FCu;
        // 0x2f0a00: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f09fc) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0A04u;
    // 0x2f0a04: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0a08: 0x8c42745c  lw          $v0, 0x745C($v0)
    ctx->pc = 0x2f0a08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C745Cu));
    // 0x2f0a0c: 0x14400171  bnez        $v0, . + 4 + (0x171 << 2)
    ctx->pc = 0x2F0A0Cu;
    {
        const bool branch_taken_0x2f0a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0a0c) {
            ctx->pc = 0x2F0FD4u;
            goto label_2f0fd4;
        }
    }
    ctx->pc = 0x2F0A14u;
label_2f0a14:
    // 0x2f0a14: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0a18: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2f0a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f0a1c: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0A1Cu;
    SET_GPR_U32(ctx, 31, 0x2F0A24u);
    ctx->pc = 0x2F0A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0A1Cu;
    // 0x2f0a20: 0x24a578e0  addiu       $a1, $a1, 0x78E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0A1Cu, 0x2F0A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0A24u;
label_2f0a24:
    // 0x2f0a24: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0A24u;
    SET_GPR_U32(ctx, 31, 0x2F0A2Cu);
    ctx->pc = 0x2F0A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0A24u;
    // 0x2f0a28: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0A24u, 0x2F0A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0A2Cu;
label_2f0a2c:
    // 0x2f0a2c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2F0A2Cu;
    {
        const bool branch_taken_0x2f0a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0a2c) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0A34u;
label_2f0a34:
    // 0x2f0a34: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0a38: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0a3c: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0a40: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2F0A40u;
    {
        const bool branch_taken_0x2f0a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A40u;
        // 0x2f0a44: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0a40) {
            ctx->pc = 0x2F0A70u;
            goto label_2f0a70;
        }
    }
    ctx->pc = 0x2F0A48u;
    // 0x2f0a48: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0a4c: 0x8c4276b4  lw          $v0, 0x76B4($v0)
    ctx->pc = 0x2f0a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C76B4u));
    // 0x2f0a50: 0x14400163  bnez        $v0, . + 4 + (0x163 << 2)
    ctx->pc = 0x2F0A50u;
    {
        const bool branch_taken_0x2f0a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0a50) {
            ctx->pc = 0x2F0FE0u;
            goto label_2f0fe0;
        }
    }
    ctx->pc = 0x2F0A58u;
label_2f0a58:
    // 0x2f0a58: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0a5c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2f0a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f0a60: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0A60u;
    SET_GPR_U32(ctx, 31, 0x2F0A68u);
    ctx->pc = 0x2F0A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0A60u;
    // 0x2f0a64: 0x24a579d0  addiu       $a1, $a1, 0x79D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0A60u, 0x2F0A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0A68u;
label_2f0a68:
    // 0x2f0a68: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0A68u;
    SET_GPR_U32(ctx, 31, 0x2F0A70u);
    ctx->pc = 0x2F0A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0A68u;
    // 0x2f0a6c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0A68u, 0x2F0A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0A70u;
label_2f0a70:
    // 0x2f0a70: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0a74: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0a78: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0a78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0a7c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2F0A7Cu;
    {
        const bool branch_taken_0x2f0a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A7Cu;
        // 0x2f0a80: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0a7c) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0A84u;
    // 0x2f0a84: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0a88: 0x8c42790c  lw          $v0, 0x790C($v0)
    ctx->pc = 0x2f0a88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C790Cu));
    // 0x2f0a8c: 0x14400157  bnez        $v0, . + 4 + (0x157 << 2)
    ctx->pc = 0x2F0A8Cu;
    {
        const bool branch_taken_0x2f0a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0a8c) {
            ctx->pc = 0x2F0FECu;
            goto label_2f0fec;
        }
    }
    ctx->pc = 0x2F0A94u;
label_2f0a94:
    // 0x2f0a94: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0a98: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2f0a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2f0a9c: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0A9Cu;
    SET_GPR_U32(ctx, 31, 0x2F0AA4u);
    ctx->pc = 0x2F0AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0A9Cu;
    // 0x2f0aa0: 0x24a57ac0  addiu       $a1, $a1, 0x7AC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0A9Cu, 0x2F0AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0AA4u;
label_2f0aa4:
    // 0x2f0aa4: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0AA4u;
    SET_GPR_U32(ctx, 31, 0x2F0AACu);
    ctx->pc = 0x2F0AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0AA4u;
    // 0x2f0aa8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0AA4u, 0x2F0AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0AACu;
label_2f0aac:
    // 0x2f0aac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2F0AACu;
    {
        const bool branch_taken_0x2f0aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0aac) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0AB4u;
label_2f0ab4:
    // 0x2f0ab4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0ab8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0abc: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0abcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0ac0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2F0AC0u;
    {
        const bool branch_taken_0x2f0ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0AC0u;
        // 0x2f0ac4: 0x8c6662e4  lw          $a2, 0x62E4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0ac0) {
            ctx->pc = 0x2F0AF0u;
            goto label_2f0af0;
        }
    }
    ctx->pc = 0x2F0AC8u;
    // 0x2f0ac8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0acc: 0x8c427b64  lw          $v0, 0x7B64($v0)
    ctx->pc = 0x2f0accu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C7B64u));
    // 0x2f0ad0: 0x14400149  bnez        $v0, . + 4 + (0x149 << 2)
    ctx->pc = 0x2F0AD0u;
    {
        const bool branch_taken_0x2f0ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0ad0) {
            ctx->pc = 0x2F0FF8u;
            goto label_2f0ff8;
        }
    }
    ctx->pc = 0x2F0AD8u;
label_2f0ad8:
    // 0x2f0ad8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2f0ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2f0adc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2f0adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f0ae0: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0AE0u;
    SET_GPR_U32(ctx, 31, 0x2F0AE8u);
    ctx->pc = 0x2F0AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0AE0u;
    // 0x2f0ae4: 0x24a57bb0  addiu       $a1, $a1, 0x7BB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0AE0u, 0x2F0AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0AE8u;
label_2f0ae8:
    // 0x2f0ae8: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0AE8u;
    SET_GPR_U32(ctx, 31, 0x2F0AF0u);
    ctx->pc = 0x2F0AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0AE8u;
    // 0x2f0aec: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0AE8u, 0x2F0AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0AF0u;
label_2f0af0:
    // 0x2f0af0: 0x3c12005c  lui         $s2, 0x5C
    ctx->pc = 0x2f0af0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)92 << 16));
    // 0x2f0af4: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x2f0af4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x2f0af8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f0af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0afc: 0x265262b0  addiu       $s2, $s2, 0x62B0
    ctx->pc = 0x2f0afcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 25264));
    // 0x2f0b00: 0x26317250  addiu       $s1, $s1, 0x7250
    ctx->pc = 0x2f0b00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 29264));
label_2f0b04:
    // 0x2f0b04: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x2f0b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x2f0b08: 0x1453000f  bne         $v0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x2F0B08u;
    {
        const bool branch_taken_0x2f0b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x2f0b08) {
            ctx->pc = 0x2F0B48u;
            goto label_2f0b48;
        }
    }
    ctx->pc = 0x2F0B10u;
    // 0x2f0b10: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0b14: 0x8c4262e8  lw          $v0, 0x62E8($v0)
    ctx->pc = 0x2f0b14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62E8u));
    // 0x2f0b18: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2F0B18u;
    {
        const bool branch_taken_0x2f0b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0b18) {
            ctx->pc = 0x2F0B48u;
            goto label_2f0b48;
        }
    }
    ctx->pc = 0x2F0B20u;
    // 0x2f0b20: 0x8e420144  lw          $v0, 0x144($s2)
    ctx->pc = 0x2f0b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 324)));
    // 0x2f0b24: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F0B24u;
    {
        const bool branch_taken_0x2f0b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0b24) {
            ctx->pc = 0x2F0B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0B24u;
            // 0x2f0b28: 0xae400144  sw          $zero, 0x144($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 324), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0B30u;
            goto label_2f0b30;
        }
    }
    ctx->pc = 0x2F0B2Cu;
    // 0x2f0b2c: 0x0  nop
    ctx->pc = 0x2f0b2cu;
    // NOP
label_2f0b30:
    // 0x2f0b30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f0b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0b34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2f0b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0b38: 0xc0bbe50  jal         func_2EF940
    ctx->pc = 0x2F0B38u;
    SET_GPR_U32(ctx, 31, 0x2F0B40u);
    ctx->pc = 0x2F0B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0B38u;
    // 0x2f0b3c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF940u, 0x2F0B38u, 0x2F0B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0B40u;
label_2f0b40:
    // 0x2f0b40: 0xc0bbc1c  jal         func_2EF070
    ctx->pc = 0x2F0B40u;
    SET_GPR_U32(ctx, 31, 0x2F0B48u);
    ctx->pc = 0x2F0B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0B40u;
    // 0x2f0b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF070u, 0x2F0B40u, 0x2F0B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0B48u;
label_2f0b48:
    // 0x2f0b48: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f0b48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2f0b4c: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x2f0b4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2f0b50: 0x26520258  addiu       $s2, $s2, 0x258
    ctx->pc = 0x2f0b50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 600));
    // 0x2f0b54: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2F0B54u;
    {
        const bool branch_taken_0x2f0b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B54u;
        // 0x2f0b58: 0x263100f0  addiu       $s1, $s1, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0b54) {
            ctx->pc = 0x2F0B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0b04;
        }
    }
    ctx->pc = 0x2F0B5Cu;
    // 0x2f0b5c: 0x3c028c0a  lui         $v0, 0x8C0A
    ctx->pc = 0x2f0b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35850 << 16));
    // 0x2f0b60: 0x34420103  ori         $v0, $v0, 0x103
    ctx->pc = 0x2f0b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)259);
    // 0x2f0b64: 0x1262006f  beq         $s3, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x2F0B64u;
    {
        const bool branch_taken_0x2f0b64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0b64) {
            ctx->pc = 0x2F0D24u;
            goto label_2f0d24;
        }
    }
    ctx->pc = 0x2F0B6Cu;
    // 0x2f0b6c: 0x3c028c09  lui         $v0, 0x8C09
    ctx->pc = 0x2f0b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35849 << 16));
    // 0x2f0b70: 0x34428102  ori         $v0, $v0, 0x8102
    ctx->pc = 0x2f0b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33026);
    // 0x2f0b74: 0x1262006b  beq         $s3, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2F0B74u;
    {
        const bool branch_taken_0x2f0b74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0b74) {
            ctx->pc = 0x2F0D24u;
            goto label_2f0d24;
        }
    }
    ctx->pc = 0x2F0B7Cu;
    // 0x2f0b7c: 0x3c048e0a  lui         $a0, 0x8E0A
    ctx->pc = 0x2f0b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36362 << 16));
    // 0x2f0b80: 0x348200d1  ori         $v0, $a0, 0xD1
    ctx->pc = 0x2f0b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)209);
    // 0x2f0b84: 0x12620067  beq         $s3, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x2F0B84u;
    {
        const bool branch_taken_0x2f0b84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0b84) {
            ctx->pc = 0x2F0D24u;
            goto label_2f0d24;
        }
    }
    ctx->pc = 0x2F0B8Cu;
    // 0x2f0b8c: 0x3c038e09  lui         $v1, 0x8E09
    ctx->pc = 0x2f0b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36361 << 16));
    // 0x2f0b90: 0x346280d0  ori         $v0, $v1, 0x80D0
    ctx->pc = 0x2f0b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32976);
    // 0x2f0b94: 0x12620063  beq         $s3, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2F0B94u;
    {
        const bool branch_taken_0x2f0b94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0b94) {
            ctx->pc = 0x2F0D24u;
            goto label_2f0d24;
        }
    }
    ctx->pc = 0x2F0B9Cu;
    // 0x2f0b9c: 0x3482009f  ori         $v0, $a0, 0x9F
    ctx->pc = 0x2f0b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)159);
    // 0x2f0ba0: 0x12620060  beq         $s3, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2F0BA0u;
    {
        const bool branch_taken_0x2f0ba0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0ba0) {
            ctx->pc = 0x2F0D24u;
            goto label_2f0d24;
        }
    }
    ctx->pc = 0x2F0BA8u;
    // 0x2f0ba8: 0x3462809e  ori         $v0, $v1, 0x809E
    ctx->pc = 0x2f0ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32926);
    // 0x2f0bac: 0x1262005d  beq         $s3, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x2F0BACu;
    {
        const bool branch_taken_0x2f0bac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0bac) {
            ctx->pc = 0x2F0D24u;
            goto label_2f0d24;
        }
    }
    ctx->pc = 0x2F0BB4u;
    // 0x2f0bb4: 0x3482006d  ori         $v0, $a0, 0x6D
    ctx->pc = 0x2f0bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)109);
    // 0x2f0bb8: 0x1262005a  beq         $s3, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x2F0BB8u;
    {
        const bool branch_taken_0x2f0bb8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0bb8) {
            ctx->pc = 0x2F0D24u;
            goto label_2f0d24;
        }
    }
    ctx->pc = 0x2F0BC0u;
    // 0x2f0bc0: 0x3462806c  ori         $v0, $v1, 0x806C
    ctx->pc = 0x2f0bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32876);
    // 0x2f0bc4: 0x12620057  beq         $s3, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x2F0BC4u;
    {
        const bool branch_taken_0x2f0bc4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0bc4) {
            ctx->pc = 0x2F0D24u;
            goto label_2f0d24;
        }
    }
    ctx->pc = 0x2F0BCCu;
    // 0x2f0bcc: 0x3c048c00  lui         $a0, 0x8C00
    ctx->pc = 0x2f0bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35840 << 16));
    // 0x2f0bd0: 0x34828007  ori         $v0, $a0, 0x8007
    ctx->pc = 0x2f0bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32775);
    // 0x2f0bd4: 0x1262004b  beq         $s3, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2F0BD4u;
    {
        const bool branch_taken_0x2f0bd4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0bd4) {
            ctx->pc = 0x2F0D04u;
            goto label_2f0d04;
        }
    }
    ctx->pc = 0x2F0BDCu;
    // 0x2f0bdc: 0x34828006  ori         $v0, $a0, 0x8006
    ctx->pc = 0x2f0bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32774);
    // 0x2f0be0: 0x12620048  beq         $s3, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2F0BE0u;
    {
        const bool branch_taken_0x2f0be0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0be0) {
            ctx->pc = 0x2F0D04u;
            goto label_2f0d04;
        }
    }
    ctx->pc = 0x2F0BE8u;
    // 0x2f0be8: 0x34828005  ori         $v0, $a0, 0x8005
    ctx->pc = 0x2f0be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32773);
    // 0x2f0bec: 0x12620045  beq         $s3, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2F0BECu;
    {
        const bool branch_taken_0x2f0bec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0bec) {
            ctx->pc = 0x2F0D04u;
            goto label_2f0d04;
        }
    }
    ctx->pc = 0x2F0BF4u;
    // 0x2f0bf4: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x2f0bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x2f0bf8: 0x3443f803  ori         $v1, $v0, 0xF803
    ctx->pc = 0x2f0bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    // 0x2f0bfc: 0x12630041  beq         $s3, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x2F0BFCu;
    {
        const bool branch_taken_0x2f0bfc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f0bfc) {
            ctx->pc = 0x2F0D04u;
            goto label_2f0d04;
        }
    }
    ctx->pc = 0x2F0C04u;
    // 0x2f0c04: 0x34428401  ori         $v0, $v0, 0x8401
    ctx->pc = 0x2f0c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    // 0x2f0c08: 0x1262003e  beq         $s3, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2F0C08u;
    {
        const bool branch_taken_0x2f0c08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0c08) {
            ctx->pc = 0x2F0D04u;
            goto label_2f0d04;
        }
    }
    ctx->pc = 0x2F0C10u;
    // 0x2f0c10: 0x34828004  ori         $v0, $a0, 0x8004
    ctx->pc = 0x2f0c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32772);
    // 0x2f0c14: 0x1262003b  beq         $s3, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2F0C14u;
    {
        const bool branch_taken_0x2f0c14 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0c14) {
            ctx->pc = 0x2F0D04u;
            goto label_2f0d04;
        }
    }
    ctx->pc = 0x2F0C1Cu;
    // 0x2f0c1c: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x2f0c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x2f0c20: 0x34428400  ori         $v0, $v0, 0x8400
    ctx->pc = 0x2f0c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    // 0x2f0c24: 0x12620037  beq         $s3, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2F0C24u;
    {
        const bool branch_taken_0x2f0c24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0c24) {
            ctx->pc = 0x2F0D04u;
            goto label_2f0d04;
        }
    }
    ctx->pc = 0x2F0C2Cu;
    // 0x2f0c2c: 0x3c042200  lui         $a0, 0x2200
    ctx->pc = 0x2f0c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8704 << 16));
    // 0x2f0c30: 0x34820100  ori         $v0, $a0, 0x100
    ctx->pc = 0x2f0c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)256);
    // 0x2f0c34: 0x5262002e  beql        $s3, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2F0C34u;
    {
        const bool branch_taken_0x2f0c34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0c34) {
            ctx->pc = 0x2F0C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0C34u;
            // 0x2f0c38: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0CF0u;
            goto label_2f0cf0;
        }
    }
    ctx->pc = 0x2F0C3Cu;
    // 0x2f0c3c: 0x348200ff  ori         $v0, $a0, 0xFF
    ctx->pc = 0x2f0c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)255);
    // 0x2f0c40: 0x52620026  beql        $s3, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2F0C40u;
    {
        const bool branch_taken_0x2f0c40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0c40) {
            ctx->pc = 0x2F0C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0C40u;
            // 0x2f0c44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0CDCu;
            goto label_2f0cdc;
        }
    }
    ctx->pc = 0x2F0C48u;
    // 0x2f0c48: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x2f0c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x2f0c4c: 0x3443001a  ori         $v1, $v0, 0x1A
    ctx->pc = 0x2f0c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x2f0c50: 0x1263001c  beq         $s3, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2F0C50u;
    {
        const bool branch_taken_0x2f0c50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f0c50) {
            ctx->pc = 0x2F0CC4u;
            goto label_2f0cc4;
        }
    }
    ctx->pc = 0x2F0C58u;
    // 0x2f0c58: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x2f0c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x2f0c5c: 0x12620013  beq         $s3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2F0C5Cu;
    {
        const bool branch_taken_0x2f0c5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0c5c) {
            ctx->pc = 0x2F0CACu;
            goto label_2f0cac;
        }
    }
    ctx->pc = 0x2F0C64u;
    // 0x2f0c64: 0x34820119  ori         $v0, $a0, 0x119
    ctx->pc = 0x2f0c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)281);
    // 0x2f0c68: 0x5262000b  beql        $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2F0C68u;
    {
        const bool branch_taken_0x2f0c68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0c68) {
            ctx->pc = 0x2F0C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0C68u;
            // 0x2f0c6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0C98u;
            goto label_2f0c98;
        }
    }
    ctx->pc = 0x2F0C70u;
    // 0x2f0c70: 0x34820118  ori         $v0, $a0, 0x118
    ctx->pc = 0x2f0c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)280);
    // 0x2f0c74: 0x52620003  beql        $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F0C74u;
    {
        const bool branch_taken_0x2f0c74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0c74) {
            ctx->pc = 0x2F0C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0C74u;
            // 0x2f0c78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0C84u;
            goto label_2f0c84;
        }
    }
    ctx->pc = 0x2F0C7Cu;
    // 0x2f0c7c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2F0C7Cu;
    {
        const bool branch_taken_0x2f0c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0C7Cu;
        // 0x2f0c80: 0x3c038c08  lui         $v1, 0x8C08 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35848 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0c7c) {
            ctx->pc = 0x2F0D2Cu;
            goto label_2f0d2c;
        }
    }
    ctx->pc = 0x2F0C84u;
label_2f0c84:
    // 0x2f0c84: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2f0c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2f0c88: 0xc098edc  jal         func_263B70
    ctx->pc = 0x2F0C88u;
    SET_GPR_U32(ctx, 31, 0x2F0C90u);
    ctx->pc = 0x2F0C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0C88u;
    // 0x2f0c8c: 0x24060190  addiu       $a2, $zero, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263B70u, 0x2F0C88u, 0x2F0C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0C90u;
label_2f0c90:
    // 0x2f0c90: 0x10000173  b           . + 4 + (0x173 << 2)
    ctx->pc = 0x2F0C90u;
    {
        const bool branch_taken_0x2f0c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0C90u;
        // 0x2f0c94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0c90) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0C98u;
label_2f0c98:
    // 0x2f0c98: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x2f0c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2f0c9c: 0xc098edc  jal         func_263B70
    ctx->pc = 0x2F0C9Cu;
    SET_GPR_U32(ctx, 31, 0x2F0CA4u);
    ctx->pc = 0x2F0CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0C9Cu;
    // 0x2f0ca0: 0x24060320  addiu       $a2, $zero, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263B70u, 0x2F0C9Cu, 0x2F0CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0CA4u;
label_2f0ca4:
    // 0x2f0ca4: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x2F0CA4u;
    {
        const bool branch_taken_0x2f0ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0CA4u;
        // 0x2f0ca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0ca4) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0CACu;
label_2f0cac:
    // 0x2f0cac: 0xc091d40  jal         func_247500
    ctx->pc = 0x2F0CACu;
    SET_GPR_U32(ctx, 31, 0x2F0CB4u);
    ctx->pc = 0x247500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247500u, 0x2F0CACu, 0x2F0CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0CB4u;
label_2f0cb4:
    // 0x2f0cb4: 0x144000d4  bnez        $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x2F0CB4u;
    {
        const bool branch_taken_0x2f0cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0cb4) {
            ctx->pc = 0x2F1008u;
            goto label_2f1008;
        }
    }
    ctx->pc = 0x2F0CBCu;
    // 0x2f0cbc: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x2F0CBCu;
    {
        const bool branch_taken_0x2f0cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0CBCu;
        // 0x2f0cc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0cbc) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0CC4u;
label_2f0cc4:
    // 0x2f0cc4: 0xc091d40  jal         func_247500
    ctx->pc = 0x2F0CC4u;
    SET_GPR_U32(ctx, 31, 0x2F0CCCu);
    ctx->pc = 0x247500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247500u, 0x2F0CC4u, 0x2F0CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0CCCu;
label_2f0ccc:
    // 0x2f0ccc: 0x144000da  bnez        $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x2F0CCCu;
    {
        const bool branch_taken_0x2f0ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0ccc) {
            ctx->pc = 0x2F1038u;
            goto label_2f1038;
        }
    }
    ctx->pc = 0x2F0CD4u;
    // 0x2f0cd4: 0x10000162  b           . + 4 + (0x162 << 2)
    ctx->pc = 0x2F0CD4u;
    {
        const bool branch_taken_0x2f0cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0CD4u;
        // 0x2f0cd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0cd4) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0CDCu;
label_2f0cdc:
    // 0x2f0cdc: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x2f0cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2f0ce0: 0xc098edc  jal         func_263B70
    ctx->pc = 0x2F0CE0u;
    SET_GPR_U32(ctx, 31, 0x2F0CE8u);
    ctx->pc = 0x2F0CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0CE0u;
    // 0x2f0ce4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263B70u, 0x2F0CE0u, 0x2F0CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0CE8u;
label_2f0ce8:
    // 0x2f0ce8: 0x1000015d  b           . + 4 + (0x15D << 2)
    ctx->pc = 0x2F0CE8u;
    {
        const bool branch_taken_0x2f0ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0CE8u;
        // 0x2f0cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0ce8) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0CF0u;
label_2f0cf0:
    // 0x2f0cf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f0cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f0cf4: 0xc098edc  jal         func_263B70
    ctx->pc = 0x2F0CF4u;
    SET_GPR_U32(ctx, 31, 0x2F0CFCu);
    ctx->pc = 0x2F0CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0CF4u;
    // 0x2f0cf8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263B70u, 0x2F0CF4u, 0x2F0CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0CFCu;
label_2f0cfc:
    // 0x2f0cfc: 0x10000158  b           . + 4 + (0x158 << 2)
    ctx->pc = 0x2F0CFCu;
    {
        const bool branch_taken_0x2f0cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0CFCu;
        // 0x2f0d00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0cfc) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0D04u;
label_2f0d04:
    // 0x2f0d04: 0x3c028200  lui         $v0, 0x8200
    ctx->pc = 0x2f0d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33280 << 16));
    // 0x2f0d08: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2f0d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0d0c: 0x34440008  ori         $a0, $v0, 0x8
    ctx->pc = 0x2f0d0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x2f0d10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f0d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0d14: 0xc098d94  jal         func_263650
    ctx->pc = 0x2F0D14u;
    SET_GPR_U32(ctx, 31, 0x2F0D1Cu);
    ctx->pc = 0x2F0D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0D14u;
    // 0x2f0d18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263650u, 0x2F0D14u, 0x2F0D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0D1Cu;
label_2f0d1c:
    // 0x2f0d1c: 0x10000150  b           . + 4 + (0x150 << 2)
    ctx->pc = 0x2F0D1Cu;
    {
        const bool branch_taken_0x2f0d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0D1Cu;
        // 0x2f0d20: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0d1c) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0D24u;
label_2f0d24:
    // 0x2f0d24: 0x1000014e  b           . + 4 + (0x14E << 2)
    ctx->pc = 0x2F0D24u;
    {
        const bool branch_taken_0x2f0d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0D24u;
        // 0x2f0d28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0d24) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0D2Cu;
label_2f0d2c:
    // 0x2f0d2c: 0x3462008e  ori         $v0, $v1, 0x8E
    ctx->pc = 0x2f0d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)142);
    // 0x2f0d30: 0x126200cd  beq         $s3, $v0, . + 4 + (0xCD << 2)
    ctx->pc = 0x2F0D30u;
    {
        const bool branch_taken_0x2f0d30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0d30) {
            ctx->pc = 0x2F1068u;
            goto label_2f1068;
        }
    }
    ctx->pc = 0x2F0D38u;
    // 0x2f0d38: 0x346200c0  ori         $v0, $v1, 0xC0
    ctx->pc = 0x2f0d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)192);
    // 0x2f0d3c: 0x126200ca  beq         $s3, $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x2F0D3Cu;
    {
        const bool branch_taken_0x2f0d3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0d3c) {
            ctx->pc = 0x2F1068u;
            goto label_2f1068;
        }
    }
    ctx->pc = 0x2F0D44u;
    // 0x2f0d44: 0x346200f2  ori         $v0, $v1, 0xF2
    ctx->pc = 0x2f0d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)242);
    // 0x2f0d48: 0x126200c7  beq         $s3, $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x2F0D48u;
    {
        const bool branch_taken_0x2f0d48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0d48) {
            ctx->pc = 0x2F1068u;
            goto label_2f1068;
        }
    }
    ctx->pc = 0x2F0D50u;
label_2f0d50:
    // 0x2f0d50: 0x3c038c08  lui         $v1, 0x8C08
    ctx->pc = 0x2f0d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35848 << 16));
    // 0x2f0d54: 0x34620091  ori         $v0, $v1, 0x91
    ctx->pc = 0x2f0d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)145);
    // 0x2f0d58: 0x126200cb  beq         $s3, $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x2F0D58u;
    {
        const bool branch_taken_0x2f0d58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0d58) {
            ctx->pc = 0x2F1088u;
            goto label_2f1088;
        }
    }
    ctx->pc = 0x2F0D60u;
    // 0x2f0d60: 0x346200c3  ori         $v0, $v1, 0xC3
    ctx->pc = 0x2f0d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)195);
    // 0x2f0d64: 0x126200c8  beq         $s3, $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x2F0D64u;
    {
        const bool branch_taken_0x2f0d64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0d64) {
            ctx->pc = 0x2F1088u;
            goto label_2f1088;
        }
    }
    ctx->pc = 0x2F0D6Cu;
    // 0x2f0d6c: 0x346200f5  ori         $v0, $v1, 0xF5
    ctx->pc = 0x2f0d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)245);
    // 0x2f0d70: 0x126200c5  beq         $s3, $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x2F0D70u;
    {
        const bool branch_taken_0x2f0d70 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0d70) {
            ctx->pc = 0x2F1088u;
            goto label_2f1088;
        }
    }
    ctx->pc = 0x2F0D78u;
label_2f0d78:
    // 0x2f0d78: 0x3c028c07  lui         $v0, 0x8C07
    ctx->pc = 0x2f0d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35847 << 16));
    // 0x2f0d7c: 0x344300f8  ori         $v1, $v0, 0xF8
    ctx->pc = 0x2f0d7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)248);
    // 0x2f0d80: 0x526300c9  beql        $s3, $v1, . + 4 + (0xC9 << 2)
    ctx->pc = 0x2F0D80u;
    {
        const bool branch_taken_0x2f0d80 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f0d80) {
            ctx->pc = 0x2F0D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0D80u;
            // 0x2f0d84: 0x8f82a110  lw          $v0, -0x5EF0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942992)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F10A8u;
            goto label_2f10a8;
        }
    }
    ctx->pc = 0x2F0D88u;
    // 0x2f0d88: 0x344200f9  ori         $v0, $v0, 0xF9
    ctx->pc = 0x2f0d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)249);
    // 0x2f0d8c: 0x526200da  beql        $s3, $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x2F0D8Cu;
    {
        const bool branch_taken_0x2f0d8c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0d8c) {
            ctx->pc = 0x2F0D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0D8Cu;
            // 0x2f0d90: 0x8f82a114  lw          $v0, -0x5EEC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942996)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F10F8u;
            goto label_2f10f8;
        }
    }
    ctx->pc = 0x2F0D94u;
    // 0x2f0d94: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0d98: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2f0d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f0d9c: 0x8c4262b0  lw          $v0, 0x62B0($v0)
    ctx->pc = 0x2f0d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62B0u));
    // 0x2f0da0: 0x14460014  bne         $v0, $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x2F0DA0u;
    {
        const bool branch_taken_0x2f0da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x2f0da0) {
            ctx->pc = 0x2F0DF4u;
            goto label_2f0df4;
        }
    }
    ctx->pc = 0x2F0DA8u;
    // 0x2f0da8: 0x3c059a08  lui         $a1, 0x9A08
    ctx->pc = 0x2f0da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39432 << 16));
    // 0x2f0dac: 0x34a20400  ori         $v0, $a1, 0x400
    ctx->pc = 0x2f0dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1024);
    // 0x2f0db0: 0x16620010  bne         $s3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F0DB0u;
    {
        const bool branch_taken_0x2f0db0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f0db0) {
            ctx->pc = 0x2F0DF4u;
            goto label_2f0df4;
        }
    }
    ctx->pc = 0x2F0DB8u;
    // 0x2f0db8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0dbc: 0x8c4262b4  lw          $v0, 0x62B4($v0)
    ctx->pc = 0x2f0dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62B4u));
    // 0x2f0dc0: 0x144000f3  bnez        $v0, . + 4 + (0xF3 << 2)
    ctx->pc = 0x2F0DC0u;
    {
        const bool branch_taken_0x2f0dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0dc0) {
            ctx->pc = 0x2F1190u;
            goto label_2f1190;
        }
    }
    ctx->pc = 0x2F0DC8u;
    // 0x2f0dc8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0dcc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0dd0: 0x8c4462b4  lw          $a0, 0x62B4($v0)
    ctx->pc = 0x2f0dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C62B4u));
    // 0x2f0dd4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0dd8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f0dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2f0ddc: 0x8c4262c4  lw          $v0, 0x62C4($v0)
    ctx->pc = 0x2f0ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62C4u));
    // 0x2f0de0: 0x144600d9  bne         $v0, $a2, . + 4 + (0xD9 << 2)
    ctx->pc = 0x2F0DE0u;
    {
        const bool branch_taken_0x2f0de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2F0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0DE0u;
        // 0x2f0de4: 0xac6462b4  sw          $a0, 0x62B4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 25268), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0de0) {
            ctx->pc = 0x2F1148u;
            goto label_2f1148;
        }
    }
    ctx->pc = 0x2F0DE8u;
    // 0x2f0de8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0dec: 0x34b3043c  ori         $s3, $a1, 0x43C
    ctx->pc = 0x2f0decu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1084);
    // 0x2f0df0: 0xac4662c8  sw          $a2, 0x62C8($v0)
    ctx->pc = 0x2f0df0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C62C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62C8u, _value); } while (0);
label_2f0df4:
    // 0x2f0df4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0df8: 0x8c4262ec  lw          $v0, 0x62EC($v0)
    ctx->pc = 0x2f0df8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62ECu));
    // 0x2f0dfc: 0x14400117  bnez        $v0, . + 4 + (0x117 << 2)
    ctx->pc = 0x2F0DFCu;
    {
        const bool branch_taken_0x2f0dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0dfc) {
            ctx->pc = 0x2F125Cu;
            goto label_2f125c;
        }
    }
    ctx->pc = 0x2F0E04u;
    // 0x2f0e04: 0x3401ffff  ori         $at, $zero, 0xFFFF
    ctx->pc = 0x2f0e04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2f0e08: 0x10c38  dsll        $at, $at, 16
    ctx->pc = 0x2f0e08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) << 16);
    // 0x2f0e0c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x2f0e0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2f0e10: 0x10c38  dsll        $at, $at, 16
    ctx->pc = 0x2f0e10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) << 16);
    // 0x2f0e14: 0x342173e3  ori         $at, $at, 0x73E3
    ctx->pc = 0x2f0e14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29667);
    // 0x2f0e18: 0x10c38  dsll        $at, $at, 16
    ctx->pc = 0x2f0e18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) << 16);
    // 0x2f0e1c: 0x3421feb8  ori         $at, $at, 0xFEB8
    ctx->pc = 0x2f0e1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65208);
    // 0x2f0e20: 0x2611021  addu        $v0, $s3, $at
    ctx->pc = 0x2f0e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x2f0e24: 0x2c41002d  sltiu       $at, $v0, 0x2D
    ctx->pc = 0x2f0e24u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
    // 0x2f0e28: 0x1020010c  beqz        $at, . + 4 + (0x10C << 2)
    ctx->pc = 0x2F0E28u;
    {
        const bool branch_taken_0x2f0e28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0e28) {
            ctx->pc = 0x2F125Cu;
            goto label_2f125c;
        }
    }
    ctx->pc = 0x2F0E30u;
    // 0x2f0e30: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2f0e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2f0e34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f0e34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f0e38: 0x2463d8f0  addiu       $v1, $v1, -0x2710
    ctx->pc = 0x2f0e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957296));
    // 0x2f0e3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f0e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f0e40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2f0e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f0e44: 0x400008  jr          $v0
    ctx->pc = 0x2F0E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2F0E4Cu: goto label_2f0e4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0E44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2F0E4Cu;
label_2f0e4c:
    // 0x2f0e4c: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x2F0E4Cu;
    {
        const bool branch_taken_0x2f0e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E4Cu;
        // 0x2f0e50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0e4c) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0E54u;
label_2f0e54:
    // 0x2f0e54: 0x10000102  b           . + 4 + (0x102 << 2)
    ctx->pc = 0x2F0E54u;
    {
        const bool branch_taken_0x2f0e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E54u;
        // 0x2f0e58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0e54) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0E5Cu;
label_2f0e5c:
    // 0x2f0e5c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f0e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f0e60: 0xaf80a100  sw          $zero, -0x5F00($gp)
    ctx->pc = 0x2f0e60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942976), GPR_U32(ctx, 0));
    // 0x2f0e64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f0e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0e68: 0xaf80a104  sw          $zero, -0x5EFC($gp)
    ctx->pc = 0x2f0e68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942980), GPR_U32(ctx, 0));
    // 0x2f0e6c: 0x246362b0  addiu       $v1, $v1, 0x62B0
    ctx->pc = 0x2f0e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25264));
    // 0x2f0e70: 0xaf80a108  sw          $zero, -0x5EF8($gp)
    ctx->pc = 0x2f0e70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942984), GPR_U32(ctx, 0));
    // 0x2f0e74: 0xaf80a10c  sw          $zero, -0x5EF4($gp)
    ctx->pc = 0x2f0e74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942988), GPR_U32(ctx, 0));
label_2f0e78:
    // 0x2f0e78: 0x8c620144  lw          $v0, 0x144($v1)
    ctx->pc = 0x2f0e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 324)));
    // 0x2f0e7c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F0E7Cu;
    {
        const bool branch_taken_0x2f0e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0e7c) {
            ctx->pc = 0x2F0E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0E7Cu;
            // 0x2f0e80: 0xac600144  sw          $zero, 0x144($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 324), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0E88u;
            goto label_2f0e88;
        }
    }
    ctx->pc = 0x2F0E84u;
    // 0x2f0e84: 0x0  nop
    ctx->pc = 0x2f0e84u;
    // NOP
label_2f0e88:
    // 0x2f0e88: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f0e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2f0e8c: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x2f0e8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2f0e90: 0x24630258  addiu       $v1, $v1, 0x258
    ctx->pc = 0x2f0e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 600));
    // 0x2f0e94: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2F0E94u;
    {
        const bool branch_taken_0x2f0e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0e94) {
            ctx->pc = 0x2F0E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0e78;
        }
    }
    ctx->pc = 0x2F0E9Cu;
    // 0x2f0e9c: 0x1000fd54  b           . + 4 + (-0x2AC << 2)
    ctx->pc = 0x2F0E9Cu;
    {
        const bool branch_taken_0x2f0e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0E9Cu;
        // 0x2f0ea0: 0x3c028608  lui         $v0, 0x8608 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34312 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0e9c) {
            ctx->pc = 0x2F03F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f03f0;
        }
    }
    ctx->pc = 0x2F0EA4u;
    // 0x2f0ea4: 0x0  nop
    ctx->pc = 0x2f0ea4u;
    // NOP
label_2f0ea8:
    // 0x2f0ea8: 0x8f83a100  lw          $v1, -0x5F00($gp)
    ctx->pc = 0x2f0ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942976)));
    // 0x2f0eac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f0eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f0eb0: 0x506200eb  beql        $v1, $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x2F0EB0u;
    {
        const bool branch_taken_0x2f0eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0eb0) {
            ctx->pc = 0x2F0EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0EB0u;
            // 0x2f0eb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0EB8u;
    // 0x2f0eb8: 0x1000fd50  b           . + 4 + (-0x2B0 << 2)
    ctx->pc = 0x2F0EB8u;
    {
        const bool branch_taken_0x2f0eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0EB8u;
        // 0x2f0ebc: 0xaf82a100  sw          $v0, -0x5F00($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942976), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0eb8) {
            ctx->pc = 0x2F03FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f03fc;
        }
    }
    ctx->pc = 0x2F0EC0u;
label_2f0ec0:
    // 0x2f0ec0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f0ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f0ec4: 0x506200e6  beql        $v1, $v0, . + 4 + (0xE6 << 2)
    ctx->pc = 0x2F0EC4u;
    {
        const bool branch_taken_0x2f0ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0ec4) {
            ctx->pc = 0x2F0EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0EC4u;
            // 0x2f0ec8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0ECCu;
    // 0x2f0ecc: 0x1000fd4f  b           . + 4 + (-0x2B1 << 2)
    ctx->pc = 0x2F0ECCu;
    {
        const bool branch_taken_0x2f0ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0ECCu;
        // 0x2f0ed0: 0xaf82a104  sw          $v0, -0x5EFC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942980), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0ecc) {
            ctx->pc = 0x2F040Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f040c;
        }
    }
    ctx->pc = 0x2F0ED4u;
label_2f0ed4:
    // 0x2f0ed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f0ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f0ed8: 0x506200e1  beql        $v1, $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x2F0ED8u;
    {
        const bool branch_taken_0x2f0ed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0ed8) {
            ctx->pc = 0x2F0EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0ED8u;
            // 0x2f0edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0EE0u;
    // 0x2f0ee0: 0x1000fd4e  b           . + 4 + (-0x2B2 << 2)
    ctx->pc = 0x2F0EE0u;
    {
        const bool branch_taken_0x2f0ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0EE0u;
        // 0x2f0ee4: 0xaf82a108  sw          $v0, -0x5EF8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942984), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0ee0) {
            ctx->pc = 0x2F041Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f041c;
        }
    }
    ctx->pc = 0x2F0EE8u;
label_2f0ee8:
    // 0x2f0ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f0ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f0eec: 0x506200dc  beql        $v1, $v0, . + 4 + (0xDC << 2)
    ctx->pc = 0x2F0EECu;
    {
        const bool branch_taken_0x2f0eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f0eec) {
            ctx->pc = 0x2F0EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0EECu;
            // 0x2f0ef0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F0EF4u;
    // 0x2f0ef4: 0x1000fd4d  b           . + 4 + (-0x2B3 << 2)
    ctx->pc = 0x2F0EF4u;
    {
        const bool branch_taken_0x2f0ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0EF4u;
        // 0x2f0ef8: 0xaf82a10c  sw          $v0, -0x5EF4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942988), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0ef4) {
            ctx->pc = 0x2F042Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f042c;
        }
    }
    ctx->pc = 0x2F0EFCu;
label_2f0efc:
    // 0x2f0efc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f00: 0x1000fd94  b           . + 4 + (-0x26C << 2)
    ctx->pc = 0x2F0F00u;
    {
        const bool branch_taken_0x2f0f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F00u;
        // 0x2f0f04: 0xac4063f4  sw          $zero, 0x63F4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f00) {
            ctx->pc = 0x2F0554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0554;
        }
    }
    ctx->pc = 0x2F0F08u;
label_2f0f08:
    // 0x2f0f08: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f0c: 0x1000fda2  b           . + 4 + (-0x25E << 2)
    ctx->pc = 0x2F0F0Cu;
    {
        const bool branch_taken_0x2f0f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F0Cu;
        // 0x2f0f10: 0xac40664c  sw          $zero, 0x664C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 26188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f0c) {
            ctx->pc = 0x2F0598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0598;
        }
    }
    ctx->pc = 0x2F0F14u;
label_2f0f14:
    // 0x2f0f14: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f18: 0x1000fdb0  b           . + 4 + (-0x250 << 2)
    ctx->pc = 0x2F0F18u;
    {
        const bool branch_taken_0x2f0f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F18u;
        // 0x2f0f1c: 0xac4068a4  sw          $zero, 0x68A4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 26788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f18) {
            ctx->pc = 0x2F05DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f05dc;
        }
    }
    ctx->pc = 0x2F0F20u;
label_2f0f20:
    // 0x2f0f20: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f24: 0x1000fdbe  b           . + 4 + (-0x242 << 2)
    ctx->pc = 0x2F0F24u;
    {
        const bool branch_taken_0x2f0f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F24u;
        // 0x2f0f28: 0xac406afc  sw          $zero, 0x6AFC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 27388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f24) {
            ctx->pc = 0x2F0620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0620;
        }
    }
    ctx->pc = 0x2F0F2Cu;
label_2f0f2c:
    // 0x2f0f2c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f30: 0x1000fdcc  b           . + 4 + (-0x234 << 2)
    ctx->pc = 0x2F0F30u;
    {
        const bool branch_taken_0x2f0f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F30u;
        // 0x2f0f34: 0xac406d54  sw          $zero, 0x6D54($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 27988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f30) {
            ctx->pc = 0x2F0664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0664;
        }
    }
    ctx->pc = 0x2F0F38u;
label_2f0f38:
    // 0x2f0f38: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f3c: 0x1000fdda  b           . + 4 + (-0x226 << 2)
    ctx->pc = 0x2F0F3Cu;
    {
        const bool branch_taken_0x2f0f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F3Cu;
        // 0x2f0f40: 0xac406fac  sw          $zero, 0x6FAC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f3c) {
            ctx->pc = 0x2F06A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f06a8;
        }
    }
    ctx->pc = 0x2F0F44u;
label_2f0f44:
    // 0x2f0f44: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f48: 0x1000fde8  b           . + 4 + (-0x218 << 2)
    ctx->pc = 0x2F0F48u;
    {
        const bool branch_taken_0x2f0f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F48u;
        // 0x2f0f4c: 0xac407204  sw          $zero, 0x7204($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f48) {
            ctx->pc = 0x2F06ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f06ec;
        }
    }
    ctx->pc = 0x2F0F50u;
label_2f0f50:
    // 0x2f0f50: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f54: 0x1000fdf6  b           . + 4 + (-0x20A << 2)
    ctx->pc = 0x2F0F54u;
    {
        const bool branch_taken_0x2f0f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F54u;
        // 0x2f0f58: 0xac40745c  sw          $zero, 0x745C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f54) {
            ctx->pc = 0x2F0730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0730;
        }
    }
    ctx->pc = 0x2F0F5Cu;
label_2f0f5c:
    // 0x2f0f5c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f60: 0x1000fe04  b           . + 4 + (-0x1FC << 2)
    ctx->pc = 0x2F0F60u;
    {
        const bool branch_taken_0x2f0f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F60u;
        // 0x2f0f64: 0xac4076b4  sw          $zero, 0x76B4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f60) {
            ctx->pc = 0x2F0774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0774;
        }
    }
    ctx->pc = 0x2F0F68u;
label_2f0f68:
    // 0x2f0f68: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f6c: 0x1000fe10  b           . + 4 + (-0x1F0 << 2)
    ctx->pc = 0x2F0F6Cu;
    {
        const bool branch_taken_0x2f0f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F6Cu;
        // 0x2f0f70: 0xac40790c  sw          $zero, 0x790C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f6c) {
            ctx->pc = 0x2F07B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f07b0;
        }
    }
    ctx->pc = 0x2F0F74u;
label_2f0f74:
    // 0x2f0f74: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f78: 0x1000fe1e  b           . + 4 + (-0x1E2 << 2)
    ctx->pc = 0x2F0F78u;
    {
        const bool branch_taken_0x2f0f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F78u;
        // 0x2f0f7c: 0xac407b64  sw          $zero, 0x7B64($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 31588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f78) {
            ctx->pc = 0x2F07F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f07f4;
        }
    }
    ctx->pc = 0x2F0F80u;
label_2f0f80:
    // 0x2f0f80: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f84: 0x1000fe2c  b           . + 4 + (-0x1D4 << 2)
    ctx->pc = 0x2F0F84u;
    {
        const bool branch_taken_0x2f0f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F84u;
        // 0x2f0f88: 0xac4063f4  sw          $zero, 0x63F4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f84) {
            ctx->pc = 0x2F0838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0838;
        }
    }
    ctx->pc = 0x2F0F8Cu;
label_2f0f8c:
    // 0x2f0f8c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f90: 0x1000fe3a  b           . + 4 + (-0x1C6 << 2)
    ctx->pc = 0x2F0F90u;
    {
        const bool branch_taken_0x2f0f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F90u;
        // 0x2f0f94: 0xac40664c  sw          $zero, 0x664C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 26188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f90) {
            ctx->pc = 0x2F087Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f087c;
        }
    }
    ctx->pc = 0x2F0F98u;
label_2f0f98:
    // 0x2f0f98: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0f9c: 0x1000fe48  b           . + 4 + (-0x1B8 << 2)
    ctx->pc = 0x2F0F9Cu;
    {
        const bool branch_taken_0x2f0f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F9Cu;
        // 0x2f0fa0: 0xac4068a4  sw          $zero, 0x68A4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 26788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0f9c) {
            ctx->pc = 0x2F08C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f08c0;
        }
    }
    ctx->pc = 0x2F0FA4u;
label_2f0fa4:
    // 0x2f0fa4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0fa8: 0x1000fe56  b           . + 4 + (-0x1AA << 2)
    ctx->pc = 0x2F0FA8u;
    {
        const bool branch_taken_0x2f0fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FA8u;
        // 0x2f0fac: 0xac406afc  sw          $zero, 0x6AFC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 27388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0fa8) {
            ctx->pc = 0x2F0904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0904;
        }
    }
    ctx->pc = 0x2F0FB0u;
label_2f0fb0:
    // 0x2f0fb0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0fb4: 0x1000fe64  b           . + 4 + (-0x19C << 2)
    ctx->pc = 0x2F0FB4u;
    {
        const bool branch_taken_0x2f0fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FB4u;
        // 0x2f0fb8: 0xac406d54  sw          $zero, 0x6D54($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 27988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0fb4) {
            ctx->pc = 0x2F0948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0948;
        }
    }
    ctx->pc = 0x2F0FBCu;
label_2f0fbc:
    // 0x2f0fbc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0fc0: 0x1000fe72  b           . + 4 + (-0x18E << 2)
    ctx->pc = 0x2F0FC0u;
    {
        const bool branch_taken_0x2f0fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FC0u;
        // 0x2f0fc4: 0xac406fac  sw          $zero, 0x6FAC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0fc0) {
            ctx->pc = 0x2F098Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f098c;
        }
    }
    ctx->pc = 0x2F0FC8u;
label_2f0fc8:
    // 0x2f0fc8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0fcc: 0x1000fe80  b           . + 4 + (-0x180 << 2)
    ctx->pc = 0x2F0FCCu;
    {
        const bool branch_taken_0x2f0fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FCCu;
        // 0x2f0fd0: 0xac407204  sw          $zero, 0x7204($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0fcc) {
            ctx->pc = 0x2F09D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f09d0;
        }
    }
    ctx->pc = 0x2F0FD4u;
label_2f0fd4:
    // 0x2f0fd4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0fd8: 0x1000fe8e  b           . + 4 + (-0x172 << 2)
    ctx->pc = 0x2F0FD8u;
    {
        const bool branch_taken_0x2f0fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FD8u;
        // 0x2f0fdc: 0xac40745c  sw          $zero, 0x745C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29788), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0fd8) {
            ctx->pc = 0x2F0A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0a14;
        }
    }
    ctx->pc = 0x2F0FE0u;
label_2f0fe0:
    // 0x2f0fe0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0fe4: 0x1000fe9c  b           . + 4 + (-0x164 << 2)
    ctx->pc = 0x2F0FE4u;
    {
        const bool branch_taken_0x2f0fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FE4u;
        // 0x2f0fe8: 0xac4076b4  sw          $zero, 0x76B4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0fe4) {
            ctx->pc = 0x2F0A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0a58;
        }
    }
    ctx->pc = 0x2F0FECu;
label_2f0fec:
    // 0x2f0fec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0ff0: 0x1000fea8  b           . + 4 + (-0x158 << 2)
    ctx->pc = 0x2F0FF0u;
    {
        const bool branch_taken_0x2f0ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FF0u;
        // 0x2f0ff4: 0xac40790c  sw          $zero, 0x790C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0ff0) {
            ctx->pc = 0x2F0A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0a94;
        }
    }
    ctx->pc = 0x2F0FF8u;
label_2f0ff8:
    // 0x2f0ff8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f0ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f0ffc: 0x1000feb6  b           . + 4 + (-0x14A << 2)
    ctx->pc = 0x2F0FFCu;
    {
        const bool branch_taken_0x2f0ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FFCu;
        // 0x2f1000: 0xac407b64  sw          $zero, 0x7B64($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 31588), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0ffc) {
            ctx->pc = 0x2F0AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0ad8;
        }
    }
    ctx->pc = 0x2F1004u;
    // 0x2f1004: 0x0  nop
    ctx->pc = 0x2f1004u;
    // NOP
label_2f1008:
    // 0x2f1008: 0xc091d44  jal         func_247510
    ctx->pc = 0x2F1008u;
    SET_GPR_U32(ctx, 31, 0x2F1010u);
    ctx->pc = 0x247510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247510u, 0x2F1008u, 0x2F1010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1010u;
label_2f1010:
    // 0x2f1010: 0x2841000c  slti        $at, $v0, 0xC
    ctx->pc = 0x2f1010u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2f1014: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F1014u;
    {
        const bool branch_taken_0x2f1014 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1014) {
            ctx->pc = 0x2F1018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1014u;
            // 0x2f1018: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1024u;
            goto label_2f1024;
        }
    }
    ctx->pc = 0x2F101Cu;
    // 0x2f101c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x2F101Cu;
    {
        const bool branch_taken_0x2f101c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F101Cu;
        // 0x2f1020: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f101c) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F1024u;
label_2f1024:
    // 0x2f1024: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x2f1024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2f1028: 0xc098edc  jal         func_263B70
    ctx->pc = 0x2F1028u;
    SET_GPR_U32(ctx, 31, 0x2F1030u);
    ctx->pc = 0x2F102Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1028u;
    // 0x2f102c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263B70u, 0x2F1028u, 0x2F1030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1030u;
label_2f1030:
    // 0x2f1030: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x2F1030u;
    {
        const bool branch_taken_0x2f1030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1030u;
        // 0x2f1034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1030) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F1038u;
label_2f1038:
    // 0x2f1038: 0xc091d44  jal         func_247510
    ctx->pc = 0x2F1038u;
    SET_GPR_U32(ctx, 31, 0x2F1040u);
    ctx->pc = 0x247510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247510u, 0x2F1038u, 0x2F1040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1040u;
label_2f1040:
    // 0x2f1040: 0x2841000c  slti        $at, $v0, 0xC
    ctx->pc = 0x2f1040u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2f1044: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F1044u;
    {
        const bool branch_taken_0x2f1044 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1044) {
            ctx->pc = 0x2F1048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1044u;
            // 0x2f1048: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1054u;
            goto label_2f1054;
        }
    }
    ctx->pc = 0x2F104Cu;
    // 0x2f104c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x2F104Cu;
    {
        const bool branch_taken_0x2f104c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F104Cu;
        // 0x2f1050: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f104c) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F1054u;
label_2f1054:
    // 0x2f1054: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x2f1054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2f1058: 0xc098edc  jal         func_263B70
    ctx->pc = 0x2F1058u;
    SET_GPR_U32(ctx, 31, 0x2F1060u);
    ctx->pc = 0x2F105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1058u;
    // 0x2f105c: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263B70u, 0x2F1058u, 0x2F1060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1060u;
label_2f1060:
    // 0x2f1060: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x2F1060u;
    {
        const bool branch_taken_0x2f1060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1060u;
        // 0x2f1064: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1060) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F1068u;
label_2f1068:
    // 0x2f1068: 0x8f82a118  lw          $v0, -0x5EE8($gp)
    ctx->pc = 0x2f1068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943000)));
    // 0x2f106c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f106cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f1070: 0xaf82a118  sw          $v0, -0x5EE8($gp)
    ctx->pc = 0x2f1070u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943000), GPR_U32(ctx, 2));
    // 0x2f1074: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2f1074u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f1078: 0x54400079  bnel        $v0, $zero, . + 4 + (0x79 << 2)
    ctx->pc = 0x2F1078u;
    {
        const bool branch_taken_0x2f1078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1078) {
            ctx->pc = 0x2F107Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1078u;
            // 0x2f107c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F1080u;
    // 0x2f1080: 0x1000ff33  b           . + 4 + (-0xCD << 2)
    ctx->pc = 0x2F1080u;
    {
        const bool branch_taken_0x2f1080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1080u;
        // 0x2f1084: 0xaf80a118  sw          $zero, -0x5EE8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943000), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1080) {
            ctx->pc = 0x2F0D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0d50;
        }
    }
    ctx->pc = 0x2F1088u;
label_2f1088:
    // 0x2f1088: 0x8f82a11c  lw          $v0, -0x5EE4($gp)
    ctx->pc = 0x2f1088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943004)));
    // 0x2f108c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f108cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f1090: 0xaf82a11c  sw          $v0, -0x5EE4($gp)
    ctx->pc = 0x2f1090u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943004), GPR_U32(ctx, 2));
    // 0x2f1094: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2f1094u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f1098: 0x54400071  bnel        $v0, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x2F1098u;
    {
        const bool branch_taken_0x2f1098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1098) {
            ctx->pc = 0x2F109Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1098u;
            // 0x2f109c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F10A0u;
    // 0x2f10a0: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x2F10A0u;
    {
        const bool branch_taken_0x2f10a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10A0u;
        // 0x2f10a4: 0xaf80a11c  sw          $zero, -0x5EE4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943004), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f10a0) {
            ctx->pc = 0x2F0D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0d78;
        }
    }
    ctx->pc = 0x2F10A8u;
label_2f10a8:
    // 0x2f10a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f10a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f10ac: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x2f10acu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2f10b0: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2F10B0u;
    {
        const bool branch_taken_0x2f10b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10B0u;
        // 0x2f10b4: 0xaf82a110  sw          $v0, -0x5EF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942992), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f10b0) {
            ctx->pc = 0x2F10ECu;
            goto label_2f10ec;
        }
    }
    ctx->pc = 0x2F10B8u;
label_2f10b8:
    // 0x2f10b8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2f10b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2f10bc: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x2f10bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x2f10c0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2f10c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2f10c4: 0x24639070  addiu       $v1, $v1, -0x6F90
    ctx->pc = 0x2f10c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938736));
    // 0x2f10c8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2f10c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f10cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f10ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f10d0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f10d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f10d4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2f10d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f10d8: 0x244290b0  addiu       $v0, $v0, -0x6F50
    ctx->pc = 0x2f10d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938800));
    // 0x2f10dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f10dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f10e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f10e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f10e4: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2F10E4u;
    {
        const bool branch_taken_0x2f10e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10E4u;
        // 0x2f10e8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f10e4) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F10ECu;
label_2f10ec:
    // 0x2f10ec: 0xaf80a110  sw          $zero, -0x5EF0($gp)
    ctx->pc = 0x2f10ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942992), GPR_U32(ctx, 0));
    // 0x2f10f0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2F10F0u;
    {
        const bool branch_taken_0x2f10f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F10F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10F0u;
        // 0x2f10f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f10f0) {
            ctx->pc = 0x2F10B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f10b8;
        }
    }
    ctx->pc = 0x2F10F8u;
label_2f10f8:
    // 0x2f10f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f10f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f10fc: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x2f10fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2f1100: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2F1100u;
    {
        const bool branch_taken_0x2f1100 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1100u;
        // 0x2f1104: 0xaf82a114  sw          $v0, -0x5EEC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942996), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1100) {
            ctx->pc = 0x2F113Cu;
            goto label_2f113c;
        }
    }
    ctx->pc = 0x2F1108u;
label_2f1108:
    // 0x2f1108: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2f1108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2f110c: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x2f110cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x2f1110: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2f1110u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2f1114: 0x24639070  addiu       $v1, $v1, -0x6F90
    ctx->pc = 0x2f1114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938736));
    // 0x2f1118: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2f1118u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f111c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f111cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f1120: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1124: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2f1124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f1128: 0x244290b8  addiu       $v0, $v0, -0x6F48
    ctx->pc = 0x2f1128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938808));
    // 0x2f112c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f112cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f1130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1134: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2F1134u;
    {
        const bool branch_taken_0x2f1134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1134u;
        // 0x2f1138: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1134) {
            ctx->pc = 0x2F1260u;
            goto label_2f1260;
        }
    }
    ctx->pc = 0x2F113Cu;
label_2f113c:
    // 0x2f113c: 0xaf80a114  sw          $zero, -0x5EEC($gp)
    ctx->pc = 0x2f113cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942996), GPR_U32(ctx, 0));
    // 0x2f1140: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2F1140u;
    {
        const bool branch_taken_0x2f1140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1140u;
        // 0x2f1144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1140) {
            ctx->pc = 0x2F1108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1108;
        }
    }
    ctx->pc = 0x2F1148u;
label_2f1148:
    // 0x2f1148: 0xc092424  jal         func_249090
    ctx->pc = 0x2F1148u;
    SET_GPR_U32(ctx, 31, 0x2F1150u);
    ctx->pc = 0x249090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249090u, 0x2F1148u, 0x2F1150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1150u;
label_2f1150:
    // 0x2f1150: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2f1150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f1154: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2f1154u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f1158: 0x1010  mfhi        $v0
    ctx->pc = 0x2f1158u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2f115c: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x2f115cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2f1160: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F1160u;
    {
        const bool branch_taken_0x2f1160 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1160) {
            ctx->pc = 0x2F1164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1160u;
            // 0x2f1164: 0x3c039a08  lui         $v1, 0x9A08 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39432 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1180u;
            goto label_2f1180;
        }
    }
    ctx->pc = 0x2F1168u;
    // 0x2f1168: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x2f1168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
    // 0x2f116c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f116cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f1170: 0x3453043c  ori         $s3, $v0, 0x43C
    ctx->pc = 0x2f1170u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1084);
    // 0x2f1174: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f1174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f1178: 0x1000ff1e  b           . + 4 + (-0xE2 << 2)
    ctx->pc = 0x2F1178u;
    {
        const bool branch_taken_0x2f1178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1178u;
        // 0x2f117c: 0xac4362c8  sw          $v1, 0x62C8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25288), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1178) {
            ctx->pc = 0x2F0DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0df4;
        }
    }
    ctx->pc = 0x2F1180u;
label_2f1180:
    // 0x2f1180: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f1180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f1184: 0xac4062c8  sw          $zero, 0x62C8($v0)
    ctx->pc = 0x2f1184u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C62C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62C8u, _value); } while (0);
    // 0x2f1188: 0x1000ff1a  b           . + 4 + (-0xE6 << 2)
    ctx->pc = 0x2F1188u;
    {
        const bool branch_taken_0x2f1188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1188u;
        // 0x2f118c: 0x34730400  ori         $s3, $v1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1188) {
            ctx->pc = 0x2F0DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0df4;
        }
    }
    ctx->pc = 0x2F1190u;
label_2f1190:
    // 0x2f1190: 0xc092424  jal         func_249090
    ctx->pc = 0x2F1190u;
    SET_GPR_U32(ctx, 31, 0x2F1198u);
    ctx->pc = 0x249090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249090u, 0x2F1190u, 0x2F1198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1198u;
label_2f1198:
    // 0x2f1198: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2f1198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f119c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2f119cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2f11a0: 0x2010  mfhi        $a0
    ctx->pc = 0x2f11a0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2f11a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f11a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f11a8: 0x8c4362bc  lw          $v1, 0x62BC($v0)
    ctx->pc = 0x2f11a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C62BCu));
    // 0x2f11ac: 0x14830025  bne         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2F11ACu;
    {
        const bool branch_taken_0x2f11ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F11B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F11ACu;
        // 0x2f11b0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f11ac) {
            ctx->pc = 0x2F1244u;
            goto label_2f1244;
        }
    }
    ctx->pc = 0x2F11B4u;
    // 0x2f11b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f11b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f11b8:
    // 0x2f11b8: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x2f11b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x2f11bc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2f11bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2f11c0: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x2f11c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f11c4: 0x2c810003  sltiu       $at, $a0, 0x3
    ctx->pc = 0x2f11c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2f11c8: 0x50200001  beql        $at, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F11C8u;
    {
        const bool branch_taken_0x2f11c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f11c8) {
            ctx->pc = 0x2F11CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F11C8u;
            // 0x2f11cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F11D0u;
            goto label_2f11d0;
        }
    }
    ctx->pc = 0x2F11D0u;
label_2f11d0:
    // 0x2f11d0: 0x4303c  dsll32      $a2, $a0, 0
    ctx->pc = 0x2f11d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
    // 0x2f11d4: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x2f11d4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x2f11d8: 0x14c3001d  bne         $a2, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2F11D8u;
    {
        const bool branch_taken_0x2f11d8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f11d8) {
            ctx->pc = 0x2F1250u;
            goto label_2f1250;
        }
    }
    ctx->pc = 0x2F11E0u;
    // 0x2f11e0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2f11e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2f11e4: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x2f11e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2f11e8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2F11E8u;
    {
        const bool branch_taken_0x2f11e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f11e8) {
            ctx->pc = 0x2F11B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f11b8;
        }
    }
    ctx->pc = 0x2F11F0u;
label_2f11f0:
    // 0x2f11f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f11f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f11f4: 0x8c4262c8  lw          $v0, 0x62C8($v0)
    ctx->pc = 0x2f11f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C62C8u));
    // 0x2f11f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f11f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f11fc: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F11FCu;
    {
        const bool branch_taken_0x2f11fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2f11fc) {
            ctx->pc = 0x2F1224u;
            goto label_2f1224;
        }
    }
    ctx->pc = 0x2F1204u;
    // 0x2f1204: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1208: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2f1208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f120c: 0x24429050  addiu       $v0, $v0, -0x6FB0
    ctx->pc = 0x2f120cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938704));
    // 0x2f1210: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f1210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1214: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x2f1214u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f1218: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f1218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f121c: 0x1000fef5  b           . + 4 + (-0x10B << 2)
    ctx->pc = 0x2F121Cu;
    {
        const bool branch_taken_0x2f121c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F121Cu;
        // 0x2f1220: 0xac4062c8  sw          $zero, 0x62C8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25288), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f121c) {
            ctx->pc = 0x2F0DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0df4;
        }
    }
    ctx->pc = 0x2F1224u;
label_2f1224:
    // 0x2f1224: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1228: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2f1228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f122c: 0x24429060  addiu       $v0, $v0, -0x6FA0
    ctx->pc = 0x2f122cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938720));
    // 0x2f1230: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f1230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1234: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x2f1234u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f1238: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f1238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f123c: 0x1000feed  b           . + 4 + (-0x113 << 2)
    ctx->pc = 0x2F123Cu;
    {
        const bool branch_taken_0x2f123c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F123Cu;
        // 0x2f1240: 0xac4462c8  sw          $a0, 0x62C8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25288), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f123c) {
            ctx->pc = 0x2F0DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f0df4;
        }
    }
    ctx->pc = 0x2F1244u;
label_2f1244:
    // 0x2f1244: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f1244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f1248: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2F1248u;
    {
        const bool branch_taken_0x2f1248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1248u;
        // 0x2f124c: 0xac4462bc  sw          $a0, 0x62BC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25276), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1248) {
            ctx->pc = 0x2F11F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f11f0;
        }
    }
    ctx->pc = 0x2F1250u;
label_2f1250:
    // 0x2f1250: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2f1250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2f1254: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2F1254u;
    {
        const bool branch_taken_0x2f1254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1254u;
        // 0x2f1258: 0xac4662bc  sw          $a2, 0x62BC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 25276), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1254) {
            ctx->pc = 0x2F11F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f11f0;
        }
    }
    ctx->pc = 0x2F125Cu;
label_2f125c:
    // 0x2f125c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2f125cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f1260:
    // 0x2f1260: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2f1260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f1264: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f1264u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f1268: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f1268u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f126c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f126cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f1270: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f1270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f1274: 0x3e00008  jr          $ra
    ctx->pc = 0x2F1274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1274u;
        // 0x2f1278: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F127Cu;
    // 0x2f127c: 0x0  nop
    ctx->pc = 0x2f127cu;
    // NOP
label_2f1280:
    // 0x2f1280: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2F1280u;
    {
        const bool branch_taken_0x2f1280 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1280) {
            ctx->pc = 0x2F12B0u;
            goto label_2f12b0;
        }
    }
    ctx->pc = 0x2F1288u;
    // 0x2f1288: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f1288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f128c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2f128cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f1290: 0xac6062b4  sw          $zero, 0x62B4($v1)
    ctx->pc = 0x2f1290u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C62B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62B4u, _value); } while (0);
    // 0x2f1294: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f1294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f1298: 0xac6462bc  sw          $a0, 0x62BC($v1)
    ctx->pc = 0x2f1298u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C62BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62BCu, _value); } while (0);
    // 0x2f129c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f129cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f12a0: 0xac6062b8  sw          $zero, 0x62B8($v1)
    ctx->pc = 0x2f12a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C62B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62B8u, _value); } while (0);
    // 0x2f12a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f12a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f12a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2F12A8u;
    {
        const bool branch_taken_0x2f12a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F12ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F12A8u;
        // 0x2f12ac: 0xac6462c0  sw          $a0, 0x62C0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 25280), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f12a8) {
            ctx->pc = 0x2F12C4u;
            goto label_2f12c4;
        }
    }
    ctx->pc = 0x2F12B0u;
label_2f12b0:
    // 0x2f12b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f12b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f12b4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2f12b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f12b8: 0xac6062b4  sw          $zero, 0x62B4($v1)
    ctx->pc = 0x2f12b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C62B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62B4u, _value); } while (0);
    // 0x2f12bc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2f12bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2f12c0: 0xac6462bc  sw          $a0, 0x62BC($v1)
    ctx->pc = 0x2f12c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C62BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C62BCu, _value); } while (0);
label_2f12c4:
    // 0x2f12c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F12C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F12C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F12CCu;
    // 0x2f12cc: 0x0  nop
    ctx->pc = 0x2f12ccu;
    // NOP
    ctx->pc = 0x2f12d0u;
}
