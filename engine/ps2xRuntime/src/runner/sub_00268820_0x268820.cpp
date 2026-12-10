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

// Function: sub_00268820
// Address: 0x268820 - 0x268fa0
void sub_00268820_0x268820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268820_0x268820");
#endif

    switch (ctx->pc) {
        case 0x268848u: goto label_268848;
        case 0x268878u: goto label_268878;
        case 0x2688ccu: goto label_2688cc;
        case 0x268920u: goto label_268920;
        case 0x26895cu: goto label_26895c;
        case 0x268960u: goto label_268960;
        case 0x268974u: goto label_268974;
        case 0x268990u: goto label_268990;
        case 0x2689a0u: goto label_2689a0;
        case 0x2689d0u: goto label_2689d0;
        case 0x268a24u: goto label_268a24;
        case 0x268a78u: goto label_268a78;
        case 0x268ac0u: goto label_268ac0;
        case 0x268ad8u: goto label_268ad8;
        case 0x268ae0u: goto label_268ae0;
        case 0x268aecu: goto label_268aec;
        case 0x268b00u: goto label_268b00;
        case 0x268b68u: goto label_268b68;
        case 0x268b78u: goto label_268b78;
        case 0x268b88u: goto label_268b88;
        case 0x268bb8u: goto label_268bb8;
        case 0x268bf0u: goto label_268bf0;
        case 0x268c20u: goto label_268c20;
        case 0x268c74u: goto label_268c74;
        case 0x268cc8u: goto label_268cc8;
        case 0x268d10u: goto label_268d10;
        case 0x268d38u: goto label_268d38;
        case 0x268d6cu: goto label_268d6c;
        case 0x268d74u: goto label_268d74;
        case 0x268da8u: goto label_268da8;
        case 0x268e20u: goto label_268e20;
        case 0x268e3cu: goto label_268e3c;
        case 0x268e68u: goto label_268e68;
        case 0x268e80u: goto label_268e80;
        case 0x268e88u: goto label_268e88;
        case 0x268eb8u: goto label_268eb8;
        case 0x268ec8u: goto label_268ec8;
        case 0x268ee0u: goto label_268ee0;
        case 0x268ee8u: goto label_268ee8;
        case 0x268f0cu: goto label_268f0c;
        case 0x268f28u: goto label_268f28;
        case 0x268f58u: goto label_268f58;
        case 0x268f70u: goto label_268f70;
        default: break;
    }

    ctx->pc = 0x268820u;

label_268820:
    // 0x268820: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x268820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x268824: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x268824u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x268828: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x268828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26882c: 0x24e7df90  addiu       $a3, $a3, -0x2070
    ctx->pc = 0x26882cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958992));
    // 0x268830: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x268830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x268834: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x268834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x268838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x268838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26883c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26883cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268840: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x268840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x268844: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x268844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_268848:
    // 0x268848: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x268848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26884c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x26884cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x268850: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x268850u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x268854: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x268854u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x268858: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x268858u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x26885c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x26885cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x268860: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x268860u;
    {
        const bool branch_taken_0x268860 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x268864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268860u;
        // 0x268864: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268860) {
            ctx->pc = 0x268848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268848;
        }
    }
    ctx->pc = 0x268868u;
    // 0x268868: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x268868u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26886c: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x26886cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x268870: 0x24c6dfe0  addiu       $a2, $a2, -0x2020
    ctx->pc = 0x268870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959072));
    // 0x268874: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x268874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_268878:
    // 0x268878: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x268878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26887c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26887cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x268880: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x268880u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x268884: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x268884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x268888: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x268888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26888c: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26888Cu;
    {
        const bool branch_taken_0x26888c = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x26888c) {
            ctx->pc = 0x268878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268878;
        }
    }
    ctx->pc = 0x268894u;
    // 0x268894: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x268894u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x268898: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x268898u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x26889c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x26889cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2688a0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2688a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2688a4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2688a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2688a8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2688a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2688ac: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x2688acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x2688b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2688b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2688b4: 0x94630190  lhu         $v1, 0x190($v1)
    ctx->pc = 0x2688b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 400)));
    // 0x2688b8: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2688B8u;
    {
        const bool branch_taken_0x2688b8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2688b8) {
            ctx->pc = 0x2688CCu;
            goto label_2688cc;
        }
    }
    ctx->pc = 0x2688C0u;
    // 0x2688c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2688c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2688c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2688C4u;
    {
        const bool branch_taken_0x2688c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2688C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2688C4u;
        // 0x2688c8: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2688c4) {
            ctx->pc = 0x2688E8u;
            goto label_2688e8;
        }
    }
    ctx->pc = 0x2688CCu;
