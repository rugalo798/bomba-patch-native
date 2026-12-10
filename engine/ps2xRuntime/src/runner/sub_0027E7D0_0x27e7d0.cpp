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

// Function: sub_0027E7D0
// Address: 0x27e7d0 - 0x280da0
void sub_0027E7D0_0x27e7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027E7D0_0x27e7d0");
#endif

    switch (ctx->pc) {
        case 0x27e814u: goto label_27e814;
        case 0x27ef28u: goto label_27ef28;
        case 0x27f5c4u: goto label_27f5c4;
        case 0x27fc98u: goto label_27fc98;
        case 0x2803b4u: goto label_2803b4;
        case 0x2803c8u: goto label_2803c8;
        case 0x2803dcu: goto label_2803dc;
        case 0x2803f0u: goto label_2803f0;
        case 0x280404u: goto label_280404;
        case 0x280418u: goto label_280418;
        case 0x28042cu: goto label_28042c;
        case 0x280440u: goto label_280440;
        case 0x280454u: goto label_280454;
        case 0x280468u: goto label_280468;
        case 0x28047cu: goto label_28047c;
        case 0x280490u: goto label_280490;
        case 0x2804a4u: goto label_2804a4;
        case 0x2804b8u: goto label_2804b8;
        case 0x2804ccu: goto label_2804cc;
        case 0x2804e0u: goto label_2804e0;
        case 0x2804f4u: goto label_2804f4;
        case 0x280508u: goto label_280508;
        case 0x28051cu: goto label_28051c;
        case 0x280530u: goto label_280530;
        case 0x280544u: goto label_280544;
        case 0x280558u: goto label_280558;
        case 0x28056cu: goto label_28056c;
        case 0x280580u: goto label_280580;
        case 0x2805b0u: goto label_2805b0;
        case 0x2805c8u: goto label_2805c8;
        case 0x2805e0u: goto label_2805e0;
        case 0x2805f8u: goto label_2805f8;
        case 0x280610u: goto label_280610;
        case 0x280628u: goto label_280628;
        case 0x280640u: goto label_280640;
        case 0x280658u: goto label_280658;
        case 0x280670u: goto label_280670;
        case 0x280688u: goto label_280688;
        case 0x2806a0u: goto label_2806a0;
        case 0x2806b8u: goto label_2806b8;
        case 0x2806d0u: goto label_2806d0;
        case 0x2806e8u: goto label_2806e8;
        case 0x280700u: goto label_280700;
        case 0x280718u: goto label_280718;
        case 0x280730u: goto label_280730;
        case 0x280748u: goto label_280748;
        case 0x280760u: goto label_280760;
        case 0x280778u: goto label_280778;
        case 0x280790u: goto label_280790;
        case 0x2807a8u: goto label_2807a8;
        case 0x2807c0u: goto label_2807c0;
        case 0x2807d8u: goto label_2807d8;
        case 0x2807e0u: goto label_2807e0;
        case 0x28081cu: goto label_28081c;
        case 0x28082cu: goto label_28082c;
        case 0x2808b8u: goto label_2808b8;
        case 0x2808d8u: goto label_2808d8;
        case 0x2809f0u: goto label_2809f0;
        case 0x280a20u: goto label_280a20;
        case 0x280aa0u: goto label_280aa0;
        case 0x280b10u: goto label_280b10;
        case 0x280cd8u: goto label_280cd8;
        case 0x280ce0u: goto label_280ce0;
        default: break;
    }

    ctx->pc = 0x27e7d0u;

    // 0x27e7d0: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x27e7d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x27e7d4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x27e7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x27e7d8: 0x10c3052f  beq         $a2, $v1, . + 4 + (0x52F << 2)
    ctx->pc = 0x27E7D8u;
    {
        const bool branch_taken_0x27e7d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x27e7d8) {
            ctx->pc = 0x27FC98u;
            goto label_27fc98;
        }
    }
    ctx->pc = 0x27E7E0u;
    // 0x27e7e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x27e7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x27e7e4: 0x10c30377  beq         $a2, $v1, . + 4 + (0x377 << 2)
    ctx->pc = 0x27E7E4u;
    {
        const bool branch_taken_0x27e7e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x27e7e4) {
            ctx->pc = 0x27F5C4u;
            goto label_27f5c4;
        }
    }
    ctx->pc = 0x27E7ECu;
    // 0x27e7ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x27e7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27e7f0: 0x10c306e9  beq         $a2, $v1, . + 4 + (0x6E9 << 2)
    ctx->pc = 0x27E7F0u;
    {
        const bool branch_taken_0x27e7f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x27e7f0) {
            ctx->pc = 0x280398u;
            goto label_280398;
        }
    }
    ctx->pc = 0x27E7F8u;
    // 0x27e7f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27e7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27e7fc: 0x10c301ca  beq         $a2, $v1, . + 4 + (0x1CA << 2)
    ctx->pc = 0x27E7FCu;
    {
        const bool branch_taken_0x27e7fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x27e7fc) {
            ctx->pc = 0x27EF28u;
            goto label_27ef28;
        }
    }
    ctx->pc = 0x27E804u;
    // 0x27e804: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x27E804u;
    {
        const bool branch_taken_0x27e804 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x27e804) {
            ctx->pc = 0x27E814u;
            goto label_27e814;
        }
    }
    ctx->pc = 0x27E80Cu;
    // 0x27e80c: 0x100006e3  b           . + 4 + (0x6E3 << 2)
    ctx->pc = 0x27E80Cu;
    {
        const bool branch_taken_0x27e80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E80Cu;
        // 0x27e810: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e80c) {
            ctx->pc = 0x28039Cu;
            goto label_28039c;
        }
    }
    ctx->pc = 0x27E814u;
label_27e814:
    // 0x27e814: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x27e814u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x27e818: 0x3c031062  lui         $v1, 0x1062
    ctx->pc = 0x27e818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4194 << 16));
    // 0x27e81c: 0x34654dd3  ori         $a1, $v1, 0x4DD3
    ctx->pc = 0x27e81cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19923);
    // 0x27e820: 0x30ea007f  andi        $t2, $a3, 0x7F
    ctx->pc = 0x27e820u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27e824: 0xa1900  sll         $v1, $t2, 4
    ctx->pc = 0x27e824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27e828: 0x6a1823  subu        $v1, $v1, $t2
    ctx->pc = 0x27e828u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x27e82c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x27e82cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27e830: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x27e830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e834: 0x34fc2  srl         $t1, $v1, 31
    ctx->pc = 0x27e834u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27e838: 0x0  nop
    ctx->pc = 0x27e838u;
    // NOP
    // 0x27e83c: 0x4010  mfhi        $t0
    ctx->pc = 0x27e83cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27e840: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x27e840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27e844: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x27e844u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x27e848: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27e848u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27e84c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27e84cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27e850: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27e850u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27e854: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27e854u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27e858: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27e858u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27e85c: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27e85cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27e860: 0xa0870002  sb          $a3, 0x2($a0)
    ctx->pc = 0x27e860u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x27e864: 0x908b0003  lbu         $t3, 0x3($a0)
    ctx->pc = 0x27e864u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x27e868: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27e868u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27e86c: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27e86cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27e870: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27e870u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27e874: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27e874u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27e878: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27e878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e87c: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27e87cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27e880: 0x0  nop
    ctx->pc = 0x27e880u;
    // NOP
    // 0x27e884: 0x4010  mfhi        $t0
    ctx->pc = 0x27e884u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27e888: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27e888u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27e88c: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27e88cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27e890: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27e890u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27e894: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27e894u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27e898: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27e898u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27e89c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27e89cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27e8a0: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27e8a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27e8a4: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x27e8a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x27e8a8: 0x908b001b  lbu         $t3, 0x1B($a0)
    ctx->pc = 0x27e8a8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x27e8ac: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27e8acu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27e8b0: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27e8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27e8b4: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27e8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27e8b8: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27e8b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27e8bc: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27e8bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e8c0: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27e8c0u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27e8c4: 0x0  nop
    ctx->pc = 0x27e8c4u;
    // NOP
    // 0x27e8c8: 0x4010  mfhi        $t0
    ctx->pc = 0x27e8c8u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27e8cc: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27e8ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27e8d0: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27e8d0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27e8d4: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27e8d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27e8d8: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27e8d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27e8dc: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27e8dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27e8e0: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27e8e0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27e8e4: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27e8e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27e8e8: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x27e8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x27e8ec: 0x908b0004  lbu         $t3, 0x4($a0)
    ctx->pc = 0x27e8ecu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27e8f0: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27e8f0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27e8f4: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27e8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27e8f8: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27e8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27e8fc: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27e8fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27e900: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27e900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e904: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27e904u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27e908: 0x0  nop
    ctx->pc = 0x27e908u;
    // NOP
    // 0x27e90c: 0x4010  mfhi        $t0
    ctx->pc = 0x27e90cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27e910: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27e910u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27e914: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27e914u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27e918: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27e918u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27e91c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27e91cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27e920: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27e920u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27e924: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27e924u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27e928: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27e928u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27e92c: 0xa0870004  sb          $a3, 0x4($a0)
    ctx->pc = 0x27e92cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x27e930: 0x908b0005  lbu         $t3, 0x5($a0)
    ctx->pc = 0x27e930u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x27e934: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27e934u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27e938: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27e938u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27e93c: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27e93cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27e940: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27e940u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27e944: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27e944u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e948: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27e948u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27e94c: 0x0  nop
    ctx->pc = 0x27e94cu;
    // NOP
    // 0x27e950: 0x4010  mfhi        $t0
    ctx->pc = 0x27e950u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27e954: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27e954u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27e958: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27e958u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27e95c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27e95cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27e960: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27e960u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27e964: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27e964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27e968: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27e968u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27e96c: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27e96cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27e970: 0xa0870005  sb          $a3, 0x5($a0)
    ctx->pc = 0x27e970u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x27e974: 0x908b0006  lbu         $t3, 0x6($a0)
    ctx->pc = 0x27e974u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x27e978: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27e978u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27e97c: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27e97cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27e980: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27e980u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27e984: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27e984u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27e988: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27e988u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27e98c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27e98cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27e990: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27e990u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e994: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27e994u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27e998: 0x0  nop
    ctx->pc = 0x27e998u;
    // NOP
    // 0x27e99c: 0x4010  mfhi        $t0
    ctx->pc = 0x27e99cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27e9a0: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27e9a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27e9a4: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27e9a4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27e9a8: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27e9a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27e9ac: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27e9acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27e9b0: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27e9b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27e9b4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27e9b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27e9b8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27e9b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27e9bc: 0xa0870006  sb          $a3, 0x6($a0)
    ctx->pc = 0x27e9bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x27e9c0: 0x908b0007  lbu         $t3, 0x7($a0)
    ctx->pc = 0x27e9c0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x27e9c4: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27e9c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27e9c8: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27e9c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27e9cc: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27e9ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27e9d0: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27e9d0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27e9d4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27e9d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27e9d8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27e9d8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27e9dc: 0x0  nop
    ctx->pc = 0x27e9dcu;
    // NOP
    // 0x27e9e0: 0x4010  mfhi        $t0
    ctx->pc = 0x27e9e0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27e9e4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27e9e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27e9e8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27e9e8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27e9ec: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27e9ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27e9f0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27e9f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27e9f4: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27e9f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27e9f8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27e9f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27e9fc: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27e9fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ea00: 0xa0870007  sb          $a3, 0x7($a0)
    ctx->pc = 0x27ea00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ea04: 0x908b0008  lbu         $t3, 0x8($a0)
    ctx->pc = 0x27ea04u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x27ea08: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ea08u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ea0c: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ea0cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ea10: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27ea10u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ea14: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27ea14u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27ea18: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ea18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ea1c: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ea1cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ea20: 0x0  nop
    ctx->pc = 0x27ea20u;
    // NOP
    // 0x27ea24: 0x4010  mfhi        $t0
    ctx->pc = 0x27ea24u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ea28: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ea28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ea2c: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ea2cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ea30: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ea30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ea34: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ea34u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ea38: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ea38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ea3c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ea3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ea40: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ea40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ea44: 0xa0870008  sb          $a3, 0x8($a0)
    ctx->pc = 0x27ea44u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ea48: 0x908b0009  lbu         $t3, 0x9($a0)
    ctx->pc = 0x27ea48u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x27ea4c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ea4cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ea50: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ea50u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ea54: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27ea54u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ea58: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27ea58u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27ea5c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ea5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ea60: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ea60u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ea64: 0x0  nop
    ctx->pc = 0x27ea64u;
    // NOP
    // 0x27ea68: 0x4010  mfhi        $t0
    ctx->pc = 0x27ea68u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ea6c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ea6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ea70: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ea70u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ea74: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ea74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ea78: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ea78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ea7c: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ea7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ea80: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ea80u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ea84: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ea84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ea88: 0xa0870009  sb          $a3, 0x9($a0)
    ctx->pc = 0x27ea88u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ea8c: 0x908b000a  lbu         $t3, 0xA($a0)
    ctx->pc = 0x27ea8cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x27ea90: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ea90u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ea94: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ea94u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ea98: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27ea98u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ea9c: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27ea9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27eaa0: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27eaa0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27eaa4: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27eaa4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27eaa8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27eaa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27eaac: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27eaacu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27eab0: 0x0  nop
    ctx->pc = 0x27eab0u;
    // NOP
    // 0x27eab4: 0x4010  mfhi        $t0
    ctx->pc = 0x27eab4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27eab8: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27eab8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27eabc: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27eabcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27eac0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27eac0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27eac4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27eac4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27eac8: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27eac8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27eacc: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27eaccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ead0: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ead0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ead4: 0xa087000a  sb          $a3, 0xA($a0)
    ctx->pc = 0x27ead4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ead8: 0x908b000b  lbu         $t3, 0xB($a0)
    ctx->pc = 0x27ead8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x27eadc: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27eadcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27eae0: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27eae0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27eae4: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27eae4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27eae8: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27eae8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27eaec: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27eaecu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27eaf0: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27eaf0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27eaf4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27eaf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27eaf8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27eaf8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27eafc: 0x0  nop
    ctx->pc = 0x27eafcu;
    // NOP
    // 0x27eb00: 0x4010  mfhi        $t0
    ctx->pc = 0x27eb00u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27eb04: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27eb04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27eb08: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27eb08u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27eb0c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27eb0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27eb10: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27eb10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27eb14: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27eb14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27eb18: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27eb18u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27eb1c: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27eb1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27eb20: 0xa087000b  sb          $a3, 0xB($a0)
    ctx->pc = 0x27eb20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 7));
    // 0x27eb24: 0x908b000c  lbu         $t3, 0xC($a0)
    ctx->pc = 0x27eb24u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x27eb28: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27eb28u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27eb2c: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27eb2cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27eb30: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27eb30u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27eb34: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27eb34u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27eb38: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27eb38u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27eb3c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27eb3cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27eb40: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27eb40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27eb44: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27eb44u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27eb48: 0x0  nop
    ctx->pc = 0x27eb48u;
    // NOP
    // 0x27eb4c: 0x4010  mfhi        $t0
    ctx->pc = 0x27eb4cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27eb50: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27eb50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27eb54: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27eb54u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27eb58: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27eb58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27eb5c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27eb5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27eb60: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27eb60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27eb64: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27eb64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27eb68: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27eb68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27eb6c: 0xa087000c  sb          $a3, 0xC($a0)
    ctx->pc = 0x27eb6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x27eb70: 0x908b000d  lbu         $t3, 0xD($a0)
    ctx->pc = 0x27eb70u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x27eb74: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27eb74u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27eb78: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27eb78u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27eb7c: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27eb7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27eb80: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27eb80u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27eb84: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27eb84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27eb88: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27eb88u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27eb8c: 0x0  nop
    ctx->pc = 0x27eb8cu;
    // NOP
    // 0x27eb90: 0x4010  mfhi        $t0
    ctx->pc = 0x27eb90u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27eb94: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27eb94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27eb98: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27eb98u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27eb9c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27eb9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27eba0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27eba0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27eba4: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27eba4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27eba8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27eba8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ebac: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ebacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ebb0: 0xa087000d  sb          $a3, 0xD($a0)
    ctx->pc = 0x27ebb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ebb4: 0x908b000e  lbu         $t3, 0xE($a0)
    ctx->pc = 0x27ebb4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x27ebb8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ebb8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ebbc: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ebbcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ebc0: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27ebc0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ebc4: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27ebc4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27ebc8: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27ebc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27ebcc: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27ebccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27ebd0: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ebd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ebd4: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ebd4u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ebd8: 0x0  nop
    ctx->pc = 0x27ebd8u;
    // NOP
    // 0x27ebdc: 0x4010  mfhi        $t0
    ctx->pc = 0x27ebdcu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ebe0: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ebe0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ebe4: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ebe4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ebe8: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ebe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ebec: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ebecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ebf0: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ebf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ebf4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ebf4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ebf8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ebf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ebfc: 0xa087000e  sb          $a3, 0xE($a0)
    ctx->pc = 0x27ebfcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ec00: 0x908b000f  lbu         $t3, 0xF($a0)
    ctx->pc = 0x27ec00u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x27ec04: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ec04u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ec08: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ec08u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ec0c: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27ec0cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ec10: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27ec10u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27ec14: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ec14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ec18: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ec18u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ec1c: 0x0  nop
    ctx->pc = 0x27ec1cu;
    // NOP
    // 0x27ec20: 0x4010  mfhi        $t0
    ctx->pc = 0x27ec20u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ec24: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ec24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ec28: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ec28u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ec2c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ec2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ec30: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ec30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ec34: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ec34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ec38: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ec38u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ec3c: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ec3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ec40: 0xa087000f  sb          $a3, 0xF($a0)
    ctx->pc = 0x27ec40u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ec44: 0x908b0010  lbu         $t3, 0x10($a0)
    ctx->pc = 0x27ec44u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x27ec48: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ec48u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ec4c: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ec4cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ec50: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27ec50u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ec54: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27ec54u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27ec58: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27ec58u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27ec5c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27ec5cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27ec60: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ec60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ec64: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ec64u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ec68: 0x0  nop
    ctx->pc = 0x27ec68u;
    // NOP
    // 0x27ec6c: 0x4010  mfhi        $t0
    ctx->pc = 0x27ec6cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ec70: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ec70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ec74: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ec74u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ec78: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ec78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ec7c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ec7cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ec80: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ec80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ec84: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ec84u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ec88: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ec88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ec8c: 0xa0870010  sb          $a3, 0x10($a0)
    ctx->pc = 0x27ec8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ec90: 0x908b0011  lbu         $t3, 0x11($a0)
    ctx->pc = 0x27ec90u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x27ec94: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ec94u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ec98: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ec98u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ec9c: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27ec9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27eca0: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27eca0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27eca4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27eca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27eca8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27eca8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ecac: 0x0  nop
    ctx->pc = 0x27ecacu;
    // NOP
    // 0x27ecb0: 0x4010  mfhi        $t0
    ctx->pc = 0x27ecb0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ecb4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ecb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ecb8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ecb8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ecbc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ecbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ecc0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ecc0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ecc4: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ecc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ecc8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ecc8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27eccc: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ecccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ecd0: 0xa0870011  sb          $a3, 0x11($a0)
    ctx->pc = 0x27ecd0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ecd4: 0x908b0012  lbu         $t3, 0x12($a0)
    ctx->pc = 0x27ecd4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x27ecd8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ecd8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ecdc: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ecdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ece0: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27ece0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ece4: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27ece4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27ece8: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27ece8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27ecec: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27ececu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27ecf0: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ecf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ecf4: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ecf4u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ecf8: 0x0  nop
    ctx->pc = 0x27ecf8u;
    // NOP
    // 0x27ecfc: 0x4010  mfhi        $t0
    ctx->pc = 0x27ecfcu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ed00: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ed00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ed04: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ed04u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ed08: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ed08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ed0c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ed0cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ed10: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ed10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ed14: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ed14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ed18: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ed18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ed1c: 0xa0870012  sb          $a3, 0x12($a0)
    ctx->pc = 0x27ed1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ed20: 0x908b0015  lbu         $t3, 0x15($a0)
    ctx->pc = 0x27ed20u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x27ed24: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ed24u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ed28: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ed28u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ed2c: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27ed2cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ed30: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27ed30u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27ed34: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27ed34u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27ed38: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27ed38u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27ed3c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ed3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ed40: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ed40u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ed44: 0x0  nop
    ctx->pc = 0x27ed44u;
    // NOP
    // 0x27ed48: 0x4010  mfhi        $t0
    ctx->pc = 0x27ed48u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ed4c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ed4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ed50: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ed50u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ed54: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ed54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ed58: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ed58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ed5c: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ed5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ed60: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ed60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ed64: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ed64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ed68: 0xa0870015  sb          $a3, 0x15($a0)
    ctx->pc = 0x27ed68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ed6c: 0x908b0016  lbu         $t3, 0x16($a0)
    ctx->pc = 0x27ed6cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x27ed70: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ed70u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ed74: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ed74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ed78: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27ed78u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ed7c: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27ed7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27ed80: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ed80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ed84: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ed84u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ed88: 0x0  nop
    ctx->pc = 0x27ed88u;
    // NOP
    // 0x27ed8c: 0x4010  mfhi        $t0
    ctx->pc = 0x27ed8cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ed90: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ed90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ed94: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ed94u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ed98: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ed98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ed9c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ed9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27eda0: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27eda0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27eda4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27eda4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27eda8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27eda8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27edac: 0xa0870016  sb          $a3, 0x16($a0)
    ctx->pc = 0x27edacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 7));
    // 0x27edb0: 0x908b0018  lbu         $t3, 0x18($a0)
    ctx->pc = 0x27edb0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x27edb4: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27edb4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27edb8: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27edb8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27edbc: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27edbcu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27edc0: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27edc0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27edc4: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27edc4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27edc8: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27edc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27edcc: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27edccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27edd0: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27edd0u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27edd4: 0x0  nop
    ctx->pc = 0x27edd4u;
    // NOP
    // 0x27edd8: 0x4010  mfhi        $t0
    ctx->pc = 0x27edd8u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27eddc: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27eddcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ede0: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ede0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ede4: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ede4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ede8: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ede8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27edec: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27edecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27edf0: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27edf0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27edf4: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27edf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27edf8: 0xa0870018  sb          $a3, 0x18($a0)
    ctx->pc = 0x27edf8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 7));
    // 0x27edfc: 0x908b0014  lbu         $t3, 0x14($a0)
    ctx->pc = 0x27edfcu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x27ee00: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ee00u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ee04: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ee04u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ee08: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27ee08u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ee0c: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27ee0cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27ee10: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27ee10u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27ee14: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27ee14u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27ee18: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ee18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ee1c: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ee1cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ee20: 0x0  nop
    ctx->pc = 0x27ee20u;
    // NOP
    // 0x27ee24: 0x4010  mfhi        $t0
    ctx->pc = 0x27ee24u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ee28: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ee28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ee2c: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ee2cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ee30: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ee30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ee34: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ee34u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ee38: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ee38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ee3c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ee3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ee40: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ee40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ee44: 0xa0870014  sb          $a3, 0x14($a0)
    ctx->pc = 0x27ee44u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ee48: 0x908b0019  lbu         $t3, 0x19($a0)
    ctx->pc = 0x27ee48u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x27ee4c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ee4cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ee50: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ee50u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ee54: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27ee54u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ee58: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27ee58u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27ee5c: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27ee5cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27ee60: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27ee60u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27ee64: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ee64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ee68: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ee68u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ee6c: 0x0  nop
    ctx->pc = 0x27ee6cu;
    // NOP
    // 0x27ee70: 0x4010  mfhi        $t0
    ctx->pc = 0x27ee70u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ee74: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ee74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ee78: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ee78u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ee7c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ee7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ee80: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ee80u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ee84: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ee84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ee88: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ee88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ee8c: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ee8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ee90: 0xa0870019  sb          $a3, 0x19($a0)
    ctx->pc = 0x27ee90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ee94: 0x908b001a  lbu         $t3, 0x1A($a0)
    ctx->pc = 0x27ee94u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x27ee98: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ee98u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ee9c: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ee9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27eea0: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27eea0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27eea4: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27eea4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27eea8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27eea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27eeac: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27eeacu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27eeb0: 0x0  nop
    ctx->pc = 0x27eeb0u;
    // NOP
    // 0x27eeb4: 0x4010  mfhi        $t0
    ctx->pc = 0x27eeb4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27eeb8: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27eeb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27eebc: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27eebcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27eec0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27eec0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27eec4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27eec4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27eec8: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27eec8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27eecc: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27eeccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27eed0: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27eed0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27eed4: 0xa087001a  sb          $a3, 0x1A($a0)
    ctx->pc = 0x27eed4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x27eed8: 0x908a0013  lbu         $t2, 0x13($a0)
    ctx->pc = 0x27eed8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x27eedc: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27eedcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27eee0: 0x93900  sll         $a3, $t1, 4
    ctx->pc = 0x27eee0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27eee4: 0xe94023  subu        $t0, $a3, $t1
    ctx->pc = 0x27eee4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x27eee8: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27eee8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27eeec: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27eeecu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27eef0: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27eef0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27eef4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27eef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27eef8: 0x73fc2  srl         $a3, $a3, 31
    ctx->pc = 0x27eef8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27eefc: 0x0  nop
    ctx->pc = 0x27eefcu;
    // NOP
    // 0x27ef00: 0x2810  mfhi        $a1
    ctx->pc = 0x27ef00u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x27ef04: 0x1431824  and         $v1, $t2, $v1
    ctx->pc = 0x27ef04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27ef08: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x27ef08u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x27ef0c: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x27ef0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x27ef10: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x27ef10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x27ef14: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x27ef14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x27ef18: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x27ef18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x27ef1c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x27ef1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x27ef20: 0x1000051d  b           . + 4 + (0x51D << 2)
    ctx->pc = 0x27EF20u;
    {
        const bool branch_taken_0x27ef20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EF20u;
        // 0x27ef24: 0xa0830013  sb          $v1, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ef20) {
            ctx->pc = 0x280398u;
            goto label_280398;
        }
    }
    ctx->pc = 0x27EF28u;
