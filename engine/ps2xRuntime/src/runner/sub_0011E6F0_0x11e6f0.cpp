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

// Function: sub_0011E6F0
// Address: 0x11e6f0 - 0x11ec58
void sub_0011E6F0_0x11e6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E6F0_0x11e6f0");
#endif

    switch (ctx->pc) {
        case 0x11e798u: goto label_11e798;
        case 0x11e7d8u: goto label_11e7d8;
        case 0x11e820u: goto label_11e820;
        case 0x11ea10u: goto label_11ea10;
        default: break;
    }

    ctx->pc = 0x11e6f0u;

    // 0x11e6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11e6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11e6f4: 0x5483f  dsra32      $t1, $a1, 0
    ctx->pc = 0x11e6f4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11e6f8: 0x4503f  dsra32      $t2, $a0, 0
    ctx->pc = 0x11e6f8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11e6fc: 0x5383c  dsll32      $a3, $a1, 0
    ctx->pc = 0x11e6fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11e700: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x11e700u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x11e704: 0x4683c  dsll32      $t5, $a0, 0
    ctx->pc = 0x11e704u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11e708: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x11e708u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x11e70c: 0x152000b0  bnez        $t1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x11E70Cu;
    {
        const bool branch_taken_0x11e70c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E70Cu;
        // 0x11e710: 0x3a0c02d  daddu       $t8, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e70c) {
            ctx->pc = 0x11E9D0u;
            goto label_11e9d0;
        }
    }
    ctx->pc = 0x11E714u;
    // 0x11e714: 0x147102b  sltu        $v0, $t2, $a3
    ctx->pc = 0x11e714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11e718: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x11E718u;
    {
        const bool branch_taken_0x11e718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E718u;
        // 0x11e71c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e718) {
            ctx->pc = 0x11E798u;
            goto label_11e798;
        }
    }
    ctx->pc = 0x11E720u;
    // 0x11e720: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x11e720u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11e724: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E724u;
    {
        const bool branch_taken_0x11e724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E724u;
        // 0x11e728: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e724) {
            ctx->pc = 0x11E740u;
            goto label_11e740;
        }
    }
    ctx->pc = 0x11E72Cu;
    // 0x11e72c: 0x2ce20100  sltiu       $v0, $a3, 0x100
    ctx->pc = 0x11e72cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11e730: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x11e730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11e734: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11E734u;
    {
        const bool branch_taken_0x11e734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E734u;
        // 0x11e738: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e734) {
            ctx->pc = 0x11E754u;
            goto label_11e754;
        }
    }
    ctx->pc = 0x11E73Cu;
    // 0x11e73c: 0x0  nop
    ctx->pc = 0x11e73cu;
    // NOP
label_11e740:
    // 0x11e740: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11e740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11e744: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11e744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11e748: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11e748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11e74c: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x11e74cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11e750: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11e750u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11e754:
    // 0x11e754: 0x871806  srlv        $v1, $a3, $a0
    ctx->pc = 0x11e754u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x11e758: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11e758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11e75c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x11e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x11e760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11e760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e764: 0x90428190  lbu         $v0, -0x7E70($v0)
    ctx->pc = 0x11e764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294934928)));
    // 0x11e768: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11e768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11e76c: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x11e76cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11e770: 0x11800006  beqz        $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E770u;
    {
        const bool branch_taken_0x11e770 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E770u;
        // 0x11e774: 0xac1023  subu        $v0, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e770) {
            ctx->pc = 0x11E78Cu;
            goto label_11e78c;
        }
    }
    ctx->pc = 0x11E778u;
    // 0x11e778: 0x18a1804  sllv        $v1, $t2, $t4
    ctx->pc = 0x11e778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x11e77c: 0x4d1006  srlv        $v0, $t5, $v0
    ctx->pc = 0x11e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 2) & 0x1F));
    // 0x11e780: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x11e780u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x11e784: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11e784u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11e788: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x11e788u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