label_2688cc:
    // 0x2688cc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x2688ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x2688d0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2688d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2688d4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2688d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2688d8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2688d8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2688dc: 0x0  nop
    ctx->pc = 0x2688dcu;
    // NOP
    // 0x2688e0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2688e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2688e4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2688e4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2688e8:
    // 0x2688e8: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x2688e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2688ec: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x2688ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x2688f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2688f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2688f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2688f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2688f8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2688f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2688fc: 0xc4610110  lwc1        $f1, 0x110($v1)
    ctx->pc = 0x2688fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x268900: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x268900u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x268904: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x268904u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268908: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x268908u;
    {
        const bool branch_taken_0x268908 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268908) {
            ctx->pc = 0x268920u;
            goto label_268920;
        }
    }
    ctx->pc = 0x268910u;
    // 0x268910: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268910u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268914: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x268914u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x268918: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x268918u;
    {
        const bool branch_taken_0x268918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268918u;
        // 0x26891c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268918) {
            ctx->pc = 0x26893Cu;
            goto label_26893c;
        }
    }
    ctx->pc = 0x268920u;
label_268920:
    // 0x268920: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x268920u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x268924: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x268924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x268928: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268928u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26892c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x26892cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x268930: 0x0  nop
    ctx->pc = 0x268930u;
    // NOP
    // 0x268934: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x268934u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x268938: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x268938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_26893c:
    // 0x26893c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x26893cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x268940: 0x18600065  blez        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x268940u;
    {
        const bool branch_taken_0x268940 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x268940) {
            ctx->pc = 0x268AD8u;
            goto label_268ad8;
        }
    }
    ctx->pc = 0x268948u;
    // 0x268948: 0x28610015  slti        $at, $v1, 0x15
    ctx->pc = 0x268948u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26894c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x26894Cu;
    {
        const bool branch_taken_0x26894c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26894c) {
            ctx->pc = 0x26895Cu;
            goto label_26895c;
        }
    }
    ctx->pc = 0x268954u;
    // 0x268954: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x268954u;
    {
        const bool branch_taken_0x268954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268954u;
        // 0x268958: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268954) {
            ctx->pc = 0x268960u;
            goto label_268960;
        }
    }
    ctx->pc = 0x26895Cu;
label_26895c:
    // 0x26895c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x26895cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_268960:
    // 0x268960: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x268960u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x268964: 0x14600066  bnez        $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x268964u;
    {
        const bool branch_taken_0x268964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x268964) {
            ctx->pc = 0x268B00u;
            goto label_268b00;
        }
    }
    ctx->pc = 0x26896Cu;
    // 0x26896c: 0x26510002  addiu       $s1, $s2, 0x2
    ctx->pc = 0x26896cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x268970: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x268970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_268974:
    // 0x268974: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x268974u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x268978: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x268978u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x26897c: 0x14200058  bnez        $at, . + 4 + (0x58 << 2)
    ctx->pc = 0x26897Cu;
    {
        const bool branch_taken_0x26897c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x26897c) {
            ctx->pc = 0x268AE0u;
            goto label_268ae0;
        }
    }
    ctx->pc = 0x268984u;
    // 0x268984: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x268984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x268988: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x268988u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x26898c: 0x0  nop
    ctx->pc = 0x26898cu;
    // NOP
label_268990:
    // 0x268990: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x268990u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x268994: 0x24e7df90  addiu       $a3, $a3, -0x2070
    ctx->pc = 0x268994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958992));
    // 0x268998: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x268998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x26899c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x26899cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2689a0:
    // 0x2689a0: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x2689a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2689a4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2689a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2689a8: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x2689a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x2689ac: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x2689acu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2689b0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x2689b0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2689b4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2689b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2689b8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2689B8u;
    {
        const bool branch_taken_0x2689b8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2689BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2689B8u;
        // 0x2689bc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2689b8) {
            ctx->pc = 0x2689A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2689a0;
        }
    }
    ctx->pc = 0x2689C0u;
    // 0x2689c0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2689c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2689c4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2689c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2689c8: 0x24c6dfe0  addiu       $a2, $a2, -0x2020
    ctx->pc = 0x2689c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959072));
    // 0x2689cc: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x2689ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_2689d0:
    // 0x2689d0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2689d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2689d4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2689d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2689d8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2689d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2689dc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2689dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2689e0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2689e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2689e4: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2689E4u;
    {
        const bool branch_taken_0x2689e4 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x2689e4) {
            ctx->pc = 0x2689D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2689d0;
        }
    }
    ctx->pc = 0x2689ECu;
    // 0x2689ec: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x2689ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2689f0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2689f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2689f4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2689f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2689f8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2689f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2689fc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2689fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x268a00: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x268a00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x268a04: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x268a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x268a08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x268a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x268a0c: 0x946300c0  lhu         $v1, 0xC0($v1)
    ctx->pc = 0x268a0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
    // 0x268a10: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x268A10u;
    {
        const bool branch_taken_0x268a10 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x268a10) {
            ctx->pc = 0x268A24u;
            goto label_268a24;
        }
    }
    ctx->pc = 0x268A18u;
    // 0x268a18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x268a18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268a1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x268A1Cu;
    {
        const bool branch_taken_0x268a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268A1Cu;
        // 0x268a20: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x268a1c) {
            ctx->pc = 0x268A40u;
            goto label_268a40;
        }
    }
    ctx->pc = 0x268A24u;
