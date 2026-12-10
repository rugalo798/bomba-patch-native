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

// Function: title_sub_008CC778
// Address: 0x8cc778 - 0x8ccba0
void title_sub_008CC778_0x8cc778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CC778_0x8cc778");
#endif

    switch (ctx->pc) {
        case 0x8cc7c8u: goto label_8cc7c8;
        case 0x8cc7ecu: goto label_8cc7ec;
        case 0x8cc828u: goto label_8cc828;
        case 0x8cc864u: goto label_8cc864;
        case 0x8cc86cu: goto label_8cc86c;
        case 0x8cc8b4u: goto label_8cc8b4;
        case 0x8cc8fcu: goto label_8cc8fc;
        case 0x8cc920u: goto label_8cc920;
        case 0x8cc95cu: goto label_8cc95c;
        case 0x8cc98cu: goto label_8cc98c;
        case 0x8cc9b0u: goto label_8cc9b0;
        case 0x8cc9ecu: goto label_8cc9ec;
        case 0x8cca24u: goto label_8cca24;
        case 0x8cca2cu: goto label_8cca2c;
        case 0x8cca8cu: goto label_8cca8c;
        case 0x8ccae8u: goto label_8ccae8;
        case 0x8ccb0cu: goto label_8ccb0c;
        case 0x8ccb48u: goto label_8ccb48;
        default: break;
    }

    ctx->pc = 0x8cc778u;

    // 0x8cc778: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x8cc778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x8cc77c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cc77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cc780: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8cc780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc784: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x8cc784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x8cc788: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x8cc788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x8cc78c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x8cc78cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc790: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x8cc790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x8cc794: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x8cc794u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc798: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8cc798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8cc79c: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x8cc79cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc7a0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8cc7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8cc7a4: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x8cc7a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc7a8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8cc7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8cc7ac: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x8cc7acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc7b0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8cc7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8cc7b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x8cc7b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc7b8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x8cc7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x8cc7bc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x8cc7bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc7c0: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CC7C0u;
    SET_GPR_U32(ctx, 31, 0x8CC7C8u);
    ctx->pc = 0x8CC7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC7C0u;
    // 0x8cc7c4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CC7C0u, 0x8CC7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC7C8u;
label_8cc7c8:
    // 0x8cc7c8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc7cc: 0x3c033800  lui         $v1, 0x3800
    ctx->pc = 0x8cc7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14336 << 16));
    // 0x8cc7d0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cc7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cc7d4: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x8cc7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x8cc7d8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8cc7d8u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8cc7dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cc7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc7e0: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x8cc7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x8cc7e4: 0xc23355e  jal         func_8CD578
    ctx->pc = 0x8CC7E4u;
    SET_GPR_U32(ctx, 31, 0x8CC7ECu);
    ctx->pc = 0x8CC7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC7E4u;
    // 0x8cc7e8: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD578u, 0x8CC7E4u, 0x8CC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC7ECu;
label_8cc7ec:
    // 0x8cc7ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x8cc7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc7f0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cc7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc7f4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc7f8: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x8cc7f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x8cc7fc: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x8cc7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x8cc800: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8cc800u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x8cc804: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x8cc804u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x8cc808: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x8cc808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8cc80c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cc80cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cc810: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CC810u;
    {
        const bool branch_taken_0x8cc810 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x8CC814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC810u;
        // 0x8cc814: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc810) {
            ctx->pc = 0x8CC828u;
            goto label_8cc828;
        }
    }
    ctx->pc = 0x8CC818u;
    // 0x8cc818: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x8cc818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x8cc81c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x8cc81cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x8cc820: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CC820u;
    {
        const bool branch_taken_0x8cc820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC820u;
        // 0x8cc824: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc820) {
            ctx->pc = 0x8CC82Cu;
            goto label_8cc82c;
        }
    }
    ctx->pc = 0x8CC828u;
