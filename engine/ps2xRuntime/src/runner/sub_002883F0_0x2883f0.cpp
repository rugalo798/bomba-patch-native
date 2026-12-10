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

// Function: sub_002883F0
// Address: 0x2883f0 - 0x288870
void sub_002883F0_0x2883f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002883F0_0x2883f0");
#endif

    switch (ctx->pc) {
        case 0x288408u: goto label_288408;
        case 0x2884d4u: goto label_2884d4;
        case 0x288534u: goto label_288534;
        case 0x288560u: goto label_288560;
        case 0x288570u: goto label_288570;
        case 0x288580u: goto label_288580;
        case 0x288588u: goto label_288588;
        case 0x288608u: goto label_288608;
        case 0x288664u: goto label_288664;
        case 0x28871cu: goto label_28871c;
        case 0x288804u: goto label_288804;
        case 0x288868u: goto label_288868;
        default: break;
    }

    ctx->pc = 0x2883f0u;

    // 0x2883f0: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x2883f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x2883f4: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2883F4u;
    {
        const bool branch_taken_0x2883f4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2883f4) {
            ctx->pc = 0x2883F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2883F4u;
            // 0x2883f8: 0x33842  srl         $a3, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288408u;
            goto label_288408;
        }
    }
    ctx->pc = 0x2883FCu;
    // 0x2883fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2883fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288400: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x288400u;
    {
        const bool branch_taken_0x288400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288400u;
        // 0x288404: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x288400) {
            ctx->pc = 0x288420u;
            goto label_288420;
        }
    }
    ctx->pc = 0x288408u;
label_288408:
    // 0x288408: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x288408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x28840c: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x28840cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x288410: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x288410u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288414: 0x0  nop
    ctx->pc = 0x288414u;
    // NOP
    // 0x288418: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x288418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x28841c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x28841cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_288420:
    // 0x288420: 0x3c07437f  lui         $a3, 0x437F
    ctx->pc = 0x288420u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17279 << 16));
    // 0x288424: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x288424u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x288428: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x288428u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28842c: 0x0  nop
    ctx->pc = 0x28842cu;
    // NOP
    // 0x288430: 0x46000903  div.s       $f4, $f1, $f0
    ctx->pc = 0x288430u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x288434: 0x0  nop
    ctx->pc = 0x288434u;
    // NOP
    // 0x288438: 0x0  nop
    ctx->pc = 0x288438u;
    // NOP
    // 0x28843c: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x28843cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x288440: 0x14200051  bnez        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x288440u;
    {
        const bool branch_taken_0x288440 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x288440) {
            ctx->pc = 0x288588u;
            goto label_288588;
        }
    }
    ctx->pc = 0x288448u;
    // 0x288448: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x288448u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x28844c: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x28844Cu;
    {
        const bool branch_taken_0x28844c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28844c) {
            ctx->pc = 0x288588u;
            goto label_288588;
        }
    }
    ctx->pc = 0x288454u;
    // 0x288454: 0x90c60000  lbu         $a2, 0x0($a2)
    ctx->pc = 0x288454u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x288458: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x288458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28845c: 0x54c3001d  bnel        $a2, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x28845Cu;
    {
        const bool branch_taken_0x28845c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x28845c) {
            ctx->pc = 0x288460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28845Cu;
            // 0x288460: 0x3c03437e  lui         $v1, 0x437E (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17278 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2884D4u;
            goto label_2884d4;
        }
    }
    ctx->pc = 0x288464u;
    // 0x288464: 0x3c03437e  lui         $v1, 0x437E
    ctx->pc = 0x288464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17278 << 16));
    // 0x288468: 0x93869fb8  lbu         $a2, -0x6048($gp)
    ctx->pc = 0x288468u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x28846c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28846cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288470: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x288470u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x288474: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x288474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x288478: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x288478u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28847c: 0x3c034188  lui         $v1, 0x4188
    ctx->pc = 0x28847cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16776 << 16));
    // 0x288480: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x288480u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x288484: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x288484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x288488: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x288488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x28848c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x28848cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288490: 0x618c3  sra         $v1, $a2, 3
    ctx->pc = 0x288490u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 3));
    // 0x288494: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x288494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x288498: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x288498u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x28849c: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x28849cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2884a0: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x2884a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x2884a4: 0xa3839fb8  sb          $v1, -0x6048($gp)
    ctx->pc = 0x2884a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 3));
    // 0x2884a8: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2884a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2884ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2884acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2884b0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2884b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2884b4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2884b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2884b8: 0x0  nop
    ctx->pc = 0x2884b8u;
    // NOP
    // 0x2884bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2884bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2884c0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x2884c0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2884c4: 0x0  nop
    ctx->pc = 0x2884c4u;
    // NOP
    // 0x2884c8: 0x0  nop
    ctx->pc = 0x2884c8u;
    // NOP
    // 0x2884cc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2884CCu;
    {
        const bool branch_taken_0x2884cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2884D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2884CCu;
        // 0x2884d0: 0x460118dc  madd.s      $f3, $f3, $f1 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2884cc) {
            ctx->pc = 0x288534u;
            goto label_288534;
        }
    }
    ctx->pc = 0x2884D4u;