label_268a24:
    // 0x268a24: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x268a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x268a28: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x268a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x268a2c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x268a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x268a30: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x268a30u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268a34: 0x0  nop
    ctx->pc = 0x268a34u;
    // NOP
    // 0x268a38: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x268a38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x268a3c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x268a3cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_268a40:
    // 0x268a40: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x268a40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x268a44: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x268a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x268a48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x268a48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268a4c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x268a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x268a50: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x268a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x268a54: 0xc4610040  lwc1        $f1, 0x40($v1)
    ctx->pc = 0x268a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x268a58: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x268a58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x268a5c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x268a5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268a60: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x268A60u;
    {
        const bool branch_taken_0x268a60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268a60) {
            ctx->pc = 0x268A78u;
            goto label_268a78;
        }
    }
    ctx->pc = 0x268A68u;
    // 0x268a68: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268a68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268a6c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x268a6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x268a70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x268A70u;
    {
        const bool branch_taken_0x268a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268A70u;
        // 0x268a74: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268a70) {
            ctx->pc = 0x268A94u;
            goto label_268a94;
        }
    }
    ctx->pc = 0x268A78u;
label_268a78:
    // 0x268a78: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x268a78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x268a7c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x268a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x268a80: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268a80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268a84: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x268a84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x268a88: 0x0  nop
    ctx->pc = 0x268a88u;
    // NOP
    // 0x268a8c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x268a8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x268a90: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x268a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_268a94:
    // 0x268a94: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x268a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x268a98: 0x18600017  blez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x268A98u;
    {
        const bool branch_taken_0x268a98 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x268a98) {
            ctx->pc = 0x268AF8u;
            goto label_268af8;
        }
    }
    ctx->pc = 0x268AA0u;
    // 0x268aa0: 0x28610015  slti        $at, $v1, 0x15
    ctx->pc = 0x268aa0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x268aa4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x268AA4u;
    {
        const bool branch_taken_0x268aa4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x268aa4) {
            ctx->pc = 0x268AB8u;
            goto label_268ab8;
        }
    }
    ctx->pc = 0x268AACu;
    // 0x268aac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x268AACu;
    {
        const bool branch_taken_0x268aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268AACu;
        // 0x268ab0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268aac) {
            ctx->pc = 0x268AC0u;
            goto label_268ac0;
        }
    }
    ctx->pc = 0x268AB4u;
    // 0x268ab4: 0x0  nop
    ctx->pc = 0x268ab4u;
    // NOP
label_268ab8:
    // 0x268ab8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x268ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x268abc: 0x0  nop
    ctx->pc = 0x268abcu;
    // NOP
label_268ac0:
    // 0x268ac0: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x268ac0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x268ac4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x268ac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x268ac8: 0x1460ffaa  bnez        $v1, . + 4 + (-0x56 << 2)
    ctx->pc = 0x268AC8u;
    {
        const bool branch_taken_0x268ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x268ac8) {
            ctx->pc = 0x268974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268974;
        }
    }
    ctx->pc = 0x268AD0u;
    // 0x268ad0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x268AD0u;
    {
        const bool branch_taken_0x268ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268ad0) {
            ctx->pc = 0x268B00u;
            goto label_268b00;
        }
    }
    ctx->pc = 0x268AD8u;
label_268ad8:
    // 0x268ad8: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x268AD8u;
    {
        const bool branch_taken_0x268ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268AD8u;
        // 0x268adc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268ad8) {
            ctx->pc = 0x268960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268960;
        }
    }
    ctx->pc = 0x268AE0u;
label_268ae0:
    // 0x268ae0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x268ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ae4: 0xc09a7d0  jal         func_269F40
    ctx->pc = 0x268AE4u;
    SET_GPR_U32(ctx, 31, 0x268AECu);
    ctx->pc = 0x268AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268AE4u;
    // 0x268ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269F40u, 0x268AE4u, 0x268AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268AECu;
label_268aec:
    // 0x268aec: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x268AECu;
    {
        const bool branch_taken_0x268aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268aec) {
            ctx->pc = 0x268990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268990;
        }
    }
    ctx->pc = 0x268AF4u;
    // 0x268af4: 0x0  nop
    ctx->pc = 0x268af4u;
    // NOP
label_268af8:
    // 0x268af8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x268AF8u;
    {
        const bool branch_taken_0x268af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268AF8u;
        // 0x268afc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268af8) {
            ctx->pc = 0x268AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268ac0;
        }
    }
    ctx->pc = 0x268B00u;
