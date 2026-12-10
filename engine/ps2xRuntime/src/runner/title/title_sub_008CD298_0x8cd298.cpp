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

// Function: title_sub_008CD298
// Address: 0x8cd298 - 0x8cd578
void title_sub_008CD298_0x8cd298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CD298_0x8cd298");
#endif

    switch (ctx->pc) {
        case 0x8cd2d0u: goto label_8cd2d0;
        case 0x8cd2d8u: goto label_8cd2d8;
        case 0x8cd2f4u: goto label_8cd2f4;
        case 0x8cd334u: goto label_8cd334;
        case 0x8cd378u: goto label_8cd378;
        case 0x8cd38cu: goto label_8cd38c;
        case 0x8cd394u: goto label_8cd394;
        case 0x8cd3b8u: goto label_8cd3b8;
        case 0x8cd3c0u: goto label_8cd3c0;
        case 0x8cd3d0u: goto label_8cd3d0;
        case 0x8cd3e0u: goto label_8cd3e0;
        case 0x8cd410u: goto label_8cd410;
        case 0x8cd498u: goto label_8cd498;
        case 0x8cd4f4u: goto label_8cd4f4;
        case 0x8cd518u: goto label_8cd518;
        case 0x8cd52cu: goto label_8cd52c;
        case 0x8cd534u: goto label_8cd534;
        default: break;
    }

    ctx->pc = 0x8cd298u;

    // 0x8cd298: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8cd298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x8cd29c: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8cd29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8cd2a0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8cd2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8cd2a4: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x8cd2a4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x8cd2a8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8cd2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8cd2ac: 0x3c143000  lui         $s4, 0x3000
    ctx->pc = 0x8cd2acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)12288 << 16));
    // 0x8cd2b0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8cd2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8cd2b4: 0x24130020  addiu       $s3, $zero, 0x20
    ctx->pc = 0x8cd2b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8cd2b8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cd2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cd2bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8cd2bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd2c0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x8cd2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x8cd2c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8cd2c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd2c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cd2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cd2cc: 0x0  nop
    ctx->pc = 0x8cd2ccu;
    // NOP
label_8cd2d0:
    // 0x8cd2d0: 0xc233642  jal         func_8CD908
    ctx->pc = 0x8CD2D0u;
    SET_GPR_U32(ctx, 31, 0x8CD2D8u);
    ctx->pc = 0x8CD2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD2D0u;
    // 0x8cd2d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD908u, 0x8CD2D0u, 0x8CD2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD2D8u;
label_8cd2d8:
    // 0x8cd2d8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cd2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd2dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cd2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd2e0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cd2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cd2e4: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x8cd2e4u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 20));
    // 0x8cd2e8: 0xae34082c  sw          $s4, 0x82C($s1)
    ctx->pc = 0x8cd2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 20));
    // 0x8cd2ec: 0xc23355e  jal         func_8CD578
    ctx->pc = 0x8CD2ECu;
    SET_GPR_U32(ctx, 31, 0x8CD2F4u);
    ctx->pc = 0x8CD2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD2ECu;
    // 0x8cd2f0: 0xae200828  sw          $zero, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD578u, 0x8CD2ECu, 0x8CD2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD2F4u;
label_8cd2f4:
    // 0x8cd2f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x8cd2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd2f8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8cd2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd2fc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cd2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd300: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x8cd300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x8cd304: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x8cd304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x8cd308: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x8cd308u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x8cd30c: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x8cd30cu;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x8cd310: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x8cd310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x8cd314: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8cd314u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8cd318: 0x4810006  bgez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD318u;
    {
        const bool branch_taken_0x8cd318 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x8CD31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD318u;
        // 0x8cd31c: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd318) {
            ctx->pc = 0x8CD334u;
            goto label_8cd334;
        }
    }
    ctx->pc = 0x8CD320u;
    // 0x8cd320: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x8cd320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x8cd324: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x8cd324u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x8cd328: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x8cd328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x8cd32c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CD32Cu;
    {
        const bool branch_taken_0x8cd32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD32Cu;
        // 0x8cd330: 0xae22084c  sw          $v0, 0x84C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd32c) {
            ctx->pc = 0x8CD338u;
            goto label_8cd338;
        }
    }
    ctx->pc = 0x8CD334u;
label_8cd334:
    // 0x8cd334: 0xae33084c  sw          $s3, 0x84C($s1)
    ctx->pc = 0x8cd334u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 19));
