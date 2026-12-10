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

// Function: sub_00173860
// Address: 0x173860 - 0x1739e8
void sub_00173860_0x173860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173860_0x173860");
#endif

    switch (ctx->pc) {
        case 0x173860u: goto label_173860;
        case 0x173864u: goto label_173864;
        case 0x173868u: goto label_173868;
        case 0x17386cu: goto label_17386c;
        case 0x173870u: goto label_173870;
        case 0x173874u: goto label_173874;
        case 0x173878u: goto label_173878;
        case 0x17387cu: goto label_17387c;
        case 0x173880u: goto label_173880;
        case 0x173884u: goto label_173884;
        case 0x173888u: goto label_173888;
        case 0x17388cu: goto label_17388c;
        case 0x173890u: goto label_173890;
        case 0x173894u: goto label_173894;
        case 0x173898u: goto label_173898;
        case 0x17389cu: goto label_17389c;
        case 0x1738a0u: goto label_1738a0;
        case 0x1738a4u: goto label_1738a4;
        case 0x1738a8u: goto label_1738a8;
        case 0x1738acu: goto label_1738ac;
        case 0x1738b0u: goto label_1738b0;
        case 0x1738b4u: goto label_1738b4;
        case 0x1738b8u: goto label_1738b8;
        case 0x1738bcu: goto label_1738bc;
        case 0x1738c0u: goto label_1738c0;
        case 0x1738c4u: goto label_1738c4;
        case 0x1738c8u: goto label_1738c8;
        case 0x1738ccu: goto label_1738cc;
        case 0x1738d0u: goto label_1738d0;
        case 0x1738d4u: goto label_1738d4;
        case 0x1738d8u: goto label_1738d8;
        case 0x1738dcu: goto label_1738dc;
        case 0x1738e0u: goto label_1738e0;
        case 0x1738e4u: goto label_1738e4;
        case 0x1738e8u: goto label_1738e8;
        case 0x1738ecu: goto label_1738ec;
        case 0x1738f0u: goto label_1738f0;
        case 0x1738f4u: goto label_1738f4;
        case 0x1738f8u: goto label_1738f8;
        case 0x1738fcu: goto label_1738fc;
        case 0x173900u: goto label_173900;
        case 0x173904u: goto label_173904;
        case 0x173908u: goto label_173908;
        case 0x17390cu: goto label_17390c;
        case 0x173910u: goto label_173910;
        case 0x173914u: goto label_173914;
        case 0x173918u: goto label_173918;
        case 0x17391cu: goto label_17391c;
        case 0x173920u: goto label_173920;
        case 0x173924u: goto label_173924;
        case 0x173928u: goto label_173928;
        case 0x17392cu: goto label_17392c;
        case 0x173930u: goto label_173930;
        case 0x173934u: goto label_173934;
        case 0x173938u: goto label_173938;
        case 0x17393cu: goto label_17393c;
        case 0x173940u: goto label_173940;
        case 0x173944u: goto label_173944;
        case 0x173948u: goto label_173948;
        case 0x17394cu: goto label_17394c;
        case 0x173950u: goto label_173950;
        case 0x173954u: goto label_173954;
        case 0x173958u: goto label_173958;
        case 0x17395cu: goto label_17395c;
        case 0x173960u: goto label_173960;
        case 0x173964u: goto label_173964;
        case 0x173968u: goto label_173968;
        case 0x17396cu: goto label_17396c;
        case 0x173970u: goto label_173970;
        case 0x173974u: goto label_173974;
        case 0x173978u: goto label_173978;
        case 0x17397cu: goto label_17397c;
        case 0x173980u: goto label_173980;
        case 0x173984u: goto label_173984;
        case 0x173988u: goto label_173988;
        case 0x17398cu: goto label_17398c;
        case 0x173990u: goto label_173990;
        case 0x173994u: goto label_173994;
        case 0x173998u: goto label_173998;
        case 0x17399cu: goto label_17399c;
        case 0x1739a0u: goto label_1739a0;
        case 0x1739a4u: goto label_1739a4;
        case 0x1739a8u: goto label_1739a8;
        case 0x1739acu: goto label_1739ac;
        case 0x1739b0u: goto label_1739b0;
        case 0x1739b4u: goto label_1739b4;
        case 0x1739b8u: goto label_1739b8;
        case 0x1739bcu: goto label_1739bc;
        case 0x1739c0u: goto label_1739c0;
        case 0x1739c4u: goto label_1739c4;
        case 0x1739c8u: goto label_1739c8;
        case 0x1739ccu: goto label_1739cc;
        case 0x1739d0u: goto label_1739d0;
        case 0x1739d4u: goto label_1739d4;
        case 0x1739d8u: goto label_1739d8;
        case 0x1739dcu: goto label_1739dc;
        case 0x1739e0u: goto label_1739e0;
        case 0x1739e4u: goto label_1739e4;
        default: break;
    }

    ctx->pc = 0x173860u;