label_268b00:
    // 0x268b00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x268b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268b04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x268b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268b08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x268b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268b0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x268b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268b10: 0x3e00008  jr          $ra
    ctx->pc = 0x268B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268B10u;
        // 0x268b14: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268B18u;
    // 0x268b18: 0x0  nop
    ctx->pc = 0x268b18u;
    // NOP
    // 0x268b1c: 0x0  nop
    ctx->pc = 0x268b1cu;
    // NOP
    // 0x268b20: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x268b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x268b24: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x268b24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268b28: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x268b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x268b2c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x268b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x268b30: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x268b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x268b34: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x268b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x268b38: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x268b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x268b3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x268b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x268b40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x268b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x268b44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x268b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x268b48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x268b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x268b4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x268b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x268b50: 0xafa400bc  sw          $a0, 0xBC($sp)
    ctx->pc = 0x268b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    // 0x268b54: 0x14600106  bnez        $v1, . + 4 + (0x106 << 2)
    ctx->pc = 0x268B54u;
    {
        const bool branch_taken_0x268b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x268B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268B54u;
        // 0x268b58: 0xafa500b8  sw          $a1, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268b54) {
            ctx->pc = 0x268F70u;
            goto label_268f70;
        }
    }
    ctx->pc = 0x268B5Cu;
    // 0x268b5c: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x268b5cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x268b60: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x268b60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268b64: 0x26522380  addiu       $s2, $s2, 0x2380
    ctx->pc = 0x268b64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 9088));
label_268b68:
    // 0x268b68: 0x27a401c0  addiu       $a0, $sp, 0x1C0
    ctx->pc = 0x268b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x268b6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x268b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268b70: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x268B70u;
    SET_GPR_U32(ctx, 31, 0x268B78u);
    ctx->pc = 0x268B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268B70u;
    // 0x268b74: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x268B70u, 0x268B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B78u;
label_268b78:
    // 0x268b78: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x268b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x268b7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x268b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268b80: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x268B80u;
    SET_GPR_U32(ctx, 31, 0x268B88u);
    ctx->pc = 0x268B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268B80u;
    // 0x268b84: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x268B80u, 0x268B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B88u;
label_268b88:
    // 0x268b88: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x268b88u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x268b8c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x268b8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268b90: 0x26d6e1f0  addiu       $s6, $s6, -0x1E10
    ctx->pc = 0x268b90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959600));
    // 0x268b94: 0x92c30012  lbu         $v1, 0x12($s6)
    ctx->pc = 0x268b94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56E202u));
    // 0x268b98: 0x10730003  beq         $v1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x268B98u;
    {
        const bool branch_taken_0x268b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x268B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268B98u;
        // 0x268b9c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268b98) {
            ctx->pc = 0x268BA8u;
            goto label_268ba8;
        }
    }
    ctx->pc = 0x268BA0u;
    // 0x268ba0: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x268ba0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x268ba4: 0x26d6fab0  addiu       $s6, $s6, -0x550
    ctx->pc = 0x268ba4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965936));
label_268ba8:
    // 0x268ba8: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x268ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x268bac: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x268bacu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268bb0: 0x27be0190  addiu       $fp, $sp, 0x190
    ctx->pc = 0x268bb0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x268bb4: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x268bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_268bb8:
    // 0x268bb8: 0x92d10011  lbu         $s1, 0x11($s6)
    ctx->pc = 0x268bb8u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 17)));
    // 0x268bbc: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x268bbcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x268bc0: 0x2529df90  addiu       $t1, $t1, -0x2070
    ctx->pc = 0x268bc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958992));
    // 0x268bc4: 0x27a80140  addiu       $t0, $sp, 0x140
    ctx->pc = 0x268bc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x268bc8: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x268bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x268bcc: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x268bccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x268bd0: 0x712023  subu        $a0, $v1, $s1
    ctx->pc = 0x268bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x268bd4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x268bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x268bd8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x268bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x268bdc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x268bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x268be0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x268be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x268be4: 0x246400f0  addiu       $a0, $v1, 0xF0
    ctx->pc = 0x268be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
    // 0x268be8: 0x24900008  addiu       $s0, $a0, 0x8
    ctx->pc = 0x268be8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x268bec: 0x0  nop
    ctx->pc = 0x268becu;
    // NOP
