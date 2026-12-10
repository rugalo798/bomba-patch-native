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

// Function: sub_002684D0
// Address: 0x2684d0 - 0x268820
void sub_002684D0_0x2684d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002684D0_0x2684d0");
#endif

    switch (ctx->pc) {
        case 0x268548u: goto label_268548;
        case 0x268578u: goto label_268578;
        case 0x2685b0u: goto label_2685b0;
        case 0x268608u: goto label_268608;
        case 0x268658u: goto label_268658;
        case 0x268694u: goto label_268694;
        case 0x268698u: goto label_268698;
        case 0x2686a4u: goto label_2686a4;
        case 0x2686d0u: goto label_2686d0;
        case 0x268700u: goto label_268700;
        case 0x268724u: goto label_268724;
        case 0x268774u: goto label_268774;
        case 0x2687b0u: goto label_2687b0;
        case 0x2687b4u: goto label_2687b4;
        case 0x2687dcu: goto label_2687dc;
        case 0x2687e4u: goto label_2687e4;
        case 0x2687ecu: goto label_2687ec;
        case 0x2687f4u: goto label_2687f4;
        case 0x2687fcu: goto label_2687fc;
        case 0x268804u: goto label_268804;
        case 0x26880cu: goto label_26880c;
        case 0x268814u: goto label_268814;
        default: break;
    }

    ctx->pc = 0x2684d0u;

    // 0x2684d0: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x2684d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x2684d4: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x2684d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2684d8: 0x24880008  addiu       $t0, $a0, 0x8
    ctx->pc = 0x2684d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2684dc: 0x146000c1  bnez        $v1, . + 4 + (0xC1 << 2)
    ctx->pc = 0x2684DCu;
    {
        const bool branch_taken_0x2684dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2684E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2684DCu;
        // 0x2684e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2684dc) {
            ctx->pc = 0x2687E4u;
            goto label_2687e4;
        }
    }
    ctx->pc = 0x2684E4u;
    // 0x2684e4: 0x91030001  lbu         $v1, 0x1($t0)
    ctx->pc = 0x2684e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x2684e8: 0x146000c0  bnez        $v1, . + 4 + (0xC0 << 2)
    ctx->pc = 0x2684E8u;
    {
        const bool branch_taken_0x2684e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2684e8) {
            ctx->pc = 0x2687ECu;
            goto label_2687ec;
        }
    }
    ctx->pc = 0x2684F0u;
    // 0x2684f0: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x2684f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2684f4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2684f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2684f8: 0x102000c6  beqz        $at, . + 4 + (0xC6 << 2)
    ctx->pc = 0x2684F8u;
    {
        const bool branch_taken_0x2684f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2684f8) {
            ctx->pc = 0x268814u;
            goto label_268814;
        }
    }
    ctx->pc = 0x268500u;
    // 0x268500: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x268500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x268504: 0x27ad0080  addiu       $t5, $sp, 0x80
    ctx->pc = 0x268504u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x268508: 0x786cdf90  lq          $t4, -0x2070($v1)
    ctx->pc = 0x268508u;
    SET_GPR_VEC(ctx, 12, FAST_READ128(0x38DF90u));
    // 0x26850c: 0x27a90220  addiu       $t1, $sp, 0x220
    ctx->pc = 0x26850cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x268510: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x268510u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x268514: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x268514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x268518: 0x7fac0080  sq          $t4, 0x80($sp)
    ctx->pc = 0x268518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 12));
    // 0x26851c: 0x786bdfa0  lq          $t3, -0x2060($v1)
    ctx->pc = 0x26851cu;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x38DFA0u));
    // 0x268520: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x268520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x268524: 0x7fab0090  sq          $t3, 0x90($sp)
    ctx->pc = 0x268524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 11));
    // 0x268528: 0x786adfb0  lq          $t2, -0x2050($v1)
    ctx->pc = 0x268528u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x38DFB0u));
    // 0x26852c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26852cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x268530: 0x7faa00a0  sq          $t2, 0xA0($sp)
    ctx->pc = 0x268530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 10));
    // 0x268534: 0x7866dfc0  lq          $a2, -0x2040($v1)
    ctx->pc = 0x268534u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x38DFC0u));
    // 0x268538: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x268538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26853c: 0x7fa600b0  sq          $a2, 0xB0($sp)
    ctx->pc = 0x26853cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 6));
    // 0x268540: 0xdc63dfd0  ld          $v1, -0x2030($v1)
    ctx->pc = 0x268540u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x38DFD0u));
    // 0x268544: 0xffa300c0  sd          $v1, 0xC0($sp)
    ctx->pc = 0x268544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 3));