label_8cc828:
    // 0x8cc828: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8cc828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_8cc82c:
    // 0x8cc82c: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x8cc82cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x8cc830: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x8cc830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x8cc834: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x8cc834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x8cc838: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cc838u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cc83c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8cc83cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cc840: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x8cc840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x8cc844: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x8cc844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x8cc848: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CC848u;
    {
        const bool branch_taken_0x8cc848 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC848u;
        // 0x8cc84c: 0x38403  sra         $s0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc848) {
            ctx->pc = 0x8CC86Cu;
            goto label_8cc86c;
        }
    }
    ctx->pc = 0x8CC850u;
    // 0x8cc850: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CC850u;
    {
        const bool branch_taken_0x8cc850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC850u;
        // 0x8cc854: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc850) {
            ctx->pc = 0x8CC870u;
            goto label_8cc870;
        }
    }
    ctx->pc = 0x8CC858u;
    // 0x8cc858: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cc858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc85c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CC85Cu;
    SET_GPR_U32(ctx, 31, 0x8CC864u);
    ctx->pc = 0x8CC860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC85Cu;
    // 0x8cc860: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CC85Cu, 0x8CC864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC864u;
label_8cc864:
    // 0x8cc864: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CC864u;
    {
        const bool branch_taken_0x8cc864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC864u;
        // 0x8cc868: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc864) {
            ctx->pc = 0x8CC870u;
            goto label_8cc870;
        }
    }
    ctx->pc = 0x8CC86Cu;
label_8cc86c:
    // 0x8cc86c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8cc86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8cc870:
    // 0x8cc870: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x8cc870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cc874: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x8cc874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cc878: 0x2423004  sllv        $a2, $v0, $s2
    ctx->pc = 0x8cc878u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x8cc87c: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x8cc87cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x8cc880: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x8CC880u;
    {
        const bool branch_taken_0x8cc880 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x8CC884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC880u;
        // 0x8cc884: 0x75200b  movn        $a0, $v1, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc880) {
            ctx->pc = 0x8CC8B4u;
            goto label_8cc8b4;
        }
    }
    ctx->pc = 0x8CC888u;
    // 0x8cc888: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x8cc888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x8cc88c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8cc88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8cc890: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x8cc890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x8cc894: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x8cc894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8cc898: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8cc898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cc89c: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x8cc89cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x8cc8a0: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x8CC8A0u;
    {
        const bool branch_taken_0x8cc8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC8A0u;
        // 0x8cc8a4: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc8a0) {
            ctx->pc = 0x8CC8E8u;
            goto label_8cc8e8;
        }
    }
    ctx->pc = 0x8CC8A8u;
    // 0x8cc8a8: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x8cc8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x8cc8ac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8CC8ACu;
    {
        const bool branch_taken_0x8cc8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC8ACu;
        // 0x8cc8b0: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc8ac) {
            ctx->pc = 0x8CC8E4u;
            goto label_8cc8e4;
        }
    }
    ctx->pc = 0x8CC8B4u;
label_8cc8b4:
    // 0x8cc8b4: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x8CC8B4u;
    {
        const bool branch_taken_0x8cc8b4 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x8CC8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC8B4u;
        // 0x8cc8b8: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc8b4) {
            ctx->pc = 0x8CC8E8u;
            goto label_8cc8e8;
        }
    }
    ctx->pc = 0x8CC8BCu;
    // 0x8cc8bc: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x8cc8bcu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x8cc8c0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x8cc8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x8cc8c4: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x8cc8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x8cc8c8: 0x61823  negu        $v1, $a2
    ctx->pc = 0x8cc8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x8cc8cc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x8cc8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8cc8d0: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x8cc8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cc8d4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x8cc8d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8cc8d8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CC8D8u;
    {
        const bool branch_taken_0x8cc8d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC8D8u;
        // 0x8cc8dc: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc8d8) {
            ctx->pc = 0x8CC8E4u;
            goto label_8cc8e4;
        }
    }
    ctx->pc = 0x8CC8E0u;
    // 0x8cc8e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8cc8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_8cc8e4:
    // 0x8cc8e4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x8cc8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_8cc8e8:
    // 0x8cc8e8: 0x95100a  movz        $v0, $a0, $s5
    ctx->pc = 0x8cc8e8u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x8cc8ec: 0x12e00025  beqz        $s7, . + 4 + (0x25 << 2)
    ctx->pc = 0x8CC8ECu;
    {
        const bool branch_taken_0x8cc8ec = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC8ECu;
        // 0x8cc8f0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc8ec) {
            ctx->pc = 0x8CC984u;
            goto label_8cc984;
        }
    }
    ctx->pc = 0x8CC8F4u;
    // 0x8cc8f4: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CC8F4u;
    SET_GPR_U32(ctx, 31, 0x8CC8FCu);
    ctx->pc = 0x8CC8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC8F4u;
    // 0x8cc8f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CC8F4u, 0x8CC8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC8FCu;