label_27ef28:
    // 0x27ef28: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x27ef28u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x27ef2c: 0x3c031062  lui         $v1, 0x1062
    ctx->pc = 0x27ef2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4194 << 16));
    // 0x27ef30: 0x34654dd3  ori         $a1, $v1, 0x4DD3
    ctx->pc = 0x27ef30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19923);
    // 0x27ef34: 0x30ea007f  andi        $t2, $a3, 0x7F
    ctx->pc = 0x27ef34u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27ef38: 0xa1980  sll         $v1, $t2, 6
    ctx->pc = 0x27ef38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 6));
    // 0x27ef3c: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x27ef3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ef40: 0x34fc2  srl         $t1, $v1, 31
    ctx->pc = 0x27ef40u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27ef44: 0x0  nop
    ctx->pc = 0x27ef44u;
    // NOP
    // 0x27ef48: 0x4010  mfhi        $t0
    ctx->pc = 0x27ef48u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ef4c: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x27ef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27ef50: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x27ef50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x27ef54: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ef54u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ef58: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ef58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ef5c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ef5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ef60: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ef60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ef64: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ef64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ef68: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ef68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ef6c: 0xa0870002  sb          $a3, 0x2($a0)
    ctx->pc = 0x27ef6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ef70: 0x908b0003  lbu         $t3, 0x3($a0)
    ctx->pc = 0x27ef70u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x27ef74: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ef74u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ef78: 0xa3980  sll         $a3, $t2, 6
    ctx->pc = 0x27ef78u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 6));
    // 0x27ef7c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ef7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ef80: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ef80u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ef84: 0x0  nop
    ctx->pc = 0x27ef84u;
    // NOP
    // 0x27ef88: 0x4010  mfhi        $t0
    ctx->pc = 0x27ef88u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ef8c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ef8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ef90: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ef90u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ef94: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ef94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ef98: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ef98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ef9c: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27ef9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27efa0: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27efa0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27efa4: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27efa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27efa8: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x27efa8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x27efac: 0x908b001b  lbu         $t3, 0x1B($a0)
    ctx->pc = 0x27efacu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x27efb0: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27efb0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27efb4: 0xa3980  sll         $a3, $t2, 6
    ctx->pc = 0x27efb4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 6));
    // 0x27efb8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27efb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27efbc: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27efbcu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27efc0: 0x0  nop
    ctx->pc = 0x27efc0u;
    // NOP
    // 0x27efc4: 0x4010  mfhi        $t0
    ctx->pc = 0x27efc4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27efc8: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27efc8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27efcc: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27efccu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27efd0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27efd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27efd4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27efd4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27efd8: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27efd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27efdc: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27efdcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27efe0: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27efe0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27efe4: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x27efe4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x27efe8: 0x908b0004  lbu         $t3, 0x4($a0)
    ctx->pc = 0x27efe8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27efec: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27efecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27eff0: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27eff0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27eff4: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27eff4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27eff8: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27eff8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27effc: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27effcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f000: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f000u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f004: 0x0  nop
    ctx->pc = 0x27f004u;
    // NOP
    // 0x27f008: 0x4010  mfhi        $t0
    ctx->pc = 0x27f008u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f00c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f00cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f010: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f010u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f014: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f014u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f018: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f018u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f01c: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f01cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f020: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f020u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f024: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f024u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f028: 0xa0870004  sb          $a3, 0x4($a0)
    ctx->pc = 0x27f028u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f02c: 0x908b0005  lbu         $t3, 0x5($a0)
    ctx->pc = 0x27f02cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x27f030: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f030u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f034: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f034u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f038: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f038u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f03c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f03cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f040: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f044: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f044u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f048: 0x0  nop
    ctx->pc = 0x27f048u;
    // NOP
    // 0x27f04c: 0x4010  mfhi        $t0
    ctx->pc = 0x27f04cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f050: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f050u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f054: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f054u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f058: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f058u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f05c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f05cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f060: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f060u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f064: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f064u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f068: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f068u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f06c: 0xa0870005  sb          $a3, 0x5($a0)
    ctx->pc = 0x27f06cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f070: 0x908b0006  lbu         $t3, 0x6($a0)
    ctx->pc = 0x27f070u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x27f074: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f074u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f078: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f078u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f07c: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f07cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f080: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f080u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f084: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f084u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f088: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f088u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f08c: 0x0  nop
    ctx->pc = 0x27f08cu;
    // NOP
    // 0x27f090: 0x4010  mfhi        $t0
    ctx->pc = 0x27f090u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f094: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f094u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f098: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f098u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f09c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f09cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f0a0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f0a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f0a4: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f0a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f0a8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f0a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f0ac: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f0acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f0b0: 0xa0870006  sb          $a3, 0x6($a0)
    ctx->pc = 0x27f0b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f0b4: 0x908b0007  lbu         $t3, 0x7($a0)
    ctx->pc = 0x27f0b4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x27f0b8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f0b8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f0bc: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f0c0: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f0c4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f0c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f0c8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f0c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f0cc: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f0ccu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f0d0: 0x0  nop
    ctx->pc = 0x27f0d0u;
    // NOP
    // 0x27f0d4: 0x4010  mfhi        $t0
    ctx->pc = 0x27f0d4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f0d8: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f0d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f0dc: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f0dcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f0e0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f0e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f0e4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f0e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f0e8: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f0e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f0ec: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f0ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f0f0: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f0f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f0f4: 0xa0870007  sb          $a3, 0x7($a0)
    ctx->pc = 0x27f0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f0f8: 0x908b0008  lbu         $t3, 0x8($a0)
    ctx->pc = 0x27f0f8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x27f0fc: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f0fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f100: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f100u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f104: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f104u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f108: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f108u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f10c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f10cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f110: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f110u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f114: 0x0  nop
    ctx->pc = 0x27f114u;
    // NOP
    // 0x27f118: 0x4010  mfhi        $t0
    ctx->pc = 0x27f118u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f11c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f11cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f120: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f120u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f124: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f128: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f128u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f12c: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f12cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f130: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f130u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f134: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f134u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f138: 0xa0870008  sb          $a3, 0x8($a0)
    ctx->pc = 0x27f138u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f13c: 0x908b0009  lbu         $t3, 0x9($a0)
    ctx->pc = 0x27f13cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x27f140: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f140u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f144: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f144u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f148: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f148u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f14c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f14cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f150: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f150u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f154: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f154u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f158: 0x0  nop
    ctx->pc = 0x27f158u;
    // NOP
    // 0x27f15c: 0x4010  mfhi        $t0
    ctx->pc = 0x27f15cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f160: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f160u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f164: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f164u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f168: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f168u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f16c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f16cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f170: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f170u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f174: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f174u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f178: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f178u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f17c: 0xa0870009  sb          $a3, 0x9($a0)
    ctx->pc = 0x27f17cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f180: 0x908b000a  lbu         $t3, 0xA($a0)
    ctx->pc = 0x27f180u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x27f184: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f184u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f188: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f188u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f18c: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f18cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f190: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f190u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f194: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f198: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f198u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f19c: 0x0  nop
    ctx->pc = 0x27f19cu;
    // NOP
    // 0x27f1a0: 0x4010  mfhi        $t0
    ctx->pc = 0x27f1a0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f1a4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f1a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f1a8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f1a8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f1ac: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f1acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f1b0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f1b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f1b4: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f1b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f1b8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f1b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f1bc: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f1bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f1c0: 0xa087000a  sb          $a3, 0xA($a0)
    ctx->pc = 0x27f1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f1c4: 0x908b000b  lbu         $t3, 0xB($a0)
    ctx->pc = 0x27f1c4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x27f1c8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f1c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f1cc: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f1ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f1d0: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f1d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f1d4: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f1d8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f1d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f1dc: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f1dcu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f1e0: 0x0  nop
    ctx->pc = 0x27f1e0u;
    // NOP
    // 0x27f1e4: 0x4010  mfhi        $t0
    ctx->pc = 0x27f1e4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f1e8: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f1e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f1ec: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f1ecu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f1f0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f1f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f1f4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f1f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f1f8: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f1f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f1fc: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f1fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f200: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f200u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f204: 0xa087000b  sb          $a3, 0xB($a0)
    ctx->pc = 0x27f204u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f208: 0x908b000c  lbu         $t3, 0xC($a0)
    ctx->pc = 0x27f208u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x27f20c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f20cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f210: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f210u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f214: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f218: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f218u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f21c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f21cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f220: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f220u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f224: 0x0  nop
    ctx->pc = 0x27f224u;
    // NOP
    // 0x27f228: 0x4010  mfhi        $t0
    ctx->pc = 0x27f228u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f22c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f22cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f230: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f230u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f234: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f234u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f238: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f238u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f23c: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f23cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f240: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f240u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f244: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f244u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f248: 0xa087000c  sb          $a3, 0xC($a0)
    ctx->pc = 0x27f248u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f24c: 0x908b000d  lbu         $t3, 0xD($a0)
    ctx->pc = 0x27f24cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x27f250: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f250u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f254: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f254u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f258: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f258u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f25c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27f25cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27f260: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f264: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f264u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f268: 0x0  nop
    ctx->pc = 0x27f268u;
    // NOP
    // 0x27f26c: 0x4010  mfhi        $t0
    ctx->pc = 0x27f26cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f270: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f270u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f274: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f274u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f278: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f27c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f27cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f280: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f284: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f284u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f288: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f288u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f28c: 0xa087000d  sb          $a3, 0xD($a0)
    ctx->pc = 0x27f28cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f290: 0x908b000e  lbu         $t3, 0xE($a0)
    ctx->pc = 0x27f290u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x27f294: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f294u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f298: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f298u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f29c: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f29cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f2a0: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f2a4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f2a8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f2a8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f2ac: 0x0  nop
    ctx->pc = 0x27f2acu;
    // NOP
    // 0x27f2b0: 0x4010  mfhi        $t0
    ctx->pc = 0x27f2b0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f2b4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f2b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f2b8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f2b8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f2bc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f2bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f2c0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f2c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f2c4: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f2c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f2c8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f2c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f2cc: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f2ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f2d0: 0xa087000e  sb          $a3, 0xE($a0)
    ctx->pc = 0x27f2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f2d4: 0x908b000f  lbu         $t3, 0xF($a0)
    ctx->pc = 0x27f2d4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x27f2d8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f2d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f2dc: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f2e0: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f2e4: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27f2e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27f2e8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f2e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f2ec: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f2ecu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f2f0: 0x0  nop
    ctx->pc = 0x27f2f0u;
    // NOP
    // 0x27f2f4: 0x4010  mfhi        $t0
    ctx->pc = 0x27f2f4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f2f8: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f2f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f2fc: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f2fcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f300: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f300u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f304: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f304u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f308: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f30c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f30cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f310: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f310u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f314: 0xa087000f  sb          $a3, 0xF($a0)
    ctx->pc = 0x27f314u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f318: 0x908b0010  lbu         $t3, 0x10($a0)
    ctx->pc = 0x27f318u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x27f31c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f31cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f320: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f320u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f324: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f328: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f328u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f32c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f32cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f330: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f330u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f334: 0x0  nop
    ctx->pc = 0x27f334u;
    // NOP
    // 0x27f338: 0x4010  mfhi        $t0
    ctx->pc = 0x27f338u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f33c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f33cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f340: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f340u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f344: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f348: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f348u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f34c: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f34cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f350: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f350u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f354: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f354u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f358: 0xa0870010  sb          $a3, 0x10($a0)
    ctx->pc = 0x27f358u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f35c: 0x908b0011  lbu         $t3, 0x11($a0)
    ctx->pc = 0x27f35cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x27f360: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f360u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f364: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f364u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f368: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f368u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f36c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f36cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f370: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f370u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f374: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f374u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f378: 0x0  nop
    ctx->pc = 0x27f378u;
    // NOP
    // 0x27f37c: 0x4010  mfhi        $t0
    ctx->pc = 0x27f37cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f380: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f380u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f384: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f384u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f388: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f388u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f38c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f38cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f390: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f390u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f394: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f394u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f398: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f398u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f39c: 0xa0870011  sb          $a3, 0x11($a0)
    ctx->pc = 0x27f39cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f3a0: 0x908b0012  lbu         $t3, 0x12($a0)
    ctx->pc = 0x27f3a0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x27f3a4: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f3a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f3a8: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f3a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f3ac: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f3acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f3b0: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f3b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f3b4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f3b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f3b8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f3b8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f3bc: 0x0  nop
    ctx->pc = 0x27f3bcu;
    // NOP
    // 0x27f3c0: 0x4010  mfhi        $t0
    ctx->pc = 0x27f3c0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f3c4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f3c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f3c8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f3c8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f3cc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f3ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f3d0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f3d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f3d4: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f3d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f3d8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f3d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f3dc: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f3dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f3e0: 0xa0870012  sb          $a3, 0x12($a0)
    ctx->pc = 0x27f3e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f3e4: 0x908b0015  lbu         $t3, 0x15($a0)
    ctx->pc = 0x27f3e4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x27f3e8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f3e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f3ec: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f3ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f3f0: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f3f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f3f4: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f3f8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f3f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f3fc: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f3fcu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f400: 0x0  nop
    ctx->pc = 0x27f400u;
    // NOP
    // 0x27f404: 0x4010  mfhi        $t0
    ctx->pc = 0x27f404u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f408: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f408u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f40c: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f40cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f410: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f410u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f414: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f414u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f418: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f418u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f41c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f41cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f420: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f420u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f424: 0xa0870015  sb          $a3, 0x15($a0)
    ctx->pc = 0x27f424u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f428: 0x908b0016  lbu         $t3, 0x16($a0)
    ctx->pc = 0x27f428u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x27f42c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f42cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f430: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f430u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f434: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f434u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f438: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f438u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f43c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f43cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f440: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f440u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f444: 0x0  nop
    ctx->pc = 0x27f444u;
    // NOP
    // 0x27f448: 0x4010  mfhi        $t0
    ctx->pc = 0x27f448u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f44c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f44cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f450: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f450u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f454: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f458: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f458u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f45c: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f45cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f460: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f460u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f464: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f464u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f468: 0xa0870016  sb          $a3, 0x16($a0)
    ctx->pc = 0x27f468u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f46c: 0x908b0018  lbu         $t3, 0x18($a0)
    ctx->pc = 0x27f46cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x27f470: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f470u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f474: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f474u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f478: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f47c: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f47cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f480: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f484: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f484u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f488: 0x0  nop
    ctx->pc = 0x27f488u;
    // NOP
    // 0x27f48c: 0x4010  mfhi        $t0
    ctx->pc = 0x27f48cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f490: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f490u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f494: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f494u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f498: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f498u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f49c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f49cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f4a0: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f4a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f4a4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f4a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f4a8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f4a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f4ac: 0xa0870018  sb          $a3, 0x18($a0)
    ctx->pc = 0x27f4acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f4b0: 0x908b0014  lbu         $t3, 0x14($a0)
    ctx->pc = 0x27f4b0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x27f4b4: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f4b4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f4b8: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f4bc: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f4c0: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f4c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f4c4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f4c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f4c8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f4c8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f4cc: 0x0  nop
    ctx->pc = 0x27f4ccu;
    // NOP
    // 0x27f4d0: 0x4010  mfhi        $t0
    ctx->pc = 0x27f4d0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f4d4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f4d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f4d8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f4d8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f4dc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f4dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f4e0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f4e0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f4e4: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f4e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f4e8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f4e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f4ec: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f4ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f4f0: 0xa0870014  sb          $a3, 0x14($a0)
    ctx->pc = 0x27f4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f4f4: 0x908b0019  lbu         $t3, 0x19($a0)
    ctx->pc = 0x27f4f4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x27f4f8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f4f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f4fc: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f4fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f500: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f504: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f504u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f508: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f50c: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f50cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f510: 0x0  nop
    ctx->pc = 0x27f510u;
    // NOP
    // 0x27f514: 0x4010  mfhi        $t0
    ctx->pc = 0x27f514u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f518: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f518u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f51c: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f51cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f520: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f520u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f524: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f524u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f528: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f528u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f52c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f52cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f530: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f530u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f534: 0xa0870019  sb          $a3, 0x19($a0)
    ctx->pc = 0x27f534u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f538: 0x908b001a  lbu         $t3, 0x1A($a0)
    ctx->pc = 0x27f538u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x27f53c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f53cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f540: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f540u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f544: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f544u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f548: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f548u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f54c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f54cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f550: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f550u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f554: 0x0  nop
    ctx->pc = 0x27f554u;
    // NOP
    // 0x27f558: 0x4010  mfhi        $t0
    ctx->pc = 0x27f558u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f55c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f55cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f560: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f560u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f564: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f564u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f568: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f568u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f56c: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x27f56cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f570: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f570u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f574: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f574u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f578: 0xa087001a  sb          $a3, 0x1A($a0)
    ctx->pc = 0x27f578u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f57c: 0x90890013  lbu         $t1, 0x13($a0)
    ctx->pc = 0x27f57cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x27f580: 0x3128007f  andi        $t0, $t1, 0x7F
    ctx->pc = 0x27f580u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)127);
    // 0x27f584: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x27f584u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x27f588: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27f588u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27f58c: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f58cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f590: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f590u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f594: 0x73fc2  srl         $a3, $a3, 31
    ctx->pc = 0x27f594u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f598: 0x0  nop
    ctx->pc = 0x27f598u;
    // NOP
    // 0x27f59c: 0x2810  mfhi        $a1
    ctx->pc = 0x27f59cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x27f5a0: 0x1231824  and         $v1, $t1, $v1
    ctx->pc = 0x27f5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
    // 0x27f5a4: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x27f5a4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x27f5a8: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x27f5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x27f5ac: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x27f5acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x27f5b0: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x27f5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x27f5b4: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x27f5b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x27f5b8: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x27f5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x27f5bc: 0x10000376  b           . + 4 + (0x376 << 2)
    ctx->pc = 0x27F5BCu;
    {
        const bool branch_taken_0x27f5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F5BCu;
        // 0x27f5c0: 0xa0830013  sb          $v1, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f5bc) {
            ctx->pc = 0x280398u;
            goto label_280398;
        }
    }
    ctx->pc = 0x27F5C4u;