label_2884d4:
    // 0x2884d4: 0x93869fb8  lbu         $a2, -0x6048($gp)
    ctx->pc = 0x2884d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x2884d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2884d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2884dc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2884dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2884e0: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x2884e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x2884e4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2884e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2884e8: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x2884e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x2884ec: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2884ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2884f0: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x2884f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2884f4: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x2884f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x2884f8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x2884f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2884fc: 0x618c3  sra         $v1, $a2, 3
    ctx->pc = 0x2884fcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 3));
    // 0x288500: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x288500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x288504: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x288504u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288508: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x288508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x28850c: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x28850cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x288510: 0xa3839fb8  sb          $v1, -0x6048($gp)
    ctx->pc = 0x288510u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 3));
    // 0x288514: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x288514u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x288518: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x288518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x28851c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x28851cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x288520: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x288520u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x288524: 0x0  nop
    ctx->pc = 0x288524u;
    // NOP
    // 0x288528: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x288528u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x28852c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28852cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x288530: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x288530u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
label_288534:
    // 0x288534: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x288534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x288538: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x288538u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28853c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x28853cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x288540: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x288540u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x288544: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x288544u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x288548: 0x4601101a  mula.s      $f2, $f1
    ctx->pc = 0x288548u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x28854c: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x28854cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x288550: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x288550u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x288554: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x288554u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x288558: 0x50600042  beql        $v1, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x288558u;
    {
        const bool branch_taken_0x288558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x288558) {
            ctx->pc = 0x28855Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288558u;
            // 0x28855c: 0x3c03437e  lui         $v1, 0x437E (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17278 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288664u;
            goto label_288664;
        }
    }
    ctx->pc = 0x288560u;
label_288560:
    // 0x288560: 0x90860008  lbu         $a2, 0x8($a0)
    ctx->pc = 0x288560u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x288564: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x288564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288568: 0x50c3006c  beql        $a2, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x288568u;
    {
        const bool branch_taken_0x288568 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x288568) {
            ctx->pc = 0x28856Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288568u;
            // 0x28856c: 0x93879fb8  lbu         $a3, -0x6048($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28871Cu;
            goto label_28871c;
        }
    }
    ctx->pc = 0x288570u;
label_288570:
    // 0x288570: 0x90850008  lbu         $a1, 0x8($a0)
    ctx->pc = 0x288570u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x288574: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x288574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x288578: 0x50a300a2  beql        $a1, $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x288578u;
    {
        const bool branch_taken_0x288578 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x288578) {
            ctx->pc = 0x28857Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288578u;
            // 0x28857c: 0x3c0340c0  lui         $v1, 0x40C0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288804u;
            goto label_288804;
        }
    }
    ctx->pc = 0x288580u;
label_288580:
    // 0x288580: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x288580u;
    {
        const bool branch_taken_0x288580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x288580) {
            ctx->pc = 0x288868u;
            goto label_288868;
        }
    }
    ctx->pc = 0x288588u;