label_8cd338:
    // 0x8cd338: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x8cd338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x8cd33c: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x8cd33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
    // 0x8cd340: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x8cd340u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x8cd344: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8cd344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8cd348: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x8cd348u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cd34c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x8cd34cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8cd350: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x8cd350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x8cd354: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8CD354u;
    {
        const bool branch_taken_0x8cd354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x8CD358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD354u;
        // 0x8cd358: 0xae23012c  sw          $v1, 0x12C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd354) {
            ctx->pc = 0x8CD3B8u;
            goto label_8cd3b8;
        }
    }
    ctx->pc = 0x8CD35Cu;
    // 0x8cd35c: 0x2e020023  sltiu       $v0, $s0, 0x23
    ctx->pc = 0x8cd35cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x8cd360: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CD360u;
    {
        const bool branch_taken_0x8cd360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD360u;
        // 0x8cd364: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd360) {
            ctx->pc = 0x8CD378u;
            goto label_8cd378;
        }
    }
    ctx->pc = 0x8CD368u;
    // 0x8cd368: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CD368u;
    {
        const bool branch_taken_0x8cd368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD368u;
        // 0x8cd36c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd368) {
            ctx->pc = 0x8CD38Cu;
            goto label_8cd38c;
        }
    }
    ctx->pc = 0x8CD370u;
    // 0x8cd370: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x8CD370u;
    {
        const bool branch_taken_0x8cd370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD370u;
        // 0x8cd374: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd370) {
            ctx->pc = 0x8CD3E0u;
            goto label_8cd3e0;
        }
    }
    ctx->pc = 0x8CD378u;
label_8cd378:
    // 0x8cd378: 0x56020019  bnel        $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8CD378u;
    {
        const bool branch_taken_0x8cd378 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cd378) {
            ctx->pc = 0x8CD37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD378u;
            // 0x8cd37c: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD3E0u;
            goto label_8cd3e0;
        }
    }
    ctx->pc = 0x8CD380u;
    // 0x8cd380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cd380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd384: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x8CD384u;
    {
        const bool branch_taken_0x8cd384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD384u;
        // 0x8cd388: 0x26520021  addiu       $s2, $s2, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd384) {
            ctx->pc = 0x8CD3E4u;
            goto label_8cd3e4;
        }
    }
    ctx->pc = 0x8CD38Cu;
label_8cd38c:
    // 0x8cd38c: 0xc2335f8  jal         func_8CD7E0
    ctx->pc = 0x8CD38Cu;
    SET_GPR_U32(ctx, 31, 0x8CD394u);
    ctx->pc = 0x8CD390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD38Cu;
    // 0x8cd390: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD7E0u, 0x8CD38Cu, 0x8CD394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD394u;
label_8cd394:
    // 0x8cd394: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8cd394u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd398: 0x8e220858  lw          $v0, 0x858($s1)
    ctx->pc = 0x8cd398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2136)));
    // 0x8cd39c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CD39Cu;
    {
        const bool branch_taken_0x8cd39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD39Cu;
        // 0x8cd3a0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd39c) {
            ctx->pc = 0x8CD3C0u;
            goto label_8cd3c0;
        }
    }
    ctx->pc = 0x8CD3A4u;
    // 0x8cd3a4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CD3A4u;
    {
        const bool branch_taken_0x8cd3a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CD3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD3A4u;
        // 0x8cd3a8: 0x26a56330  addiu       $a1, $s5, 0x6330 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 25392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd3a4) {
            ctx->pc = 0x8CD3C4u;
            goto label_8cd3c4;
        }
    }
    ctx->pc = 0x8CD3ACu;
    // 0x8cd3ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cd3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd3b0: 0xc233650  jal         func_8CD940
    ctx->pc = 0x8CD3B0u;
    SET_GPR_U32(ctx, 31, 0x8CD3B8u);
    ctx->pc = 0x8CD3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD3B0u;
    // 0x8cd3b4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD940u, 0x8CD3B0u, 0x8CD3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD3B8u;
label_8cd3b8:
    // 0x8cd3b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x8CD3B8u;
    {
        const bool branch_taken_0x8cd3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD3B8u;
        // 0x8cd3bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd3b8) {
            ctx->pc = 0x8CD3E4u;
            goto label_8cd3e4;
        }
    }
    ctx->pc = 0x8CD3C0u;
label_8cd3c0:
    // 0x8cd3c0: 0x26a56330  addiu       $a1, $s5, 0x6330
    ctx->pc = 0x8cd3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 25392));
label_8cd3c4:
    // 0x8cd3c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x8cd3c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd3c8: 0xc235556  jal         func_8D5558
    ctx->pc = 0x8CD3C8u;
    SET_GPR_U32(ctx, 31, 0x8CD3D0u);
    ctx->pc = 0x8CD3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD3C8u;
    // 0x8cd3cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5558u, 0x8CD3C8u, 0x8CD3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD3D0u;