label_11e78c:
    // 0x11e78c: 0x73402  srl         $a2, $a3, 16
    ctx->pc = 0x11e78cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x11e790: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x11E790u;
    {
        const bool branch_taken_0x11e790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E790u;
        // 0x11e794: 0x30e9ffff  andi        $t1, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e790) {
            ctx->pc = 0x11E8F8u;
            goto label_11e8f8;
        }
    }
    ctx->pc = 0x11E798u;
label_11e798:
    // 0x11e798: 0x14e00009  bnez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x11E798u;
    {
        const bool branch_taken_0x11e798 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E798u;
        // 0x11e79c: 0x47102b  sltu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e798) {
            ctx->pc = 0x11E7C0u;
            goto label_11e7c0;
        }
    }
    ctx->pc = 0x11E7A0u;
    // 0x11e7a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11e7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e7a4: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E7A4u;
    {
        const bool branch_taken_0x11e7a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e7a4) {
            ctx->pc = 0x11E7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E7A4u;
            // 0x11e7a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E7ACu;
            goto label_11e7ac;
        }
    }
    ctx->pc = 0x11E7ACu;
label_11e7ac:
    // 0x11e7ac: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x11e7acu;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x11e7b0: 0x1012  mflo        $v0
    ctx->pc = 0x11e7b0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e7b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11e7b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e7b8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11e7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11e7bc: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x11e7bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_11e7c0:
    // 0x11e7c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E7C0u;
    {
        const bool branch_taken_0x11e7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E7C0u;
        // 0x11e7c4: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e7c0) {
            ctx->pc = 0x11E7D8u;
            goto label_11e7d8;
        }
    }
    ctx->pc = 0x11E7C8u;
    // 0x11e7c8: 0x2ce20100  sltiu       $v0, $a3, 0x100
    ctx->pc = 0x11e7c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11e7cc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x11e7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11e7d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11E7D0u;
    {
        const bool branch_taken_0x11e7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E7D0u;
        // 0x11e7d4: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e7d0) {
            ctx->pc = 0x11E7ECu;
            goto label_11e7ec;
        }
    }
    ctx->pc = 0x11E7D8u;
label_11e7d8:
    // 0x11e7d8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11e7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11e7dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11e7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11e7e0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11e7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11e7e4: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x11e7e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11e7e8: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11e7e8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11e7ec:
    // 0x11e7ec: 0x871806  srlv        $v1, $a3, $a0
    ctx->pc = 0x11e7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x11e7f0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11e7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11e7f4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x11e7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x11e7f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11e7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11e7fc: 0x90428190  lbu         $v0, -0x7E70($v0)
    ctx->pc = 0x11e7fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294934928)));
    // 0x11e800: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11e800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11e804: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x11e804u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11e808: 0x15800005  bnez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E808u;
    {
        const bool branch_taken_0x11e808 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E808u;
        // 0x11e80c: 0xac7823  subu        $t7, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e808) {
            ctx->pc = 0x11E820u;
            goto label_11e820;
        }
    }
    ctx->pc = 0x11E810u;
    // 0x11e810: 0x1475023  subu        $t2, $t2, $a3
    ctx->pc = 0x11e810u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x11e814: 0x72c02  srl         $a1, $a3, 16
    ctx->pc = 0x11e814u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x11e818: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x11E818u;
    {
        const bool branch_taken_0x11e818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E818u;
        // 0x11e81c: 0x30eeffff  andi        $t6, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e818) {
            ctx->pc = 0x11E8F0u;
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11E820u;
label_11e820:
    // 0x11e820: 0x18a1804  sllv        $v1, $t2, $t4
    ctx->pc = 0x11e820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x11e824: 0x1ed1006  srlv        $v0, $t5, $t7
    ctx->pc = 0x11e824u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x11e828: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x11e828u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x11e82c: 0x1ea2006  srlv        $a0, $t2, $t7
    ctx->pc = 0x11e82cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x11e830: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11e830u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11e834: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x11e834u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
    // 0x11e838: 0x72c02  srl         $a1, $a3, 16
    ctx->pc = 0x11e838u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x11e83c: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x11e83cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x11e840: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11e840u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x11e844: 0x30eeffff  andi        $t6, $a3, 0xFFFF
    ctx->pc = 0x11e844u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x11e848: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x11e848u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e84c: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E84Cu;
    {
        const bool branch_taken_0x11e84c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e84c) {
            ctx->pc = 0x11E850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E84Cu;
            // 0x11e850: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E854u;
            goto label_11e854;
        }
    }
    ctx->pc = 0x11E854u;