label_268548:
    // 0x268548: 0x85a60000  lh          $a2, 0x0($t5)
    ctx->pc = 0x268548u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x26854c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x26854cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x268550: 0x85a30002  lh          $v1, 0x2($t5)
    ctx->pc = 0x268550u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x268554: 0xa5260000  sh          $a2, 0x0($t1)
    ctx->pc = 0x268554u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x268558: 0xa5230002  sh          $v1, 0x2($t1)
    ctx->pc = 0x268558u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x26855c: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x26855cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x268560: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x268560u;
    {
        const bool branch_taken_0x268560 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x268564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268560u;
        // 0x268564: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268560) {
            ctx->pc = 0x268548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268548;
        }
    }
    ctx->pc = 0x268568u;
    // 0x268568: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x268568u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x26856c: 0x27aa0000  addiu       $t2, $sp, 0x0
    ctx->pc = 0x26856cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x268570: 0x24e7dfe0  addiu       $a3, $a3, -0x2020
    ctx->pc = 0x268570u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959072));
    // 0x268574: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x268574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_268578:
    // 0x268578: 0x78e30000  lq          $v1, 0x0($a3)
    ctx->pc = 0x268578u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26857c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x26857cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x268580: 0x7d430000  sq          $v1, 0x0($t2)
    ctx->pc = 0x268580u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 3));
    // 0x268584: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x268584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x268588: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x268588u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x26858c: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26858Cu;
    {
        const bool branch_taken_0x26858c = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x26858c) {
            ctx->pc = 0x268578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268578;
        }
    }
    ctx->pc = 0x268594u;
    // 0x268594: 0xdce30000  ld          $v1, 0x0($a3)
    ctx->pc = 0x268594u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x268598: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x268598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26859c: 0x27a90000  addiu       $t1, $sp, 0x0
    ctx->pc = 0x26859cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x2685a0: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x2685a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2685a4: 0xfd430000  sd          $v1, 0x0($t2)
    ctx->pc = 0x2685a4u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 3));
    // 0x2685a8: 0x27a701a0  addiu       $a3, $sp, 0x1A0
    ctx->pc = 0x2685a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x2685ac: 0xe5400008  swc1        $f0, 0x8($t2)
    ctx->pc = 0x2685acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 8), bits); }
label_2685b0:
    // 0x2685b0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x2685b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2685b4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2685b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2685b8: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x2685b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x2685bc: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x2685bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x2685c0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2685c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2685c4: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2685C4u;
    {
        const bool branch_taken_0x2685c4 = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x2685c4) {
            ctx->pc = 0x2685B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2685b0;
        }
    }
    ctx->pc = 0x2685CCu;
    // 0x2685cc: 0x908a0001  lbu         $t2, 0x1($a0)
    ctx->pc = 0x2685ccu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x2685d0: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x2685d0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2685d4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2685d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2685d8: 0xa3040  sll         $a2, $t2, 1
    ctx->pc = 0x2685d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x2685dc: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x2685dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x2685e0: 0x74840  sll         $t1, $a3, 1
    ctx->pc = 0x2685e0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2685e4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2685e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2685e8: 0xdd5021  addu        $t2, $a2, $sp
    ctx->pc = 0x2685e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x2685ec: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x2685ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2685f0: 0x95290220  lhu         $t1, 0x220($t1)
    ctx->pc = 0x2685f0u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 544)));
    // 0x2685f4: 0x5200004  bltz        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2685F4u;
    {
        const bool branch_taken_0x2685f4 = (GPR_S64(ctx, 9) < 0);
        ctx->pc = 0x2685F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685F4u;
        // 0x2685f8: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2685f4) {
            ctx->pc = 0x268608u;
            goto label_268608;
        }
    }
    ctx->pc = 0x2685FCu;
    // 0x2685fc: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x2685fcu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268600: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x268600u;
    {
        const bool branch_taken_0x268600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268600u;
        // 0x268604: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x268600) {
            ctx->pc = 0x268624u;
            goto label_268624;
        }
    }
    ctx->pc = 0x268608u;