label_27f5c4:
    // 0x27f5c4: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x27f5c4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x27f5c8: 0x3c031062  lui         $v1, 0x1062
    ctx->pc = 0x27f5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4194 << 16));
    // 0x27f5cc: 0x34654dd3  ori         $a1, $v1, 0x4DD3
    ctx->pc = 0x27f5ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19923);
    // 0x27f5d0: 0x30ea007f  andi        $t2, $a3, 0x7F
    ctx->pc = 0x27f5d0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27f5d4: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x27f5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x27f5d8: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x27f5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x27f5dc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x27f5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27f5e0: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x27f5e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f5e4: 0x34fc2  srl         $t1, $v1, 31
    ctx->pc = 0x27f5e4u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27f5e8: 0x0  nop
    ctx->pc = 0x27f5e8u;
    // NOP
    // 0x27f5ec: 0x4010  mfhi        $t0
    ctx->pc = 0x27f5ecu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f5f0: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x27f5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27f5f4: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x27f5f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x27f5f8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f5f8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f5fc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f5fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f600: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f600u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f604: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f604u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f608: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f608u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f60c: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f60cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f610: 0xa0870002  sb          $a3, 0x2($a0)
    ctx->pc = 0x27f610u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f614: 0x908b0003  lbu         $t3, 0x3($a0)
    ctx->pc = 0x27f614u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x27f618: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f618u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f61c: 0xa3880  sll         $a3, $t2, 2
    ctx->pc = 0x27f61cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x27f620: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f624: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f624u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f628: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f62c: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f62cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f630: 0x0  nop
    ctx->pc = 0x27f630u;
    // NOP
    // 0x27f634: 0x4010  mfhi        $t0
    ctx->pc = 0x27f634u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f638: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f638u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f63c: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f63cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f640: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f640u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f644: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f644u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f648: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f648u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f64c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f64cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f650: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f650u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f654: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x27f654u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f658: 0x908b001b  lbu         $t3, 0x1B($a0)
    ctx->pc = 0x27f658u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x27f65c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f65cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f660: 0xa3880  sll         $a3, $t2, 2
    ctx->pc = 0x27f660u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x27f664: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f668: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f668u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f66c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f66cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f670: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f670u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f674: 0x0  nop
    ctx->pc = 0x27f674u;
    // NOP
    // 0x27f678: 0x4010  mfhi        $t0
    ctx->pc = 0x27f678u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f67c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f67cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f680: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f680u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f684: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f684u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f688: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f688u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f68c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f68cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f690: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f690u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f694: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f694u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f698: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x27f698u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f69c: 0x908b0004  lbu         $t3, 0x4($a0)
    ctx->pc = 0x27f69cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27f6a0: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f6a0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f6a4: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f6a4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f6a8: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f6ac: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f6acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f6b0: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f6b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f6b4: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f6b4u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f6b8: 0x0  nop
    ctx->pc = 0x27f6b8u;
    // NOP
    // 0x27f6bc: 0x4010  mfhi        $t0
    ctx->pc = 0x27f6bcu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f6c0: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f6c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f6c4: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f6c4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f6c8: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f6c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f6cc: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f6ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f6d0: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f6d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f6d4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f6d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f6d8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f6d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f6dc: 0xa0870004  sb          $a3, 0x4($a0)
    ctx->pc = 0x27f6dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f6e0: 0x908b0005  lbu         $t3, 0x5($a0)
    ctx->pc = 0x27f6e0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x27f6e4: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f6e4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f6e8: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f6e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f6ec: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f6ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f6f0: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f6f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f6f4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f6f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f6f8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f6f8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f6fc: 0x0  nop
    ctx->pc = 0x27f6fcu;
    // NOP
    // 0x27f700: 0x4010  mfhi        $t0
    ctx->pc = 0x27f700u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f704: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f704u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f708: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f708u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f70c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f70cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f710: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f710u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f714: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f714u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f718: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f718u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f71c: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f71cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f720: 0xa0870005  sb          $a3, 0x5($a0)
    ctx->pc = 0x27f720u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f724: 0x908b0006  lbu         $t3, 0x6($a0)
    ctx->pc = 0x27f724u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x27f728: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f728u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f72c: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f72cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f730: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f730u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f734: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f734u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f738: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f73c: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f73cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f740: 0x0  nop
    ctx->pc = 0x27f740u;
    // NOP
    // 0x27f744: 0x4010  mfhi        $t0
    ctx->pc = 0x27f744u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f748: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f748u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f74c: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f74cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f750: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f750u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f754: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f754u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f758: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f758u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f75c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f75cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f760: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f760u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f764: 0xa0870006  sb          $a3, 0x6($a0)
    ctx->pc = 0x27f764u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f768: 0x908b0007  lbu         $t3, 0x7($a0)
    ctx->pc = 0x27f768u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x27f76c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f76cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f770: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f770u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f774: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27f774u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f778: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27f778u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27f77c: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27f77cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27f780: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27f780u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27f784: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f788: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f788u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f78c: 0x0  nop
    ctx->pc = 0x27f78cu;
    // NOP
    // 0x27f790: 0x4010  mfhi        $t0
    ctx->pc = 0x27f790u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f794: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f794u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f798: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f798u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f79c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f79cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f7a0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f7a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f7a4: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f7a4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f7a8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f7a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f7ac: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f7acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f7b0: 0xa0870007  sb          $a3, 0x7($a0)
    ctx->pc = 0x27f7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f7b4: 0x908b0008  lbu         $t3, 0x8($a0)
    ctx->pc = 0x27f7b4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x27f7b8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f7b8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f7bc: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f7bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f7c0: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27f7c0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f7c4: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27f7c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27f7c8: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27f7c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27f7cc: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27f7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27f7d0: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f7d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f7d4: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f7d4u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f7d8: 0x0  nop
    ctx->pc = 0x27f7d8u;
    // NOP
    // 0x27f7dc: 0x4010  mfhi        $t0
    ctx->pc = 0x27f7dcu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f7e0: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f7e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f7e4: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f7e4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f7e8: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f7e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f7ec: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f7ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f7f0: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f7f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f7f4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f7f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f7f8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f7f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f7fc: 0xa0870008  sb          $a3, 0x8($a0)
    ctx->pc = 0x27f7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f800: 0x908b0009  lbu         $t3, 0x9($a0)
    ctx->pc = 0x27f800u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x27f804: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f804u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f808: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f808u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f80c: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27f80cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f810: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27f810u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27f814: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27f814u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27f818: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27f818u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27f81c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f81cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f820: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f820u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f824: 0x0  nop
    ctx->pc = 0x27f824u;
    // NOP
    // 0x27f828: 0x4010  mfhi        $t0
    ctx->pc = 0x27f828u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f82c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f82cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f830: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f830u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f834: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f834u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f838: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f838u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f83c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f83cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f840: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f840u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f844: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f844u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f848: 0xa0870009  sb          $a3, 0x9($a0)
    ctx->pc = 0x27f848u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f84c: 0x908b000a  lbu         $t3, 0xA($a0)
    ctx->pc = 0x27f84cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x27f850: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f850u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f854: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f854u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f858: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f85c: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f85cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f860: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f860u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f864: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f864u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f868: 0x0  nop
    ctx->pc = 0x27f868u;
    // NOP
    // 0x27f86c: 0x4010  mfhi        $t0
    ctx->pc = 0x27f86cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f870: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f870u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f874: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f874u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f878: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f878u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f87c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f87cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f880: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f880u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f884: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f884u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f888: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f888u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f88c: 0xa087000a  sb          $a3, 0xA($a0)
    ctx->pc = 0x27f88cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f890: 0x908b000b  lbu         $t3, 0xB($a0)
    ctx->pc = 0x27f890u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x27f894: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f894u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f898: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f898u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f89c: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f89cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f8a0: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27f8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27f8a4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f8a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f8a8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f8a8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f8ac: 0x0  nop
    ctx->pc = 0x27f8acu;
    // NOP
    // 0x27f8b0: 0x4010  mfhi        $t0
    ctx->pc = 0x27f8b0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f8b4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f8b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f8b8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f8b8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f8bc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f8bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f8c0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f8c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f8c4: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f8c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f8c8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f8c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f8cc: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f8ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f8d0: 0xa087000b  sb          $a3, 0xB($a0)
    ctx->pc = 0x27f8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f8d4: 0x908b000c  lbu         $t3, 0xC($a0)
    ctx->pc = 0x27f8d4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x27f8d8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f8d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f8dc: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f8dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f8e0: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f8e4: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f8e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f8e8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f8e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f8ec: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f8ecu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f8f0: 0x0  nop
    ctx->pc = 0x27f8f0u;
    // NOP
    // 0x27f8f4: 0x4010  mfhi        $t0
    ctx->pc = 0x27f8f4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f8f8: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f8f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f8fc: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f8fcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f900: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f904: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f904u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f908: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f908u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f90c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f90cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f910: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f910u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f914: 0xa087000c  sb          $a3, 0xC($a0)
    ctx->pc = 0x27f914u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f918: 0x908b000d  lbu         $t3, 0xD($a0)
    ctx->pc = 0x27f918u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x27f91c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f91cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f920: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f920u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f924: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f924u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f928: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27f928u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27f92c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f92cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f930: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f930u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f934: 0x0  nop
    ctx->pc = 0x27f934u;
    // NOP
    // 0x27f938: 0x4010  mfhi        $t0
    ctx->pc = 0x27f938u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f93c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f93cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f940: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f940u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f944: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f948: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f948u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f94c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f94cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f950: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f950u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f954: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f954u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f958: 0xa087000d  sb          $a3, 0xD($a0)
    ctx->pc = 0x27f958u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f95c: 0x908b000e  lbu         $t3, 0xE($a0)
    ctx->pc = 0x27f95cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x27f960: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f960u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f964: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f964u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f968: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f96c: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f96cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f970: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f974: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f974u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f978: 0x0  nop
    ctx->pc = 0x27f978u;
    // NOP
    // 0x27f97c: 0x4010  mfhi        $t0
    ctx->pc = 0x27f97cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f980: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f980u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f984: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f984u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f988: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f98c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f98cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f990: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f990u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f994: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f994u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f998: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f998u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f99c: 0xa087000e  sb          $a3, 0xE($a0)
    ctx->pc = 0x27f99cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f9a0: 0x908b000f  lbu         $t3, 0xF($a0)
    ctx->pc = 0x27f9a0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x27f9a4: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f9a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f9a8: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27f9a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27f9ac: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27f9acu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f9b0: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27f9b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27f9b4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f9b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f9b8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f9b8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27f9bc: 0x0  nop
    ctx->pc = 0x27f9bcu;
    // NOP
    // 0x27f9c0: 0x4010  mfhi        $t0
    ctx->pc = 0x27f9c0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27f9c4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27f9c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27f9c8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27f9c8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27f9cc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27f9ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27f9d0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27f9d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27f9d4: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27f9d4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27f9d8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27f9d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27f9dc: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27f9dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27f9e0: 0xa087000f  sb          $a3, 0xF($a0)
    ctx->pc = 0x27f9e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 7));
    // 0x27f9e4: 0x908b0010  lbu         $t3, 0x10($a0)
    ctx->pc = 0x27f9e4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x27f9e8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27f9e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27f9ec: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27f9ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27f9f0: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27f9f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27f9f4: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27f9f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27f9f8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27f9f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27f9fc: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27f9fcu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fa00: 0x0  nop
    ctx->pc = 0x27fa00u;
    // NOP
    // 0x27fa04: 0x4010  mfhi        $t0
    ctx->pc = 0x27fa04u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fa08: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fa08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fa0c: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fa0cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fa10: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fa10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fa14: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fa14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fa18: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fa18u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fa1c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fa1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fa20: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fa20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fa24: 0xa0870010  sb          $a3, 0x10($a0)
    ctx->pc = 0x27fa24u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fa28: 0x908b0011  lbu         $t3, 0x11($a0)
    ctx->pc = 0x27fa28u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x27fa2c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fa2cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fa30: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fa30u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fa34: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27fa34u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fa38: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27fa38u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27fa3c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fa3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fa40: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fa40u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fa44: 0x0  nop
    ctx->pc = 0x27fa44u;
    // NOP
    // 0x27fa48: 0x4010  mfhi        $t0
    ctx->pc = 0x27fa48u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fa4c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fa4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fa50: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fa50u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fa54: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fa54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fa58: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fa58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fa5c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fa5cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fa60: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fa60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fa64: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fa64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fa68: 0xa0870011  sb          $a3, 0x11($a0)
    ctx->pc = 0x27fa68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fa6c: 0x908b0012  lbu         $t3, 0x12($a0)
    ctx->pc = 0x27fa6cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x27fa70: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fa70u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fa74: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27fa74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27fa78: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27fa78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fa7c: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27fa7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27fa80: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fa80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fa84: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fa84u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fa88: 0x0  nop
    ctx->pc = 0x27fa88u;
    // NOP
    // 0x27fa8c: 0x4010  mfhi        $t0
    ctx->pc = 0x27fa8cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fa90: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fa90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fa94: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fa94u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fa98: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fa98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fa9c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fa9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27faa0: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27faa0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27faa4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27faa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27faa8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27faa8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27faac: 0xa0870012  sb          $a3, 0x12($a0)
    ctx->pc = 0x27faacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fab0: 0x908b0015  lbu         $t3, 0x15($a0)
    ctx->pc = 0x27fab0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x27fab4: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fab4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fab8: 0xa3840  sll         $a3, $t2, 1
    ctx->pc = 0x27fab8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x27fabc: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27fabcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fac0: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x27fac0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27fac4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fac4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fac8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fac8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27facc: 0x0  nop
    ctx->pc = 0x27faccu;
    // NOP
    // 0x27fad0: 0x4010  mfhi        $t0
    ctx->pc = 0x27fad0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fad4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fad4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fad8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fad8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fadc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fadcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fae0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fae0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fae4: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fae4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fae8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fae8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27faec: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27faecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27faf0: 0xa0870015  sb          $a3, 0x15($a0)
    ctx->pc = 0x27faf0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 7));
    // 0x27faf4: 0x908b0016  lbu         $t3, 0x16($a0)
    ctx->pc = 0x27faf4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x27faf8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27faf8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fafc: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fafcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fb00: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27fb00u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fb04: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27fb04u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27fb08: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fb08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fb0c: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fb0cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fb10: 0x0  nop
    ctx->pc = 0x27fb10u;
    // NOP
    // 0x27fb14: 0x4010  mfhi        $t0
    ctx->pc = 0x27fb14u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fb18: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fb18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fb1c: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fb1cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fb20: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fb20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fb24: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fb24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fb28: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fb28u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fb2c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fb2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fb30: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fb30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fb34: 0xa0870016  sb          $a3, 0x16($a0)
    ctx->pc = 0x27fb34u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fb38: 0x908b0018  lbu         $t3, 0x18($a0)
    ctx->pc = 0x27fb38u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x27fb3c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fb3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fb40: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fb40u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fb44: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27fb44u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fb48: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27fb48u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27fb4c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fb4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fb50: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fb50u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fb54: 0x0  nop
    ctx->pc = 0x27fb54u;
    // NOP
    // 0x27fb58: 0x4010  mfhi        $t0
    ctx->pc = 0x27fb58u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fb5c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fb5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fb60: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fb60u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fb64: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fb64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fb68: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fb68u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fb6c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fb6cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fb70: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fb70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fb74: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fb74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fb78: 0xa0870018  sb          $a3, 0x18($a0)
    ctx->pc = 0x27fb78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fb7c: 0x908b0014  lbu         $t3, 0x14($a0)
    ctx->pc = 0x27fb7cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x27fb80: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fb80u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fb84: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fb84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fb88: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27fb88u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fb8c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27fb8cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27fb90: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fb90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fb94: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fb94u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fb98: 0x0  nop
    ctx->pc = 0x27fb98u;
    // NOP
    // 0x27fb9c: 0x4010  mfhi        $t0
    ctx->pc = 0x27fb9cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fba0: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fba0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fba4: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fba4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fba8: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fba8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fbac: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fbacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fbb0: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fbb0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fbb4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fbb4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fbb8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fbb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fbbc: 0xa0870014  sb          $a3, 0x14($a0)
    ctx->pc = 0x27fbbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fbc0: 0x908b0019  lbu         $t3, 0x19($a0)
    ctx->pc = 0x27fbc0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x27fbc4: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fbc4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fbc8: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fbc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fbcc: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27fbccu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fbd0: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27fbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27fbd4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fbd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fbd8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fbd8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fbdc: 0x0  nop
    ctx->pc = 0x27fbdcu;
    // NOP
    // 0x27fbe0: 0x4010  mfhi        $t0
    ctx->pc = 0x27fbe0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fbe4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fbe4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fbe8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fbe8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fbec: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fbecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fbf0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fbf0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fbf4: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fbf4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fbf8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fbf8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fbfc: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fbfcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fc00: 0xa0870019  sb          $a3, 0x19($a0)
    ctx->pc = 0x27fc00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fc04: 0x908b001a  lbu         $t3, 0x1A($a0)
    ctx->pc = 0x27fc04u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x27fc08: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fc08u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fc0c: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fc0cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fc10: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27fc10u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fc14: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27fc14u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27fc18: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27fc18u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27fc1c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27fc1cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27fc20: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fc20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fc24: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fc24u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fc28: 0x0  nop
    ctx->pc = 0x27fc28u;
    // NOP
    // 0x27fc2c: 0x4010  mfhi        $t0
    ctx->pc = 0x27fc2cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fc30: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fc30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fc34: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fc34u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fc38: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fc38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fc3c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fc3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fc40: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fc40u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fc44: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fc44u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fc48: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fc48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fc4c: 0xa087001a  sb          $a3, 0x1A($a0)
    ctx->pc = 0x27fc4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fc50: 0x90890013  lbu         $t1, 0x13($a0)
    ctx->pc = 0x27fc50u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x27fc54: 0x3128007f  andi        $t0, $t1, 0x7F
    ctx->pc = 0x27fc54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)127);
    // 0x27fc58: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x27fc58u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x27fc5c: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27fc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27fc60: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27fc60u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27fc64: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fc64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fc68: 0x73fc2  srl         $a3, $a3, 31
    ctx->pc = 0x27fc68u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fc6c: 0x0  nop
    ctx->pc = 0x27fc6cu;
    // NOP
    // 0x27fc70: 0x2810  mfhi        $a1
    ctx->pc = 0x27fc70u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x27fc74: 0x1231824  and         $v1, $t1, $v1
    ctx->pc = 0x27fc74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
    // 0x27fc78: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x27fc78u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x27fc7c: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x27fc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x27fc80: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x27fc80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x27fc84: 0x1052823  subu        $a1, $t0, $a1
    ctx->pc = 0x27fc84u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x27fc88: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x27fc88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x27fc8c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x27fc8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x27fc90: 0x100001c1  b           . + 4 + (0x1C1 << 2)
    ctx->pc = 0x27FC90u;
    {
        const bool branch_taken_0x27fc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FC90u;
        // 0x27fc94: 0xa0830013  sb          $v1, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fc90) {
            ctx->pc = 0x280398u;
            goto label_280398;
        }
    }
    ctx->pc = 0x27FC98u;