label_11e854:
    // 0x11e854: 0x1012  mflo        $v0
    ctx->pc = 0x11e854u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e858: 0x1810  mfhi        $v1
    ctx->pc = 0x11e858u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e85c: 0x4e4018  mult        $t0, $v0, $t6
    ctx->pc = 0x11e85cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11e860: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e864: 0x643025  or          $a2, $v1, $a0
    ctx->pc = 0x11e864u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e868: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x11e868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e86c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11E86Cu;
    {
        const bool branch_taken_0x11e86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E86Cu;
        // 0x11e870: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e86c) {
            ctx->pc = 0x11E898u;
            goto label_11e898;
        }
    }
    ctx->pc = 0x11E874u;
    // 0x11e874: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x11e874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x11e878: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x11e878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11e87c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x11E87Cu;
    {
        const bool branch_taken_0x11e87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e87c) {
            ctx->pc = 0x11E880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E87Cu;
            // 0x11e880: 0xc83023  subu        $a2, $a2, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E89Cu;
            goto label_11e89c;
        }
    }
    ctx->pc = 0x11E884u;
    // 0x11e884: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x11e884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e888: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x11e888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x11e88c: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11e88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11e890: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x11e890u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x11e894: 0x0  nop
    ctx->pc = 0x11e894u;
    // NOP
label_11e898:
    // 0x11e898: 0xc83023  subu        $a2, $a2, $t0
    ctx->pc = 0x11e898u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
label_11e89c:
    // 0x11e89c: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x11e89cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11e8a0: 0xc9001b  divu        $zero, $a2, $t1
    ctx->pc = 0x11e8a0u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x11e8a4: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E8A4u;
    {
        const bool branch_taken_0x11e8a4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e8a4) {
            ctx->pc = 0x11E8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E8A4u;
            // 0x11e8a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E8ACu;
            goto label_11e8ac;
        }
    }
    ctx->pc = 0x11E8ACu;