label_8cc8fc:
    // 0x8cc8fc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc900: 0x3c033c00  lui         $v1, 0x3C00
    ctx->pc = 0x8cc900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15360 << 16));
    // 0x8cc904: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cc904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cc908: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x8cc908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x8cc90c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8cc90cu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8cc910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cc910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc914: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x8cc914u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x8cc918: 0xc23355e  jal         func_8CD578
    ctx->pc = 0x8CC918u;
    SET_GPR_U32(ctx, 31, 0x8CC920u);
    ctx->pc = 0x8CC91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC918u;
    // 0x8cc91c: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD578u, 0x8CC918u, 0x8CC920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC920u;
label_8cc920:
    // 0x8cc920: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x8cc920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc924: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cc924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc928: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc92c: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x8cc92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x8cc930: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x8cc930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x8cc934: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8cc934u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x8cc938: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x8cc938u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x8cc93c: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x8cc93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8cc940: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cc940u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cc944: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CC944u;
    {
        const bool branch_taken_0x8cc944 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x8CC948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC944u;
        // 0x8cc948: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc944) {
            ctx->pc = 0x8CC95Cu;
            goto label_8cc95c;
        }
    }
    ctx->pc = 0x8CC94Cu;
    // 0x8cc94c: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x8cc94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x8cc950: 0x21023  negu        $v0, $v0
    ctx->pc = 0x8cc950u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x8cc954: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CC954u;
    {
        const bool branch_taken_0x8cc954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC954u;
        // 0x8cc958: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc954) {
            ctx->pc = 0x8CC960u;
            goto label_8cc960;
        }
    }
    ctx->pc = 0x8CC95Cu;
label_8cc95c:
    // 0x8cc95c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8cc95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_8cc960:
    // 0x8cc960: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x8cc960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x8cc964: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x8cc964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x8cc968: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x8cc968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x8cc96c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cc96cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cc970: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8cc970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cc974: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x8cc974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x8cc978: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x8cc978u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x8cc97c: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x8cc97cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x8cc980: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x8cc980u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
label_8cc984:
    // 0x8cc984: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CC984u;
    SET_GPR_U32(ctx, 31, 0x8CC98Cu);
    ctx->pc = 0x8CC988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC984u;
    // 0x8cc988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CC984u, 0x8CC98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC98Cu;
label_8cc98c:
    // 0x8cc98c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc98cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc990: 0x3c033800  lui         $v1, 0x3800
    ctx->pc = 0x8cc990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14336 << 16));
    // 0x8cc994: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cc994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cc998: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x8cc998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x8cc99c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8cc99cu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8cc9a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cc9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc9a4: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x8cc9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x8cc9a8: 0xc23355e  jal         func_8CD578
    ctx->pc = 0x8CC9A8u;
    SET_GPR_U32(ctx, 31, 0x8CC9B0u);
    ctx->pc = 0x8CC9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC9A8u;
    // 0x8cc9ac: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD578u, 0x8CC9A8u, 0x8CC9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC9B0u;
label_8cc9b0:
    // 0x8cc9b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x8cc9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cc9b4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cc9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc9b8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cc9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cc9bc: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x8cc9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x8cc9c0: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x8cc9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x8cc9c4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8cc9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x8cc9c8: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x8cc9c8u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x8cc9cc: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x8cc9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8cc9d0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cc9d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cc9d4: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CC9D4u;
    {
        const bool branch_taken_0x8cc9d4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x8CC9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC9D4u;
        // 0x8cc9d8: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc9d4) {
            ctx->pc = 0x8CC9ECu;
            goto label_8cc9ec;
        }
    }
    ctx->pc = 0x8CC9DCu;
    // 0x8cc9dc: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x8cc9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x8cc9e0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x8cc9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x8cc9e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CC9E4u;
    {
        const bool branch_taken_0x8cc9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC9E4u;
        // 0x8cc9e8: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc9e4) {
            ctx->pc = 0x8CC9F0u;
            goto label_8cc9f0;
        }
    }
    ctx->pc = 0x8CC9ECu;
