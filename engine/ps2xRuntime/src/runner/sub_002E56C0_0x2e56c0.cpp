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

// Function: sub_002E56C0
// Address: 0x2e56c0 - 0x2e5910
void sub_002E56C0_0x2e56c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E56C0_0x2e56c0");
#endif

    switch (ctx->pc) {
        case 0x2e5760u: goto label_2e5760;
        case 0x2e5788u: goto label_2e5788;
        case 0x2e57b8u: goto label_2e57b8;
        case 0x2e57c0u: goto label_2e57c0;
        case 0x2e57e0u: goto label_2e57e0;
        case 0x2e5810u: goto label_2e5810;
        case 0x2e5818u: goto label_2e5818;
        case 0x2e5840u: goto label_2e5840;
        case 0x2e5870u: goto label_2e5870;
        case 0x2e5874u: goto label_2e5874;
        case 0x2e587cu: goto label_2e587c;
        case 0x2e58a4u: goto label_2e58a4;
        case 0x2e58c8u: goto label_2e58c8;
        case 0x2e58f4u: goto label_2e58f4;
        case 0x2e58fcu: goto label_2e58fc;
        default: break;
    }

    ctx->pc = 0x2e56c0u;

    // 0x2e56c0: 0x8f838594  lw          $v1, -0x7A6C($gp)
    ctx->pc = 0x2e56c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2e56c4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2e56c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2e56c8: 0x1080006c  beqz        $a0, . + 4 + (0x6C << 2)
    ctx->pc = 0x2E56C8u;
    {
        const bool branch_taken_0x2e56c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E56CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E56C8u;
        // 0x2e56cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e56c8) {
            ctx->pc = 0x2E587Cu;
            goto label_2e587c;
        }
    }
    ctx->pc = 0x2E56D0u;
    // 0x2e56d0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2e56d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e56d4: 0x14830050  bne         $a0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x2E56D4u;
    {
        const bool branch_taken_0x2e56d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e56d4) {
            ctx->pc = 0x2E5818u;
            goto label_2e5818;
        }
    }
    ctx->pc = 0x2E56DCu;
    // 0x2e56dc: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2e56dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2e56e0: 0xc4830014  lwc1        $f3, 0x14($a0)
    ctx->pc = 0x2e56e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2e56e4: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x2e56e4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x2e56e8: 0x3c03c46d  lui         $v1, 0xC46D
    ctx->pc = 0x2e56e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50285 << 16));
    // 0x2e56ec: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2e56ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2e56f0: 0x0  nop
    ctx->pc = 0x2e56f0u;
    // NOP
    // 0x2e56f4: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x2e56f4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x2e56f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e56f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e56fc: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x2E56FCu;
    {
        const bool branch_taken_0x2e56fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e56fc) {
            ctx->pc = 0x2E5760u;
            goto label_2e5760;
        }
    }
    ctx->pc = 0x2E5704u;
    // 0x2e5704: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x2e5704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e5708: 0x46000945  abs.s       $f5, $f1
    ctx->pc = 0x2e5708u;
    ctx->f[5] = FPU_ABS_S(ctx->f[1]);
    // 0x2e570c: 0x3c03449d  lui         $v1, 0x449D
    ctx->pc = 0x2e570cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17565 << 16));
    // 0x2e5710: 0x3463e000  ori         $v1, $v1, 0xE000
    ctx->pc = 0x2e5710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x2e5714: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2e5714u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e5718: 0x0  nop
    ctx->pc = 0x2e5718u;
    // NOP
    // 0x2e571c: 0x46000105  abs.s       $f4, $f0
    ctx->pc = 0x2e571cu;
    ctx->f[4] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5720: 0x46042834  c.lt.s      $f5, $f4
    ctx->pc = 0x2e5720u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5724: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x2E5724u;
    {
        const bool branch_taken_0x2e5724 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5724) {
            ctx->pc = 0x2E5760u;
            goto label_2e5760;
        }
    }
    ctx->pc = 0x2E572Cu;
    // 0x2e572c: 0x460018c5  abs.s       $f3, $f3
    ctx->pc = 0x2e572cu;
    ctx->f[3] = FPU_ABS_S(ctx->f[3]);
    // 0x2e5730: 0x46001085  abs.s       $f2, $f2
    ctx->pc = 0x2e5730u;
    ctx->f[2] = FPU_ABS_S(ctx->f[2]);
    // 0x2e5734: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x2e5734u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5738: 0x45000070  bc1f        . + 4 + (0x70 << 2)
    ctx->pc = 0x2E5738u;
    {
        const bool branch_taken_0x2e5738 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5738) {
            ctx->pc = 0x2E58FCu;
            goto label_2e58fc;
        }
    }
    ctx->pc = 0x2E5740u;
    // 0x2e5740: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x2e5740u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x2e5744: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2e5744u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x2e5748: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e5748u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e574c: 0x4500006b  bc1f        . + 4 + (0x6B << 2)
    ctx->pc = 0x2E574Cu;
    {
        const bool branch_taken_0x2e574c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e574c) {
            ctx->pc = 0x2E58FCu;
            goto label_2e58fc;
        }
    }
    ctx->pc = 0x2E5754u;
    // 0x2e5754: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5758: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2E5758u;
    {
        const bool branch_taken_0x2e5758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5758u;
        // 0x2e575c: 0x90431819  lbu         $v1, 0x1819($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6169)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5758) {
            ctx->pc = 0x2E57C0u;
            goto label_2e57c0;
        }
    }
    ctx->pc = 0x2E5760u;
