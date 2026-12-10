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

// Function: sub_00131810
// Address: 0x131810 - 0x131a20
void sub_00131810_0x131810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131810_0x131810");
#endif

    switch (ctx->pc) {
        case 0x131870u: goto label_131870;
        case 0x131894u: goto label_131894;
        case 0x1318a4u: goto label_1318a4;
        case 0x13191cu: goto label_13191c;
        case 0x131968u: goto label_131968;
        case 0x131970u: goto label_131970;
        case 0x1319b4u: goto label_1319b4;
        default: break;
    }

    ctx->pc = 0x131810u;

    // 0x131810: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x131810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x131814: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x131814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x131818: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x131818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x13181c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13181cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x131820: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x131820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x131824: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x131824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x131828: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x131828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13182c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13182cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x131830: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x131830u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131834: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x131838: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x131838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13183c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13183cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x131840: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x131840u;
    {
        const bool branch_taken_0x131840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x131844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131840u;
        // 0x131844: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131840) {
            ctx->pc = 0x131968u;
            goto label_131968;
        }
    }
    ctx->pc = 0x131848u;
    // 0x131848: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x131848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13184c: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x13184Cu;
    {
        const bool branch_taken_0x13184c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13184c) {
            ctx->pc = 0x131850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13184Cu;
            // 0x131850: 0x8e320044  lw          $s2, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131894u;
            goto label_131894;
        }
    }
    ctx->pc = 0x131854u;
    // 0x131854: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x131854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131858: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x131858u;
    {
        const bool branch_taken_0x131858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x131858) {
            ctx->pc = 0x13185Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131858u;
            // 0x13185c: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131870u;
            goto label_131870;
        }
    }
    ctx->pc = 0x131860u;
    // 0x131860: 0x50600062  beql        $v1, $zero, . + 4 + (0x62 << 2)
    ctx->pc = 0x131860u;
    {
        const bool branch_taken_0x131860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x131860) {
            ctx->pc = 0x131864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131860u;
            // 0x131864: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1319ECu;
            goto label_1319ec;
        }
    }
    ctx->pc = 0x131868u;
    // 0x131868: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x131868u;
    {
        const bool branch_taken_0x131868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131868u;
        // 0x13186c: 0x8e250038  lw          $a1, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131868) {
            ctx->pc = 0x131928u;
            goto label_131928;
        }
    }
    ctx->pc = 0x131870u;
label_131870:
    // 0x131870: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x131870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x131874: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x131874u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x131878: 0x1810  mfhi        $v1
    ctx->pc = 0x131878u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x13187c: 0x82a823  subu        $s5, $a0, $v0
    ctx->pc = 0x13187cu;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x131880: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x131880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x131884: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x131884u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131888: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x131888u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13188c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x13188Cu;
    {
        const bool branch_taken_0x13188c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13188Cu;
        // 0x131890: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13188c) {
            ctx->pc = 0x131924u;
            goto label_131924;
        }
    }
    ctx->pc = 0x131894u;
label_131894:
    // 0x131894: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x131894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131898: 0x34058100  ori         $a1, $zero, 0x8100
    ctx->pc = 0x131898u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024);
    // 0x13189c: 0xc044bb6  jal         func_112ED8
    ctx->pc = 0x13189Cu;
    SET_GPR_U32(ctx, 31, 0x1318A4u);
    ctx->pc = 0x1318A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13189Cu;
    // 0x1318a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112ED8u, 0x13189Cu, 0x1318A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318A4u;
label_1318a4:
    // 0x1318a4: 0x2123c  dsll32      $v0, $v0, 8
    ctx->pc = 0x1318a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 8));
    // 0x1318a8: 0x2123e  dsrl32      $v0, $v0, 8
    ctx->pc = 0x1318a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 8));
    // 0x1318ac: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x1318acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1318b0: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x1318b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1318b4: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1318B4u;
    {
        const bool branch_taken_0x1318b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1318b4) {
            ctx->pc = 0x131924u;
            goto label_131924;
        }
    }
    ctx->pc = 0x1318BCu;
    // 0x1318bc: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x1318bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1318c0: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x1318c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1318c4: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1318C4u;
    {
        const bool branch_taken_0x1318c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1318c4) {
            ctx->pc = 0x131924u;
            goto label_131924;
        }
    }
    ctx->pc = 0x1318CCu;
    // 0x1318cc: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x1318ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x1318d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1318d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1318d4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1318d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1318d8: 0x2442fc00  addiu       $v0, $v0, -0x400
    ctx->pc = 0x1318d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966272));
    // 0x1318dc: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x1318dcu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1318e0: 0x1810  mfhi        $v1
    ctx->pc = 0x1318e0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1318e4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1318E4u;
    {
        const bool branch_taken_0x1318e4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1318E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1318E4u;
        // 0x1318e8: 0x31283  sra         $v0, $v1, 10 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1318e4) {
            ctx->pc = 0x1318F4u;
            goto label_1318f4;
        }
    }
    ctx->pc = 0x1318ECu;
    // 0x1318ec: 0x246203ff  addiu       $v0, $v1, 0x3FF
    ctx->pc = 0x1318ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
    // 0x1318f0: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x1318f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