label_8cd3d0:
    // 0x8cd3d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cd3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd3d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cd3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd3d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8CD3D8u;
    {
        const bool branch_taken_0x8cd3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD3D8u;
        // 0x8cd3dc: 0xae23012c  sw          $v1, 0x12C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd3d8) {
            ctx->pc = 0x8CD3ECu;
            goto label_8cd3ec;
        }
    }
    ctx->pc = 0x8CD3E0u;
label_8cd3e0:
    // 0x8cd3e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8cd3e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8cd3e4:
    // 0x8cd3e4: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x8CD3E4u;
    {
        const bool branch_taken_0x8cd3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD3E4u;
        // 0x8cd3e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd3e4) {
            ctx->pc = 0x8CD2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd2d0;
        }
    }
    ctx->pc = 0x8CD3ECu;
label_8cd3ec:
    // 0x8cd3ec: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x8cd3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cd3f0: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x8cd3f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cd3f4: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8cd3f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cd3f8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8cd3f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cd3fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8cd3fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cd400: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cd400u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd404: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cd404u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd408: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD408u;
        // 0x8cd40c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD410u;
label_8cd410:
    // 0x8cd410: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x8cd410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x8cd414: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cd414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd418: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cd418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cd41c: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x8cd41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x8cd420: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x8cd420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x8cd424: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x8cd424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x8cd428: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x8cd428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x8cd42c: 0x34a54000  ori         $a1, $a1, 0x4000
    ctx->pc = 0x8cd42cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
    // 0x8cd430: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x8cd430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x8cd434: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cd434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd438: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x8cd438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x8cd43c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cd43cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd440: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8cd440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8cd444: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8cd444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8cd448: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8cd448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8cd44c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8cd44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8cd450: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cd450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cd454: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cd454u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cd458: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8cd458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8cd45c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x8cd45cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x8cd460: 0x54620039  bnel        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x8CD460u;
    {
        const bool branch_taken_0x8cd460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cd460) {
            ctx->pc = 0x8CD464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD460u;
            // 0x8cd464: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD548u;
            goto label_8cd548;
        }
    }
    ctx->pc = 0x8CD468u;
    // 0x8cd468: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x8cd468u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd46c: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x8cd46cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd470: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x8cd470u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd474: 0x3c118000  lui         $s1, 0x8000
    ctx->pc = 0x8cd474u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32768 << 16));
    // 0x8cd478: 0x36942020  ori         $s4, $s4, 0x2020
    ctx->pc = 0x8cd478u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)8224);
    // 0x8cd47c: 0x3c1e2000  lui         $fp, 0x2000
    ctx->pc = 0x8cd47cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)8192 << 16));
    // 0x8cd480: 0x3c173000  lui         $s7, 0x3000
    ctx->pc = 0x8cd480u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)12288 << 16));
    // 0x8cd484: 0x3c164000  lui         $s6, 0x4000
    ctx->pc = 0x8cd484u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16384 << 16));
    // 0x8cd488: 0x3673b420  ori         $s3, $s3, 0xB420
    ctx->pc = 0x8cd488u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)46112);
    // 0x8cd48c: 0x36522010  ori         $s2, $s2, 0x2010
    ctx->pc = 0x8cd48cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8208);
    // 0x8cd490: 0x36314000  ori         $s1, $s1, 0x4000
    ctx->pc = 0x8cd490u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x8cd494: 0x3c158000  lui         $s5, 0x8000
    ctx->pc = 0x8cd494u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32768 << 16));
label_8cd498:
    // 0x8cd498: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x8cd498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x8cd49c: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x8cd49cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x8cd4a0: 0x8e05082c  lw          $a1, 0x82C($s0)
    ctx->pc = 0x8cd4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2092)));
    // 0x8cd4a4: 0x3083ff00  andi        $v1, $a0, 0xFF00
    ctx->pc = 0x8cd4a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65280);
    // 0x8cd4a8: 0x871024  and         $v0, $a0, $a3
    ctx->pc = 0x8cd4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x8cd4ac: 0x21242  srl         $v0, $v0, 9
    ctx->pc = 0x8cd4acu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 9));
    // 0x8cd4b0: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x8cd4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x8cd4b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8cd4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cd4b8: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x8cd4b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x8cd4bc: 0x10be0005  beq         $a1, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CD4BCu;
    {
        const bool branch_taken_0x8cd4bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x8CD4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD4BCu;
        // 0x8cd4c0: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd4bc) {
            ctx->pc = 0x8CD4D4u;
            goto label_8cd4d4;
        }
    }
    ctx->pc = 0x8CD4C4u;
    // 0x8cd4c4: 0x50b70004  beql        $a1, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CD4C4u;
    {
        const bool branch_taken_0x8cd4c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        if (branch_taken_0x8cd4c4) {
            ctx->pc = 0x8CD4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD4C4u;
            // 0x8cd4c8: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD4D8u;
            goto label_8cd4d8;
        }
    }
    ctx->pc = 0x8CD4CCu;
    // 0x8cd4cc: 0x54b6000d  bnel        $a1, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x8CD4CCu;
    {
        const bool branch_taken_0x8cd4cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 22));
        if (branch_taken_0x8cd4cc) {
            ctx->pc = 0x8CD4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD4CCu;
            // 0x8cd4d0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD504u;
            goto label_8cd504;
        }
    }
    ctx->pc = 0x8CD4D4u;
