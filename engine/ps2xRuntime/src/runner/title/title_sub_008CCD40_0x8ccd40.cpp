#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CCD40
// Address: 0x8ccd40 - 0x8cd298
void title_sub_008CCD40_0x8ccd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CCD40_0x8ccd40");
#endif

    switch (ctx->pc) {
        case 0x8ccdb8u: goto label_8ccdb8;
        case 0x8ccddcu: goto label_8ccddc;
        case 0x8cce18u: goto label_8cce18;
        case 0x8cce54u: goto label_8cce54;
        case 0x8cce64u: goto label_8cce64;
        case 0x8cce90u: goto label_8cce90;
        case 0x8cce9cu: goto label_8cce9c;
        case 0x8ccea4u: goto label_8ccea4;
        case 0x8ccefcu: goto label_8ccefc;
        case 0x8ccf58u: goto label_8ccf58;
        case 0x8ccf60u: goto label_8ccf60;
        case 0x8ccf84u: goto label_8ccf84;
        case 0x8ccff4u: goto label_8ccff4;
        case 0x8ccffcu: goto label_8ccffc;
        case 0x8cd020u: goto label_8cd020;
        case 0x8cd080u: goto label_8cd080;
        case 0x8cd088u: goto label_8cd088;
        case 0x8cd0acu: goto label_8cd0ac;
        case 0x8cd0dcu: goto label_8cd0dc;
        case 0x8cd104u: goto label_8cd104;
        case 0x8cd10cu: goto label_8cd10c;
        case 0x8cd180u: goto label_8cd180;
        case 0x8cd188u: goto label_8cd188;
        case 0x8cd1b0u: goto label_8cd1b0;
        case 0x8cd24cu: goto label_8cd24c;
        default: break;
    }

    ctx->pc = 0x8ccd40u;

    // 0x8ccd40: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x8ccd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x8ccd44: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x8ccd44u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x8ccd48: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x8ccd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x8ccd4c: 0x356b2010  ori         $t3, $t3, 0x2010
    ctx->pc = 0x8ccd4cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)8208);
    // 0x8ccd50: 0xffb50080  sd          $s5, 0x80($sp)
    ctx->pc = 0x8ccd50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 21));
    // 0x8ccd54: 0x3c02f8ff  lui         $v0, 0xF8FF
    ctx->pc = 0x8ccd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63743 << 16));
    // 0x8ccd58: 0xffb30060  sd          $s3, 0x60($sp)
    ctx->pc = 0x8ccd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 19));
    // 0x8ccd5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8ccd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8ccd60: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x8ccd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
    // 0x8ccd64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x8ccd64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccd68: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x8ccd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x8ccd6c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x8ccd6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccd70: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x8ccd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x8ccd74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8ccd74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccd78: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x8ccd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
    // 0x8ccd7c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x8ccd7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccd80: 0xffb700a0  sd          $s7, 0xA0($sp)
    ctx->pc = 0x8ccd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 23));
    // 0x8ccd84: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x8ccd84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccd88: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x8ccd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x8ccd8c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x8ccd8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x8ccd90: 0x8e040160  lw          $a0, 0x160($s0)
    ctx->pc = 0x8ccd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x8ccd94: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x8ccd94u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8ccd98: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x8ccd98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x8ccd9c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x8ccd9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x8ccda0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8ccda0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x8ccda4: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x8ccda4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x8ccda8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8ccda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccdac: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x8ccdacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x8ccdb0: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CCDB0u;
    SET_GPR_U32(ctx, 31, 0x8CCDB8u);
    ctx->pc = 0x8CCDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCDB0u;
    // 0x8ccdb4: 0xafa90024  sw          $t1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CCDB0u, 0x8CCDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCDB8u;
label_8ccdb8:
    // 0x8ccdb8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8ccdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8ccdbc: 0x3c033400  lui         $v1, 0x3400
    ctx->pc = 0x8ccdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13312 << 16));
    // 0x8ccdc0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8ccdc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8ccdc4: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x8ccdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x8ccdc8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8ccdc8u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8ccdcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8ccdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccdd0: 0xae000828  sw          $zero, 0x828($s0)
    ctx->pc = 0x8ccdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
    // 0x8ccdd4: 0xc23355e  jal         func_8CD578
    ctx->pc = 0x8CCDD4u;
    SET_GPR_U32(ctx, 31, 0x8CCDDCu);
    ctx->pc = 0x8CCDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCDD4u;
    // 0x8ccdd8: 0xae05082c  sw          $a1, 0x82C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD578u, 0x8CCDD4u, 0x8CCDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCDDCu;