label_2e5760:
    // 0x2e5760: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5764: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e5764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e5768: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e5768u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e576c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E576Cu;
    {
        const bool branch_taken_0x2e576c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e576c) {
            ctx->pc = 0x2E5788u;
            goto label_2e5788;
        }
    }
    ctx->pc = 0x2E5774u;
    // 0x2e5774: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e5774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e5778: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e5778u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e577c: 0x0  nop
    ctx->pc = 0x2e577cu;
    // NOP
    // 0x2e5780: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E5780u;
    {
        const bool branch_taken_0x2e5780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5780u;
        // 0x2e5784: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5780) {
            ctx->pc = 0x2E578Cu;
            goto label_2e578c;
        }
    }
    ctx->pc = 0x2E5788u;
label_2e5788:
    // 0x2e5788: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e5788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e578c:
    // 0x2e578c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e578cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e5790: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5794: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e5794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e5798: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e5798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e579c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e579cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e57a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e57a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e57a4: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e57a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e57a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E57A8u;
    {
        const bool branch_taken_0x2e57a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e57a8) {
            ctx->pc = 0x2E57B8u;
            goto label_2e57b8;
        }
    }
    ctx->pc = 0x2E57B0u;
    // 0x2e57b0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2E57B0u;
    {
        const bool branch_taken_0x2e57b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E57B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E57B0u;
        // 0x2e57b4: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e57b0) {
            ctx->pc = 0x2E5874u;
            goto label_2e5874;
        }
    }
    ctx->pc = 0x2E57B8u;
label_2e57b8:
    // 0x2e57b8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2E57B8u;
    {
        const bool branch_taken_0x2e57b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E57B8u;
        // 0x2e57bc: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e57b8) {
            ctx->pc = 0x2E5874u;
            goto label_2e5874;
        }
    }
    ctx->pc = 0x2E57C0u;
label_2e57c0:
    // 0x2e57c0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e57c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e57c4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E57C4u;
    {
        const bool branch_taken_0x2e57c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e57c4) {
            ctx->pc = 0x2E57E0u;
            goto label_2e57e0;
        }
    }
    ctx->pc = 0x2E57CCu;
    // 0x2e57cc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e57ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e57d0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2e57d0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e57d4: 0x0  nop
    ctx->pc = 0x2e57d4u;
    // NOP
    // 0x2e57d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E57D8u;
    {
        const bool branch_taken_0x2e57d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E57D8u;
        // 0x2e57dc: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e57d8) {
            ctx->pc = 0x2E57E4u;
            goto label_2e57e4;
        }
    }
    ctx->pc = 0x2E57E0u;
label_2e57e0:
    // 0x2e57e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e57e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e57e4:
    // 0x2e57e4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e57e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e57e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e57e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e57ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e57ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e57f0: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e57f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e57f4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e57f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e57f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e57f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e57fc: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e57fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e5800: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5800u;
    {
        const bool branch_taken_0x2e5800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5800) {
            ctx->pc = 0x2E5810u;
            goto label_2e5810;
        }
    }
    ctx->pc = 0x2E5808u;
    // 0x2e5808: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2E5808u;
    {
        const bool branch_taken_0x2e5808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5808u;
        // 0x2e580c: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5808) {
            ctx->pc = 0x2E5874u;
            goto label_2e5874;
        }
    }
    ctx->pc = 0x2E5810u;
label_2e5810:
    // 0x2e5810: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2E5810u;
    {
        const bool branch_taken_0x2e5810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5810u;
        // 0x2e5814: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5810) {
            ctx->pc = 0x2E5874u;
            goto label_2e5874;
        }
    }
    ctx->pc = 0x2E5818u;
label_2e5818:
    // 0x2e5818: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e581c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e581cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e5820: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e5820u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e5824: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E5824u;
    {
        const bool branch_taken_0x2e5824 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5824) {
            ctx->pc = 0x2E5840u;
            goto label_2e5840;
        }
    }
    ctx->pc = 0x2E582Cu;
    // 0x2e582c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e582cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e5830: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e5830u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e5834: 0x0  nop
    ctx->pc = 0x2e5834u;
    // NOP
    // 0x2e5838: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E5838u;
    {
        const bool branch_taken_0x2e5838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5838u;
        // 0x2e583c: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5838) {
            ctx->pc = 0x2E5844u;
            goto label_2e5844;
        }
    }
    ctx->pc = 0x2E5840u;