label_11e8ac:
    // 0x11e8ac: 0x1012  mflo        $v0
    ctx->pc = 0x11e8acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e8b0: 0x1810  mfhi        $v1
    ctx->pc = 0x11e8b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e8b4: 0x4f4018  mult        $t0, $v0, $t7
    ctx->pc = 0x11e8b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11e8b8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e8bc: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x11e8bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e8c0: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x11e8c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e8c4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11E8C4u;
    {
        const bool branch_taken_0x11e8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E8C4u;
        // 0x11e8c8: 0x885023  subu        $t2, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e8c4) {
            ctx->pc = 0x11E8F0u;
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11E8CCu;
    // 0x11e8cc: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x11e8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11e8d0: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x11e8d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11e8d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E8D4u;
    {
        const bool branch_taken_0x11e8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E8D4u;
        // 0x11e8d8: 0x885023  subu        $t2, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e8d4) {
            ctx->pc = 0x11E8F0u;
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11E8DCu;
    // 0x11e8dc: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x11e8dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e8e0: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x11e8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11e8e4: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11e8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11e8e8: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11e8e8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x11e8ec: 0x885023  subu        $t2, $a0, $t0
    ctx->pc = 0x11e8ecu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
label_11e8f0:
    // 0x11e8f0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x11e8f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e8f4: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x11e8f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_11e8f8:
    // 0x11e8f8: 0x146001b  divu        $zero, $t2, $a2
    ctx->pc = 0x11e8f8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x11e8fc: 0xd2402  srl         $a0, $t5, 16
    ctx->pc = 0x11e8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x11e900: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E900u;
    {
        const bool branch_taken_0x11e900 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e900) {
            ctx->pc = 0x11E904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E900u;
            // 0x11e904: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E908u;
            goto label_11e908;
        }
    }
    ctx->pc = 0x11E908u;
label_11e908:
    // 0x11e908: 0x1012  mflo        $v0
    ctx->pc = 0x11e908u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e90c: 0x1810  mfhi        $v1
    ctx->pc = 0x11e90cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e910: 0x494018  mult        $t0, $v0, $t1
    ctx->pc = 0x11e910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11e914: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e918: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x11e918u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e91c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x11e91cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e920: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x11E920u;
    {
        const bool branch_taken_0x11e920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e920) {
            ctx->pc = 0x11E924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E920u;
            // 0x11e924: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E94Cu;
            goto label_11e94c;
        }
    }
    ctx->pc = 0x11E928u;
    // 0x11e928: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x11e928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11e92c: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x11e92cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11e930: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11E930u;
    {
        const bool branch_taken_0x11e930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e930) {
            ctx->pc = 0x11E934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E930u;
            // 0x11e934: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E94Cu;
            goto label_11e94c;
        }
    }
    ctx->pc = 0x11E938u;
    // 0x11e938: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x11e938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e93c: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x11e93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x11e940: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11e940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11e944: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x11e944u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x11e948: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x11e948u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_11e94c:
    // 0x11e94c: 0x31a4ffff  andi        $a0, $t5, 0xFFFF
    ctx->pc = 0x11e94cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x11e950: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x11e950u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x11e954: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E954u;
    {
        const bool branch_taken_0x11e954 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e954) {
            ctx->pc = 0x11E958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E954u;
            // 0x11e958: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E95Cu;
            goto label_11e95c;
        }
    }
    ctx->pc = 0x11E95Cu;
label_11e95c:
    // 0x11e95c: 0x1012  mflo        $v0
    ctx->pc = 0x11e95cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11e960: 0x1810  mfhi        $v1
    ctx->pc = 0x11e960u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11e964: 0x494018  mult        $t0, $v0, $t1
    ctx->pc = 0x11e964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11e968: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11e968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11e96c: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x11e96cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11e970: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x11e970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11e974: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11E974u;
    {
        const bool branch_taken_0x11e974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e974) {
            ctx->pc = 0x11E998u;
            goto label_11e998;
        }
    }
    ctx->pc = 0x11E97Cu;
    // 0x11e97c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x11e97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11e980: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x11e980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11e984: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E984u;
    {
        const bool branch_taken_0x11e984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E984u;
        // 0x11e988: 0x88102b  sltu        $v0, $a0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e984) {
            ctx->pc = 0x11E998u;
            goto label_11e998;
        }
    }
    ctx->pc = 0x11E98Cu;
    // 0x11e98c: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x11e98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11e990: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11e990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11e994: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11e994u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11e998:
    // 0x11e998: 0x130000ac  beqz        $t8, . + 4 + (0xAC << 2)
    ctx->pc = 0x11E998u;
    {
        const bool branch_taken_0x11e998 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E998u;
        // 0x11e99c: 0x886823  subu        $t5, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e998) {
            ctx->pc = 0x11EC4Cu;
            goto label_11ec4c;
        }
    }
    ctx->pc = 0x11E9A0u;
    // 0x11e9a0: 0x18d1006  srlv        $v0, $t5, $t4
    ctx->pc = 0x11e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x11e9a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11e9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11e9a8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11e9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11e9ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11e9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e9b0: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11e9b0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11e9b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11e9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11e9b8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11e9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x11e9bc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x11e9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x11e9c0: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11e9c0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11e9c4: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x11E9C4u;
    {
        const bool branch_taken_0x11e9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E9C4u;
        // 0x11e9c8: 0x1635824  and         $t3, $t3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e9c4) {
            ctx->pc = 0x11EC48u;
            goto label_11ec48;
        }
    }
    ctx->pc = 0x11E9CCu;
    // 0x11e9cc: 0x0  nop
    ctx->pc = 0x11e9ccu;
    // NOP