label_27fc98:
    // 0x27fc98: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x27fc98u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x27fc9c: 0x3c031062  lui         $v1, 0x1062
    ctx->pc = 0x27fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4194 << 16));
    // 0x27fca0: 0x34654dd3  ori         $a1, $v1, 0x4DD3
    ctx->pc = 0x27fca0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19923);
    // 0x27fca4: 0x30ea007f  andi        $t2, $a3, 0x7F
    ctx->pc = 0x27fca4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27fca8: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x27fca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x27fcac: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x27fcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x27fcb0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x27fcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x27fcb4: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x27fcb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fcb8: 0x34fc2  srl         $t1, $v1, 31
    ctx->pc = 0x27fcb8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27fcbc: 0x0  nop
    ctx->pc = 0x27fcbcu;
    // NOP
    // 0x27fcc0: 0x4010  mfhi        $t0
    ctx->pc = 0x27fcc0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fcc4: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x27fcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27fcc8: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x27fcc8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x27fccc: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fcccu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fcd0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fcd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fcd4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fcd4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fcd8: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fcd8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fcdc: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fcdcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fce0: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fce0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fce4: 0xa0870002  sb          $a3, 0x2($a0)
    ctx->pc = 0x27fce4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fce8: 0x908b0003  lbu         $t3, 0x3($a0)
    ctx->pc = 0x27fce8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x27fcec: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fcecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fcf0: 0xa3880  sll         $a3, $t2, 2
    ctx->pc = 0x27fcf0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x27fcf4: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27fcf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fcf8: 0x73940  sll         $a3, $a3, 5
    ctx->pc = 0x27fcf8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x27fcfc: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fcfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fd00: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fd00u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fd04: 0x0  nop
    ctx->pc = 0x27fd04u;
    // NOP
    // 0x27fd08: 0x4010  mfhi        $t0
    ctx->pc = 0x27fd08u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fd0c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fd0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fd10: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fd10u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fd14: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fd14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fd18: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fd18u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fd1c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fd1cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fd20: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fd20u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fd24: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fd24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fd28: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x27fd28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fd2c: 0x908b001b  lbu         $t3, 0x1B($a0)
    ctx->pc = 0x27fd2cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x27fd30: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fd30u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fd34: 0xa3880  sll         $a3, $t2, 2
    ctx->pc = 0x27fd34u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x27fd38: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x27fd38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fd3c: 0x73940  sll         $a3, $a3, 5
    ctx->pc = 0x27fd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x27fd40: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fd40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fd44: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fd44u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fd48: 0x0  nop
    ctx->pc = 0x27fd48u;
    // NOP
    // 0x27fd4c: 0x4010  mfhi        $t0
    ctx->pc = 0x27fd4cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fd50: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fd50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fd54: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fd54u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fd58: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fd58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fd5c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fd5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fd60: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fd60u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fd64: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fd64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fd68: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fd68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fd6c: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x27fd6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fd70: 0x908b0004  lbu         $t3, 0x4($a0)
    ctx->pc = 0x27fd70u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27fd74: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fd74u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fd78: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fd78u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fd7c: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27fd7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fd80: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27fd80u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27fd84: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fd84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fd88: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fd88u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fd8c: 0x0  nop
    ctx->pc = 0x27fd8cu;
    // NOP
    // 0x27fd90: 0x4010  mfhi        $t0
    ctx->pc = 0x27fd90u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fd94: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fd94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fd98: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fd98u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fd9c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fd9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fda0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fda0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fda4: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fda4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fda8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fda8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fdac: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fdacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fdb0: 0xa0870004  sb          $a3, 0x4($a0)
    ctx->pc = 0x27fdb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fdb4: 0x908b0005  lbu         $t3, 0x5($a0)
    ctx->pc = 0x27fdb4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x27fdb8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fdb8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fdbc: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fdbcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fdc0: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27fdc0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fdc4: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27fdc4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27fdc8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fdc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fdcc: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fdccu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fdd0: 0x0  nop
    ctx->pc = 0x27fdd0u;
    // NOP
    // 0x27fdd4: 0x4010  mfhi        $t0
    ctx->pc = 0x27fdd4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fdd8: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fdd8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fddc: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fddcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fde0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fde0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fde4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fde4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fde8: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fde8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fdec: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fdecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fdf0: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fdf0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fdf4: 0xa0870005  sb          $a3, 0x5($a0)
    ctx->pc = 0x27fdf4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fdf8: 0x908b0006  lbu         $t3, 0x6($a0)
    ctx->pc = 0x27fdf8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x27fdfc: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fdfcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fe00: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fe00u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fe04: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27fe04u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fe08: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27fe08u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27fe0c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fe0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fe10: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fe10u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fe14: 0x0  nop
    ctx->pc = 0x27fe14u;
    // NOP
    // 0x27fe18: 0x4010  mfhi        $t0
    ctx->pc = 0x27fe18u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fe1c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fe1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fe20: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fe20u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fe24: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fe24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fe28: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fe28u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fe2c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fe2cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fe30: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fe30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fe34: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fe34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fe38: 0xa0870006  sb          $a3, 0x6($a0)
    ctx->pc = 0x27fe38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fe3c: 0x908b0007  lbu         $t3, 0x7($a0)
    ctx->pc = 0x27fe3cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x27fe40: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fe40u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fe44: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fe44u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fe48: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27fe48u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fe4c: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27fe4cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27fe50: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27fe50u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27fe54: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27fe54u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27fe58: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fe58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fe5c: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fe5cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fe60: 0x0  nop
    ctx->pc = 0x27fe60u;
    // NOP
    // 0x27fe64: 0x4010  mfhi        $t0
    ctx->pc = 0x27fe64u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27fe68: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27fe68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27fe6c: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27fe6cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27fe70: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27fe70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fe74: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fe74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fe78: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fe78u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fe7c: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fe7cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fe80: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fe80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fe84: 0xa0870007  sb          $a3, 0x7($a0)
    ctx->pc = 0x27fe84u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fe88: 0x908b0008  lbu         $t3, 0x8($a0)
    ctx->pc = 0x27fe88u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x27fe8c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fe8cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fe90: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fe90u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fe94: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27fe94u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fe98: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27fe98u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27fe9c: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27fe9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27fea0: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27fea0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27fea4: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fea8: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fea8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27feac: 0x0  nop
    ctx->pc = 0x27feacu;
    // NOP
    // 0x27feb0: 0x4010  mfhi        $t0
    ctx->pc = 0x27feb0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27feb4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27feb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27feb8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27feb8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27febc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27febcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27fec0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27fec0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27fec4: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27fec4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fec8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fec8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fecc: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27feccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fed0: 0xa0870008  sb          $a3, 0x8($a0)
    ctx->pc = 0x27fed0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fed4: 0x908b0009  lbu         $t3, 0x9($a0)
    ctx->pc = 0x27fed4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x27fed8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27fed8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27fedc: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27fedcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27fee0: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27fee0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27fee4: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27fee4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27fee8: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27fee8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27feec: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x27feecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x27fef0: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27fef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27fef4: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27fef4u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27fef8: 0x0  nop
    ctx->pc = 0x27fef8u;
    // NOP
    // 0x27fefc: 0x4010  mfhi        $t0
    ctx->pc = 0x27fefcu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ff00: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ff00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ff04: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ff04u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ff08: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ff08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ff0c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ff0cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ff10: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27ff10u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ff14: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ff14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ff18: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ff18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ff1c: 0xa0870009  sb          $a3, 0x9($a0)
    ctx->pc = 0x27ff1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ff20: 0x908b000a  lbu         $t3, 0xA($a0)
    ctx->pc = 0x27ff20u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x27ff24: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ff24u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ff28: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ff28u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ff2c: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27ff2cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ff30: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27ff30u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27ff34: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27ff34u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27ff38: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27ff38u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27ff3c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ff3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ff40: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ff40u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ff44: 0x0  nop
    ctx->pc = 0x27ff44u;
    // NOP
    // 0x27ff48: 0x4010  mfhi        $t0
    ctx->pc = 0x27ff48u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ff4c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ff4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ff50: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ff50u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ff54: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ff54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ff58: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ff58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ff5c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27ff5cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ff60: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ff60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ff64: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ff64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ff68: 0xa087000a  sb          $a3, 0xA($a0)
    ctx->pc = 0x27ff68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ff6c: 0x908b000b  lbu         $t3, 0xB($a0)
    ctx->pc = 0x27ff6cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x27ff70: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ff70u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ff74: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ff74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ff78: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x27ff78u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ff7c: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x27ff7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x27ff80: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ff80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ff84: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ff84u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ff88: 0x0  nop
    ctx->pc = 0x27ff88u;
    // NOP
    // 0x27ff8c: 0x4010  mfhi        $t0
    ctx->pc = 0x27ff8cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ff90: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ff90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ff94: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ff94u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ff98: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ff98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ff9c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ff9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ffa0: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27ffa0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27ffa4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27ffa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27ffa8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27ffa8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27ffac: 0xa087000b  sb          $a3, 0xB($a0)
    ctx->pc = 0x27ffacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 7));
    // 0x27ffb0: 0x908b000c  lbu         $t3, 0xC($a0)
    ctx->pc = 0x27ffb0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x27ffb4: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x27ffb4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x27ffb8: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x27ffb8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x27ffbc: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x27ffbcu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27ffc0: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x27ffc0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27ffc4: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x27ffc4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27ffc8: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x27ffc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27ffcc: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x27ffccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27ffd0: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x27ffd0u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x27ffd4: 0x0  nop
    ctx->pc = 0x27ffd4u;
    // NOP
    // 0x27ffd8: 0x4010  mfhi        $t0
    ctx->pc = 0x27ffd8u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x27ffdc: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x27ffdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x27ffe0: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x27ffe0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x27ffe4: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x27ffe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x27ffe8: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x27ffe8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27ffec: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x27ffecu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27fff0: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x27fff0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27fff4: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x27fff4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x27fff8: 0xa087000c  sb          $a3, 0xC($a0)
    ctx->pc = 0x27fff8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x27fffc: 0x908b000d  lbu         $t3, 0xD($a0)
    ctx->pc = 0x27fffcu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x280000: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x280000u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x280004: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x280004u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x280008: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x280008u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x28000c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x28000cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x280010: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x280010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x280014: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x280014u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x280018: 0x0  nop
    ctx->pc = 0x280018u;
    // NOP
    // 0x28001c: 0x4010  mfhi        $t0
    ctx->pc = 0x28001cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x280020: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x280020u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x280024: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x280024u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x280028: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x280028u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x28002c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x28002cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x280030: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x280030u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x280034: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x280034u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x280038: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x280038u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x28003c: 0xa087000d  sb          $a3, 0xD($a0)
    ctx->pc = 0x28003cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 7));
    // 0x280040: 0x908b000e  lbu         $t3, 0xE($a0)
    ctx->pc = 0x280040u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x280044: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x280044u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x280048: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x280048u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x28004c: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x28004cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x280050: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x280050u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x280054: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x280054u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x280058: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x280058u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x28005c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x28005cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x280060: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x280060u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x280064: 0x0  nop
    ctx->pc = 0x280064u;
    // NOP
    // 0x280068: 0x4010  mfhi        $t0
    ctx->pc = 0x280068u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x28006c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x28006cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x280070: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x280070u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x280074: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x280074u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x280078: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x280078u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x28007c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x28007cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x280080: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x280080u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x280084: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x280084u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x280088: 0xa087000e  sb          $a3, 0xE($a0)
    ctx->pc = 0x280088u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 7));
    // 0x28008c: 0x908b000f  lbu         $t3, 0xF($a0)
    ctx->pc = 0x28008cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x280090: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x280090u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x280094: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x280094u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x280098: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x280098u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x28009c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x28009cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2800a0: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x2800a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2800a4: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x2800a4u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x2800a8: 0x0  nop
    ctx->pc = 0x2800a8u;
    // NOP
    // 0x2800ac: 0x4010  mfhi        $t0
    ctx->pc = 0x2800acu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x2800b0: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x2800b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x2800b4: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x2800b4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x2800b8: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x2800b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2800bc: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x2800bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2800c0: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x2800c0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x2800c4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x2800c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x2800c8: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x2800c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x2800cc: 0xa087000f  sb          $a3, 0xF($a0)
    ctx->pc = 0x2800ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 7));
    // 0x2800d0: 0x908b0010  lbu         $t3, 0x10($a0)
    ctx->pc = 0x2800d0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2800d4: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x2800d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x2800d8: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x2800d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x2800dc: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x2800dcu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x2800e0: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x2800e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2800e4: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x2800e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2800e8: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x2800e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2800ec: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x2800ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2800f0: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x2800f0u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x2800f4: 0x0  nop
    ctx->pc = 0x2800f4u;
    // NOP
    // 0x2800f8: 0x4010  mfhi        $t0
    ctx->pc = 0x2800f8u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x2800fc: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x2800fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x280100: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x280100u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x280104: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x280104u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x280108: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x280108u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x28010c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x28010cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x280110: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x280110u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x280114: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x280114u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x280118: 0xa0870010  sb          $a3, 0x10($a0)
    ctx->pc = 0x280118u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 7));
    // 0x28011c: 0x908b0011  lbu         $t3, 0x11($a0)
    ctx->pc = 0x28011cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x280120: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x280120u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x280124: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x280124u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x280128: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x280128u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x28012c: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x28012cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x280130: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x280130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x280134: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x280134u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x280138: 0x0  nop
    ctx->pc = 0x280138u;
    // NOP
    // 0x28013c: 0x4010  mfhi        $t0
    ctx->pc = 0x28013cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x280140: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x280140u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x280144: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x280144u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x280148: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x280148u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x28014c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x28014cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x280150: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x280150u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x280154: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x280154u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x280158: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x280158u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x28015c: 0xa0870011  sb          $a3, 0x11($a0)
    ctx->pc = 0x28015cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x280160: 0x908b0012  lbu         $t3, 0x12($a0)
    ctx->pc = 0x280160u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x280164: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x280164u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x280168: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x280168u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x28016c: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x28016cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x280170: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x280170u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x280174: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x280174u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x280178: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x280178u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x28017c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x28017cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x280180: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x280180u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x280184: 0x0  nop
    ctx->pc = 0x280184u;
    // NOP
    // 0x280188: 0x4010  mfhi        $t0
    ctx->pc = 0x280188u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x28018c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x28018cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x280190: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x280190u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x280194: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x280194u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x280198: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x280198u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x28019c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x28019cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x2801a0: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x2801a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x2801a4: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x2801a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x2801a8: 0xa0870012  sb          $a3, 0x12($a0)
    ctx->pc = 0x2801a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 7));
    // 0x2801ac: 0x908b0015  lbu         $t3, 0x15($a0)
    ctx->pc = 0x2801acu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x2801b0: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x2801b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x2801b4: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x2801b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x2801b8: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x2801b8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x2801bc: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x2801bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2801c0: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x2801c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2801c4: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x2801c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2801c8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x2801c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2801cc: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x2801ccu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x2801d0: 0x0  nop
    ctx->pc = 0x2801d0u;
    // NOP
    // 0x2801d4: 0x4010  mfhi        $t0
    ctx->pc = 0x2801d4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x2801d8: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x2801d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x2801dc: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x2801dcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x2801e0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x2801e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2801e4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x2801e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2801e8: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x2801e8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x2801ec: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x2801ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x2801f0: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x2801f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x2801f4: 0xa0870015  sb          $a3, 0x15($a0)
    ctx->pc = 0x2801f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 7));
    // 0x2801f8: 0x908b0016  lbu         $t3, 0x16($a0)
    ctx->pc = 0x2801f8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2801fc: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x2801fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x280200: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x280200u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x280204: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x280204u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x280208: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x280208u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x28020c: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x28020cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x280210: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x280210u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x280214: 0x0  nop
    ctx->pc = 0x280214u;
    // NOP
    // 0x280218: 0x4010  mfhi        $t0
    ctx->pc = 0x280218u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x28021c: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x28021cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x280220: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x280220u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x280224: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x280224u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x280228: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x280228u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x28022c: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x28022cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x280230: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x280230u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x280234: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x280234u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x280238: 0xa0870016  sb          $a3, 0x16($a0)
    ctx->pc = 0x280238u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 7));
    // 0x28023c: 0x908b0018  lbu         $t3, 0x18($a0)
    ctx->pc = 0x28023cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x280240: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x280240u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x280244: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x280244u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x280248: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x280248u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x28024c: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x28024cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x280250: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x280250u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x280254: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x280254u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x280258: 0x0  nop
    ctx->pc = 0x280258u;
    // NOP
    // 0x28025c: 0x4010  mfhi        $t0
    ctx->pc = 0x28025cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x280260: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x280260u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x280264: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x280264u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x280268: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x280268u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x28026c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x28026cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x280270: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x280270u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x280274: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x280274u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x280278: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x280278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x28027c: 0xa0870018  sb          $a3, 0x18($a0)
    ctx->pc = 0x28027cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 7));
    // 0x280280: 0x908b0014  lbu         $t3, 0x14($a0)
    ctx->pc = 0x280280u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x280284: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x280284u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x280288: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x280288u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x28028c: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x28028cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x280290: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x280290u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x280294: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x280294u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x280298: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x280298u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x28029c: 0x0  nop
    ctx->pc = 0x28029cu;
    // NOP
    // 0x2802a0: 0x4010  mfhi        $t0
    ctx->pc = 0x2802a0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x2802a4: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x2802a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x2802a8: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x2802a8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x2802ac: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x2802acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2802b0: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x2802b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2802b4: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x2802b4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x2802b8: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x2802b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x2802bc: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x2802bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x2802c0: 0xa0870014  sb          $a3, 0x14($a0)
    ctx->pc = 0x2802c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 7));
    // 0x2802c4: 0x908b0019  lbu         $t3, 0x19($a0)
    ctx->pc = 0x2802c4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x2802c8: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x2802c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x2802cc: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x2802ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x2802d0: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x2802d0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x2802d4: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2802d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2802d8: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x2802d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2802dc: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x2802dcu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x2802e0: 0x0  nop
    ctx->pc = 0x2802e0u;
    // NOP
    // 0x2802e4: 0x4010  mfhi        $t0
    ctx->pc = 0x2802e4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x2802e8: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x2802e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x2802ec: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x2802ecu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x2802f0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x2802f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2802f4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x2802f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2802f8: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x2802f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x2802fc: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x2802fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x280300: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x280300u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x280304: 0xa0870019  sb          $a3, 0x19($a0)
    ctx->pc = 0x280304u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 7));
    // 0x280308: 0x908b001a  lbu         $t3, 0x1A($a0)
    ctx->pc = 0x280308u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x28030c: 0x316a007f  andi        $t2, $t3, 0x7F
    ctx->pc = 0x28030cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)127);
    // 0x280310: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x280310u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x280314: 0xea4023  subu        $t0, $a3, $t2
    ctx->pc = 0x280314u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x280318: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x280318u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x28031c: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x28031cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x280320: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x280320u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x280324: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x280324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x280328: 0x74fc2  srl         $t1, $a3, 31
    ctx->pc = 0x280328u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x28032c: 0x0  nop
    ctx->pc = 0x28032cu;
    // NOP
    // 0x280330: 0x4010  mfhi        $t0
    ctx->pc = 0x280330u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x280334: 0x1633824  and         $a3, $t3, $v1
    ctx->pc = 0x280334u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x280338: 0x84183  sra         $t0, $t0, 6
    ctx->pc = 0x280338u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 6));
    // 0x28033c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x28033cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x280340: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x280340u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x280344: 0x1484023  subu        $t0, $t2, $t0
    ctx->pc = 0x280344u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x280348: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x280348u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x28034c: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x28034cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x280350: 0xa087001a  sb          $a3, 0x1A($a0)
    ctx->pc = 0x280350u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x280354: 0x90890013  lbu         $t1, 0x13($a0)
    ctx->pc = 0x280354u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x280358: 0x3128007f  andi        $t0, $t1, 0x7F
    ctx->pc = 0x280358u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)127);
    // 0x28035c: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x28035cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x280360: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x280360u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x280364: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x280364u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x280368: 0xa70018  mult        $zero, $a1, $a3
    ctx->pc = 0x280368u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28036c: 0x73fc2  srl         $a3, $a3, 31
    ctx->pc = 0x28036cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x280370: 0x0  nop
    ctx->pc = 0x280370u;
    // NOP
    // 0x280374: 0x2810  mfhi        $a1
    ctx->pc = 0x280374u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x280378: 0x1231824  and         $v1, $t1, $v1
    ctx->pc = 0x280378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
    // 0x28037c: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x28037cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x280380: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x280380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x280384: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x280384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x280388: 0x1052823  subu        $a1, $t0, $a1
    ctx->pc = 0x280388u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x28038c: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x28038cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x280390: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x280390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280394: 0xa0830013  sb          $v1, 0x13($a0)
    ctx->pc = 0x280394u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 3));