label_8ccddc:
    // 0x8ccddc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x8ccddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccde0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8ccde0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8ccde4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8ccde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8ccde8: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x8ccde8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x8ccdec: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x8ccdecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x8ccdf0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8ccdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x8ccdf4: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x8ccdf4u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x8ccdf8: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x8ccdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8ccdfc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8ccdfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cce00: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CCE00u;
    {
        const bool branch_taken_0x8cce00 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x8CCE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCE00u;
        // 0x8cce04: 0xae020848  sw          $v0, 0x848($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cce00) {
            ctx->pc = 0x8CCE18u;
            goto label_8cce18;
        }
    }
    ctx->pc = 0x8CCE08u;
    // 0x8cce08: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x8cce08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x8cce0c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x8cce0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x8cce10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CCE10u;
    {
        const bool branch_taken_0x8cce10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCE10u;
        // 0x8cce14: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cce10) {
            ctx->pc = 0x8CCE1Cu;
            goto label_8cce1c;
        }
    }
    ctx->pc = 0x8CCE18u;
label_8cce18:
    // 0x8cce18: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8cce18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_8cce1c:
    // 0x8cce1c: 0xae02084c  sw          $v0, 0x84C($s0)
    ctx->pc = 0x8cce1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 2));
    // 0x8cce20: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x8cce20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x8cce24: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x8cce24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
    // 0x8cce28: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x8cce28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x8cce2c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x8cce2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cce30: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8cce30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8cce34: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x8cce34u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8cce38: 0xae03012c  sw          $v1, 0x12C($s0)
    ctx->pc = 0x8cce38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
    // 0x8cce3c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8CCE3Cu;
    {
        const bool branch_taken_0x8cce3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CCE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCE3Cu;
        // 0x8cce40: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cce3c) {
            ctx->pc = 0x8CCE64u;
            goto label_8cce64;
        }
    }
    ctx->pc = 0x8CCE44u;
    // 0x8cce44: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cce44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cce48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cce48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cce4c: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8CCE4Cu;
    SET_GPR_U32(ctx, 31, 0x8CCE54u);
    ctx->pc = 0x8CCE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCE4Cu;
    // 0x8cce50: 0x24a56310  addiu       $a1, $a1, 0x6310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CCE4Cu, 0x8CCE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCE54u;
label_8cce54:
    // 0x8cce54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cce54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cce58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8cce58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cce5c: 0x10000102  b           . + 4 + (0x102 << 2)
    ctx->pc = 0x8CCE5Cu;
    {
        const bool branch_taken_0x8cce5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCE5Cu;
        // 0x8cce60: 0xae03012c  sw          $v1, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cce5c) {
            ctx->pc = 0x8CD268u;
            goto label_8cd268;
        }
    }
    ctx->pc = 0x8CCE64u;
label_8cce64:
    // 0x8cce64: 0x3082000c  andi        $v0, $a0, 0xC
    ctx->pc = 0x8cce64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)12);
    // 0x8cce68: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x8CCE68u;
    {
        const bool branch_taken_0x8cce68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCE68u;
        // 0x8cce6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cce68) {
            ctx->pc = 0x8CCEA4u;
            goto label_8ccea4;
        }
    }
    ctx->pc = 0x8CCE70u;
    // 0x8cce70: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x8cce70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8cce74: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CCE74u;
    {
        const bool branch_taken_0x8cce74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cce74) {
            ctx->pc = 0x8CCE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CCE74u;
            // 0x8cce78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CCE94u;
            goto label_8cce94;
        }
    }
    ctx->pc = 0x8CCE7Cu;
    // 0x8cce7c: 0x8e02018c  lw          $v0, 0x18C($s0)
    ctx->pc = 0x8cce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
    // 0x8cce80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CCE80u;
    {
        const bool branch_taken_0x8cce80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCE80u;
        // 0x8cce84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cce80) {
            ctx->pc = 0x8CCE90u;
            goto label_8cce90;
        }
    }
    ctx->pc = 0x8CCE88u;
    // 0x8cce88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x8CCE88u;
    {
        const bool branch_taken_0x8cce88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCE88u;
        // 0x8cce8c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cce88) {
            ctx->pc = 0x8CCED0u;
            goto label_8cced0;
        }
    }
    ctx->pc = 0x8CCE90u;