label_11e9d0:
    // 0x11e9d0: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x11e9d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11e9d4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x11E9D4u;
    {
        const bool branch_taken_0x11e9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E9D4u;
        // 0x11e9d8: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e9d4) {
            ctx->pc = 0x11EA10u;
            goto label_11ea10;
        }
    }
    ctx->pc = 0x11E9DCu;
    // 0x11e9dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11e9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11e9e0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11e9e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11e9e4: 0xd103c  dsll32      $v0, $t5, 0
    ctx->pc = 0x11e9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
    // 0x11e9e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11e9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11e9ec: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11e9ecu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11e9f0: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11e9f0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11e9f4: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x11e9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11e9f8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11e9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x11e9fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x11e9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x11ea00: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11ea00u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11ea04: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11ea04u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11ea08: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x11EA08u;
    {
        const bool branch_taken_0x11ea08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA08u;
        // 0x11ea0c: 0xffab0000  sd          $t3, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea08) {
            ctx->pc = 0x11EC4Cu;
            goto label_11ec4c;
        }
    }
    ctx->pc = 0x11EA10u;
label_11ea10:
    // 0x11ea10: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11ea10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11ea14: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11EA14u;
    {
        const bool branch_taken_0x11ea14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA14u;
        // 0x11ea18: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea14) {
            ctx->pc = 0x11EA30u;
            goto label_11ea30;
        }
    }
    ctx->pc = 0x11EA1Cu;
    // 0x11ea1c: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x11ea1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x11ea20: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x11ea20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11ea24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11EA24u;
    {
        const bool branch_taken_0x11ea24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA24u;
        // 0x11ea28: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea24) {
            ctx->pc = 0x11EA44u;
            goto label_11ea44;
        }
    }
    ctx->pc = 0x11EA2Cu;
    // 0x11ea2c: 0x0  nop
    ctx->pc = 0x11ea2cu;
    // NOP
label_11ea30:
    // 0x11ea30: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x11ea30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11ea34: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11ea34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11ea38: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11ea38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11ea3c: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x11ea3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11ea40: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x11ea40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11ea44:
    // 0x11ea44: 0x891806  srlv        $v1, $t1, $a0
    ctx->pc = 0x11ea44u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 4) & 0x1F));
    // 0x11ea48: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11ea48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11ea4c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x11ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x11ea50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11ea50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11ea54: 0x90428190  lbu         $v0, -0x7E70($v0)
    ctx->pc = 0x11ea54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294934928)));
    // 0x11ea58: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11ea58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11ea5c: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x11ea5cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11ea60: 0x15800019  bnez        $t4, . + 4 + (0x19 << 2)
    ctx->pc = 0x11EA60u;
    {
        const bool branch_taken_0x11ea60 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA60u;
        // 0x11ea64: 0xac7823  subu        $t7, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea60) {
            ctx->pc = 0x11EAC8u;
            goto label_11eac8;
        }
    }
    ctx->pc = 0x11EA68u;
    // 0x11ea68: 0x12a102b  sltu        $v0, $t1, $t2
    ctx->pc = 0x11ea68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x11ea6c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11EA6Cu;
    {
        const bool branch_taken_0x11ea6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA6Cu;
        // 0x11ea70: 0x1a71023  subu        $v0, $t5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea6c) {
            ctx->pc = 0x11EA80u;
            goto label_11ea80;
        }
    }
    ctx->pc = 0x11EA74u;
    // 0x11ea74: 0x1a7102b  sltu        $v0, $t5, $a3
    ctx->pc = 0x11ea74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11ea78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11EA78u;
    {
        const bool branch_taken_0x11ea78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA78u;
        // 0x11ea7c: 0x1a71023  subu        $v0, $t5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea78) {
            ctx->pc = 0x11EA90u;
            goto label_11ea90;
        }
    }
    ctx->pc = 0x11EA80u;