label_280398:
    // 0x280398: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x280398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28039c:
    // 0x28039c: 0x10c30005  beq         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28039Cu;
    {
        const bool branch_taken_0x28039c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x28039c) {
            ctx->pc = 0x2803B4u;
            goto label_2803b4;
        }
    }
    ctx->pc = 0x2803A4u;
    // 0x2803a4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2803A4u;
    {
        const bool branch_taken_0x2803a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2803a4) {
            ctx->pc = 0x2803B4u;
            goto label_2803b4;
        }
    }
    ctx->pc = 0x2803ACu;
    // 0x2803ac: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x2803ACu;
    {
        const bool branch_taken_0x2803ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2803ac) {
            ctx->pc = 0x2805A8u;
            goto label_2805a8;
        }
    }
    ctx->pc = 0x2803B4u;
label_2803b4:
    // 0x2803b4: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x2803b4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2803b8: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x2803b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2803bc: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x2803bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2803c0: 0x1020007b  beqz        $at, . + 4 + (0x7B << 2)
    ctx->pc = 0x2803C0u;
    {
        const bool branch_taken_0x2803c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2803c0) {
            ctx->pc = 0x2805B0u;
            goto label_2805b0;
        }
    }
    ctx->pc = 0x2803C8u;
label_2803c8:
    // 0x2803c8: 0x90860003  lbu         $a2, 0x3($a0)
    ctx->pc = 0x2803c8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2803cc: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x2803ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2803d0: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x2803d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2803d4: 0x1020007c  beqz        $at, . + 4 + (0x7C << 2)
    ctx->pc = 0x2803D4u;
    {
        const bool branch_taken_0x2803d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2803d4) {
            ctx->pc = 0x2805C8u;
            goto label_2805c8;
        }
    }
    ctx->pc = 0x2803DCu;