label_173860:
    // 0x173860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_173864:
    // 0x173864: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x173864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_173868:
    // 0x173868: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
label_17386c:
    if (ctx->pc == 0x17386Cu) {
        ctx->pc = 0x17386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173868u;
        // 0x17386c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173870u;
        goto label_173870;
    }
    ctx->pc = 0x173868u;
    {
        const bool branch_taken_0x173868 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x17386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173868u;
        // 0x17386c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173868) {
            ctx->pc = 0x173890u;
            goto label_173890;
        }
    }
    ctx->pc = 0x173870u;
label_173870:
    // 0x173870: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x173870u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_173874:
    // 0x173874: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_173878:
    // 0x173878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17387c:
    // 0x17387c: 0x2484e678  addiu       $a0, $a0, -0x1988
    ctx->pc = 0x17387cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960760));
label_173880:
    // 0x173880: 0x24a5e568  addiu       $a1, $a1, -0x1A98
    ctx->pc = 0x173880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
label_173884:
    // 0x173884: 0x805cb98  j           func_172E60
label_173888:
    if (ctx->pc == 0x173888u) {
        ctx->pc = 0x173888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173884u;
        // 0x173888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17388Cu;
        goto label_17388c;
    }
    ctx->pc = 0x173884u;
    ctx->pc = 0x173888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173884u;
    // 0x173888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    sub_00172E60_0x172e60(rdram, ctx, runtime); return;
    ctx->pc = 0x17388Cu;
label_17388c:
    // 0x17388c: 0x0  nop
    ctx->pc = 0x17388cu;
    // NOP
label_173890:
    // 0x173890: 0x81020004  lb          $v0, 0x4($t0)
    ctx->pc = 0x173890u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
label_173894:
    // 0x173894: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_173898:
    if (ctx->pc == 0x173898u) {
        ctx->pc = 0x173898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173894u;
        // 0x173898: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x17389Cu;
        goto label_17389c;
    }
    ctx->pc = 0x173894u;
    {
        const bool branch_taken_0x173894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173894u;
        // 0x173898: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173894) {
            ctx->pc = 0x1738B8u;
            goto label_1738b8;
        }
    }
    ctx->pc = 0x17389Cu;
label_17389c:
    // 0x17389c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17389cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1738a0:
    // 0x1738a0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1738a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_1738a4:
    // 0x1738a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1738a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1738a8:
    // 0x1738a8: 0x2484e688  addiu       $a0, $a0, -0x1978
    ctx->pc = 0x1738a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960776));
label_1738ac:
    // 0x1738ac: 0x24a5e598  addiu       $a1, $a1, -0x1A68
    ctx->pc = 0x1738acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
label_1738b0:
    // 0x1738b0: 0x805cb98  j           func_172E60
label_1738b4:
    if (ctx->pc == 0x1738B4u) {
        ctx->pc = 0x1738B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738B0u;
        // 0x1738b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1738B8u;
        goto label_1738b8;
    }
    ctx->pc = 0x1738B0u;
    ctx->pc = 0x1738B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1738B0u;
    // 0x1738b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    sub_00172E60_0x172e60(rdram, ctx, runtime); return;
    ctx->pc = 0x1738B8u;
label_1738b8:
    // 0x1738b8: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