label_288588:
    // 0x288588: 0x90c60000  lbu         $a2, 0x0($a2)
    ctx->pc = 0x288588u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28858c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x28858cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x288590: 0x54c3001d  bnel        $a2, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x288590u;
    {
        const bool branch_taken_0x288590 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x288590) {
            ctx->pc = 0x288594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288590u;
            // 0x288594: 0x3c03437e  lui         $v1, 0x437E (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17278 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288608u;
            goto label_288608;
        }
    }
    ctx->pc = 0x288598u;
    // 0x288598: 0x3c03437e  lui         $v1, 0x437E
    ctx->pc = 0x288598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17278 << 16));
    // 0x28859c: 0x93869fb8  lbu         $a2, -0x6048($gp)
    ctx->pc = 0x28859cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x2885a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2885a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2885a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2885a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2885a8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2885a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2885ac: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2885acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2885b0: 0x3c034140  lui         $v1, 0x4140
    ctx->pc = 0x2885b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16704 << 16));
    // 0x2885b4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2885b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2885b8: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x2885b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2885bc: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x2885bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x2885c0: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x2885c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2885c4: 0x618c3  sra         $v1, $a2, 3
    ctx->pc = 0x2885c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 3));
    // 0x2885c8: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x2885c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x2885cc: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x2885ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2885d0: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x2885d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2885d4: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x2885d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x2885d8: 0xa3839fb8  sb          $v1, -0x6048($gp)
    ctx->pc = 0x2885d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 3));
    // 0x2885dc: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2885dcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2885e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2885e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2885e4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2885e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2885e8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2885e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2885ec: 0x0  nop
    ctx->pc = 0x2885ecu;
    // NOP
    // 0x2885f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2885f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2885f4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x2885f4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2885f8: 0x0  nop
    ctx->pc = 0x2885f8u;
    // NOP
    // 0x2885fc: 0x0  nop
    ctx->pc = 0x2885fcu;
    // NOP
    // 0x288600: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x288600u;
    {
        const bool branch_taken_0x288600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288600u;
        // 0x288604: 0x460118dc  madd.s      $f3, $f3, $f1 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288600) {
            ctx->pc = 0x288534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288534;
        }
    }
    ctx->pc = 0x288608u;
label_288608:
    // 0x288608: 0x93869fb8  lbu         $a2, -0x6048($gp)
    ctx->pc = 0x288608u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x28860c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28860cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x288610: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x288610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x288614: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x288614u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x288618: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x288618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x28861c: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x28861cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x288620: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x288620u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288624: 0x618c3  sra         $v1, $a2, 3
    ctx->pc = 0x288624u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 3));
    // 0x288628: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x288628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x28862c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x28862cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288630: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x288630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x288634: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x288634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x288638: 0xa3839fb8  sb          $v1, -0x6048($gp)
    ctx->pc = 0x288638u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 3));
    // 0x28863c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x28863cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288640: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x288640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x288644: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x288644u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x288648: 0x0  nop
    ctx->pc = 0x288648u;
    // NOP
    // 0x28864c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x28864cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x288650: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x288650u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x288654: 0x0  nop
    ctx->pc = 0x288654u;
    // NOP
    // 0x288658: 0x0  nop
    ctx->pc = 0x288658u;
    // NOP
    // 0x28865c: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x28865Cu;
    {
        const bool branch_taken_0x28865c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28865Cu;
        // 0x288660: 0x460208c2  mul.s       $f3, $f1, $f2 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28865c) {
            ctx->pc = 0x288534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288534;
        }
    }
    ctx->pc = 0x288664u;