label_11ea80:
    // 0x11ea80: 0x1492023  subu        $a0, $t2, $t1
    ctx->pc = 0x11ea80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x11ea84: 0x1a2182b  sltu        $v1, $t5, $v0
    ctx->pc = 0x11ea84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11ea88: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x11ea88u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ea8c: 0x835023  subu        $t2, $a0, $v1
    ctx->pc = 0x11ea8cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_11ea90:
    // 0x11ea90: 0x1300006e  beqz        $t8, . + 4 + (0x6E << 2)
    ctx->pc = 0x11EA90u;
    {
        const bool branch_taken_0x11ea90 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA90u;
        // 0x11ea94: 0xd103c  dsll32      $v0, $t5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea90) {
            ctx->pc = 0x11EC4Cu;
            goto label_11ec4c;
        }
    }
    ctx->pc = 0x11EA98u;
    // 0x11ea98: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11ea98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11ea9c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11ea9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11eaa0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11eaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11eaa4: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11eaa4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11eaa8: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11eaa8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11eaac: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x11eaacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
    // 0x11eab0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x11eab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x11eab4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x11eab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x11eab8: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11eab8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11eabc: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x11EABCu;
    {
        const bool branch_taken_0x11eabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EABCu;
        // 0x11eac0: 0x1625825  or          $t3, $t3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eabc) {
            ctx->pc = 0x11EC48u;
            goto label_11ec48;
        }
    }
    ctx->pc = 0x11EAC4u;
    // 0x11eac4: 0x0  nop
    ctx->pc = 0x11eac4u;
    // NOP
label_11eac8:
    // 0x11eac8: 0x18a2804  sllv        $a1, $t2, $t4
    ctx->pc = 0x11eac8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x11eacc: 0x1892004  sllv        $a0, $t1, $t4
    ctx->pc = 0x11eaccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 12) & 0x1F));
    // 0x11ead0: 0x1e71006  srlv        $v0, $a3, $t7
    ctx->pc = 0x11ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 15) & 0x1F));
    // 0x11ead4: 0x1ed1806  srlv        $v1, $t5, $t7
    ctx->pc = 0x11ead4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x11ead8: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x11ead8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x11eadc: 0x824825  or          $t1, $a0, $v0
    ctx->pc = 0x11eadcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x11eae0: 0x1ea2006  srlv        $a0, $t2, $t7
    ctx->pc = 0x11eae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x11eae4: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x11eae4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
    // 0x11eae8: 0xa35025  or          $t2, $a1, $v1
    ctx->pc = 0x11eae8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x11eaec: 0x93402  srl         $a2, $t1, 16
    ctx->pc = 0x11eaecu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x11eaf0: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x11eaf0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x11eaf4: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11eaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x11eaf8: 0x3125ffff  andi        $a1, $t1, 0xFFFF
    ctx->pc = 0x11eaf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x11eafc: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11EAFCu;
    {
        const bool branch_taken_0x11eafc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11eafc) {
            ctx->pc = 0x11EB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EAFCu;
            // 0x11eb00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EB04u;
            goto label_11eb04;
        }
    }
    ctx->pc = 0x11EB04u;