label_2803dc:
    // 0x2803dc: 0x90860004  lbu         $a2, 0x4($a0)
    ctx->pc = 0x2803dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2803e0: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x2803e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2803e4: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x2803e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2803e8: 0x1020007d  beqz        $at, . + 4 + (0x7D << 2)
    ctx->pc = 0x2803E8u;
    {
        const bool branch_taken_0x2803e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2803e8) {
            ctx->pc = 0x2805E0u;
            goto label_2805e0;
        }
    }
    ctx->pc = 0x2803F0u;
label_2803f0:
    // 0x2803f0: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x2803f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x2803f4: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x2803f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2803f8: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x2803f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2803fc: 0x1020007e  beqz        $at, . + 4 + (0x7E << 2)
    ctx->pc = 0x2803FCu;
    {
        const bool branch_taken_0x2803fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2803fc) {
            ctx->pc = 0x2805F8u;
            goto label_2805f8;
        }
    }
    ctx->pc = 0x280404u;
label_280404:
    // 0x280404: 0x90860006  lbu         $a2, 0x6($a0)
    ctx->pc = 0x280404u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x280408: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x28040c: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x28040cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280410: 0x1020007f  beqz        $at, . + 4 + (0x7F << 2)
    ctx->pc = 0x280410u;
    {
        const bool branch_taken_0x280410 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280410) {
            ctx->pc = 0x280610u;
            goto label_280610;
        }
    }
    ctx->pc = 0x280418u;
label_280418:
    // 0x280418: 0x90860007  lbu         $a2, 0x7($a0)
    ctx->pc = 0x280418u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x28041c: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x28041cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280420: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280420u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280424: 0x10200080  beqz        $at, . + 4 + (0x80 << 2)
    ctx->pc = 0x280424u;
    {
        const bool branch_taken_0x280424 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280424) {
            ctx->pc = 0x280628u;
            goto label_280628;
        }
    }
    ctx->pc = 0x28042Cu;
label_28042c:
    // 0x28042c: 0x90860008  lbu         $a2, 0x8($a0)
    ctx->pc = 0x28042cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x280430: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280434: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280438: 0x10200081  beqz        $at, . + 4 + (0x81 << 2)
    ctx->pc = 0x280438u;
    {
        const bool branch_taken_0x280438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280438) {
            ctx->pc = 0x280640u;
            goto label_280640;
        }
    }
    ctx->pc = 0x280440u;
label_280440:
    // 0x280440: 0x90860009  lbu         $a2, 0x9($a0)
    ctx->pc = 0x280440u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x280444: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280448: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280448u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x28044c: 0x10200082  beqz        $at, . + 4 + (0x82 << 2)
    ctx->pc = 0x28044Cu;
    {
        const bool branch_taken_0x28044c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28044c) {
            ctx->pc = 0x280658u;
            goto label_280658;
        }
    }
    ctx->pc = 0x280454u;
label_280454:
    // 0x280454: 0x9086000a  lbu         $a2, 0xA($a0)
    ctx->pc = 0x280454u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x280458: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x28045c: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x28045cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280460: 0x10200083  beqz        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x280460u;
    {
        const bool branch_taken_0x280460 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280460) {
            ctx->pc = 0x280670u;
            goto label_280670;
        }
    }
    ctx->pc = 0x280468u;
label_280468:
    // 0x280468: 0x9086000b  lbu         $a2, 0xB($a0)
    ctx->pc = 0x280468u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x28046c: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x28046cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280470: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280470u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280474: 0x10200084  beqz        $at, . + 4 + (0x84 << 2)
    ctx->pc = 0x280474u;
    {
        const bool branch_taken_0x280474 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280474) {
            ctx->pc = 0x280688u;
            goto label_280688;
        }
    }
    ctx->pc = 0x28047Cu;
label_28047c:
    // 0x28047c: 0x9086000c  lbu         $a2, 0xC($a0)
    ctx->pc = 0x28047cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x280480: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280484: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280484u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280488: 0x10200085  beqz        $at, . + 4 + (0x85 << 2)
    ctx->pc = 0x280488u;
    {
        const bool branch_taken_0x280488 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280488) {
            ctx->pc = 0x2806A0u;
            goto label_2806a0;
        }
    }
    ctx->pc = 0x280490u;
label_280490:
    // 0x280490: 0x9086000d  lbu         $a2, 0xD($a0)
    ctx->pc = 0x280490u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x280494: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280498: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280498u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x28049c: 0x10200086  beqz        $at, . + 4 + (0x86 << 2)
    ctx->pc = 0x28049Cu;
    {
        const bool branch_taken_0x28049c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28049c) {
            ctx->pc = 0x2806B8u;
            goto label_2806b8;
        }
    }
    ctx->pc = 0x2804A4u;
label_2804a4:
    // 0x2804a4: 0x9086000e  lbu         $a2, 0xE($a0)
    ctx->pc = 0x2804a4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2804a8: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x2804a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2804ac: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x2804acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2804b0: 0x10200087  beqz        $at, . + 4 + (0x87 << 2)
    ctx->pc = 0x2804B0u;
    {
        const bool branch_taken_0x2804b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2804b0) {
            ctx->pc = 0x2806D0u;
            goto label_2806d0;
        }
    }
    ctx->pc = 0x2804B8u;
label_2804b8:
    // 0x2804b8: 0x9086000f  lbu         $a2, 0xF($a0)
    ctx->pc = 0x2804b8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x2804bc: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x2804bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2804c0: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x2804c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2804c4: 0x10200088  beqz        $at, . + 4 + (0x88 << 2)
    ctx->pc = 0x2804C4u;
    {
        const bool branch_taken_0x2804c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2804c4) {
            ctx->pc = 0x2806E8u;
            goto label_2806e8;
        }
    }
    ctx->pc = 0x2804CCu;
label_2804cc:
    // 0x2804cc: 0x90860010  lbu         $a2, 0x10($a0)
    ctx->pc = 0x2804ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2804d0: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x2804d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2804d4: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x2804d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2804d8: 0x10200089  beqz        $at, . + 4 + (0x89 << 2)
    ctx->pc = 0x2804D8u;
    {
        const bool branch_taken_0x2804d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2804d8) {
            ctx->pc = 0x280700u;
            goto label_280700;
        }
    }
    ctx->pc = 0x2804E0u;
label_2804e0:
    // 0x2804e0: 0x90860011  lbu         $a2, 0x11($a0)
    ctx->pc = 0x2804e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2804e4: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x2804e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2804e8: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x2804e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2804ec: 0x1020008a  beqz        $at, . + 4 + (0x8A << 2)
    ctx->pc = 0x2804ECu;
    {
        const bool branch_taken_0x2804ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2804ec) {
            ctx->pc = 0x280718u;
            goto label_280718;
        }
    }
    ctx->pc = 0x2804F4u;
label_2804f4:
    // 0x2804f4: 0x90860012  lbu         $a2, 0x12($a0)
    ctx->pc = 0x2804f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2804f8: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x2804f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2804fc: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x2804fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280500: 0x1020008b  beqz        $at, . + 4 + (0x8B << 2)
    ctx->pc = 0x280500u;
    {
        const bool branch_taken_0x280500 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280500) {
            ctx->pc = 0x280730u;
            goto label_280730;
        }
    }
    ctx->pc = 0x280508u;
label_280508:
    // 0x280508: 0x90860015  lbu         $a2, 0x15($a0)
    ctx->pc = 0x280508u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x28050c: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x28050cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280510: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280510u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280514: 0x1020008c  beqz        $at, . + 4 + (0x8C << 2)
    ctx->pc = 0x280514u;
    {
        const bool branch_taken_0x280514 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280514) {
            ctx->pc = 0x280748u;
            goto label_280748;
        }
    }
    ctx->pc = 0x28051Cu;
label_28051c:
    // 0x28051c: 0x90860016  lbu         $a2, 0x16($a0)
    ctx->pc = 0x28051cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x280520: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280524: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280524u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280528: 0x1020008d  beqz        $at, . + 4 + (0x8D << 2)
    ctx->pc = 0x280528u;
    {
        const bool branch_taken_0x280528 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280528) {
            ctx->pc = 0x280760u;
            goto label_280760;
        }
    }
    ctx->pc = 0x280530u;
label_280530:
    // 0x280530: 0x90860018  lbu         $a2, 0x18($a0)
    ctx->pc = 0x280530u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x280534: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280538: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280538u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x28053c: 0x1020008e  beqz        $at, . + 4 + (0x8E << 2)
    ctx->pc = 0x28053Cu;
    {
        const bool branch_taken_0x28053c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28053c) {
            ctx->pc = 0x280778u;
            goto label_280778;
        }
    }
    ctx->pc = 0x280544u;
label_280544:
    // 0x280544: 0x90860014  lbu         $a2, 0x14($a0)
    ctx->pc = 0x280544u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x280548: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x28054c: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x28054cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280550: 0x1020008f  beqz        $at, . + 4 + (0x8F << 2)
    ctx->pc = 0x280550u;
    {
        const bool branch_taken_0x280550 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280550) {
            ctx->pc = 0x280790u;
            goto label_280790;
        }
    }
    ctx->pc = 0x280558u;
label_280558:
    // 0x280558: 0x90860019  lbu         $a2, 0x19($a0)
    ctx->pc = 0x280558u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x28055c: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x28055cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280560: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280564: 0x10200090  beqz        $at, . + 4 + (0x90 << 2)
    ctx->pc = 0x280564u;
    {
        const bool branch_taken_0x280564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280564) {
            ctx->pc = 0x2807A8u;
            goto label_2807a8;
        }
    }
    ctx->pc = 0x28056Cu;
label_28056c:
    // 0x28056c: 0x9086001a  lbu         $a2, 0x1A($a0)
    ctx->pc = 0x28056cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x280570: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280574: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x280578: 0x10200091  beqz        $at, . + 4 + (0x91 << 2)
    ctx->pc = 0x280578u;
    {
        const bool branch_taken_0x280578 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280578) {
            ctx->pc = 0x2807C0u;
            goto label_2807c0;
        }
    }
    ctx->pc = 0x280580u;
label_280580:
    // 0x280580: 0x90860013  lbu         $a2, 0x13($a0)
    ctx->pc = 0x280580u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x280584: 0x30c3007f  andi        $v1, $a2, 0x7F
    ctx->pc = 0x280584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x280588: 0x28610064  slti        $at, $v1, 0x64
    ctx->pc = 0x280588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x28058c: 0x14200092  bnez        $at, . + 4 + (0x92 << 2)
    ctx->pc = 0x28058Cu;
    {
        const bool branch_taken_0x28058c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x28058c) {
            ctx->pc = 0x2807D8u;
            goto label_2807d8;
        }
    }
    ctx->pc = 0x280594u;
    // 0x280594: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x280598: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x280598u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x28059c: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x28059cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2805a0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2805a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2805a4: 0xa0830013  sb          $v1, 0x13($a0)
    ctx->pc = 0x2805a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 3));
label_2805a8:
    // 0x2805a8: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x2805A8u;
    {
        const bool branch_taken_0x2805a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2805a8) {
            ctx->pc = 0x2807D8u;
            goto label_2807d8;
        }
    }
    ctx->pc = 0x2805B0u;
label_2805b0:
    // 0x2805b0: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2805b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2805b4: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x2805b4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x2805b8: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x2805b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2805bc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2805bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2805c0: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x2805C0u;
    {
        const bool branch_taken_0x2805c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2805C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2805C0u;
        // 0x2805c4: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2805c0) {
            ctx->pc = 0x2803C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2803c8;
        }
    }
    ctx->pc = 0x2805C8u;
label_2805c8:
    // 0x2805c8: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2805c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2805cc: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x2805ccu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x2805d0: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x2805d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2805d4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2805d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2805d8: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x2805D8u;
    {
        const bool branch_taken_0x2805d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2805DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2805D8u;
        // 0x2805dc: 0xa0830003  sb          $v1, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2805d8) {
            ctx->pc = 0x2803DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2803dc;
        }
    }
    ctx->pc = 0x2805E0u;
label_2805e0:
    // 0x2805e0: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2805e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2805e4: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x2805e4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x2805e8: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x2805e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2805ec: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2805ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2805f0: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x2805F0u;
    {
        const bool branch_taken_0x2805f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2805F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2805F0u;
        // 0x2805f4: 0xa0830004  sb          $v1, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2805f0) {
            ctx->pc = 0x2803F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2803f0;
        }
    }
    ctx->pc = 0x2805F8u;
label_2805f8:
    // 0x2805f8: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2805f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2805fc: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x2805fcu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280600: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x280604: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x280604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280608: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x280608u;
    {
        const bool branch_taken_0x280608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280608u;
        // 0x28060c: 0xa0830005  sb          $v1, 0x5($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280608) {
            ctx->pc = 0x280404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280404;
        }
    }
    ctx->pc = 0x280610u;
label_280610:
    // 0x280610: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x280614: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x280614u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280618: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x28061c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x28061cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280620: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x280620u;
    {
        const bool branch_taken_0x280620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280620u;
        // 0x280624: 0xa0830006  sb          $v1, 0x6($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280620) {
            ctx->pc = 0x280418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280418;
        }
    }
    ctx->pc = 0x280628u;
label_280628:
    // 0x280628: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x28062c: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x28062cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280630: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x280634: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x280634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280638: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x280638u;
    {
        const bool branch_taken_0x280638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280638u;
        // 0x28063c: 0xa0830007  sb          $v1, 0x7($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280638) {
            ctx->pc = 0x28042Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28042c;
        }
    }
    ctx->pc = 0x280640u;
label_280640:
    // 0x280640: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x280644: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x280644u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280648: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x28064c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x28064cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280650: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x280650u;
    {
        const bool branch_taken_0x280650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280650u;
        // 0x280654: 0xa0830008  sb          $v1, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280650) {
            ctx->pc = 0x280440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280440;
        }
    }
    ctx->pc = 0x280658u;
label_280658:
    // 0x280658: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x28065c: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x28065cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280660: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x280664: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x280664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280668: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x280668u;
    {
        const bool branch_taken_0x280668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280668u;
        // 0x28066c: 0xa0830009  sb          $v1, 0x9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280668) {
            ctx->pc = 0x280454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280454;
        }
    }
    ctx->pc = 0x280670u;
label_280670:
    // 0x280670: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x280674: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x280674u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280678: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x28067c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x28067cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280680: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x280680u;
    {
        const bool branch_taken_0x280680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280680u;
        // 0x280684: 0xa083000a  sb          $v1, 0xA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280680) {
            ctx->pc = 0x280468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280468;
        }
    }
    ctx->pc = 0x280688u;
label_280688:
    // 0x280688: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x28068c: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x28068cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280690: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x280694: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x280694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280698: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x280698u;
    {
        const bool branch_taken_0x280698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280698u;
        // 0x28069c: 0xa083000b  sb          $v1, 0xB($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280698) {
            ctx->pc = 0x28047Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28047c;
        }
    }
    ctx->pc = 0x2806A0u;
label_2806a0:
    // 0x2806a0: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2806a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2806a4: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x2806a4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x2806a8: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x2806a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2806ac: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2806acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2806b0: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x2806B0u;
    {
        const bool branch_taken_0x2806b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2806B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2806B0u;
        // 0x2806b4: 0xa083000c  sb          $v1, 0xC($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2806b0) {
            ctx->pc = 0x280490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280490;
        }
    }
    ctx->pc = 0x2806B8u;
label_2806b8:
    // 0x2806b8: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2806b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2806bc: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x2806bcu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x2806c0: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x2806c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2806c4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2806c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2806c8: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x2806C8u;
    {
        const bool branch_taken_0x2806c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2806CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2806C8u;
        // 0x2806cc: 0xa083000d  sb          $v1, 0xD($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2806c8) {
            ctx->pc = 0x2804A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2804a4;
        }
    }
    ctx->pc = 0x2806D0u;