label_268bf0:
    // 0x268bf0: 0x85260000  lh          $a2, 0x0($t1)
    ctx->pc = 0x268bf0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x268bf4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x268bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x268bf8: 0x85250002  lh          $a1, 0x2($t1)
    ctx->pc = 0x268bf8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x268bfc: 0xa5060000  sh          $a2, 0x0($t0)
    ctx->pc = 0x268bfcu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x268c00: 0xa5050002  sh          $a1, 0x2($t0)
    ctx->pc = 0x268c00u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x268c04: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x268c04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x268c08: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x268C08u;
    {
        const bool branch_taken_0x268c08 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x268C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C08u;
        // 0x268c0c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268c08) {
            ctx->pc = 0x268BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268bf0;
        }
    }
    ctx->pc = 0x268C10u;
    // 0x268c10: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x268c10u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x268c14: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x268c14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x268c18: 0x2508dfe0  addiu       $t0, $t0, -0x2020
    ctx->pc = 0x268c18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959072));
    // 0x268c1c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x268c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_268c20:
    // 0x268c20: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x268c20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x268c24: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x268c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x268c28: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x268c28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x268c2c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x268c2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x268c30: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x268c30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x268c34: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x268C34u;
    {
        const bool branch_taken_0x268c34 = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x268c34) {
            ctx->pc = 0x268C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268c20;
        }
    }
    ctx->pc = 0x268C3Cu;
    // 0x268c3c: 0x90870001  lbu         $a3, 0x1($a0)
    ctx->pc = 0x268c3cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x268c40: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x268c40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x268c44: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x268c44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x268c48: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x268c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x268c4c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x268c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x268c50: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x268c50u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x268c54: 0xdd3021  addu        $a2, $a2, $sp
    ctx->pc = 0x268c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x268c58: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x268c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x268c5c: 0x94a50140  lhu         $a1, 0x140($a1)
    ctx->pc = 0x268c5cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 320)));
    // 0x268c60: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x268C60u;
    {
        const bool branch_taken_0x268c60 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x268c60) {
            ctx->pc = 0x268C74u;
            goto label_268c74;
        }
    }
    ctx->pc = 0x268C68u;
    // 0x268c68: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x268c68u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268c6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x268C6Cu;
    {
        const bool branch_taken_0x268c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C6Cu;
        // 0x268c70: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x268c6c) {
            ctx->pc = 0x268C90u;
            goto label_268c90;
        }
    }
    ctx->pc = 0x268C74u;
label_268c74:
    // 0x268c74: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x268c74u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x268c78: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x268c78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x268c7c: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x268c7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x268c80: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x268c80u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268c84: 0x0  nop
    ctx->pc = 0x268c84u;
    // NOP
    // 0x268c88: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x268c88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x268c8c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x268c8cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_268c90:
    // 0x268c90: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x268c90u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x268c94: 0x3c054f00  lui         $a1, 0x4F00
    ctx->pc = 0x268c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20224 << 16));
    // 0x268c98: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x268c98u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268c9c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x268c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x268ca0: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x268ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x268ca4: 0xc4a100c0  lwc1        $f1, 0xC0($a1)
    ctx->pc = 0x268ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x268ca8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x268ca8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x268cac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x268cacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268cb0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x268CB0u;
    {
        const bool branch_taken_0x268cb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268cb0) {
            ctx->pc = 0x268CC8u;
            goto label_268cc8;
        }
    }
    ctx->pc = 0x268CB8u;
    // 0x268cb8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268cb8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268cbc: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x268cbcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x268cc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x268CC0u;
    {
        const bool branch_taken_0x268cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268CC0u;
        // 0x268cc4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268cc0) {
            ctx->pc = 0x268CE4u;
            goto label_268ce4;
        }
    }
    ctx->pc = 0x268CC8u;
label_268cc8:
    // 0x268cc8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x268cc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x268ccc: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x268cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x268cd0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x268cd0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x268cd4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x268cd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x268cd8: 0x0  nop
    ctx->pc = 0x268cd8u;
    // NOP
    // 0x268cdc: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x268cdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x268ce0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x268ce0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_268ce4:
    // 0x268ce4: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x268ce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x268ce8: 0x18a00065  blez        $a1, . + 4 + (0x65 << 2)
    ctx->pc = 0x268CE8u;
    {
        const bool branch_taken_0x268ce8 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x268ce8) {
            ctx->pc = 0x268E80u;
            goto label_268e80;
        }
    }
    ctx->pc = 0x268CF0u;
    // 0x268cf0: 0x28a10015  slti        $at, $a1, 0x15
    ctx->pc = 0x268cf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x268cf4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x268CF4u;
    {
        const bool branch_taken_0x268cf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x268cf4) {
            ctx->pc = 0x268D08u;
            goto label_268d08;
        }
    }
    ctx->pc = 0x268CFCu;
    // 0x268cfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x268CFCu;
    {
        const bool branch_taken_0x268cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268CFCu;
        // 0x268d00: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268cfc) {
            ctx->pc = 0x268D10u;
            goto label_268d10;
        }
    }
    ctx->pc = 0x268D04u;
    // 0x268d04: 0x0  nop
    ctx->pc = 0x268d04u;
    // NOP
label_268d08:
    // 0x268d08: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x268d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x268d0c: 0x0  nop
    ctx->pc = 0x268d0cu;
    // NOP