label_1738bc:
    if (ctx->pc == 0x1738BCu) {
        ctx->pc = 0x1738BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738B8u;
        // 0x1738bc: 0x8d020028  lw          $v0, 0x28($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1738C0u;
        goto label_1738c0;
    }
    ctx->pc = 0x1738B8u;
    {
        const bool branch_taken_0x1738b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1738b8) {
            ctx->pc = 0x1738BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1738B8u;
            // 0x1738bc: 0x8d020028  lw          $v0, 0x28($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173928u;
            goto label_173928;
        }
    }
    ctx->pc = 0x1738C0u;
label_1738c0:
    // 0x1738c0: 0x8cca0004  lw          $t2, 0x4($a2)
    ctx->pc = 0x1738c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_1738c4:
    // 0x1738c4: 0x1940002c  blez        $t2, . + 4 + (0x2C << 2)
label_1738c8:
    if (ctx->pc == 0x1738C8u) {
        ctx->pc = 0x1738C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738C4u;
        // 0x1738c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1738CCu;
        goto label_1738cc;
    }
    ctx->pc = 0x1738C4u;
    {
        const bool branch_taken_0x1738c4 = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x1738C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738C4u;
        // 0x1738c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1738c4) {
            ctx->pc = 0x173978u;
            goto label_173978;
        }
    }
    ctx->pc = 0x1738CCu;
label_1738cc:
    // 0x1738cc: 0x8cc90000  lw          $t1, 0x0($a2)
    ctx->pc = 0x1738ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1738d0:
    // 0x1738d0: 0x11200029  beqz        $t1, . + 4 + (0x29 << 2)
label_1738d4:
    if (ctx->pc == 0x1738D4u) {
        ctx->pc = 0x1738D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738D0u;
        // 0x1738d4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1738D8u;
        goto label_1738d8;
    }
    ctx->pc = 0x1738D0u;
    {
        const bool branch_taken_0x1738d0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1738D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738D0u;
        // 0x1738d4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1738d0) {
            ctx->pc = 0x173978u;
            goto label_173978;
        }
    }
    ctx->pc = 0x1738D8u;
label_1738d8:
    // 0x1738d8: 0x250b0008  addiu       $t3, $t0, 0x8
    ctx->pc = 0x1738d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_1738dc:
    // 0x1738dc: 0x81020005  lb          $v0, 0x5($t0)
    ctx->pc = 0x1738dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 5)));
label_1738e0:
    // 0x1738e0: 0xab1821  addu        $v1, $a1, $t3
    ctx->pc = 0x1738e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
label_1738e4:
    // 0x1738e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1738e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1738e8:
    // 0x1738e8: 0x1444000b  bne         $v0, $a0, . + 4 + (0xB << 2)
label_1738ec:
    if (ctx->pc == 0x1738ECu) {
        ctx->pc = 0x1738ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738E8u;
        // 0x1738ec: 0x8c670010  lw          $a3, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1738F0u;
        goto label_1738f0;
    }
    ctx->pc = 0x1738E8u;
    {
        const bool branch_taken_0x1738e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1738ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738E8u;
        // 0x1738ec: 0x8c670010  lw          $a3, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1738e8) {
            ctx->pc = 0x173918u;
            goto label_173918;
        }
    }
    ctx->pc = 0x1738F0u;
label_1738f0:
    // 0x1738f0: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
label_1738f4:
    if (ctx->pc == 0x1738F4u) {
        ctx->pc = 0x1738F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738F0u;
        // 0x1738f4: 0x12a1021  addu        $v0, $t1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1738F8u;
        goto label_1738f8;
    }
    ctx->pc = 0x1738F0u;
    {
        const bool branch_taken_0x1738f0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1738F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738F0u;
        // 0x1738f4: 0x12a1021  addu        $v0, $t1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1738f0) {
            ctx->pc = 0x173918u;
            goto label_173918;
        }
    }
    ctx->pc = 0x1738F8u;
label_1738f8:
    // 0x1738f8: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1738f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1738fc:
    // 0x1738fc: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