label_2806d0:
    // 0x2806d0: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2806d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2806d4: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x2806d4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x2806d8: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x2806d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2806dc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2806dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2806e0: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x2806E0u;
    {
        const bool branch_taken_0x2806e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2806E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2806E0u;
        // 0x2806e4: 0xa083000e  sb          $v1, 0xE($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2806e0) {
            ctx->pc = 0x2804B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2804b8;
        }
    }
    ctx->pc = 0x2806E8u;
label_2806e8:
    // 0x2806e8: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2806e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2806ec: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x2806ecu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x2806f0: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x2806f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2806f4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2806f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2806f8: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x2806F8u;
    {
        const bool branch_taken_0x2806f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2806FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2806F8u;
        // 0x2806fc: 0xa083000f  sb          $v1, 0xF($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2806f8) {
            ctx->pc = 0x2804CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2804cc;
        }
    }
    ctx->pc = 0x280700u;
label_280700:
    // 0x280700: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x280704: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x280704u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280708: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x28070c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x28070cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280710: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x280710u;
    {
        const bool branch_taken_0x280710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280710u;
        // 0x280714: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280710) {
            ctx->pc = 0x2804E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2804e0;
        }
    }
    ctx->pc = 0x280718u;
label_280718:
    // 0x280718: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x28071c: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x28071cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280720: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x280724: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x280724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280728: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x280728u;
    {
        const bool branch_taken_0x280728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280728u;
        // 0x28072c: 0xa0830011  sb          $v1, 0x11($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280728) {
            ctx->pc = 0x2804F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2804f4;
        }
    }
    ctx->pc = 0x280730u;
label_280730:
    // 0x280730: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x280734: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x280734u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280738: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x28073c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x28073cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280740: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x280740u;
    {
        const bool branch_taken_0x280740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280740u;
        // 0x280744: 0xa0830012  sb          $v1, 0x12($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280740) {
            ctx->pc = 0x280508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280508;
        }
    }
    ctx->pc = 0x280748u;
label_280748:
    // 0x280748: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x28074c: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x28074cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280750: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x280754: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x280754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280758: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x280758u;
    {
        const bool branch_taken_0x280758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280758u;
        // 0x28075c: 0xa0830015  sb          $v1, 0x15($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280758) {
            ctx->pc = 0x28051Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28051c;
        }
    }
    ctx->pc = 0x280760u;
label_280760:
    // 0x280760: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x280764: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x280764u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280768: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x28076c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x28076cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280770: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x280770u;
    {
        const bool branch_taken_0x280770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280770u;
        // 0x280774: 0xa0830016  sb          $v1, 0x16($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280770) {
            ctx->pc = 0x280530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280530;
        }
    }
    ctx->pc = 0x280778u;
label_280778:
    // 0x280778: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x28077c: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x28077cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280780: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x280784: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x280784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x280788: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x280788u;
    {
        const bool branch_taken_0x280788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280788u;
        // 0x28078c: 0xa0830018  sb          $v1, 0x18($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280788) {
            ctx->pc = 0x280544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280544;
        }
    }
    ctx->pc = 0x280790u;
label_280790:
    // 0x280790: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x280790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x280794: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x280794u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x280798: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x280798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x28079c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x28079cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2807a0: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x2807A0u;
    {
        const bool branch_taken_0x2807a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2807A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2807A0u;
        // 0x2807a4: 0xa0830014  sb          $v1, 0x14($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2807a0) {
            ctx->pc = 0x280558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280558;
        }
    }
    ctx->pc = 0x2807A8u;
label_2807a8:
    // 0x2807a8: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2807a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2807ac: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x2807acu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x2807b0: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x2807b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2807b4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2807b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2807b8: 0x1000ff6c  b           . + 4 + (-0x94 << 2)
    ctx->pc = 0x2807B8u;
    {
        const bool branch_taken_0x2807b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2807BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2807B8u;
        // 0x2807bc: 0xa0830019  sb          $v1, 0x19($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2807b8) {
            ctx->pc = 0x28056Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28056c;
        }
    }
    ctx->pc = 0x2807C0u;
label_2807c0:
    // 0x2807c0: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2807c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2807c4: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x2807c4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x2807c8: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x2807c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2807cc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2807ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2807d0: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x2807D0u;
    {
        const bool branch_taken_0x2807d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2807D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2807D0u;
        // 0x2807d4: 0xa083001a  sb          $v1, 0x1A($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2807d0) {
            ctx->pc = 0x280580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_280580;
        }
    }
    ctx->pc = 0x2807D8u;
label_2807d8:
    // 0x2807d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2807D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2807D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2807E0u;
label_2807e0:
    // 0x2807e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2807e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2807e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2807e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2807e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2807e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2807ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2807ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2807f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2807f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2807f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2807f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2807f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2807f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2807fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2807fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280800: 0xa3a00098  sb          $zero, 0x98($sp)
    ctx->pc = 0x280800u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 152), (uint8_t)GPR_U32(ctx, 0));
    // 0x280804: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x280804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280808: 0xa3a00099  sb          $zero, 0x99($sp)
    ctx->pc = 0x280808u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 153), (uint8_t)GPR_U32(ctx, 0));
    // 0x28080c: 0xa3a0009a  sb          $zero, 0x9A($sp)
    ctx->pc = 0x28080cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 154), (uint8_t)GPR_U32(ctx, 0));
    // 0x280810: 0xa3a0009b  sb          $zero, 0x9B($sp)
    ctx->pc = 0x280810u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 155), (uint8_t)GPR_U32(ctx, 0));
    // 0x280814: 0xa3a0009c  sb          $zero, 0x9C($sp)
    ctx->pc = 0x280814u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x280818: 0xa3a0009d  sb          $zero, 0x9D($sp)
    ctx->pc = 0x280818u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 157), (uint8_t)GPR_U32(ctx, 0));
label_28081c:
    // 0x28081c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x28081cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x280820: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x280820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x280824: 0xc0a1e04  jal         func_287810
    ctx->pc = 0x280824u;
    SET_GPR_U32(ctx, 31, 0x28082Cu);
    ctx->pc = 0x280828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280824u;
    // 0x280828: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287810u, 0x280824u, 0x28082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28082Cu;
label_28082c:
    // 0x28082c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x28082cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x280830: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x280830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x280834: 0x2463ac70  addiu       $v1, $v1, -0x5390
    ctx->pc = 0x280834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945904));
    // 0x280838: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x280838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28083c: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x28083Cu;
    {
        const bool branch_taken_0x28083c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x280840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28083Cu;
        // 0x280840: 0x90630000  lbu         $v1, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28083c) {
            ctx->pc = 0x2808A0u;
            goto label_2808a0;
        }
    }
    ctx->pc = 0x280844u;
    // 0x280844: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x280844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x280848: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x280848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28084c: 0x10a30014  beq         $a1, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x28084Cu;
    {
        const bool branch_taken_0x28084c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x28084c) {
            ctx->pc = 0x2808A0u;
            goto label_2808a0;
        }
    }
    ctx->pc = 0x280854u;
    // 0x280854: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x280854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x280858: 0xbd2021  addu        $a0, $a1, $sp
    ctx->pc = 0x280858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x28085c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x28085cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x280860: 0x24880098  addiu       $t0, $a0, 0x98
    ctx->pc = 0x280860u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 152));
    // 0x280864: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x280864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x280868: 0x91060000  lbu         $a2, 0x0($t0)
    ctx->pc = 0x280868u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x28086c: 0x7d3821  addu        $a3, $v1, $sp
    ctx->pc = 0x28086cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x280870: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x280870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x280874: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x280874u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x280878: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x280878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x28087c: 0x9064ffff  lbu         $a0, -0x1($v1)
    ctx->pc = 0x28087cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
    // 0x280880: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x280880u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x280884: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x280884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x280888: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x280888u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x28088c: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x28088cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x280890: 0x24630050  addiu       $v1, $v1, 0x50
    ctx->pc = 0x280890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x280894: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x280894u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x280898: 0xa0700001  sb          $s0, 0x1($v1)
    ctx->pc = 0x280898u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x28089c: 0x0  nop
    ctx->pc = 0x28089cu;
    // NOP
label_2808a0:
    // 0x2808a0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2808a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2808a4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x2808a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2808a8: 0x2a03000b  slti        $v1, $s0, 0xB
    ctx->pc = 0x2808a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2808ac: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x2808ACu;
    {
        const bool branch_taken_0x2808ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2808ac) {
            ctx->pc = 0x28081Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28081c;
        }
    }
    ctx->pc = 0x2808B4u;
    // 0x2808b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2808b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2808b8:
    // 0x2808b8: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x2808b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2808bc: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x2808bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x2808c0: 0x90730098  lbu         $s3, 0x98($v1)
    ctx->pc = 0x2808c0u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 152)));
    // 0x2808c4: 0x1260012a  beqz        $s3, . + 4 + (0x12A << 2)
    ctx->pc = 0x2808C4u;
    {
        const bool branch_taken_0x2808c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2808c4) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x2808CCu;
    // 0x2808cc: 0x2a610002  slti        $at, $s3, 0x2
    ctx->pc = 0x2808ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2808d0: 0x102000f7  beqz        $at, . + 4 + (0xF7 << 2)
    ctx->pc = 0x2808D0u;
    {
        const bool branch_taken_0x2808d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2808d0) {
            ctx->pc = 0x280CB0u;
            goto label_280cb0;
        }
    }
    ctx->pc = 0x2808D8u;
label_2808d8:
    // 0x2808d8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2808d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2808dc: 0x126300d6  beq         $s3, $v1, . + 4 + (0xD6 << 2)
    ctx->pc = 0x2808DCu;
    {
        const bool branch_taken_0x2808dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2808dc) {
            ctx->pc = 0x280C38u;
            goto label_280c38;
        }
    }
    ctx->pc = 0x2808E4u;
    // 0x2808e4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2808e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2808e8: 0x12630089  beq         $s3, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x2808E8u;
    {
        const bool branch_taken_0x2808e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2808e8) {
            ctx->pc = 0x280B10u;
            goto label_280b10;
        }
    }
    ctx->pc = 0x2808F0u;
    // 0x2808f0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2808f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2808f4: 0x1263004a  beq         $s3, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x2808F4u;
    {
        const bool branch_taken_0x2808f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2808f4) {
            ctx->pc = 0x280A20u;
            goto label_280a20;
        }
    }
    ctx->pc = 0x2808FCu;
    // 0x2808fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2808fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x280900: 0x12630023  beq         $s3, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x280900u;
    {
        const bool branch_taken_0x280900 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x280900) {
            ctx->pc = 0x280990u;
            goto label_280990;
        }
    }
    ctx->pc = 0x280908u;
    // 0x280908: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x280908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28090c: 0x12630004  beq         $s3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28090Cu;
    {
        const bool branch_taken_0x28090c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x28090c) {
            ctx->pc = 0x280920u;
            goto label_280920;
        }
    }
    ctx->pc = 0x280914u;
    // 0x280914: 0x10000116  b           . + 4 + (0x116 << 2)
    ctx->pc = 0x280914u;
    {
        const bool branch_taken_0x280914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x280914) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x28091Cu;
    // 0x28091c: 0x0  nop
    ctx->pc = 0x28091cu;
    // NOP
label_280920:
    // 0x280920: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x280920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x280924: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x280924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x280928: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x280928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x28092c: 0x2463ac50  addiu       $v1, $v1, -0x53B0
    ctx->pc = 0x28092cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945872));
    // 0x280930: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x280930u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x280934: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x280934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x280938: 0x91050002  lbu         $a1, 0x2($t0)
    ctx->pc = 0x280938u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x28093c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x28093cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x280940: 0x24670050  addiu       $a3, $v1, 0x50
    ctx->pc = 0x280940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x280944: 0x90e40001  lbu         $a0, 0x1($a3)
    ctx->pc = 0x280944u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x280948: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x280948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x28094c: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x28094cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x280950: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x280950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x280954: 0x10600106  beqz        $v1, . + 4 + (0x106 << 2)
    ctx->pc = 0x280954u;
    {
        const bool branch_taken_0x280954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x280958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280954u;
        // 0x280958: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280954) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x28095Cu;
    // 0x28095c: 0x90e40000  lbu         $a0, 0x0($a3)
    ctx->pc = 0x28095cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x280960: 0x28830028  slti        $v1, $a0, 0x28
    ctx->pc = 0x280960u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x280964: 0x146000de  bnez        $v1, . + 4 + (0xDE << 2)
    ctx->pc = 0x280964u;
    {
        const bool branch_taken_0x280964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x280964) {
            ctx->pc = 0x280CE0u;
            goto label_280ce0;
        }
    }
    ctx->pc = 0x28096Cu;
    // 0x28096c: 0x28810041  slti        $at, $a0, 0x41
    ctx->pc = 0x28096cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x280970: 0x142000ff  bnez        $at, . + 4 + (0xFF << 2)
    ctx->pc = 0x280970u;
    {
        const bool branch_taken_0x280970 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x280970) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280978u;
    // 0x280978: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x280978u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28097c: 0x91040003  lbu         $a0, 0x3($t0)
    ctx->pc = 0x28097cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x280980: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280984: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x280984u;
    {
        const bool branch_taken_0x280984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280984u;
        // 0x280988: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280984) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x28098Cu;
    // 0x28098c: 0x0  nop
    ctx->pc = 0x28098cu;
    // NOP
label_280990:
    // 0x280990: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x280990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x280994: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x280994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x280998: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x280998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x28099c: 0x2463ac50  addiu       $v1, $v1, -0x53B0
    ctx->pc = 0x28099cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945872));
    // 0x2809a0: 0x645021  addu        $t2, $v1, $a0
    ctx->pc = 0x2809a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2809a4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2809a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2809a8: 0x91470001  lbu         $a3, 0x1($t2)
    ctx->pc = 0x2809a8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2809ac: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2809acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2809b0: 0x91450003  lbu         $a1, 0x3($t2)
    ctx->pc = 0x2809b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x2809b4: 0x24690050  addiu       $t1, $v1, 0x50
    ctx->pc = 0x2809b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x2809b8: 0x91240001  lbu         $a0, 0x1($t1)
    ctx->pc = 0x2809b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x2809bc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2809bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2809c0: 0x25280001  addiu       $t0, $t1, 0x1
    ctx->pc = 0x2809c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2809c4: 0x25260003  addiu       $a2, $t1, 0x3
    ctx->pc = 0x2809c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 3));
    // 0x2809c8: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x2809c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x2809cc: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x2809ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2809d0: 0x91240003  lbu         $a0, 0x3($t1)
    ctx->pc = 0x2809d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x2809d4: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x2809d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x2809d8: 0x106000e5  beqz        $v1, . + 4 + (0xE5 << 2)
    ctx->pc = 0x2809D8u;
    {
        const bool branch_taken_0x2809d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2809DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2809D8u;
        // 0x2809dc: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2809d8) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x2809E0u;
    // 0x2809e0: 0x91240000  lbu         $a0, 0x0($t1)
    ctx->pc = 0x2809e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2809e4: 0x28810029  slti        $at, $a0, 0x29
    ctx->pc = 0x2809e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x2809e8: 0x102000c3  beqz        $at, . + 4 + (0xC3 << 2)
    ctx->pc = 0x2809E8u;
    {
        const bool branch_taken_0x2809e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2809e8) {
            ctx->pc = 0x280CF8u;
            goto label_280cf8;
        }
    }
    ctx->pc = 0x2809F0u;
