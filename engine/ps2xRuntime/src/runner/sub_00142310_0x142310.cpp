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

// Function: sub_00142310
// Address: 0x142310 - 0x142490
void sub_00142310_0x142310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142310_0x142310");
#endif

    switch (ctx->pc) {
        case 0x142408u: goto label_142408;
        case 0x14241cu: goto label_14241c;
        case 0x142488u: goto label_142488;
        default: break;
    }

    ctx->pc = 0x142310u;

    // 0x142310: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x142310u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x142314: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x142314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x142318: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x142318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x14231c: 0x6163c  dsll32      $v0, $a2, 24
    ctx->pc = 0x14231cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 24));
    // 0x142320: 0x456825  or          $t5, $v0, $a1
    ctx->pc = 0x142320u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x142324: 0xa183c  dsll32      $v1, $t2, 0
    ctx->pc = 0x142324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 0));
    // 0x142328: 0xb143c  dsll32      $v0, $t3, 16
    ctx->pc = 0x142328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 16));
    // 0x14232c: 0x626025  or          $t4, $v1, $v0
    ctx->pc = 0x14232cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x142330: 0x3c0b0036  lui         $t3, 0x36
    ctx->pc = 0x142330u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)54 << 16));
    // 0x142334: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x142334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x142338: 0xdd6b8f70  ld          $t3, -0x7090($t3)
    ctx->pc = 0x142338u;
    SET_GPR_U64(ctx, 11, FAST_READ64(0x358F70u));
    // 0x14233c: 0xdc4a8f40  ld          $t2, -0x70C0($v0)
    ctx->pc = 0x14233cu;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x358F40u));
    // 0x142340: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x142340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x142344: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x142344u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x142348: 0xdc478f48  ld          $a3, -0x70B8($v0)
    ctx->pc = 0x142348u;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x358F48u));
    // 0x14234c: 0x3c0a0036  lui         $t2, 0x36
    ctx->pc = 0x14234cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)54 << 16));
    // 0x142350: 0xdd4a8f78  ld          $t2, -0x7088($t2)
    ctx->pc = 0x142350u;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x358F78u));
    // 0x142354: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x142354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x142358: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x142358u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x14235c: 0xdc468f50  ld          $a2, -0x70B0($v0)
    ctx->pc = 0x14235cu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x358F50u));
    // 0x142360: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x142360u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x142364: 0xdce78f80  ld          $a3, -0x7080($a3)
    ctx->pc = 0x142364u;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x358F80u));
    // 0x142368: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x142368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14236c: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x14236cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x142370: 0xdc458f58  ld          $a1, -0x70A8($v0)
    ctx->pc = 0x142370u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x358F58u));
    // 0x142374: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x142374u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x142378: 0xdcc68f88  ld          $a2, -0x7078($a2)
    ctx->pc = 0x142378u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x358F88u));
    // 0x14237c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14237cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x142380: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x142380u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x142384: 0xdc4e8f60  ld          $t6, -0x70A0($v0)
    ctx->pc = 0x142384u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x358F60u));
    // 0x142388: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x14238c: 0xdca58f90  ld          $a1, -0x7070($a1)
    ctx->pc = 0x14238cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x358F90u));
    // 0x142390: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x142390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x142394: 0xfc8e0020  sd          $t6, 0x20($a0)
    ctx->pc = 0x142394u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 14));
    // 0x142398: 0xdc438f68  ld          $v1, -0x7098($v0)
    ctx->pc = 0x142398u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x358F68u));
    // 0x14239c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14239cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1423a0: 0xfc830028  sd          $v1, 0x28($a0)
    ctx->pc = 0x1423a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 3));
    // 0x1423a4: 0xdc428f98  ld          $v0, -0x7068($v0)
    ctx->pc = 0x1423a4u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x358F98u));
    // 0x1423a8: 0x24830060  addiu       $v1, $a0, 0x60
    ctx->pc = 0x1423a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x1423ac: 0xfc8b0030  sd          $t3, 0x30($a0)
    ctx->pc = 0x1423acu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 11));
    // 0x1423b0: 0xfc8a0038  sd          $t2, 0x38($a0)
    ctx->pc = 0x1423b0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 10));
    // 0x1423b4: 0xfc870040  sd          $a3, 0x40($a0)
    ctx->pc = 0x1423b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 7));
    // 0x1423b8: 0xfc860048  sd          $a2, 0x48($a0)
    ctx->pc = 0x1423b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 6));
    // 0x1423bc: 0xfc850050  sd          $a1, 0x50($a0)
    ctx->pc = 0x1423bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 5));
    // 0x1423c0: 0xfc820058  sd          $v0, 0x58($a0)
    ctx->pc = 0x1423c0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 88), GPR_U64(ctx, 2));
    // 0x1423c4: 0xdfa20008  ld          $v0, 0x8($sp)
    ctx->pc = 0x1423c4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1423c8: 0xdfa50000  ld          $a1, 0x0($sp)
    ctx->pc = 0x1423c8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1423cc: 0xfc8d0020  sd          $t5, 0x20($a0)
    ctx->pc = 0x1423ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 13));
    // 0x1423d0: 0xfc8c0030  sd          $t4, 0x30($a0)
    ctx->pc = 0x1423d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 12));
    // 0x1423d4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1423d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1423d8: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x1423d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1423dc: 0xfc820040  sd          $v0, 0x40($a0)
    ctx->pc = 0x1423dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 2));
    // 0x1423e0: 0x3c040800  lui         $a0, 0x800
    ctx->pc = 0x1423e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
    // 0x1423e4: 0x3c075000  lui         $a3, 0x5000
    ctx->pc = 0x1423e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20480 << 16));
    // 0x1423e8: 0x4683c  dsll32      $t5, $a0, 0
    ctx->pc = 0x1423e8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1423ec: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1423ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1423f0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1423f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1423f4: 0x3c0c3000  lui         $t4, 0x3000
    ctx->pc = 0x1423f4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)12288 << 16));
    // 0x1423f8: 0x34860001  ori         $a2, $a0, 0x1
    ctx->pc = 0x1423f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x1423fc: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x1423fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x142400: 0x34e40001  ori         $a0, $a3, 0x1
    ctx->pc = 0x142400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)1);
    // 0x142404: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x142404u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