label_2e5840:
    // 0x2e5840: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e5840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e5844:
    // 0x2e5844: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e5844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e5848: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e584c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e584cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e5850: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e5850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e5854: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e5858: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e5858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e585c: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e585cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e5860: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5860u;
    {
        const bool branch_taken_0x2e5860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5860) {
            ctx->pc = 0x2E5870u;
            goto label_2e5870;
        }
    }
    ctx->pc = 0x2E5868u;
    // 0x2e5868: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E5868u;
    {
        const bool branch_taken_0x2e5868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5868u;
        // 0x2e586c: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5868) {
            ctx->pc = 0x2E5874u;
            goto label_2e5874;
        }
    }
    ctx->pc = 0x2E5870u;
label_2e5870:
    // 0x2e5870: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x2e5870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_2e5874:
    // 0x2e5874: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2E5874u;
    {
        const bool branch_taken_0x2e5874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5874) {
            ctx->pc = 0x2E58FCu;
            goto label_2e58fc;
        }
    }
    ctx->pc = 0x2E587Cu;
label_2e587c:
    // 0x2e587c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2e587cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2e5880: 0x2484e1f0  addiu       $a0, $a0, -0x1E10
    ctx->pc = 0x2e5880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959600));
    // 0x2e5884: 0xc48100e0  lwc1        $f1, 0xE0($a0)
    ctx->pc = 0x2e5884u;
    { uint32_t bits = FAST_READ32(0x56E2D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e5888: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2e5888u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e588c: 0x0  nop
    ctx->pc = 0x2e588cu;
    // NOP
    // 0x2e5890: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e5890u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e5894: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5894u;
    {
        const bool branch_taken_0x2e5894 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e5894) {
            ctx->pc = 0x2E58A4u;
            goto label_2e58a4;
        }
    }
    ctx->pc = 0x2E589Cu;
    // 0x2e589c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E589Cu;
    {
        const bool branch_taken_0x2e589c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E58A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E589Cu;
        // 0x2e58a0: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e589c) {
            ctx->pc = 0x2E58A8u;
            goto label_2e58a8;
        }
    }
    ctx->pc = 0x2E58A4u;
label_2e58a4:
    // 0x2e58a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e58a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e58a8:
    // 0x2e58a8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2e58a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2e58ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2e58acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e58b0: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x2e58b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e58b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e58b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e58b8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2E58B8u;
    {
        const bool branch_taken_0x2e58b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e58b8) {
            ctx->pc = 0x2E58C8u;
            goto label_2e58c8;
        }
    }
    ctx->pc = 0x2E58C0u;
    // 0x2e58c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E58C0u;
    {
        const bool branch_taken_0x2e58c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58C0u;
        // 0x2e58c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e58c0) {
            ctx->pc = 0x2E58CCu;
            goto label_2e58cc;
        }
    }
    ctx->pc = 0x2E58C8u;
label_2e58c8:
    // 0x2e58c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e58c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e58cc:
    // 0x2e58cc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E58CCu;
    {
        const bool branch_taken_0x2e58cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e58cc) {
            ctx->pc = 0x2E58DCu;
            goto label_2e58dc;
        }
    }
    ctx->pc = 0x2E58D4u;
    // 0x2e58d4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2e58d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2e58d8: 0x2484fab0  addiu       $a0, $a0, -0x550
    ctx->pc = 0x2e58d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965936));
label_2e58dc:
    // 0x2e58dc: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x2e58dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2e58e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e58e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e58e4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E58E4u;
    {
        const bool branch_taken_0x2e58e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e58e4) {
            ctx->pc = 0x2E58F4u;
            goto label_2e58f4;
        }
    }
    ctx->pc = 0x2E58ECu;
    // 0x2e58ec: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2E58ECu;
    {
        const bool branch_taken_0x2e58ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E58F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58ECu;
        // 0x2e58f0: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e58ec) {
            ctx->pc = 0x2E5874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5874;
        }
    }
    ctx->pc = 0x2E58F4u;
label_2e58f4:
    // 0x2e58f4: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2E58F4u;
    {
        const bool branch_taken_0x2e58f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E58F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E58F4u;
        // 0x2e58f8: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e58f4) {
            ctx->pc = 0x2E5874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e5874;
        }
    }
    ctx->pc = 0x2E58FCu;
label_2e58fc:
    // 0x2e58fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E58FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E58FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E5904u;
    // 0x2e5904: 0x0  nop
    ctx->pc = 0x2e5904u;
    // NOP
    // 0x2e5908: 0x0  nop
    ctx->pc = 0x2e5908u;
    // NOP
    // 0x2e590c: 0x0  nop
    ctx->pc = 0x2e590cu;
    // NOP
    ctx->pc = 0x2e5910u;
}