label_268608:
    // 0x268608: 0x95042  srl         $t2, $t1, 1
    ctx->pc = 0x268608u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
    // 0x26860c: 0x31290001  andi        $t1, $t1, 0x1
    ctx->pc = 0x26860cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)1);
    // 0x268610: 0x1495025  or          $t2, $t2, $t1
    ctx->pc = 0x268610u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x268614: 0x448a0000  mtc1        $t2, $f0
    ctx->pc = 0x268614u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268618: 0x0  nop
    ctx->pc = 0x268618u;
    // NOP
    // 0x26861c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26861cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x268620: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x268620u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_268624:
    // 0x268624: 0x7d5021  addu        $t2, $v1, $sp
    ctx->pc = 0x268624u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x268628: 0x3c094f00  lui         $t1, 0x4F00
    ctx->pc = 0x268628u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20224 << 16));
    // 0x26862c: 0xc54101a0  lwc1        $f1, 0x1A0($t2)
    ctx->pc = 0x26862cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x268630: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x268630u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268634: 0x0  nop
    ctx->pc = 0x268634u;
    // NOP
    // 0x268638: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x268638u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26863c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26863cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268640: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x268640u;
    {
        const bool branch_taken_0x268640 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268640) {
            ctx->pc = 0x268658u;
            goto label_268658;
        }
    }
    ctx->pc = 0x268648u;
    // 0x268648: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268648u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26864c: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x26864cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x268650: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x268650u;
    {
        const bool branch_taken_0x268650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268650u;
        // 0x268654: 0x314affff  andi        $t2, $t2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268650) {
            ctx->pc = 0x268674u;
            goto label_268674;
        }
    }
    ctx->pc = 0x268658u;
label_268658:
    // 0x268658: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x268658u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x26865c: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x26865cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x268660: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268660u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268664: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x268664u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x268668: 0x0  nop
    ctx->pc = 0x268668u;
    // NOP
    // 0x26866c: 0x1495025  or          $t2, $t2, $t1
    ctx->pc = 0x26866cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x268670: 0x314affff  andi        $t2, $t2, 0xFFFF
    ctx->pc = 0x268670u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
label_268674:
    // 0x268674: 0x3149ffff  andi        $t1, $t2, 0xFFFF
    ctx->pc = 0x268674u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x268678: 0x1920005e  blez        $t1, . + 4 + (0x5E << 2)
    ctx->pc = 0x268678u;
    {
        const bool branch_taken_0x268678 = (GPR_S64(ctx, 9) <= 0);
        if (branch_taken_0x268678) {
            ctx->pc = 0x2687F4u;
            goto label_2687f4;
        }
    }
    ctx->pc = 0x268680u;
    // 0x268680: 0x29210015  slti        $at, $t1, 0x15
    ctx->pc = 0x268680u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x268684: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x268684u;
    {
        const bool branch_taken_0x268684 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x268684) {
            ctx->pc = 0x268694u;
            goto label_268694;
        }
    }
    ctx->pc = 0x26868Cu;
    // 0x26868c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26868Cu;
    {
        const bool branch_taken_0x26868c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26868Cu;
        // 0x268690: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26868c) {
            ctx->pc = 0x268698u;
            goto label_268698;
        }
    }
    ctx->pc = 0x268694u;