label_268d10:
    // 0x268d10: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x268d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x268d14: 0x14c50008  bne         $a2, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x268D14u;
    {
        const bool branch_taken_0x268d14 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x268d14) {
            ctx->pc = 0x268D38u;
            goto label_268d38;
        }
    }
    ctx->pc = 0x268D1Cu;
    // 0x268d1c: 0x906500d4  lbu         $a1, 0xD4($v1)
    ctx->pc = 0x268d1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 212)));
    // 0x268d20: 0x14a00059  bnez        $a1, . + 4 + (0x59 << 2)
    ctx->pc = 0x268D20u;
    {
        const bool branch_taken_0x268d20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x268d20) {
            ctx->pc = 0x268E88u;
            goto label_268e88;
        }
    }
    ctx->pc = 0x268D28u;
    // 0x268d28: 0x906300f8  lbu         $v1, 0xF8($v1)
    ctx->pc = 0x268d28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 248)));
    // 0x268d2c: 0x14600056  bnez        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x268D2Cu;
    {
        const bool branch_taken_0x268d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x268d2c) {
            ctx->pc = 0x268E88u;
            goto label_268e88;
        }
    }
    ctx->pc = 0x268D34u;
    // 0x268d34: 0x0  nop
    ctx->pc = 0x268d34u;
    // NOP
label_268d38:
    // 0x268d38: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x268d38u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x268d3c: 0x2ae3000b  slti        $v1, $s7, 0xB
    ctx->pc = 0x268d3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x268d40: 0x1460ff9d  bnez        $v1, . + 4 + (-0x63 << 2)
    ctx->pc = 0x268D40u;
    {
        const bool branch_taken_0x268d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x268D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D40u;
        // 0x268d44: 0x26d60240  addiu       $s6, $s6, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d40) {
            ctx->pc = 0x268BB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268bb8;
        }
    }
    ctx->pc = 0x268D48u;
    // 0x268d48: 0x2951821  addu        $v1, $s4, $s5
    ctx->pc = 0x268d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x268d4c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x268d4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x268d50: 0x10200045  beqz        $at, . + 4 + (0x45 << 2)
    ctx->pc = 0x268D50u;
    {
        const bool branch_taken_0x268d50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x268d50) {
            ctx->pc = 0x268E68u;
            goto label_268e68;
        }
    }
    ctx->pc = 0x268D58u;
    // 0x268d58: 0x8fa300b8  lw          $v1, 0xB8($sp)
    ctx->pc = 0x268d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x268d5c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x268D5Cu;
    {
        const bool branch_taken_0x268d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x268d5c) {
            ctx->pc = 0x268D74u;
            goto label_268d74;
        }
    }
    ctx->pc = 0x268D64u;
    // 0x268d64: 0xc2e5c94  jal         func_B97250
    ctx->pc = 0x268D64u;
    SET_GPR_U32(ctx, 31, 0x268D6Cu);
    ctx->pc = 0x268D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268D64u;
    // 0x268d68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB97250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB97250u, 0x268D64u, 0x268D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268D6Cu;
label_268d6c:
    // 0x268d6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x268D6Cu;
    {
        const bool branch_taken_0x268d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D6Cu;
        // 0x268d70: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d6c) {
            ctx->pc = 0x268D78u;
            goto label_268d78;
        }
    }
    ctx->pc = 0x268D74u;
label_268d74:
    // 0x268d74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x268d74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_268d78:
    // 0x268d78: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x268d78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x268d7c: 0x326600ff  andi        $a2, $s3, 0xFF
    ctx->pc = 0x268d7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x268d80: 0x2484e1f0  addiu       $a0, $a0, -0x1E10
    ctx->pc = 0x268d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959600));
    // 0x268d84: 0x90850012  lbu         $a1, 0x12($a0)
    ctx->pc = 0x268d84u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x56E202u));
    // 0x268d88: 0x10c50003  beq         $a2, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x268D88u;
    {
        const bool branch_taken_0x268d88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x268d88) {
            ctx->pc = 0x268D98u;
            goto label_268d98;
        }
    }
    ctx->pc = 0x268D90u;
    // 0x268d90: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x268d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x268d94: 0x2484fab0  addiu       $a0, $a0, -0x550
    ctx->pc = 0x268d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965936));
label_268d98:
    // 0x268d98: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x268d98u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x268d9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x268d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268da0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x268da0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268da4: 0x25292380  addiu       $t1, $t1, 0x2380
    ctx->pc = 0x268da4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 9088));