label_288664:
    // 0x288664: 0x93869fb8  lbu         $a2, -0x6048($gp)
    ctx->pc = 0x288664u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x288668: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x288668u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x28866c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x28866cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x288670: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x288670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x288674: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x288674u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x288678: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x288678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x28867c: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x28867cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x288680: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x288680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x288684: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x288684u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x288688: 0x46043818  adda.s      $f7, $f4
    ctx->pc = 0x288688u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[4]));
    // 0x28868c: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x28868cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x288690: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x288690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x288694: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x288694u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288698: 0x618c3  sra         $v1, $a2, 3
    ctx->pc = 0x288698u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 3));
    // 0x28869c: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x28869cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x2886a0: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x2886a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2886a4: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x2886a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2886a8: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x2886a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x2886ac: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x2886acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2886b0: 0x24e6ffff  addiu       $a2, $a3, -0x1
    ctx->pc = 0x2886b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2886b4: 0x71940  sll         $v1, $a3, 5
    ctx->pc = 0x2886b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x2886b8: 0x44862800  mtc1        $a2, $f5
    ctx->pc = 0x2886b8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2886bc: 0xe31826  xor         $v1, $a3, $v1
    ctx->pc = 0x2886bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 3));
    // 0x2886c0: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x2886c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x2886c4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x2886c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2886c8: 0x618c3  sra         $v1, $a2, 3
    ctx->pc = 0x2886c8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 3));
    // 0x2886cc: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x2886ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x2886d0: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x2886d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2886d4: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x2886d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2886d8: 0xc33026  xor         $a2, $a2, $v1
    ctx->pc = 0x2886d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x2886dc: 0x46062943  div.s       $f5, $f5, $f6
    ctx->pc = 0x2886dcu;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[5], ctx->f[6]); }
    // 0x2886e0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2886e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2886e4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2886e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2886e8: 0x460518dd  msub.s      $f3, $f3, $f5
    ctx->pc = 0x2886e8u;
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[5]));
    // 0x2886ec: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2886ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2886f0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2886f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2886f4: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x2886f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2886f8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x2886f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2886fc: 0xa3869fb8  sb          $a2, -0x6048($gp)
    ctx->pc = 0x2886fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 6));
    // 0x288700: 0x460618c3  div.s       $f3, $f3, $f6
    ctx->pc = 0x288700u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
    // 0x288704: 0x46043818  adda.s      $f7, $f4
    ctx->pc = 0x288704u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[4]));
    // 0x288708: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x288708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28870c: 0x4603109d  msub.s      $f2, $f2, $f3
    ctx->pc = 0x28870cu;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x288710: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x288710u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x288714: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x288714u;
    {
        const bool branch_taken_0x288714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288714u;
        // 0x288718: 0xe4810004  swc1        $f1, 0x4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x288714) {
            ctx->pc = 0x288560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288560;
        }
    }
    ctx->pc = 0x28871Cu;