label_268694:
    // 0x268694: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x268694u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_268698:
    // 0x268698: 0x27ae0080  addiu       $t6, $sp, 0x80
    ctx->pc = 0x268698u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x26869c: 0x27ad0150  addiu       $t5, $sp, 0x150
    ctx->pc = 0x26869cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x2686a0: 0x240c0012  addiu       $t4, $zero, 0x12
    ctx->pc = 0x2686a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2686a4:
    // 0x2686a4: 0x85cb0000  lh          $t3, 0x0($t6)
    ctx->pc = 0x2686a4u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2686a8: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x2686a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x2686ac: 0x85ca0002  lh          $t2, 0x2($t6)
    ctx->pc = 0x2686acu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x2686b0: 0xa5ab0000  sh          $t3, 0x0($t5)
    ctx->pc = 0x2686b0u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 11));
    // 0x2686b4: 0xa5aa0002  sh          $t2, 0x2($t5)
    ctx->pc = 0x2686b4u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 2), (uint16_t)GPR_U32(ctx, 10));
    // 0x2686b8: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x2686b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x2686bc: 0x1d80fff9  bgtz        $t4, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2686BCu;
    {
        const bool branch_taken_0x2686bc = (GPR_S64(ctx, 12) > 0);
        ctx->pc = 0x2686C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686BCu;
        // 0x2686c0: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2686bc) {
            ctx->pc = 0x2686A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2686a4;
        }
    }
    ctx->pc = 0x2686C4u;
    // 0x2686c4: 0x27ad0000  addiu       $t5, $sp, 0x0
    ctx->pc = 0x2686c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x2686c8: 0x27ac00d0  addiu       $t4, $sp, 0xD0
    ctx->pc = 0x2686c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2686cc: 0x240b001f  addiu       $t3, $zero, 0x1F
    ctx->pc = 0x2686ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_2686d0:
    // 0x2686d0: 0x8daa0000  lw          $t2, 0x0($t5)
    ctx->pc = 0x2686d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2686d4: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x2686d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x2686d8: 0xad8a0000  sw          $t2, 0x0($t4)
    ctx->pc = 0x2686d8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 10));
    // 0x2686dc: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x2686dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2686e0: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x2686e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x2686e4: 0x1d60fffa  bgtz        $t3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2686E4u;
    {
        const bool branch_taken_0x2686e4 = (GPR_S64(ctx, 11) > 0);
        if (branch_taken_0x2686e4) {
            ctx->pc = 0x2686D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2686d0;
        }
    }
    ctx->pc = 0x2686ECu;
    // 0x2686ec: 0x908a0003  lbu         $t2, 0x3($a0)
    ctx->pc = 0x2686ecu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2686f0: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x2686f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2686f4: 0x8a2023  subu        $a0, $a0, $t2
    ctx->pc = 0x2686f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x2686f8: 0x4800040  bltz        $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2686F8u;
    {
        const bool branch_taken_0x2686f8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2686f8) {
            ctx->pc = 0x2687FCu;
            goto label_2687fc;
        }
    }
    ctx->pc = 0x268700u;
label_268700:
    // 0x268700: 0xdd3021  addu        $a2, $a2, $sp
    ctx->pc = 0x268700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x268704: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x268704u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x268708: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x268708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x26870c: 0x94840150  lhu         $a0, 0x150($a0)
    ctx->pc = 0x26870cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x268710: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x268710u;
    {
        const bool branch_taken_0x268710 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x268710) {
            ctx->pc = 0x268724u;
            goto label_268724;
        }
    }
    ctx->pc = 0x268718u;
    // 0x268718: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x268718u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26871c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26871Cu;
    {
        const bool branch_taken_0x26871c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26871Cu;
        // 0x268720: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26871c) {
            ctx->pc = 0x268740u;
            goto label_268740;
        }
    }
    ctx->pc = 0x268724u;
label_268724:
    // 0x268724: 0x43042  srl         $a2, $a0, 1
    ctx->pc = 0x268724u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x268728: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x268728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x26872c: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x26872cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x268730: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x268730u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268734: 0x0  nop
    ctx->pc = 0x268734u;
    // NOP
    // 0x268738: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x268738u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26873c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26873cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_268740:
    // 0x268740: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x268740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x268744: 0xc48100d0  lwc1        $f1, 0xD0($a0)
    ctx->pc = 0x268744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x268748: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x268748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x26874c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26874cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268750: 0x0  nop
    ctx->pc = 0x268750u;
    // NOP
    // 0x268754: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x268754u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x268758: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x268758u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26875c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x26875Cu;
    {
        const bool branch_taken_0x26875c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26875c) {
            ctx->pc = 0x268774u;
            goto label_268774;
        }
    }
    ctx->pc = 0x268764u;
    // 0x268764: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268764u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268768: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x268768u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x26876c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26876Cu;
    {
        const bool branch_taken_0x26876c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26876Cu;
        // 0x268770: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26876c) {
            ctx->pc = 0x268790u;
            goto label_268790;
        }
    }
    ctx->pc = 0x268774u;