label_8cce90:
    // 0x8cce90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cce90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cce94:
    // 0x8cce94: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CCE94u;
    SET_GPR_U32(ctx, 31, 0x8CCE9Cu);
    ctx->pc = 0x8CCE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCE94u;
    // 0x8cce98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CCE94u, 0x8CCE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCE9Cu;
label_8cce9c:
    // 0x8cce9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8CCE9Cu;
    {
        const bool branch_taken_0x8cce9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCE9Cu;
        // 0x8ccea0: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cce9c) {
            ctx->pc = 0x8CCED0u;
            goto label_8cced0;
        }
    }
    ctx->pc = 0x8CCEA4u;
label_8ccea4:
    // 0x8ccea4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x8ccea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x8ccea8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x8CCEA8u;
    {
        const bool branch_taken_0x8ccea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ccea8) {
            ctx->pc = 0x8CCEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CCEA8u;
            // 0x8cceac: 0x8e060184  lw          $a2, 0x184($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CCED4u;
            goto label_8cced4;
        }
    }
    ctx->pc = 0x8CCEB0u;
    // 0x8cceb0: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x8cceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x8cceb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CCEB4u;
    {
        const bool branch_taken_0x8cceb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCEB4u;
        // 0x8cceb8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cceb4) {
            ctx->pc = 0x8CCED0u;
            goto label_8cced0;
        }
    }
    ctx->pc = 0x8CCEBCu;
    // 0x8ccebc: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x8ccebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8ccec0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x8ccec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8ccec4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x8ccec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x8ccec8: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x8ccec8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x8ccecc: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x8cceccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_8cced0:
    // 0x8cced0: 0x8e060184  lw          $a2, 0x184($s0)
    ctx->pc = 0x8cced0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_8cced4:
    // 0x8cced4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cced4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cced8: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CCED8u;
    {
        const bool branch_taken_0x8cced8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CCEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCED8u;
        // 0x8ccedc: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cced8) {
            ctx->pc = 0x8CCEFCu;
            goto label_8ccefc;
        }
    }
    ctx->pc = 0x8CCEE0u;
    // 0x8ccee0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x8ccee0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccee4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8ccee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8ccee8: 0x38a30001  xori        $v1, $a1, 0x1
    ctx->pc = 0x8ccee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x8cceec: 0x38a40002  xori        $a0, $a1, 0x2
    ctx->pc = 0x8cceecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x8ccef0: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x8ccef0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x8ccef4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CCEF4u;
    {
        const bool branch_taken_0x8ccef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCEF4u;
        // 0x8ccef8: 0x2c940001  sltiu       $s4, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccef4) {
            ctx->pc = 0x8CCF10u;
            goto label_8ccf10;
        }
    }
    ctx->pc = 0x8CCEFCu;