label_28871c:
    // 0x28871c: 0x3c03437e  lui         $v1, 0x437E
    ctx->pc = 0x28871cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17278 << 16));
    // 0x288720: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x288720u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x288724: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x288724u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x288728: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x288728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x28872c: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x28872cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x288730: 0x73140  sll         $a2, $a3, 5
    ctx->pc = 0x288730u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x288734: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x288734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x288738: 0xe63026  xor         $a2, $a3, $a2
    ctx->pc = 0x288738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 6));
    // 0x28873c: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x28873cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x288740: 0x730c3  sra         $a2, $a3, 3
    ctx->pc = 0x288740u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 7), 3));
    // 0x288744: 0xe63026  xor         $a2, $a3, $a2
    ctx->pc = 0x288744u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 6));
    // 0x288748: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x288748u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x28874c: 0x73140  sll         $a2, $a3, 5
    ctx->pc = 0x28874cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x288750: 0xe63026  xor         $a2, $a3, $a2
    ctx->pc = 0x288750u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 6));
    // 0x288754: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x288754u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x288758: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x288758u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28875c: 0x2507ffff  addiu       $a3, $t0, -0x1
    ctx->pc = 0x28875cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x288760: 0x44873800  mtc1        $a3, $f7
    ctx->pc = 0x288760u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x288764: 0x83140  sll         $a2, $t0, 5
    ctx->pc = 0x288764u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x288768: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x288768u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x28876c: 0x1063026  xor         $a2, $t0, $a2
    ctx->pc = 0x28876cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 6));
    // 0x288770: 0x46803920  cvt.s.w     $f4, $f7
    ctx->pc = 0x288770u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x288774: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x288774u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x288778: 0x3c034190  lui         $v1, 0x4190
    ctx->pc = 0x288778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16784 << 16));
    // 0x28877c: 0x730c3  sra         $a2, $a3, 3
    ctx->pc = 0x28877cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 7), 3));
    // 0x288780: 0xe63026  xor         $a2, $a3, $a2
    ctx->pc = 0x288780u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 6));
    // 0x288784: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x288784u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x288788: 0x73140  sll         $a2, $a3, 5
    ctx->pc = 0x288788u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x28878c: 0xe63826  xor         $a3, $a3, $a2
    ctx->pc = 0x28878cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 6));
    // 0x288790: 0x46062103  div.s       $f4, $f4, $f6
    ctx->pc = 0x288790u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[6]); }
    // 0x288794: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x288794u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x288798: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x288798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x28879c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x28879cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2887a0: 0x4604291d  msub.s      $f4, $f5, $f4
    ctx->pc = 0x2887a0u;
    ctx->f[4] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x2887a4: 0x3c034296  lui         $v1, 0x4296
    ctx->pc = 0x2887a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17046 << 16));
    // 0x2887a8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2887a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2887ac: 0x0  nop
    ctx->pc = 0x2887acu;
    // NOP
    // 0x2887b0: 0x46011818  adda.s      $f3, $f1
    ctx->pc = 0x2887b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[1]));
    // 0x2887b4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2887b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2887b8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x2887b8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2887bc: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x2887bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2887c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2887c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2887c4: 0x46060843  div.s       $f1, $f1, $f6
    ctx->pc = 0x2887c4u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[6]); }
    // 0x2887c8: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x2887c8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x2887cc: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x2887ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2887d0: 0x4601105c  madd.s      $f1, $f2, $f1
    ctx->pc = 0x2887d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x2887d4: 0xa3879fb8  sb          $a3, -0x6048($gp)
    ctx->pc = 0x2887d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 7));
    // 0x2887d8: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x2887d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x2887dc: 0x90a50001  lbu         $a1, 0x1($a1)
    ctx->pc = 0x2887dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x2887e0: 0x14a3ff63  bne         $a1, $v1, . + 4 + (-0x9D << 2)
    ctx->pc = 0x2887E0u;
    {
        const bool branch_taken_0x2887e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2887e0) {
            ctx->pc = 0x288570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288570;
        }
    }
    ctx->pc = 0x2887E8u;
    // 0x2887e8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x2887e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2887ec: 0x46050836  c.le.s      $f1, $f5
    ctx->pc = 0x2887ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2887f0: 0x4500ff5f  bc1f        . + 4 + (-0xA1 << 2)
    ctx->pc = 0x2887F0u;
    {
        const bool branch_taken_0x2887f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2887f0) {
            ctx->pc = 0x288570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288570;
        }
    }
    ctx->pc = 0x2887F8u;
    // 0x2887f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2887f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2887fc: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x2887FCu;
    {
        const bool branch_taken_0x2887fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2887FCu;
        // 0x288800: 0xa0830008  sb          $v1, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2887fc) {
            ctx->pc = 0x288570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288570;
        }
    }
    ctx->pc = 0x288804u;
label_288804:
    // 0x288804: 0x93859fb8  lbu         $a1, -0x6048($gp)
    ctx->pc = 0x288804u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x288808: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x288808u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28880c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x28880cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x288810: 0x3c03c0a0  lui         $v1, 0xC0A0
    ctx->pc = 0x288810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49312 << 16));
    // 0x288814: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x288814u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x288818: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x288818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x28881c: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x28881cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x288820: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x288820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288824: 0x518c3  sra         $v1, $a1, 3
    ctx->pc = 0x288824u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 3));
    // 0x288828: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x288828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x28882c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x28882cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288830: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x288830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x288834: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x288834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x288838: 0xa3839fb8  sb          $v1, -0x6048($gp)
    ctx->pc = 0x288838u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 3));
    // 0x28883c: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x28883cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x288840: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x288840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x288844: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x288844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x288848: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x288848u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28884c: 0x0  nop
    ctx->pc = 0x28884cu;
    // NOP
    // 0x288850: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x288850u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x288854: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x288854u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x288858: 0x0  nop
    ctx->pc = 0x288858u;
    // NOP
    // 0x28885c: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x28885cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x288860: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x288860u;
    {
        const bool branch_taken_0x288860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288860u;
        // 0x288864: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x288860) {
            ctx->pc = 0x288580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_288580;
        }
    }
    ctx->pc = 0x288868u;
label_288868:
    // 0x288868: 0x3e00008  jr          $ra
    ctx->pc = 0x288868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288870u;
}