label_11eb04:
    // 0x11eb04: 0x1012  mflo        $v0
    ctx->pc = 0x11eb04u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11eb08: 0x1810  mfhi        $v1
    ctx->pc = 0x11eb08u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11eb0c: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x11eb0cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eb10: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11eb10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11eb14: 0x1c54018  mult        $t0, $t6, $a1
    ctx->pc = 0x11eb14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11eb18: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11eb18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11eb1c: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11eb1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11eb20: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x11EB20u;
    {
        const bool branch_taken_0x11eb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11eb20) {
            ctx->pc = 0x11EB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EB20u;
            // 0x11eb24: 0x681823  subu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EB54u;
            goto label_11eb54;
        }
    }
    ctx->pc = 0x11EB28u;
    // 0x11eb28: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11eb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11eb2c: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x11eb2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11eb30: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11EB30u;
    {
        const bool branch_taken_0x11eb30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EB30u;
        // 0x11eb34: 0x25ceffff  addiu       $t6, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eb30) {
            ctx->pc = 0x11EB50u;
            goto label_11eb50;
        }
    }
    ctx->pc = 0x11EB38u;
    // 0x11eb38: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x11eb38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11eb3c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11EB3Cu;
    {
        const bool branch_taken_0x11eb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11eb3c) {
            ctx->pc = 0x11EB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EB3Cu;
            // 0x11eb40: 0x681823  subu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EB54u;
            goto label_11eb54;
        }
    }
    ctx->pc = 0x11EB44u;
    // 0x11eb44: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x11eb44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x11eb48: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x11eb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x11eb4c: 0x0  nop
    ctx->pc = 0x11eb4cu;
    // NOP
label_11eb50:
    // 0x11eb50: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x11eb50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_11eb54:
    // 0x11eb54: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11EB54u;
    {
        const bool branch_taken_0x11eb54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11eb54) {
            ctx->pc = 0x11EB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EB54u;
            // 0x11eb58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EB5Cu;
            goto label_11eb5c;
        }
    }
    ctx->pc = 0x11EB5Cu;
label_11eb5c:
    // 0x11eb5c: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x11eb5cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11eb60: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x11eb60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11eb64: 0x1012  mflo        $v0
    ctx->pc = 0x11eb64u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11eb68: 0x1810  mfhi        $v1
    ctx->pc = 0x11eb68u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x11eb6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11eb6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eb70: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11eb70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11eb74: 0xc54018  mult        $t0, $a2, $a1
    ctx->pc = 0x11eb74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11eb78: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x11eb78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11eb7c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x11eb7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11eb80: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x11EB80u;
    {
        const bool branch_taken_0x11eb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11eb80) {
            ctx->pc = 0x11EB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EB80u;
            // 0x11eb84: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EBB0u;
            goto label_11ebb0;
        }
    }
    ctx->pc = 0x11EB88u;
    // 0x11eb88: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x11eb88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x11eb8c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x11eb8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11eb90: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11EB90u;
    {
        const bool branch_taken_0x11eb90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EB90u;
        // 0x11eb94: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eb90) {
            ctx->pc = 0x11EBACu;
            goto label_11ebac;
        }
    }
    ctx->pc = 0x11EB98u;
    // 0x11eb98: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x11eb98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11eb9c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11EB9Cu;
    {
        const bool branch_taken_0x11eb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11eb9c) {
            ctx->pc = 0x11EBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EB9Cu;
            // 0x11eba0: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EBB0u;
            goto label_11ebb0;
        }
    }
    ctx->pc = 0x11EBA4u;
    // 0x11eba4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11eba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11eba8: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x11eba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_11ebac:
    // 0x11ebac: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x11ebacu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_11ebb0:
    // 0x11ebb0: 0xe1400  sll         $v0, $t6, 16
    ctx->pc = 0x11ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x11ebb4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x11ebb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x11ebb8: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x11ebb8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebbc: 0x470019  multu       $v0, $a3
    ctx->pc = 0x11ebbcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x11ebc0: 0x3010  mfhi        $a2
    ctx->pc = 0x11ebc0u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x11ebc4: 0x4012  mflo        $t0
    ctx->pc = 0x11ebc4u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x11ebc8: 0x146182b  sltu        $v1, $t2, $a2
    ctx->pc = 0x11ebc8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11ebcc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11EBCCu;
    {
        const bool branch_taken_0x11ebcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBCCu;
        // 0x11ebd0: 0x1071023  subu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ebcc) {
            ctx->pc = 0x11EBE8u;
            goto label_11ebe8;
        }
    }
    ctx->pc = 0x11EBD4u;
    // 0x11ebd4: 0x14ca0008  bne         $a2, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x11EBD4u;
    {
        const bool branch_taken_0x11ebd4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 10));
        ctx->pc = 0x11EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBD4u;
        // 0x11ebd8: 0x1a8102b  sltu        $v0, $t5, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ebd4) {
            ctx->pc = 0x11EBF8u;
            goto label_11ebf8;
        }
    }
    ctx->pc = 0x11EBDCu;
    // 0x11ebdc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11EBDCu;
    {
        const bool branch_taken_0x11ebdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBDCu;
        // 0x11ebe0: 0x1071023  subu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ebdc) {
            ctx->pc = 0x11EBF8u;
            goto label_11ebf8;
        }
    }
    ctx->pc = 0x11EBE4u;
    // 0x11ebe4: 0x0  nop
    ctx->pc = 0x11ebe4u;
    // NOP