label_8ccefc:
    // 0x8ccefc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8ccefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8ccf00: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x8ccf00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccf04: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x8ccf04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccf08: 0x38a20002  xori        $v0, $a1, 0x2
    ctx->pc = 0x8ccf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x8ccf0c: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x8ccf0cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_8ccf10:
    // 0x8ccf10: 0x38a20003  xori        $v0, $a1, 0x3
    ctx->pc = 0x8ccf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)3);
    // 0x8ccf14: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x8ccf14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccf18: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CCF18u;
    {
        const bool branch_taken_0x8ccf18 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CCF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCF18u;
        // 0x8ccf1c: 0x2c5e0001  sltiu       $fp, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccf18) {
            ctx->pc = 0x8CCF28u;
            goto label_8ccf28;
        }
    }
    ctx->pc = 0x8CCF20u;
    // 0x8ccf20: 0x38c20003  xori        $v0, $a2, 0x3
    ctx->pc = 0x8ccf20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)3);
    // 0x8ccf24: 0x2c570001  sltiu       $s7, $v0, 0x1
    ctx->pc = 0x8ccf24u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_8ccf28:
    // 0x8ccf28: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8ccf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8ccf2c: 0x14c2000d  bne         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8CCF2Cu;
    {
        const bool branch_taken_0x8ccf2c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CCF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCF2Cu;
        // 0x8ccf30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccf2c) {
            ctx->pc = 0x8CCF64u;
            goto label_8ccf64;
        }
    }
    ctx->pc = 0x8CCF34u;
    // 0x8ccf34: 0x8e02018c  lw          $v0, 0x18C($s0)
    ctx->pc = 0x8ccf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
    // 0x8ccf38: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8CCF38u;
    {
        const bool branch_taken_0x8ccf38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CCF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCF38u;
        // 0x8ccf3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccf38) {
            ctx->pc = 0x8CCF64u;
            goto label_8ccf64;
        }
    }
    ctx->pc = 0x8CCF40u;
    // 0x8ccf40: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8ccf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8ccf44: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x8ccf44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x8ccf48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CCF48u;
    {
        const bool branch_taken_0x8ccf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCF48u;
        // 0x8ccf4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccf48) {
            ctx->pc = 0x8CCF60u;
            goto label_8ccf60;
        }
    }
    ctx->pc = 0x8CCF50u;
    // 0x8ccf50: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CCF50u;
    SET_GPR_U32(ctx, 31, 0x8CCF58u);
    ctx->pc = 0x8CCF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCF50u;
    // 0x8ccf54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CCF50u, 0x8CCF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCF58u;
label_8ccf58:
    // 0x8ccf58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8CCF58u;
    {
        const bool branch_taken_0x8ccf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCF58u;
        // 0x8ccf5c: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccf58) {
            ctx->pc = 0x8CCF68u;
            goto label_8ccf68;
        }
    }
    ctx->pc = 0x8CCF60u;
label_8ccf60:
    // 0x8ccf60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8ccf60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8ccf64:
    // 0x8ccf64: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x8ccf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_8ccf68:
    // 0x8ccf68: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8ccf68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x8ccf6c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x8ccf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8ccf70: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x8ccf70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x8ccf74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CCF74u;
    {
        const bool branch_taken_0x8ccf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCF74u;
        // 0x8ccf78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccf74) {
            ctx->pc = 0x8CCF8Cu;
            goto label_8ccf8c;
        }
    }
    ctx->pc = 0x8CCF7Cu;
    // 0x8ccf7c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CCF7Cu;
    SET_GPR_U32(ctx, 31, 0x8CCF84u);
    ctx->pc = 0x8CCF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCF7Cu;
    // 0x8ccf80: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CCF7Cu, 0x8CCF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCF84u;
label_8ccf84:
    // 0x8ccf84: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x8ccf84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x8ccf88: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x8ccf88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_8ccf8c:
    // 0x8ccf8c: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x8ccf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x8ccf90: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CCF90u;
    {
        const bool branch_taken_0x8ccf90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8ccf90) {
            ctx->pc = 0x8CCF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CCF90u;
            // 0x8ccf94: 0x8e020858  lw          $v0, 0x858($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CCFB4u;
            goto label_8ccfb4;
        }
    }
    ctx->pc = 0x8CCF98u;
    // 0x8ccf98: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x8ccf98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x8ccf9c: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x8CCF9Cu;
    {
        const bool branch_taken_0x8ccf9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ccf9c) {
            ctx->pc = 0x8CCFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CCF9Cu;
            // 0x8ccfa0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD024u;
            goto label_8cd024;
        }
    }
    ctx->pc = 0x8CCFA4u;
    // 0x8ccfa4: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x8ccfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x8ccfa8: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x8CCFA8u;
    {
        const bool branch_taken_0x8ccfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ccfa8) {
            ctx->pc = 0x8CCFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CCFA8u;
            // 0x8ccfac: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD024u;
            goto label_8cd024;
        }
    }
    ctx->pc = 0x8CCFB0u;
    // 0x8ccfb0: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x8ccfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