label_1318f4:
    // 0x1318f4: 0x21a80  sll         $v1, $v0, 10
    ctx->pc = 0x1318f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1318f8: 0xa4a823  subu        $s5, $a1, $a0
    ctx->pc = 0x1318f8u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1318fc: 0x2a3102a  slt         $v0, $s5, $v1
    ctx->pc = 0x1318fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x131900: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x131900u;
    {
        const bool branch_taken_0x131900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131900) {
            ctx->pc = 0x131904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131900u;
            // 0x131904: 0x8e360044  lw          $s6, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13191Cu;
            goto label_13191c;
        }
    }
    ctx->pc = 0x131908u;
    // 0x131908: 0x2448021  addu        $s0, $s2, $a0
    ctx->pc = 0x131908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x13190c: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x13190cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131910: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x131910u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131914: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x131914u;
    {
        const bool branch_taken_0x131914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131914u;
        // 0x131918: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131914) {
            ctx->pc = 0x131924u;
            goto label_131924;
        }
    }
    ctx->pc = 0x13191Cu;
label_13191c:
    // 0x13191c: 0x75a023  subu        $s4, $v1, $s5
    ctx->pc = 0x13191cu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x131920: 0x2c48021  addu        $s0, $s6, $a0
    ctx->pc = 0x131920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_131924:
    // 0x131924: 0x8e250038  lw          $a1, 0x38($s1)
    ctx->pc = 0x131924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_131928:
    // 0x131928: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x131928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x13192c: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x13192cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x131930: 0x8e2a0030  lw          $t2, 0x30($s1)
    ctx->pc = 0x131930u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x131934: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x131934u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x131938: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x131938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13193c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x13193cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x131940: 0x1810  mfhi        $v1
    ctx->pc = 0x131940u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x131944: 0x51283  sra         $v0, $a1, 10
    ctx->pc = 0x131944u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 10));
    // 0x131948: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x131948u;
    {
        const bool branch_taken_0x131948 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x13194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131948u;
        // 0x13194c: 0x1434021  addu        $t0, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131948) {
            ctx->pc = 0x131958u;
            goto label_131958;
        }
    }
    ctx->pc = 0x131950u;
    // 0x131950: 0x24a203ff  addiu       $v0, $a1, 0x3FF
    ctx->pc = 0x131950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1023));
    // 0x131954: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x131954u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
label_131958:
    // 0x131958: 0x21a80  sll         $v1, $v0, 10
    ctx->pc = 0x131958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x13195c: 0x1441021  addu        $v0, $t2, $a0
    ctx->pc = 0x13195cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x131960: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x131960u;
    {
        const bool branch_taken_0x131960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131960u;
        // 0x131964: 0x484823  subu        $t1, $v0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131960) {
            ctx->pc = 0x131970u;
            goto label_131970;
        }
    }
    ctx->pc = 0x131968u;
label_131968:
    // 0x131968: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x131968u;
    {
        const bool branch_taken_0x131968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131968u;
        // 0x13196c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131968) {
            ctx->pc = 0x1319ECu;
            goto label_1319ec;
        }
    }
    ctx->pc = 0x131970u;
label_131970:
    // 0x131970: 0x69082a  slt         $at, $v1, $t1
    ctx->pc = 0x131970u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x131974: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x131974u;
    {
        const bool branch_taken_0x131974 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x131974) {
            ctx->pc = 0x131980u;
            goto label_131980;
        }
    }
    ctx->pc = 0x13197Cu;
    // 0x13197c: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x13197cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_131980:
    // 0x131980: 0x2b41021  addu        $v0, $s5, $s4
    ctx->pc = 0x131980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x131984: 0x28420400  slti        $v0, $v0, 0x400
    ctx->pc = 0x131984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x131988: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x131988u;
    {
        const bool branch_taken_0x131988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131988u;
        // 0x13198c: 0x695823  subu        $t3, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131988) {
            ctx->pc = 0x1319B8u;
            goto label_1319b8;
        }
    }
    ctx->pc = 0x131990u;
    // 0x131990: 0x12b1021  addu        $v0, $t1, $t3
    ctx->pc = 0x131990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x131994: 0x28420400  slti        $v0, $v0, 0x400
    ctx->pc = 0x131994u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x131998: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x131998u;
    {
        const bool branch_taken_0x131998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131998) {
            ctx->pc = 0x1319B8u;
            goto label_1319b8;
        }
    }
    ctx->pc = 0x1319A0u;
    // 0x1319a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1319a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1319a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1319a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1319a8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1319a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1319ac: 0xc04c5b0  jal         func_1316C0
    ctx->pc = 0x1319ACu;
    SET_GPR_U32(ctx, 31, 0x1319B4u);
    ctx->pc = 0x1319B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1319ACu;
    // 0x1319b0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1316C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1316C0u, 0x1319ACu, 0x1319B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1319B4u;
label_1319b4:
    // 0x1319b4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1319b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1319b8:
    // 0x1319b8: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x1319b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x1319bc: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1319bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1319c0: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x1319c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    // 0x1319c4: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x1319c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x1319c8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1319c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1319cc: 0xae220054  sw          $v0, 0x54($s1)
    ctx->pc = 0x1319ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
    // 0x1319d0: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x1319d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x1319d4: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x1319d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1319d8: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1319d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1319dc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1319dcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1319e0: 0x1810  mfhi        $v1
    ctx->pc = 0x1319e0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1319e4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1319e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1319e8: 0xae23004c  sw          $v1, 0x4C($s1)
    ctx->pc = 0x1319e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
label_1319ec:
    // 0x1319ec: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1319ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1319f0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1319f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1319f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1319f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1319f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1319f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1319fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1319fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x131a00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x131a00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131a04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131a08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x131a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x131A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A0Cu;
        // 0x131a10: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131A14u;
    // 0x131a14: 0x0  nop
    ctx->pc = 0x131a14u;
    // NOP
    // 0x131a18: 0x0  nop
    ctx->pc = 0x131a18u;
    // NOP
    // 0x131a1c: 0x0  nop
    ctx->pc = 0x131a1cu;
    // NOP
    ctx->pc = 0x131a20u;
}