label_8cc9ec:
    // 0x8cc9ec: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8cc9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_8cc9f0:
    // 0x8cc9f0: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x8cc9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x8cc9f4: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x8cc9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x8cc9f8: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x8cc9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x8cc9fc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cc9fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cca00: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8cca00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cca04: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x8cca04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x8cca08: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x8cca08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x8cca0c: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CCA0Cu;
    {
        const bool branch_taken_0x8cca0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCA0Cu;
        // 0x8cca10: 0x38403  sra         $s0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cca0c) {
            ctx->pc = 0x8CCA2Cu;
            goto label_8cca2c;
        }
    }
    ctx->pc = 0x8CCA14u;
    // 0x8cca14: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CCA14u;
    {
        const bool branch_taken_0x8cca14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCA14u;
        // 0x8cca18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cca14) {
            ctx->pc = 0x8CCA2Cu;
            goto label_8cca2c;
        }
    }
    ctx->pc = 0x8CCA1Cu;
    // 0x8cca1c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CCA1Cu;
    SET_GPR_U32(ctx, 31, 0x8CCA24u);
    ctx->pc = 0x8CCA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCA1Cu;
    // 0x8cca20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CCA1Cu, 0x8CCA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCA24u;
label_8cca24:
    // 0x8cca24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CCA24u;
    {
        const bool branch_taken_0x8cca24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCA24u;
        // 0x8cca28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cca24) {
            ctx->pc = 0x8CCA30u;
            goto label_8cca30;
        }
    }
    ctx->pc = 0x8CCA2Cu;
label_8cca2c:
    // 0x8cca2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8cca2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8cca30:
    // 0x8cca30: 0x52c00005  beql        $s6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CCA30u;
    {
        const bool branch_taken_0x8cca30 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cca30) {
            ctx->pc = 0x8CCA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CCA30u;
            // 0x8cca34: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CCA48u;
            goto label_8cca48;
        }
    }
    ctx->pc = 0x8CCA38u;
    // 0x8cca38: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x8cca38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x8cca3c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8cca3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8cca40: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x8cca40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x8cca44: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x8cca44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_8cca48:
    // 0x8cca48: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x8cca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cca4c: 0x2823004  sllv        $a2, $v0, $s4
    ctx->pc = 0x8cca4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 20) & 0x1F));
    // 0x8cca50: 0x26670004  addiu       $a3, $s3, 0x4
    ctx->pc = 0x8cca50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x8cca54: 0x41043  sra         $v0, $a0, 1
    ctx->pc = 0x8cca54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 1));
    // 0x8cca58: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x8CCA58u;
    {
        const bool branch_taken_0x8cca58 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x8CCA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCA58u;
        // 0x8cca5c: 0x55200b  movn        $a0, $v0, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cca58) {
            ctx->pc = 0x8CCA8Cu;
            goto label_8cca8c;
        }
    }
    ctx->pc = 0x8CCA60u;
    // 0x8cca60: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x8cca60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x8cca64: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8cca64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8cca68: 0x2821004  sllv        $v0, $v0, $s4
    ctx->pc = 0x8cca68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 20) & 0x1F));
    // 0x8cca6c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x8cca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8cca70: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8cca70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8cca74: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x8cca74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x8cca78: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x8CCA78u;
    {
        const bool branch_taken_0x8cca78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CCA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCA78u;
        // 0x8cca7c: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cca78) {
            ctx->pc = 0x8CCAC0u;
            goto label_8ccac0;
        }
    }
    ctx->pc = 0x8CCA80u;
    // 0x8cca80: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x8cca80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x8cca84: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8CCA84u;
    {
        const bool branch_taken_0x8cca84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCA84u;
        // 0x8cca88: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cca84) {
            ctx->pc = 0x8CCABCu;
            goto label_8ccabc;
        }
    }
    ctx->pc = 0x8CCA8Cu;