label_173900:
    if (ctx->pc == 0x173900u) {
        ctx->pc = 0x173900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1738FCu;
        // 0x173900: 0x8d070014  lw          $a3, 0x14($t0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173904u;
        goto label_173904;
    }
    ctx->pc = 0x1738FCu;
    {
        const bool branch_taken_0x1738fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1738fc) {
            ctx->pc = 0x173900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1738FCu;
            // 0x173900: 0x8d070014  lw          $a3, 0x14($t0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17391Cu;
            goto label_17391c;
        }
    }
    ctx->pc = 0x173904u;
label_173904:
    // 0x173904: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x173904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_173908:
    // 0x173908: 0xace90008  sw          $t1, 0x8($a3)
    ctx->pc = 0x173908u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
label_17390c:
    // 0x17390c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x17390cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_173910:
    // 0x173910: 0x10000019  b           . + 4 + (0x19 << 2)
label_173914:
    if (ctx->pc == 0x173914u) {
        ctx->pc = 0x173914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173910u;
        // 0x173914: 0xace2000c  sw          $v0, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173918u;
        goto label_173918;
    }
    ctx->pc = 0x173910u;
    {
        const bool branch_taken_0x173910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173910u;
        // 0x173914: 0xace2000c  sw          $v0, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173910) {
            ctx->pc = 0x173978u;
            goto label_173978;
        }
    }
    ctx->pc = 0x173918u;
label_173918:
    // 0x173918: 0x8d070014  lw          $a3, 0x14($t0)
    ctx->pc = 0x173918u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_17391c:
    // 0x17391c: 0x54e0000a  bnel        $a3, $zero, . + 4 + (0xA << 2)
label_173920:
    if (ctx->pc == 0x173920u) {
        ctx->pc = 0x173920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17391Cu;
        // 0x173920: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173924u;
        goto label_173924;
    }
    ctx->pc = 0x17391Cu;
    {
        const bool branch_taken_0x17391c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x17391c) {
            ctx->pc = 0x173920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17391Cu;
            // 0x173920: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173948u;
            goto label_173948;
        }
    }
    ctx->pc = 0x173924u;
label_173924:
    // 0x173924: 0x8d020028  lw          $v0, 0x28($t0)
    ctx->pc = 0x173924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
label_173928:
    // 0x173928: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_17392c:
    if (ctx->pc == 0x17392Cu) {
        ctx->pc = 0x17392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173928u;
        // 0x17392c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173930u;
        goto label_173930;
    }
    ctx->pc = 0x173928u;
    {
        const bool branch_taken_0x173928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173928u;
        // 0x17392c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173928) {
            ctx->pc = 0x173978u;
            goto label_173978;
        }
    }
    ctx->pc = 0x173930u;
label_173930:
    // 0x173930: 0x8d04002c  lw          $a0, 0x2C($t0)
    ctx->pc = 0x173930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
label_173934:
    // 0x173934: 0x40f809  jalr        $v0
label_173938:
    if (ctx->pc == 0x173938u) {
        ctx->pc = 0x173938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173934u;
        // 0x173938: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17393Cu;
        goto label_17393c;
    }
    ctx->pc = 0x173934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17393Cu);
        ctx->pc = 0x173938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173934u;
        // 0x173938: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173934u, 0x17393Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17393Cu;
label_17393c:
    // 0x17393c: 0x1000000e  b           . + 4 + (0xE << 2)
label_173940:
    if (ctx->pc == 0x173940u) {
        ctx->pc = 0x173940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17393Cu;
        // 0x173940: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173944u;
        goto label_173944;
    }
    ctx->pc = 0x17393Cu;
    {
        const bool branch_taken_0x17393c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17393Cu;
        // 0x173940: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17393c) {
            ctx->pc = 0x173978u;
            goto label_173978;
        }
    }
    ctx->pc = 0x173944u;
label_173944:
    // 0x173944: 0x0  nop
    ctx->pc = 0x173944u;
    // NOP
label_173948:
    // 0x173948: 0x24a30010  addiu       $v1, $a1, 0x10
    ctx->pc = 0x173948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_17394c:
    // 0x17394c: 0x1631821  addu        $v1, $t3, $v1
    ctx->pc = 0x17394cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