label_268da8:
    // 0x268da8: 0x908a0012  lbu         $t2, 0x12($a0)
    ctx->pc = 0x268da8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x268dac: 0x90880011  lbu         $t0, 0x11($a0)
    ctx->pc = 0x268dacu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x268db0: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x268db0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x268db4: 0xea5023  subu        $t2, $a3, $t2
    ctx->pc = 0x268db4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x268db8: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x268db8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x268dbc: 0xe84023  subu        $t0, $a3, $t0
    ctx->pc = 0x268dbcu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x268dc0: 0xa38c0  sll         $a3, $t2, 3
    ctx->pc = 0x268dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x268dc4: 0xea5023  subu        $t2, $a3, $t2
    ctx->pc = 0x268dc4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x268dc8: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x268dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x268dcc: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x268dccu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x268dd0: 0xa4200  sll         $t0, $t2, 8
    ctx->pc = 0x268dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x268dd4: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x268dd4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x268dd8: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x268dd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x268ddc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x268ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x268de0: 0x90e700d4  lbu         $a3, 0xD4($a3)
    ctx->pc = 0x268de0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 212)));
    // 0x268de4: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x268DE4u;
    {
        const bool branch_taken_0x268de4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x268de4) {
            ctx->pc = 0x268DF0u;
            goto label_268df0;
        }
    }
    ctx->pc = 0x268DECu;
    // 0x268dec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x268decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_268df0:
    // 0x268df0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x268df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x268df4: 0x28c7000b  slti        $a3, $a2, 0xB
    ctx->pc = 0x268df4u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x268df8: 0x14e0ffeb  bnez        $a3, . + 4 + (-0x15 << 2)
    ctx->pc = 0x268DF8u;
    {
        const bool branch_taken_0x268df8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x268DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268DF8u;
        // 0x268dfc: 0x24840240  addiu       $a0, $a0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268df8) {
            ctx->pc = 0x268DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268da8;
        }
    }
    ctx->pc = 0x268E00u;
    // 0x268e00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x268e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x268e04: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x268e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x268e08: 0x752823  subu        $a1, $v1, $s5
    ctx->pc = 0x268e08u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x268e0c: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x268e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x268e10: 0xb42823  subu        $a1, $a1, $s4
    ctx->pc = 0x268e10u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x268e14: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x268e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x268e18: 0x858823  subu        $s1, $a0, $a1
    ctx->pc = 0x268e18u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x268e1c: 0x24760190  addiu       $s6, $v1, 0x190
    ctx->pc = 0x268e1cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
label_268e20:
    // 0x268e20: 0x1a200037  blez        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x268E20u;
    {
        const bool branch_taken_0x268e20 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x268e20) {
            ctx->pc = 0x268F00u;
            goto label_268f00;
        }
    }
    ctx->pc = 0x268E28u;
    // 0x268e28: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x268e28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x268e2c: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x268E2Cu;
    {
        const bool branch_taken_0x268e2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x268e2c) {
            ctx->pc = 0x268F00u;
            goto label_268f00;
        }
    }
    ctx->pc = 0x268E34u;
    // 0x268e34: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x268E34u;
    SET_GPR_U32(ctx, 31, 0x268E3Cu);
    ctx->pc = 0x268E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268E34u;
    // 0x268e38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x268E34u, 0x268E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268E3Cu;
label_268e3c:
    // 0x268e3c: 0x8ec4fffc  lw          $a0, -0x4($s6)
    ctx->pc = 0x268e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294967292)));
    // 0x268e40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x268e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268e44: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x268e44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x268e48: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x268e48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x268e4c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x268e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x268e50: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x268e50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x268e54: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x268e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x268e58: 0xac640190  sw          $a0, 0x190($v1)
    ctx->pc = 0x268e58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 400), GPR_U32(ctx, 4));
    // 0x268e5c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x268E5Cu;
    {
        const bool branch_taken_0x268e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268E5Cu;
        // 0x268e60: 0x26d6fffc  addiu       $s6, $s6, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268e5c) {
            ctx->pc = 0x268E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268e20;
        }
    }
    ctx->pc = 0x268E64u;
    // 0x268e64: 0x0  nop
    ctx->pc = 0x268e64u;
    // NOP
label_268e68:
    // 0x268e68: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x268e68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x268e6c: 0x2a630002  slti        $v1, $s3, 0x2
    ctx->pc = 0x268e6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x268e70: 0x1460ff3d  bnez        $v1, . + 4 + (-0xC3 << 2)
    ctx->pc = 0x268E70u;
    {
        const bool branch_taken_0x268e70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x268E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268E70u;
        // 0x268e74: 0x26526900  addiu       $s2, $s2, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268e70) {
            ctx->pc = 0x268B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268b68;
        }
    }
    ctx->pc = 0x268E78u;
    // 0x268e78: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x268E78u;
    {
        const bool branch_taken_0x268e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268e78) {
            ctx->pc = 0x268F70u;
            goto label_268f70;
        }
    }
    ctx->pc = 0x268E80u;
label_268e80:
    // 0x268e80: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x268E80u;
    {
        const bool branch_taken_0x268e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268E80u;
        // 0x268e84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268e80) {
            ctx->pc = 0x268D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268d10;
        }
    }
    ctx->pc = 0x268E88u;
label_268e88:
    // 0x268e88: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x268e88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268e8c: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x268E8Cu;
    {
        const bool branch_taken_0x268e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x268e8c) {
            ctx->pc = 0x268EE0u;
            goto label_268ee0;
        }
    }
    ctx->pc = 0x268E94u;
    // 0x268e94: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x268e94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x268e98: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x268E98u;
    {
        const bool branch_taken_0x268e98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x268e98) {
            ctx->pc = 0x268EE0u;
            goto label_268ee0;
        }
    }
    ctx->pc = 0x268EA0u;
    // 0x268ea0: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x268ea0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x268ea4: 0x1060ffa4  beqz        $v1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x268EA4u;
    {
        const bool branch_taken_0x268ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x268ea4) {
            ctx->pc = 0x268D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268d38;
        }
    }
    ctx->pc = 0x268EACu;
    // 0x268eac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x268EACu;
    {
        const bool branch_taken_0x268eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268eac) {
            ctx->pc = 0x268EE0u;
            goto label_268ee0;
        }
    }
    ctx->pc = 0x268EB4u;
    // 0x268eb4: 0x0  nop
    ctx->pc = 0x268eb4u;
    // NOP