label_8ccfb4:
    // 0x8ccfb4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x8CCFB4u;
    {
        const bool branch_taken_0x8ccfb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCFB4u;
        // 0x8ccfb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccfb4) {
            ctx->pc = 0x8CCFFCu;
            goto label_8ccffc;
        }
    }
    ctx->pc = 0x8CCFBCu;
    // 0x8ccfbc: 0x8e020178  lw          $v0, 0x178($s0)
    ctx->pc = 0x8ccfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x8ccfc0: 0x8e0b0174  lw          $t3, 0x174($s0)
    ctx->pc = 0x8ccfc0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    // 0x8ccfc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8ccfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccfc8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8ccfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8ccfcc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x8ccfccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x8ccfd0: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x8ccfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
    // 0x8ccfd4: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x8ccfd4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x8ccfd8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8ccfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8ccfdc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x8ccfdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccfe0: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x8ccfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x8ccfe4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8ccfe4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccfe8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x8ccfe8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccfec: 0xc2332e8  jal         func_8CCBA0
    ctx->pc = 0x8CCFECu;
    SET_GPR_U32(ctx, 31, 0x8CCFF4u);
    ctx->pc = 0x8CCFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCFECu;
    // 0x8ccff0: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CCBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CCBA0u, 0x8CCFECu, 0x8CCFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCFF4u;
label_8ccff4:
    // 0x8ccff4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8CCFF4u;
    {
        const bool branch_taken_0x8ccff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCFF4u;
        // 0x8ccff8: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccff4) {
            ctx->pc = 0x8CD024u;
            goto label_8cd024;
        }
    }
    ctx->pc = 0x8CCFFCu;
label_8ccffc:
    // 0x8ccffc: 0x8e070168  lw          $a3, 0x168($s0)
    ctx->pc = 0x8ccffcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 360)));
    // 0x8cd000: 0x8e0b0164  lw          $t3, 0x164($s0)
    ctx->pc = 0x8cd000u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
    // 0x8cd004: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8cd004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd008: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x8cd008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x8cd00c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x8cd00cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd010: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x8cd010u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd014: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x8cd014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd018: 0xc2331de  jal         func_8CC778
    ctx->pc = 0x8CD018u;
    SET_GPR_U32(ctx, 31, 0x8CD020u);
    ctx->pc = 0x8CD01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD018u;
    // 0x8cd01c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC778u, 0x8CD018u, 0x8CD020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD020u;
label_8cd020:
    // 0x8cd020: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x8cd020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_8cd024:
    // 0x8cd024: 0x14600090  bnez        $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x8CD024u;
    {
        const bool branch_taken_0x8cd024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD024u;
        // 0x8cd028: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd024) {
            ctx->pc = 0x8CD268u;
            goto label_8cd268;
        }
    }
    ctx->pc = 0x8CD02Cu;
    // 0x8cd02c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8cd02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd030: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x8cd030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x8cd034: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x8CD034u;
    {
        const bool branch_taken_0x8cd034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd034) {
            ctx->pc = 0x8CD0B0u;
            goto label_8cd0b0;
        }
    }
    ctx->pc = 0x8CD03Cu;
    // 0x8cd03c: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x8cd03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
    // 0x8cd040: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x8CD040u;
    {
        const bool branch_taken_0x8cd040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD040u;
        // 0x8cd044: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd040) {
            ctx->pc = 0x8CD088u;
            goto label_8cd088;
        }
    }
    ctx->pc = 0x8CD048u;
    // 0x8cd048: 0x8e020180  lw          $v0, 0x180($s0)
    ctx->pc = 0x8cd048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
    // 0x8cd04c: 0x8e0b017c  lw          $t3, 0x17C($s0)
    ctx->pc = 0x8cd04cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x8cd050: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x8cd050u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd054: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8cd054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8cd058: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x8cd058u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x8cd05c: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x8cd05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x8cd060: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x8cd060u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd064: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8cd064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8cd068: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x8cd068u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x8cd06c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x8cd06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x8cd070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cd070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd074: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x8cd074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd078: 0xc2332e8  jal         func_8CCBA0
    ctx->pc = 0x8CD078u;
    SET_GPR_U32(ctx, 31, 0x8CD080u);
    ctx->pc = 0x8CD07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD078u;
    // 0x8cd07c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CCBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CCBA0u, 0x8CD078u, 0x8CD080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD080u;