label_268774:
    // 0x268774: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x268774u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x268778: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x268778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x26877c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26877cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268780: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x268780u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x268784: 0x0  nop
    ctx->pc = 0x268784u;
    // NOP
    // 0x268788: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x268788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x26878c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x26878cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_268790:
    // 0x268790: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x268790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x268794: 0x1860001b  blez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x268794u;
    {
        const bool branch_taken_0x268794 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x268794) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x26879Cu;
    // 0x26879c: 0x28610015  slti        $at, $v1, 0x15
    ctx->pc = 0x26879cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x2687a0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2687A0u;
    {
        const bool branch_taken_0x2687a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2687a0) {
            ctx->pc = 0x2687B0u;
            goto label_2687b0;
        }
    }
    ctx->pc = 0x2687A8u;
    // 0x2687a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2687A8u;
    {
        const bool branch_taken_0x2687a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687A8u;
        // 0x2687ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687a8) {
            ctx->pc = 0x2687B4u;
            goto label_2687b4;
        }
    }
    ctx->pc = 0x2687B0u;
label_2687b0:
    // 0x2687b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2687b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2687b4:
    // 0x2687b4: 0x11230017  beq         $t1, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2687B4u;
    {
        const bool branch_taken_0x2687b4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x2687b4) {
            ctx->pc = 0x268814u;
            goto label_268814;
        }
    }
    ctx->pc = 0x2687BCu;
    // 0x2687bc: 0x9082a  slt         $at, $zero, $t1
    ctx->pc = 0x2687bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x2687c0: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x2687C0u;
    {
        const bool branch_taken_0x2687c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2687c0) {
            ctx->pc = 0x268814u;
            goto label_268814;
        }
    }
    ctx->pc = 0x2687C8u;
    // 0x2687c8: 0x91030002  lbu         $v1, 0x2($t0)
    ctx->pc = 0x2687c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x2687cc: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2687CCu;
    {
        const bool branch_taken_0x2687cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2687cc) {
            ctx->pc = 0x26880Cu;
            goto label_26880c;
        }
    }
    ctx->pc = 0x2687D4u;
    // 0x2687d4: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x2687D4u;
    {
        const bool branch_taken_0x2687d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2687d4) {
            ctx->pc = 0x26880Cu;
            goto label_26880c;
        }
    }
    ctx->pc = 0x2687DCu;
label_2687dc:
    // 0x2687dc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2687DCu;
    {
        const bool branch_taken_0x2687dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687DCu;
        // 0x2687e0: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687dc) {
            ctx->pc = 0x268818u;
            goto label_268818;
        }
    }
    ctx->pc = 0x2687E4u;
label_2687e4:
    // 0x2687e4: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2687E4u;
    {
        const bool branch_taken_0x2687e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687E4u;
        // 0x2687e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687e4) {
            ctx->pc = 0x2687DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2687dc;
        }
    }
    ctx->pc = 0x2687ECu;
label_2687ec:
    // 0x2687ec: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2687ECu;
    {
        const bool branch_taken_0x2687ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687ECu;
        // 0x2687f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687ec) {
            ctx->pc = 0x2687DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2687dc;
        }
    }
    ctx->pc = 0x2687F4u;
label_2687f4:
    // 0x2687f4: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x2687F4u;
    {
        const bool branch_taken_0x2687f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687F4u;
        // 0x2687f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687f4) {
            ctx->pc = 0x268698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268698;
        }
    }
    ctx->pc = 0x2687FCu;
label_2687fc:
    // 0x2687fc: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x2687FCu;
    {
        const bool branch_taken_0x2687fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687FCu;
        // 0x268800: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687fc) {
            ctx->pc = 0x268700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268700;
        }
    }
    ctx->pc = 0x268804u;
label_268804:
    // 0x268804: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x268804u;
    {
        const bool branch_taken_0x268804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268804u;
        // 0x268808: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268804) {
            ctx->pc = 0x2687B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2687b4;
        }
    }
    ctx->pc = 0x26880Cu;
label_26880c:
    // 0x26880c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x26880Cu;
    {
        const bool branch_taken_0x26880c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26880Cu;
        // 0x268810: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26880c) {
            ctx->pc = 0x2687DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2687dc;
        }
    }
    ctx->pc = 0x268814u;
label_268814:
    // 0x268814: 0x27bd0270  addiu       $sp, $sp, 0x270
    ctx->pc = 0x268814u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
label_268818:
    // 0x268818: 0x3e00008  jr          $ra
    ctx->pc = 0x268818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268820u;
}