label_268eb8:
    // 0x268eb8: 0xafd10000  sw          $s1, 0x0($fp)
    ctx->pc = 0x268eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 17));
    // 0x268ebc: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x268ebcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x268ec0: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x268EC0u;
    {
        const bool branch_taken_0x268ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268EC0u;
        // 0x268ec4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268ec0) {
            ctx->pc = 0x268D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268d38;
        }
    }
    ctx->pc = 0x268EC8u;
label_268ec8:
    // 0x268ec8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x268ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x268ecc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x268eccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x268ed0: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x268ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x268ed4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x268ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x268ed8: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x268ED8u;
    {
        const bool branch_taken_0x268ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268ED8u;
        // 0x268edc: 0xafa300a0  sw          $v1, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268ed8) {
            ctx->pc = 0x268D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268d38;
        }
    }
    ctx->pc = 0x268EE0u;
label_268ee0:
    // 0x268ee0: 0xc09a134  jal         func_2684D0
    ctx->pc = 0x268EE0u;
    SET_GPR_U32(ctx, 31, 0x268EE8u);
    ctx->pc = 0x268EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268EE0u;
    // 0x268ee4: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2684D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2684D0u, 0x268EE0u, 0x268EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268EE8u;
label_268ee8:
    // 0x268ee8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x268ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x268eec: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x268EECu;
    {
        const bool branch_taken_0x268eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x268eec) {
            ctx->pc = 0x268EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268ec8;
        }
    }
    ctx->pc = 0x268EF4u;
    // 0x268ef4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x268EF4u;
    {
        const bool branch_taken_0x268ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268ef4) {
            ctx->pc = 0x268EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268eb8;
        }
    }
    ctx->pc = 0x268EFCu;
    // 0x268efc: 0x0  nop
    ctx->pc = 0x268efcu;
    // NOP
label_268f00:
    // 0x268f00: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x268f00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x268f04: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x268f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x268f08: 0x247401c0  addiu       $s4, $v1, 0x1C0
    ctx->pc = 0x268f08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 448));
label_268f0c:
    // 0x268f0c: 0x1a20ffd6  blez        $s1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x268F0Cu;
    {
        const bool branch_taken_0x268f0c = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x268f0c) {
            ctx->pc = 0x268E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268e68;
        }
    }
    ctx->pc = 0x268F14u;
    // 0x268f14: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x268f14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x268f18: 0x1020ffd3  beqz        $at, . + 4 + (-0x2D << 2)
    ctx->pc = 0x268F18u;
    {
        const bool branch_taken_0x268f18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x268f18) {
            ctx->pc = 0x268E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268e68;
        }
    }
    ctx->pc = 0x268F20u;
    // 0x268f20: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x268F20u;
    SET_GPR_U32(ctx, 31, 0x268F28u);
    ctx->pc = 0x268F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268F20u;
    // 0x268f24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x268F20u, 0x268F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268F28u;
label_268f28:
    // 0x268f28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x268f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x268f2c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x268f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x268f30: 0x245001c0  addiu       $s0, $v0, 0x1C0
    ctx->pc = 0x268f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
    // 0x268f34: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x268f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268f38: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x268f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x268f3c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x268f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268f40: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x268f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x268f44: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x268f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268f48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x268f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x268f4c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x268f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x268f50: 0xc09a208  jal         func_268820
    ctx->pc = 0x268F50u;
    SET_GPR_U32(ctx, 31, 0x268F58u);
    ctx->pc = 0x268F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268F50u;
    // 0x268f54: 0x244400f0  addiu       $a0, $v0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268820u;
    goto label_268820;
    ctx->pc = 0x268F58u;
label_268f58:
    // 0x268f58: 0x8e83fffc  lw          $v1, -0x4($s4)
    ctx->pc = 0x268f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967292)));
    // 0x268f5c: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x268f5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x268f60: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x268f60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x268f64: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x268f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x268f68: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x268F68u;
    {
        const bool branch_taken_0x268f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F68u;
        // 0x268f6c: 0x2694fffc  addiu       $s4, $s4, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268f68) {
            ctx->pc = 0x268F0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_268f0c;
        }
    }
    ctx->pc = 0x268F70u;
label_268f70:
    // 0x268f70: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x268f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x268f74: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x268f74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x268f78: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x268f78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x268f7c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x268f7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x268f80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x268f80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x268f84: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x268f84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x268f88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x268f88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268f8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x268f8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268f90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x268f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268f94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x268f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268f98: 0x3e00008  jr          $ra
    ctx->pc = 0x268F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F98u;
        // 0x268f9c: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268FA0u;
}