label_8cd080:
    // 0x8cd080: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8CD080u;
    {
        const bool branch_taken_0x8cd080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD080u;
        // 0x8cd084: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd080) {
            ctx->pc = 0x8CD0B0u;
            goto label_8cd0b0;
        }
    }
    ctx->pc = 0x8CD088u;
label_8cd088:
    // 0x8cd088: 0x8e070170  lw          $a3, 0x170($s0)
    ctx->pc = 0x8cd088u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x8cd08c: 0x8e0b016c  lw          $t3, 0x16C($s0)
    ctx->pc = 0x8cd08cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 364)));
    // 0x8cd090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cd090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd094: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x8cd094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x8cd098: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x8cd098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x8cd09c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x8cd09cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd0a0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x8cd0a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd0a4: 0xc2331de  jal         func_8CC778
    ctx->pc = 0x8CD0A4u;
    SET_GPR_U32(ctx, 31, 0x8CD0ACu);
    ctx->pc = 0x8CD0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD0A4u;
    // 0x8cd0a8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC778u, 0x8CD0A4u, 0x8CD0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD0ACu;
label_8cd0ac:
    // 0x8cd0ac: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x8cd0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_8cd0b0:
    // 0x8cd0b0: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x8CD0B0u;
    {
        const bool branch_taken_0x8cd0b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD0B0u;
        // 0x8cd0b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd0b0) {
            ctx->pc = 0x8CD268u;
            goto label_8cd268;
        }
    }
    ctx->pc = 0x8CD0B8u;
    // 0x8cd0b8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x8cd0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd0bc: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x8cd0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x8cd0c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CD0C0u;
    {
        const bool branch_taken_0x8cd0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD0C0u;
        // 0x8cd0c4: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd0c0) {
            ctx->pc = 0x8CD0E4u;
            goto label_8cd0e4;
        }
    }
    ctx->pc = 0x8CD0C8u;
    // 0x8cd0c8: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x8cd0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x8cd0cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CD0CCu;
    {
        const bool branch_taken_0x8cd0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD0CCu;
        // 0x8cd0d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd0cc) {
            ctx->pc = 0x8CD0E0u;
            goto label_8cd0e0;
        }
    }
    ctx->pc = 0x8CD0D4u;
    // 0x8cd0d4: 0xc233650  jal         func_8CD940
    ctx->pc = 0x8CD0D4u;
    SET_GPR_U32(ctx, 31, 0x8CD0DCu);
    ctx->pc = 0x8CD0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD0D4u;
    // 0x8cd0d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD940u, 0x8CD0D4u, 0x8CD0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD0DCu;
label_8cd0dc:
    // 0x8cd0dc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x8cd0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_8cd0e0:
    // 0x8cd0e0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x8cd0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_8cd0e4:
    // 0x8cd0e4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x8CD0E4u;
    {
        const bool branch_taken_0x8cd0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD0E4u;
        // 0x8cd0e8: 0x24030140  addiu       $v1, $zero, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd0e4) {
            ctx->pc = 0x8CD188u;
            goto label_8cd188;
        }
    }
    ctx->pc = 0x8CD0ECu;
    // 0x8cd0ec: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x8cd0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cd0f0: 0x24050300  addiu       $a1, $zero, 0x300
    ctx->pc = 0x8cd0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x8cd0f4: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x8cd0f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8cd0f8: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x8cd0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x8cd0fc: 0xc233a8a  jal         func_8CEA28
    ctx->pc = 0x8CD0FCu;
    SET_GPR_U32(ctx, 31, 0x8CD104u);
    ctx->pc = 0x8CD100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD0FCu;
    // 0x8cd100: 0x8c4405a4  lw          $a0, 0x5A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CEA28u, 0x8CD0FCu, 0x8CD104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD104u;
label_8cd104:
    // 0x8cd104: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CD104u;
    SET_GPR_U32(ctx, 31, 0x8CD10Cu);
    ctx->pc = 0x8CD108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD104u;
    // 0x8cd108: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CD104u, 0x8CD10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD10Cu;