label_142408:
    // 0x142408: 0x12f202a  slt         $a0, $t1, $t7
    ctx->pc = 0x142408u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x14240c: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x14240Cu;
    {
        const bool branch_taken_0x14240c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x14240c) {
            ctx->pc = 0x142410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14240Cu;
            // 0x142410: 0x9703c  dsll32      $t6, $t1, 0 (Delay Slot)
            SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14241Cu;
            goto label_14241c;
        }
    }
    ctx->pc = 0x142414u;
    // 0x142414: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x142414u;
    {
        const bool branch_taken_0x142414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142414u;
        // 0x142418: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142414) {
            ctx->pc = 0x142420u;
            goto label_142420;
        }
    }
    ctx->pc = 0x14241Cu;
label_14241c:
    // 0x14241c: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x14241cu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
label_142420:
    // 0x142420: 0xe503c  dsll32      $t2, $t6, 0
    ctx->pc = 0x142420u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 14) << (32 + 0));
    // 0x142424: 0x1cc2025  or          $a0, $t6, $t4
    ctx->pc = 0x142424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x142428: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x142428u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x14242c: 0x4583c  dsll32      $t3, $a0, 0
    ctx->pc = 0x14242cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) << (32 + 0));
    // 0x142430: 0x14d2025  or          $a0, $t2, $t5
    ctx->pc = 0x142430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) | GPR_U64(ctx, 13));
    // 0x142434: 0x12a482f  dsubu       $t1, $t1, $t2
    ctx->pc = 0x142434u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) - GPR_U64(ctx, 10));
    // 0x142438: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x142438u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x14243c: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x14243cu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x142440: 0x8203c  dsll32      $a0, $t0, 0
    ctx->pc = 0x142440u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) << (32 + 0));
    // 0x142444: 0xfc600008  sd          $zero, 0x8($v1)
    ctx->pc = 0x142444u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 0));
    // 0x142448: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x142448u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x14244c: 0x4503c  dsll32      $t2, $a0, 0
    ctx->pc = 0x14244cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) << (32 + 0));
    // 0x142450: 0x1c72025  or          $a0, $t6, $a3
    ctx->pc = 0x142450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x142454: 0x16a5025  or          $t2, $t3, $t2
    ctx->pc = 0x142454u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x142458: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x142458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x14245c: 0xfc6a0010  sd          $t2, 0x10($v1)
    ctx->pc = 0x14245cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 10));
    // 0x142460: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x142460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x142464: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x142464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x142468: 0x19200007  blez        $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x142468u;
    {
        const bool branch_taken_0x142468 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x14246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142468u;
        // 0x14246c: 0xfc640018  sd          $a0, 0x18($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142468) {
            ctx->pc = 0x142488u;
            goto label_142488;
        }
    }
    ctx->pc = 0x142470u;
    // 0x142470: 0xfc660020  sd          $a2, 0x20($v1)
    ctx->pc = 0x142470u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 32), GPR_U64(ctx, 6));
    // 0x142474: 0xe2100  sll         $a0, $t6, 4
    ctx->pc = 0x142474u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x142478: 0xfc650028  sd          $a1, 0x28($v1)
    ctx->pc = 0x142478u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 40), GPR_U64(ctx, 5));
    // 0x14247c: 0x104402d  daddu       $t0, $t0, $a0
    ctx->pc = 0x14247cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 4));
    // 0x142480: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x142480u;
    {
        const bool branch_taken_0x142480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142480u;
        // 0x142484: 0x24630030  addiu       $v1, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142480) {
            ctx->pc = 0x142408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142408;
        }
    }
    ctx->pc = 0x142488u;
label_142488:
    // 0x142488: 0x3e00008  jr          $ra
    ctx->pc = 0x142488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142488u;
        // 0x14248c: 0x24620020  addiu       $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142490u;
}