label_8cca8c:
    // 0x8cca8c: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x8CCA8Cu;
    {
        const bool branch_taken_0x8cca8c = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x8CCA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCA8Cu;
        // 0x8cca90: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cca8c) {
            ctx->pc = 0x8CCAC0u;
            goto label_8ccac0;
        }
    }
    ctx->pc = 0x8CCA94u;
    // 0x8cca94: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x8cca94u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x8cca98: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x8cca98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x8cca9c: 0x2821004  sllv        $v0, $v0, $s4
    ctx->pc = 0x8cca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 20) & 0x1F));
    // 0x8ccaa0: 0x61823  negu        $v1, $a2
    ctx->pc = 0x8ccaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x8ccaa4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x8ccaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8ccaa8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x8ccaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8ccaac: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x8ccaacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8ccab0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CCAB0u;
    {
        const bool branch_taken_0x8ccab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCAB0u;
        // 0x8ccab4: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccab0) {
            ctx->pc = 0x8CCABCu;
            goto label_8ccabc;
        }
    }
    ctx->pc = 0x8CCAB8u;
    // 0x8ccab8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8ccab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_8ccabc:
    // 0x8ccabc: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x8ccabcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_8ccac0:
    // 0x8ccac0: 0x95100a  movz        $v0, $a0, $s5
    ctx->pc = 0x8ccac0u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x8ccac4: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CCAC4u;
    {
        const bool branch_taken_0x8ccac4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCAC4u;
        // 0x8ccac8: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccac4) {
            ctx->pc = 0x8CCAD8u;
            goto label_8ccad8;
        }
    }
    ctx->pc = 0x8CCACCu;
    // 0x8ccacc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x8ccaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x8ccad0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8ccad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8ccad4: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x8ccad4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_8ccad8:
    // 0x8ccad8: 0x12e00026  beqz        $s7, . + 4 + (0x26 << 2)
    ctx->pc = 0x8CCAD8u;
    {
        const bool branch_taken_0x8ccad8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCAD8u;
        // 0x8ccadc: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccad8) {
            ctx->pc = 0x8CCB74u;
            goto label_8ccb74;
        }
    }
    ctx->pc = 0x8CCAE0u;
    // 0x8ccae0: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CCAE0u;
    SET_GPR_U32(ctx, 31, 0x8CCAE8u);
    ctx->pc = 0x8CCAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCAE0u;
    // 0x8ccae4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CCAE0u, 0x8CCAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCAE8u;
label_8ccae8:
    // 0x8ccae8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8ccae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8ccaec: 0x3c033c00  lui         $v1, 0x3C00
    ctx->pc = 0x8ccaecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15360 << 16));
    // 0x8ccaf0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8ccaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8ccaf4: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x8ccaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x8ccaf8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8ccaf8u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x8ccafc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8ccafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccb00: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x8ccb00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x8ccb04: 0xc23355e  jal         func_8CD578
    ctx->pc = 0x8CCB04u;
    SET_GPR_U32(ctx, 31, 0x8CCB0Cu);
    ctx->pc = 0x8CCB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCB04u;
    // 0x8ccb08: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD578u, 0x8CCB04u, 0x8CCB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCB0Cu;
label_8ccb0c:
    // 0x8ccb0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x8ccb0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccb10: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8ccb10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8ccb14: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8ccb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8ccb18: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x8ccb18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x8ccb1c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x8ccb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x8ccb20: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8ccb20u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x8ccb24: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x8ccb24u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x8ccb28: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x8ccb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8ccb2c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8ccb2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8ccb30: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CCB30u;
    {
        const bool branch_taken_0x8ccb30 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x8CCB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCB30u;
        // 0x8ccb34: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccb30) {
            ctx->pc = 0x8CCB48u;
            goto label_8ccb48;
        }
    }
    ctx->pc = 0x8CCB38u;
    // 0x8ccb38: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x8ccb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x8ccb3c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x8ccb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x8ccb40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CCB40u;
    {
        const bool branch_taken_0x8ccb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCB40u;
        // 0x8ccb44: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccb40) {
            ctx->pc = 0x8CCB4Cu;
            goto label_8ccb4c;
        }
    }
    ctx->pc = 0x8CCB48u;
label_8ccb48:
    // 0x8ccb48: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8ccb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_8ccb4c:
    // 0x8ccb4c: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x8ccb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x8ccb50: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x8ccb50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x8ccb54: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x8ccb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x8ccb58: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8ccb58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8ccb5c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8ccb5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8ccb60: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x8ccb60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x8ccb64: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x8ccb64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x8ccb68: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x8ccb68u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x8ccb6c: 0xafc30004  sw          $v1, 0x4($fp)
    ctx->pc = 0x8ccb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 3));
    // 0x8ccb70: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x8ccb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_8ccb74:
    // 0x8ccb74: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x8ccb74u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8ccb78: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x8ccb78u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8ccb7c: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x8ccb7cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8ccb80: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x8ccb80u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8ccb84: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8ccb84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8ccb88: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8ccb88u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8ccb8c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8ccb8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8ccb90: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8ccb90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8ccb94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8ccb94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8ccb98: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCB98u;
        // 0x8ccb9c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCBA0u;
}