label_8cd10c:
    // 0x8cd10c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x8cd10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cd110: 0x3c072000  lui         $a3, 0x2000
    ctx->pc = 0x8cd110u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8192 << 16));
    // 0x8cd114: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x8cd114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x8cd118: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8cd118u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd11c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8cd11cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cd120: 0x34c62000  ori         $a2, $a2, 0x2000
    ctx->pc = 0x8cd120u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8192);
    // 0x8cd124: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8cd124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd128: 0x42680  sll         $a0, $a0, 26
    ctx->pc = 0x8cd128u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 26));
    // 0x8cd12c: 0x8e0301c4  lw          $v1, 0x1C4($s0)
    ctx->pc = 0x8cd12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x8cd130: 0x52e40  sll         $a1, $a1, 25
    ctx->pc = 0x8cd130u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 25));
    // 0x8cd134: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8cd134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8cd138: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x8cd138u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x8cd13c: 0x216c0  sll         $v0, $v0, 27
    ctx->pc = 0x8cd13cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 27));
    // 0x8cd140: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x8cd140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x8cd144: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x8cd144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x8cd148: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x8cd148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x8cd14c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x8cd14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x8cd150: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x8cd150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x8cd154: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8cd154u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x8cd158: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x8cd158u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8cd15c: 0x10a70006  beq         $a1, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD15Cu;
    {
        const bool branch_taken_0x8cd15c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x8CD160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD15Cu;
        // 0x8cd160: 0xae05082c  sw          $a1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd15c) {
            ctx->pc = 0x8CD178u;
            goto label_8cd178;
        }
    }
    ctx->pc = 0x8CD164u;
    // 0x8cd164: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x8cd164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x8cd168: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD168u;
    {
        const bool branch_taken_0x8cd168 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x8CD16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD168u;
        // 0x8cd16c: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd168) {
            ctx->pc = 0x8CD178u;
            goto label_8cd178;
        }
    }
    ctx->pc = 0x8CD170u;
    // 0x8cd170: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD170u;
    {
        const bool branch_taken_0x8cd170 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CD174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD170u;
        // 0x8cd174: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd170) {
            ctx->pc = 0x8CD180u;
            goto label_8cd180;
        }
    }
    ctx->pc = 0x8CD178u;
label_8cd178:
    // 0x8cd178: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8CD178u;
    {
        const bool branch_taken_0x8cd178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD178u;
        // 0x8cd17c: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd178) {
            ctx->pc = 0x8CD19Cu;
            goto label_8cd19c;
        }
    }
    ctx->pc = 0x8CD180u;
label_8cd180:
    // 0x8cd180: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD180u;
    {
        const bool branch_taken_0x8cd180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD180u;
        // 0x8cd184: 0xae020828  sw          $v0, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd180) {
            ctx->pc = 0x8CD19Cu;
            goto label_8cd19c;
        }
    }
    ctx->pc = 0x8CD188u;
label_8cd188:
    // 0x8cd188: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x8cd188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x8cd18c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cd18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd190: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x8cd190u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x8cd194: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x8cd194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x8cd198: 0xac4406dc  sw          $a0, 0x6DC($v0)
    ctx->pc = 0x8cd198u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1756), GPR_U32(ctx, 4));
label_8cd19c:
    // 0x8cd19c: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x8cd19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x8cd1a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD1A0u;
    {
        const bool branch_taken_0x8cd1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD1A0u;
        // 0x8cd1a4: 0xae0001c0  sw          $zero, 0x1C0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd1a0) {
            ctx->pc = 0x8CD1B0u;
            goto label_8cd1b0;
        }
    }
    ctx->pc = 0x8CD1A8u;
    // 0x8cd1a8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x8CD1A8u;
    {
        const bool branch_taken_0x8cd1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD1A8u;
        // 0x8cd1ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd1a8) {
            ctx->pc = 0x8CD268u;
            goto label_8cd268;
        }
    }
    ctx->pc = 0x8CD1B0u;