label_11ebe8:
    // 0x11ebe8: 0xc92023  subu        $a0, $a2, $t1
    ctx->pc = 0x11ebe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x11ebec: 0x102182b  sltu        $v1, $t0, $v0
    ctx->pc = 0x11ebecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11ebf0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x11ebf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebf4: 0x833023  subu        $a2, $a0, $v1
    ctx->pc = 0x11ebf4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_11ebf8:
    // 0x11ebf8: 0x13000014  beqz        $t8, . + 4 + (0x14 << 2)
    ctx->pc = 0x11EBF8u;
    {
        const bool branch_taken_0x11ebf8 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBF8u;
        // 0x11ebfc: 0x1a82023  subu        $a0, $t5, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ebf8) {
            ctx->pc = 0x11EC4Cu;
            goto label_11ec4c;
        }
    }
    ctx->pc = 0x11EC00u;
    // 0x11ec00: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x11ec00u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x11ec04: 0x1a4182b  sltu        $v1, $t5, $a0
    ctx->pc = 0x11ec04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11ec08: 0xa35023  subu        $t2, $a1, $v1
    ctx->pc = 0x11ec08u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11ec0c: 0x1ea1004  sllv        $v0, $t2, $t7
    ctx->pc = 0x11ec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x11ec10: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11ec10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11ec14: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11ec14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11ec18: 0x1842006  srlv        $a0, $a0, $t4
    ctx->pc = 0x11ec18u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 12) & 0x1F));
    // 0x11ec1c: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x11ec1cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11ec20: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x11ec20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x11ec24: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x11ec24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x11ec28: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x11ec28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11ec2c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11ec2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11ec30: 0x18a1806  srlv        $v1, $t2, $t4
    ctx->pc = 0x11ec30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x11ec34: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11ec34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11ec38: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11ec38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11ec3c: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11ec3cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11ec40: 0x1645824  and         $t3, $t3, $a0
    ctx->pc = 0x11ec40u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 4));
    // 0x11ec44: 0x1635825  or          $t3, $t3, $v1
    ctx->pc = 0x11ec44u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
label_11ec48:
    // 0x11ec48: 0xff0b0000  sd          $t3, 0x0($t8)
    ctx->pc = 0x11ec48u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 0), GPR_U64(ctx, 11));
label_11ec4c:
    // 0x11ec4c: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x11ec4cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ec50: 0x3e00008  jr          $ra
    ctx->pc = 0x11EC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC50u;
        // 0x11ec54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EC58u;
}