label_2809f0:
    // 0x2809f0: 0x28810026  slti        $at, $a0, 0x26
    ctx->pc = 0x2809f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)38) ? 1 : 0);
    // 0x2809f4: 0x102000de  beqz        $at, . + 4 + (0xDE << 2)
    ctx->pc = 0x2809F4u;
    {
        const bool branch_taken_0x2809f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2809f4) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x2809FCu;
    // 0x2809fc: 0x91230002  lbu         $v1, 0x2($t1)
    ctx->pc = 0x2809fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x280a00: 0x2861001b  slti        $at, $v1, 0x1B
    ctx->pc = 0x280a00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x280a04: 0x102000da  beqz        $at, . + 4 + (0xDA << 2)
    ctx->pc = 0x280A04u;
    {
        const bool branch_taken_0x280a04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280a04) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280A0Cu;
    // 0x280a0c: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x280a0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x280a10: 0x91440002  lbu         $a0, 0x2($t2)
    ctx->pc = 0x280a10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x280a14: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280a18: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x280A18u;
    {
        const bool branch_taken_0x280a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280A18u;
        // 0x280a1c: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280a18) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280A20u;
label_280a20:
    // 0x280a20: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x280a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x280a24: 0x106000be  beqz        $v1, . + 4 + (0xBE << 2)
    ctx->pc = 0x280A24u;
    {
        const bool branch_taken_0x280a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x280a24) {
            ctx->pc = 0x280D20u;
            goto label_280d20;
        }
    }
    ctx->pc = 0x280A2Cu;
    // 0x280a2c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x280a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x280a30: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x280a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x280a34: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x280a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x280a38: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x280a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x280a3c: 0x24670050  addiu       $a3, $v1, 0x50
    ctx->pc = 0x280a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x280a40: 0x90e40000  lbu         $a0, 0x0($a3)
    ctx->pc = 0x280a40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x280a44: 0x28810029  slti        $at, $a0, 0x29
    ctx->pc = 0x280a44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x280a48: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x280A48u;
    {
        const bool branch_taken_0x280a48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x280a48) {
            ctx->pc = 0x280AA0u;
            goto label_280aa0;
        }
    }
    ctx->pc = 0x280A50u;
    // 0x280a50: 0x90e30004  lbu         $v1, 0x4($a3)
    ctx->pc = 0x280a50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x280a54: 0x2861004e  slti        $at, $v1, 0x4E
    ctx->pc = 0x280a54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)78) ? 1 : 0);
    // 0x280a58: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x280A58u;
    {
        const bool branch_taken_0x280a58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x280a58) {
            ctx->pc = 0x280AA0u;
            goto label_280aa0;
        }
    }
    ctx->pc = 0x280A60u;
    // 0x280a60: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x280a60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x280a64: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x280a64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x280a68: 0x2484ac50  addiu       $a0, $a0, -0x53B0
    ctx->pc = 0x280a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945872));
    // 0x280a6c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x280a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x280a70: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x280a70u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x280a74: 0x90850003  lbu         $a1, 0x3($a0)
    ctx->pc = 0x280a74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x280a78: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280a7c: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x280a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x280a80: 0x90e30003  lbu         $v1, 0x3($a3)
    ctx->pc = 0x280a80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x280a84: 0x90840004  lbu         $a0, 0x4($a0)
    ctx->pc = 0x280a84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x280a88: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280a8c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x280a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x280a90: 0x90e30005  lbu         $v1, 0x5($a3)
    ctx->pc = 0x280a90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x280a94: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280a98: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x280A98u;
    {
        const bool branch_taken_0x280a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280A98u;
        // 0x280a9c: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280a98) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280AA0u;
label_280aa0:
    // 0x280aa0: 0x90e30004  lbu         $v1, 0x4($a3)
    ctx->pc = 0x280aa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x280aa4: 0x28610040  slti        $at, $v1, 0x40
    ctx->pc = 0x280aa4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x280aa8: 0x1020009d  beqz        $at, . + 4 + (0x9D << 2)
    ctx->pc = 0x280AA8u;
    {
        const bool branch_taken_0x280aa8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280aa8) {
            ctx->pc = 0x280D20u;
            goto label_280d20;
        }
    }
    ctx->pc = 0x280AB0u;
    // 0x280ab0: 0x2881001b  slti        $at, $a0, 0x1B
    ctx->pc = 0x280ab0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x280ab4: 0x1020009a  beqz        $at, . + 4 + (0x9A << 2)
    ctx->pc = 0x280AB4u;
    {
        const bool branch_taken_0x280ab4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280ab4) {
            ctx->pc = 0x280D20u;
            goto label_280d20;
        }
    }
    ctx->pc = 0x280ABCu;
    // 0x280abc: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x280abcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x280ac0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x280ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x280ac4: 0x2463ac50  addiu       $v1, $v1, -0x53B0
    ctx->pc = 0x280ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945872));
    // 0x280ac8: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x280ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x280acc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x280accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x280ad0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x280ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x280ad4: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x280ad4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x280ad8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x280ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x280adc: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x280adcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x280ae0: 0x24670050  addiu       $a3, $v1, 0x50
    ctx->pc = 0x280ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x280ae4: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x280ae4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x280ae8: 0x90840002  lbu         $a0, 0x2($a0)
    ctx->pc = 0x280ae8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x280aec: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280af0: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x280af0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x280af4: 0x90e30003  lbu         $v1, 0x3($a3)
    ctx->pc = 0x280af4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x280af8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280afc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x280afcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x280b00: 0x90e30005  lbu         $v1, 0x5($a3)
    ctx->pc = 0x280b00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x280b04: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280b08: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x280B08u;
    {
        const bool branch_taken_0x280b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280B08u;
        // 0x280b0c: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280b08) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280B10u;
label_280b10:
    // 0x280b10: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x280b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x280b14: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x280b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x280b18: 0x322a00ff  andi        $t2, $s1, 0xFF
    ctx->pc = 0x280b18u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x280b1c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x280b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x280b20: 0x2463ac50  addiu       $v1, $v1, -0x53B0
    ctx->pc = 0x280b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945872));
    // 0x280b24: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x280b24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x280b28: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x280b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x280b2c: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x280b2cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x280b30: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x280b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x280b34: 0x91260001  lbu         $a2, 0x1($t1)
    ctx->pc = 0x280b34u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x280b38: 0x24680050  addiu       $t0, $v1, 0x50
    ctx->pc = 0x280b38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x280b3c: 0x91240003  lbu         $a0, 0x3($t1)
    ctx->pc = 0x280b3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x280b40: 0x910b0001  lbu         $t3, 0x1($t0)
    ctx->pc = 0x280b40u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x280b44: 0x25070001  addiu       $a3, $t0, 0x1
    ctx->pc = 0x280b44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x280b48: 0x912c0004  lbu         $t4, 0x4($t1)
    ctx->pc = 0x280b48u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x280b4c: 0x25050003  addiu       $a1, $t0, 0x3
    ctx->pc = 0x280b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x280b50: 0x250d0005  addiu       $t5, $t0, 0x5
    ctx->pc = 0x280b50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x280b54: 0x25030007  addiu       $v1, $t0, 0x7
    ctx->pc = 0x280b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x280b58: 0x24b5821  addu        $t3, $s2, $t3
    ctx->pc = 0x280b58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
    // 0x280b5c: 0xa16e0000  sb          $t6, 0x0($t3)
    ctx->pc = 0x280b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x280b60: 0x910b0003  lbu         $t3, 0x3($t0)
    ctx->pc = 0x280b60u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x280b64: 0x24b5821  addu        $t3, $s2, $t3
    ctx->pc = 0x280b64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
    // 0x280b68: 0xa1660000  sb          $a2, 0x0($t3)
    ctx->pc = 0x280b68u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x280b6c: 0x910b0005  lbu         $t3, 0x5($t0)
    ctx->pc = 0x280b6cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 5)));
    // 0x280b70: 0x24b5821  addu        $t3, $s2, $t3
    ctx->pc = 0x280b70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
    // 0x280b74: 0xa1640000  sb          $a0, 0x0($t3)
    ctx->pc = 0x280b74u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x280b78: 0x910b0007  lbu         $t3, 0x7($t0)
    ctx->pc = 0x280b78u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 7)));
    // 0x280b7c: 0x24b5821  addu        $t3, $s2, $t3
    ctx->pc = 0x280b7cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
    // 0x280b80: 0x1140007b  beqz        $t2, . + 4 + (0x7B << 2)
    ctx->pc = 0x280B80u;
    {
        const bool branch_taken_0x280b80 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x280B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280B80u;
        // 0x280b84: 0xa16c0000  sb          $t4, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280b80) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280B88u;
    // 0x280b88: 0x910b0002  lbu         $t3, 0x2($t0)
    ctx->pc = 0x280b88u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x280b8c: 0x29610029  slti        $at, $t3, 0x29
    ctx->pc = 0x280b8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x280b90: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x280B90u;
    {
        const bool branch_taken_0x280b90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x280b90) {
            ctx->pc = 0x280BD8u;
            goto label_280bd8;
        }
    }
    ctx->pc = 0x280B98u;
    // 0x280b98: 0x29610042  slti        $at, $t3, 0x42
    ctx->pc = 0x280b98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x280b9c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x280B9Cu;
    {
        const bool branch_taken_0x280b9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280b9c) {
            ctx->pc = 0x280BD8u;
            goto label_280bd8;
        }
    }
    ctx->pc = 0x280BA4u;
    // 0x280ba4: 0x910a0004  lbu         $t2, 0x4($t0)
    ctx->pc = 0x280ba4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x280ba8: 0x29410043  slti        $at, $t2, 0x43
    ctx->pc = 0x280ba8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)67) ? 1 : 0);
    // 0x280bac: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x280BACu;
    {
        const bool branch_taken_0x280bac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x280bac) {
            ctx->pc = 0x280BD8u;
            goto label_280bd8;
        }
    }
    ctx->pc = 0x280BB4u;
    // 0x280bb4: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x280bb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x280bb8: 0x91240002  lbu         $a0, 0x2($t1)
    ctx->pc = 0x280bb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x280bbc: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280bc0: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x280bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x280bc4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x280bc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x280bc8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280bcc: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x280BCCu;
    {
        const bool branch_taken_0x280bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280BCCu;
        // 0x280bd0: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280bcc) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280BD4u;
    // 0x280bd4: 0x0  nop
    ctx->pc = 0x280bd4u;
    // NOP
label_280bd8:
    // 0x280bd8: 0x29610026  slti        $at, $t3, 0x26
    ctx->pc = 0x280bd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)38) ? 1 : 0);
    // 0x280bdc: 0x10200064  beqz        $at, . + 4 + (0x64 << 2)
    ctx->pc = 0x280BDCu;
    {
        const bool branch_taken_0x280bdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280bdc) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280BE4u;
    // 0x280be4: 0x91050004  lbu         $a1, 0x4($t0)
    ctx->pc = 0x280be4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x280be8: 0x28a10027  slti        $at, $a1, 0x27
    ctx->pc = 0x280be8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)39) ? 1 : 0);
    // 0x280bec: 0x14200060  bnez        $at, . + 4 + (0x60 << 2)
    ctx->pc = 0x280BECu;
    {
        const bool branch_taken_0x280bec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x280bec) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280BF4u;
    // 0x280bf4: 0x28a10040  slti        $at, $a1, 0x40
    ctx->pc = 0x280bf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x280bf8: 0x1020005d  beqz        $at, . + 4 + (0x5D << 2)
    ctx->pc = 0x280BF8u;
    {
        const bool branch_taken_0x280bf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x280bf8) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280C00u;
    // 0x280c00: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x280c00u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x280c04: 0x91a50000  lbu         $a1, 0x0($t5)
    ctx->pc = 0x280c04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x280c08: 0xd03821  addu        $a3, $a2, $s0
    ctx->pc = 0x280c08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x280c0c: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x280c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x280c10: 0x24c6ac50  addiu       $a2, $a2, -0x53B0
    ctx->pc = 0x280c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945872));
    // 0x280c14: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x280c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x280c18: 0x90c60002  lbu         $a2, 0x2($a2)
    ctx->pc = 0x280c18u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x280c1c: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x280c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x280c20: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x280c20u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x280c24: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x280c24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x280c28: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280c2c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x280C2Cu;
    {
        const bool branch_taken_0x280c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280C2Cu;
        // 0x280c30: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280c2c) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280C34u;
    // 0x280c34: 0x0  nop
    ctx->pc = 0x280c34u;
    // NOP
label_280c38:
    // 0x280c38: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x280c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x280c3c: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x280c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x280c40: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x280c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x280c44: 0x2463ac50  addiu       $v1, $v1, -0x53B0
    ctx->pc = 0x280c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945872));
    // 0x280c48: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x280c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x280c4c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x280c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x280c50: 0x90880000  lbu         $t0, 0x0($a0)
    ctx->pc = 0x280c50u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x280c54: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x280c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x280c58: 0x90870001  lbu         $a3, 0x1($a0)
    ctx->pc = 0x280c58u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x280c5c: 0x24690050  addiu       $t1, $v1, 0x50
    ctx->pc = 0x280c5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x280c60: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x280c60u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x280c64: 0x91230001  lbu         $v1, 0x1($t1)
    ctx->pc = 0x280c64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x280c68: 0x90850003  lbu         $a1, 0x3($a0)
    ctx->pc = 0x280c68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x280c6c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280c70: 0xa0680000  sb          $t0, 0x0($v1)
    ctx->pc = 0x280c70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x280c74: 0x91230003  lbu         $v1, 0x3($t1)
    ctx->pc = 0x280c74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x280c78: 0x90840004  lbu         $a0, 0x4($a0)
    ctx->pc = 0x280c78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x280c7c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280c80: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x280c80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x280c84: 0x91230005  lbu         $v1, 0x5($t1)
    ctx->pc = 0x280c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 5)));
    // 0x280c88: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280c8c: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x280c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x280c90: 0x91230007  lbu         $v1, 0x7($t1)
    ctx->pc = 0x280c90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 7)));
    // 0x280c94: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280c98: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x280c98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x280c9c: 0x91230009  lbu         $v1, 0x9($t1)
    ctx->pc = 0x280c9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 9)));
    // 0x280ca0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280ca4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x280CA4u;
    {
        const bool branch_taken_0x280ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280CA4u;
        // 0x280ca8: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280ca4) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280CACu;
    // 0x280cac: 0x0  nop
    ctx->pc = 0x280cacu;
    // NOP
label_280cb0:
    // 0x280cb0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x280cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x280cb4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x280cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x280cb8: 0x3c070028  lui         $a3, 0x28
    ctx->pc = 0x280cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)40 << 16));
    // 0x280cbc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x280cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x280cc0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x280cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280cc4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x280cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x280cc8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x280cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x280ccc: 0x24e70db0  addiu       $a3, $a3, 0xDB0
    ctx->pc = 0x280cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3504));
    // 0x280cd0: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x280CD0u;
    SET_GPR_U32(ctx, 31, 0x280CD8u);
    ctx->pc = 0x280CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280CD0u;
    // 0x280cd4: 0x24440050  addiu       $a0, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x280CD0u, 0x280CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280CD8u;
label_280cd8:
    // 0x280cd8: 0x1000feff  b           . + 4 + (-0x101 << 2)
    ctx->pc = 0x280CD8u;
    {
        const bool branch_taken_0x280cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x280cd8) {
            ctx->pc = 0x2808D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2808d8;
        }
    }
    ctx->pc = 0x280CE0u;
label_280ce0:
    // 0x280ce0: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x280ce0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x280ce4: 0x91040001  lbu         $a0, 0x1($t0)
    ctx->pc = 0x280ce4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x280ce8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280cec: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x280CECu;
    {
        const bool branch_taken_0x280cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280CECu;
        // 0x280cf0: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280cec) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280CF4u;
    // 0x280cf4: 0x0  nop
    ctx->pc = 0x280cf4u;
    // NOP
label_280cf8:
    // 0x280cf8: 0x91230002  lbu         $v1, 0x2($t1)
    ctx->pc = 0x280cf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x280cfc: 0x2861004e  slti        $at, $v1, 0x4E
    ctx->pc = 0x280cfcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)78) ? 1 : 0);
    // 0x280d00: 0x1420ff3b  bnez        $at, . + 4 + (-0xC5 << 2)
    ctx->pc = 0x280D00u;
    {
        const bool branch_taken_0x280d00 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x280d00) {
            ctx->pc = 0x2809F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2809f0;
        }
    }
    ctx->pc = 0x280D08u;
    // 0x280d08: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x280d08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x280d0c: 0x91440002  lbu         $a0, 0x2($t2)
    ctx->pc = 0x280d0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x280d10: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280d14: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x280D14u;
    {
        const bool branch_taken_0x280d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280D14u;
        // 0x280d18: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280d14) {
            ctx->pc = 0x280D70u;
            goto label_280d70;
        }
    }
    ctx->pc = 0x280D1Cu;
    // 0x280d1c: 0x0  nop
    ctx->pc = 0x280d1cu;
    // NOP
label_280d20:
    // 0x280d20: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x280d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x280d24: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x280d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x280d28: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x280d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x280d2c: 0x2463ac50  addiu       $v1, $v1, -0x53B0
    ctx->pc = 0x280d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945872));
    // 0x280d30: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x280d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x280d34: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x280d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x280d38: 0x90860001  lbu         $a2, 0x1($a0)
    ctx->pc = 0x280d38u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x280d3c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x280d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x280d40: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x280d40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x280d44: 0x24670050  addiu       $a3, $v1, 0x50
    ctx->pc = 0x280d44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x280d48: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x280d48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x280d4c: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x280d4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x280d50: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280d54: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x280d54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x280d58: 0x90e30003  lbu         $v1, 0x3($a3)
    ctx->pc = 0x280d58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x280d5c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280d60: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x280d60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x280d64: 0x90e30005  lbu         $v1, 0x5($a3)
    ctx->pc = 0x280d64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x280d68: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x280d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x280d6c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x280d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_280d70:
    // 0x280d70: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x280d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x280d74: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x280d74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x280d78: 0x2a230006  slti        $v1, $s1, 0x6
    ctx->pc = 0x280d78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x280d7c: 0x1460fece  bnez        $v1, . + 4 + (-0x132 << 2)
    ctx->pc = 0x280D7Cu;
    {
        const bool branch_taken_0x280d7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x280d7c) {
            ctx->pc = 0x2808B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2808b8;
        }
    }
    ctx->pc = 0x280D84u;
    // 0x280d84: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x280d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x280d88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x280d88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x280d8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x280d8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x280d90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x280d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x280d94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x280d94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x280d98: 0x3e00008  jr          $ra
    ctx->pc = 0x280D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280D98u;
        // 0x280d9c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x280DA0u;
}