label_173950:
    // 0x173950: 0x68c40007  ldl         $a0, 0x7($a2)
    ctx->pc = 0x173950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_173954:
    // 0x173954: 0x6cc40000  ldr         $a0, 0x0($a2)
    ctx->pc = 0x173954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_173958:
    // 0x173958: 0xb0e4000f  sdl         $a0, 0xF($a3)
    ctx->pc = 0x173958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_17395c:
    // 0x17395c: 0xb4e40008  sdr         $a0, 0x8($a3)
    ctx->pc = 0x17395cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_173960:
    // 0x173960: 0xad020014  sw          $v0, 0x14($t0)
    ctx->pc = 0x173960u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 2));
label_173964:
    // 0x173964: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x173964u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_173968:
    // 0x173968: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x173968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_17396c:
    // 0x17396c: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x17396cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_173970:
    // 0x173970: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x173970u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_173974:
    // 0x173974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_173978:
    // 0x173978: 0x3e00008  jr          $ra
label_17397c:
    if (ctx->pc == 0x17397Cu) {
        ctx->pc = 0x17397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173978u;
        // 0x17397c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173980u;
        goto label_173980;
    }
    ctx->pc = 0x173978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173978u;
        // 0x17397c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173980u;
label_173980:
    // 0x173980: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x173980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_173984:
    // 0x173984: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_173988:
    // 0x173988: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x173988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17398c:
    // 0x17398c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x17398cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_173990:
    // 0x173990: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x173990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_173994:
    // 0x173994: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x173994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_173998:
    // 0x173998: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x173998u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_17399c:
    // 0x17399c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x17399cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1739a0:
    // 0x1739a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1739a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1739a4:
    // 0x1739a4: 0xc05c5f6  jal         func_1717D8
label_1739a8:
    if (ctx->pc == 0x1739A8u) {
        ctx->pc = 0x1739A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739A4u;
        // 0x1739a8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1739ACu;
        goto label_1739ac;
    }
    ctx->pc = 0x1739A4u;
    SET_GPR_U32(ctx, 31, 0x1739ACu);
    ctx->pc = 0x1739A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1739A4u;
    // 0x1739a8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1739A4u, 0x1739ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739ACu;
label_1739ac:
    // 0x1739ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1739acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1739b0:
    // 0x1739b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1739b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1739b4:
    // 0x1739b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1739b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1739b8:
    // 0x1739b8: 0xc05ce7a  jal         func_1739E8
label_1739bc:
    if (ctx->pc == 0x1739BCu) {
        ctx->pc = 0x1739BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739B8u;
        // 0x1739bc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1739C0u;
        goto label_1739c0;
    }
    ctx->pc = 0x1739B8u;
    SET_GPR_U32(ctx, 31, 0x1739C0u);
    ctx->pc = 0x1739BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1739B8u;
    // 0x1739bc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1739E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1739E8u, 0x1739B8u, 0x1739C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739C0u;
label_1739c0:
    // 0x1739c0: 0xc05c5fc  jal         func_1717F0
label_1739c4:
    if (ctx->pc == 0x1739C4u) {
        ctx->pc = 0x1739C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739C0u;
        // 0x1739c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1739C8u;
        goto label_1739c8;
    }
    ctx->pc = 0x1739C0u;
    SET_GPR_U32(ctx, 31, 0x1739C8u);
    ctx->pc = 0x1739C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1739C0u;
    // 0x1739c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x1739C0u, 0x1739C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739C8u;
label_1739c8:
    // 0x1739c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1739c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1739cc:
    // 0x1739cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1739ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1739d0:
    // 0x1739d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1739d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1739d4:
    // 0x1739d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1739d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1739d8:
    // 0x1739d8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1739d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1739dc:
    // 0x1739dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1739dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1739e0:
    // 0x1739e0: 0x3e00008  jr          $ra
label_1739e4:
    if (ctx->pc == 0x1739E4u) {
        ctx->pc = 0x1739E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739E0u;
        // 0x1739e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1739E8u;
        goto label_fallthrough_0x1739e0;
    }
    ctx->pc = 0x1739E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1739E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1739E0u;
        // 0x1739e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1739E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1739e0:
    ctx->pc = 0x1739E8u;
}