label_8cd4d4:
    // 0x8cd4d4: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x8cd4d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_8cd4d8:
    // 0x8cd4d8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8CD4D8u;
    {
        const bool branch_taken_0x8cd4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD4D8u;
        // 0x8cd4dc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd4d8) {
            ctx->pc = 0x8CD504u;
            goto label_8cd504;
        }
    }
    ctx->pc = 0x8CD4E0u;
    // 0x8cd4e0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8cd4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd4e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CD4E4u;
    {
        const bool branch_taken_0x8cd4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD4E4u;
        // 0x8cd4e8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd4e4) {
            ctx->pc = 0x8CD504u;
            goto label_8cd504;
        }
    }
    ctx->pc = 0x8CD4ECu;
    // 0x8cd4ec: 0xc23438a  jal         func_8D0E28
    ctx->pc = 0x8CD4ECu;
    SET_GPR_U32(ctx, 31, 0x8CD4F4u);
    ctx->pc = 0x8CD4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD4ECu;
    // 0x8cd4f0: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0E28u, 0x8CD4ECu, 0x8CD4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD4F4u;
label_8cd4f4:
    // 0x8cd4f4: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x8cd4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x8cd4f8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x8CD4F8u;
    {
        const bool branch_taken_0x8cd4f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD4F8u;
        // 0x8cd4fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd4f8) {
            ctx->pc = 0x8CD524u;
            goto label_8cd524;
        }
    }
    ctx->pc = 0x8CD500u;
    // 0x8cd500: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x8cd500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_8cd504:
    // 0x8cd504: 0x28421389  slti        $v0, $v0, 0x1389
    ctx->pc = 0x8cd504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5001) ? 1 : 0);
    // 0x8cd508: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8CD508u;
    {
        const bool branch_taken_0x8cd508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD508u;
        // 0x8cd50c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd508) {
            ctx->pc = 0x8CD534u;
            goto label_8cd534;
        }
    }
    ctx->pc = 0x8CD510u;
    // 0x8cd510: 0xc23438a  jal         func_8D0E28
    ctx->pc = 0x8CD510u;
    SET_GPR_U32(ctx, 31, 0x8CD518u);
    ctx->pc = 0x8CD514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD510u;
    // 0x8cd514: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0E28u, 0x8CD510u, 0x8CD518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD518u;
label_8cd518:
    // 0x8cd518: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x8cd518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x8cd51c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CD51Cu;
    {
        const bool branch_taken_0x8cd51c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD51Cu;
        // 0x8cd520: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd51c) {
            ctx->pc = 0x8CD534u;
            goto label_8cd534;
        }
    }
    ctx->pc = 0x8CD524u;
label_8cd524:
    // 0x8cd524: 0xc2354e6  jal         func_8D5398
    ctx->pc = 0x8CD524u;
    SET_GPR_U32(ctx, 31, 0x8CD52Cu);
    ctx->pc = 0x8D5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5398u, 0x8CD524u, 0x8CD52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD52Cu;
label_8cd52c:
    // 0x8cd52c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD52Cu;
    {
        const bool branch_taken_0x8cd52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD52Cu;
        // 0x8cd530: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd52c) {
            ctx->pc = 0x8CD548u;
            goto label_8cd548;
        }
    }
    ctx->pc = 0x8CD534u;
label_8cd534:
    // 0x8cd534: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8cd534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cd538: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x8cd538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x8cd53c: 0x1055ffd6  beq         $v0, $s5, . + 4 + (-0x2A << 2)
    ctx->pc = 0x8CD53Cu;
    {
        const bool branch_taken_0x8cd53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x8cd53c) {
            ctx->pc = 0x8CD498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd498;
        }
    }
    ctx->pc = 0x8CD544u;
    // 0x8cd544: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x8cd544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
label_8cd548:
    // 0x8cd548: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x8cd548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8cd54c: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x8cd54cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8cd550: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x8cd550u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cd554: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x8cd554u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cd558: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x8cd558u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cd55c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8cd55cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cd560: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8cd560u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cd564: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8cd564u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cd568: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cd568u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd56c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cd56cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd570: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD570u;
        // 0x8cd574: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD578u;
}