label_8cd1b0:
    // 0x8cd1b0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8cd1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd1b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8cd1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8cd1b8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CD1B8u;
    {
        const bool branch_taken_0x8cd1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cd1b8) {
            ctx->pc = 0x8CD1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD1B8u;
            // 0x8cd1bc: 0x8e020190  lw          $v0, 0x190($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD1DCu;
            goto label_8cd1dc;
        }
    }
    ctx->pc = 0x8CD1C0u;
    // 0x8cd1c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cd1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd1c4: 0xae0301c0  sw          $v1, 0x1C0($s0)
    ctx->pc = 0x8cd1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 3));
    // 0x8cd1c8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8cd1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd1cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8cd1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8cd1d0: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x8CD1D0u;
    {
        const bool branch_taken_0x8cd1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd1d0) {
            ctx->pc = 0x8CD1D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD1D0u;
            // 0x8cd1d4: 0x8e040160  lw          $a0, 0x160($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD208u;
            goto label_8cd208;
        }
    }
    ctx->pc = 0x8CD1D8u;
    // 0x8cd1d8: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x8cd1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
label_8cd1dc:
    // 0x8cd1dc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x8CD1DCu;
    {
        const bool branch_taken_0x8cd1dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cd1dc) {
            ctx->pc = 0x8CD1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD1DCu;
            // 0x8cd1e0: 0x8e040160  lw          $a0, 0x160($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD208u;
            goto label_8cd208;
        }
    }
    ctx->pc = 0x8CD1E4u;
    // 0x8cd1e4: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x8cd1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x8cd1e8: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x8cd1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x8cd1ec: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x8cd1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x8cd1f0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x8cd1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x8cd1f4: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x8cd1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x8cd1f8: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x8cd1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x8cd1fc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x8cd1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x8cd200: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x8cd200u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x8cd204: 0x8e040160  lw          $a0, 0x160($s0)
    ctx->pc = 0x8cd204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_8cd208:
    // 0x8cd208: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cd208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cd20c: 0x14820016  bne         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x8CD20Cu;
    {
        const bool branch_taken_0x8cd20c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CD210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD20Cu;
        // 0x8cd210: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd20c) {
            ctx->pc = 0x8CD268u;
            goto label_8cd268;
        }
    }
    ctx->pc = 0x8CD214u;
    // 0x8cd214: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8cd214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd218: 0x30420009  andi        $v0, $v0, 0x9
    ctx->pc = 0x8cd218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)9);
    // 0x8cd21c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x8CD21Cu;
    {
        const bool branch_taken_0x8cd21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD21Cu;
        // 0x8cd220: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd21c) {
            ctx->pc = 0x8CD268u;
            goto label_8cd268;
        }
    }
    ctx->pc = 0x8CD224u;
    // 0x8cd224: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x8cd224u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x8cd228: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cd228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cd22c: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x8cd22cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x8cd230: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x8cd230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x8cd234: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x8cd234u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x8cd238: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x8cd238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8cd23c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD23Cu;
    {
        const bool branch_taken_0x8cd23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8CD240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD23Cu;
        // 0x8cd240: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd23c) {
            ctx->pc = 0x8CD24Cu;
            goto label_8cd24c;
        }
    }
    ctx->pc = 0x8CD244u;
    // 0x8cd244: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8CD244u;
    {
        const bool branch_taken_0x8cd244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD244u;
        // 0x8cd248: 0xaea40000  sw          $a0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd244) {
            ctx->pc = 0x8CD264u;
            goto label_8cd264;
        }
    }
    ctx->pc = 0x8CD24Cu;
label_8cd24c:
    // 0x8cd24c: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x8cd24cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x8cd250: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x8cd250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x8cd254: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x8cd254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8cd258: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x8cd258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x8cd25c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8cd25cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cd260: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8cd260u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_8cd264:
    // 0x8cd264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cd264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cd268:
    // 0x8cd268: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x8cd268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x8cd26c: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x8cd26cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x8cd270: 0xdfb700a0  ld          $s7, 0xA0($sp)
    ctx->pc = 0x8cd270u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8cd274: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x8cd274u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8cd278: 0xdfb50080  ld          $s5, 0x80($sp)
    ctx->pc = 0x8cd278u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8cd27c: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x8cd27cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cd280: 0xdfb30060  ld          $s3, 0x60($sp)
    ctx->pc = 0x8cd280u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cd284: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x8cd284u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cd288: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x8cd288u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cd28c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x8cd28cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cd290: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD290u;
        // 0x8cd294: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD298u;
}
