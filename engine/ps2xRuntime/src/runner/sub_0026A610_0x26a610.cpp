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

// Function: sub_0026A610
// Address: 0x26a610 - 0x26abb0
void sub_0026A610_0x26a610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A610_0x26a610");
#endif

    switch (ctx->pc) {
        case 0x26a68cu: goto label_26a68c;
        case 0x26a6bcu: goto label_26a6bc;
        case 0x26a6f4u: goto label_26a6f4;
        case 0x26a74cu: goto label_26a74c;
        case 0x26a79cu: goto label_26a79c;
        case 0x26a7d8u: goto label_26a7d8;
        case 0x26a7dcu: goto label_26a7dc;
        case 0x26a7fcu: goto label_26a7fc;
        case 0x26a828u: goto label_26a828;
        case 0x26a868u: goto label_26a868;
        case 0x26a8b8u: goto label_26a8b8;
        case 0x26a8e4u: goto label_26a8e4;
        case 0x26a8e8u: goto label_26a8e8;
        case 0x26a918u: goto label_26a918;
        case 0x26a938u: goto label_26a938;
        case 0x26a940u: goto label_26a940;
        case 0x26a950u: goto label_26a950;
        case 0x26a980u: goto label_26a980;
        case 0x26a988u: goto label_26a988;
        case 0x26a9b8u: goto label_26a9b8;
        case 0x26a9e8u: goto label_26a9e8;
        case 0x26a9f4u: goto label_26a9f4;
        case 0x26aa08u: goto label_26aa08;
        case 0x26aa38u: goto label_26aa38;
        case 0x26aa90u: goto label_26aa90;
        case 0x26aae4u: goto label_26aae4;
        case 0x26ab28u: goto label_26ab28;
        case 0x26ab30u: goto label_26ab30;
        case 0x26ab38u: goto label_26ab38;
        case 0x26ab64u: goto label_26ab64;
        case 0x26aba0u: goto label_26aba0;
        default: break;
    }

    ctx->pc = 0x26a610u;

label_26a610:
    // 0x26a610: 0x27bdfc00  addiu       $sp, $sp, -0x400
    ctx->pc = 0x26a610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966272));
    // 0x26a614: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a618: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x26a618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x26a61c: 0x27ac0140  addiu       $t4, $sp, 0x140
    ctx->pc = 0x26a61cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x26a620: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x26a620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x26a624: 0x27a80210  addiu       $t0, $sp, 0x210
    ctx->pc = 0x26a624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x26a628: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x26a628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x26a62c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x26a62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x26a630: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x26a630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x26a634: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x26a634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x26a638: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x26a638u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a63c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26a63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26a640: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x26a640u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a644: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26a644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26a648: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a64c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26a64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26a650: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x26a650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x26a654: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26a654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26a658: 0x786bdf90  lq          $t3, -0x2070($v1)
    ctx->pc = 0x26a658u;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x38DF90u));
    // 0x26a65c: 0x788adfa0  lq          $t2, -0x2060($a0)
    ctx->pc = 0x26a65cu;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x38DFA0u));
    // 0x26a660: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a664: 0x7fab0140  sq          $t3, 0x140($sp)
    ctx->pc = 0x26a664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 11));
    // 0x26a668: 0x7869dfb0  lq          $t1, -0x2050($v1)
    ctx->pc = 0x26a668u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x38DFB0u));
    // 0x26a66c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26a66cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26a670: 0x7884dfc0  lq          $a0, -0x2040($a0)
    ctx->pc = 0x26a670u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x38DFC0u));
    // 0x26a674: 0x7faa0150  sq          $t2, 0x150($sp)
    ctx->pc = 0x26a674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 10));
    // 0x26a678: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26a678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26a67c: 0x7fa90160  sq          $t1, 0x160($sp)
    ctx->pc = 0x26a67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 9));
    // 0x26a680: 0xdc63dfd0  ld          $v1, -0x2030($v1)
    ctx->pc = 0x26a680u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x38DFD0u));
    // 0x26a684: 0x7fa40170  sq          $a0, 0x170($sp)
    ctx->pc = 0x26a684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 4));
    // 0x26a688: 0xffa30180  sd          $v1, 0x180($sp)
    ctx->pc = 0x26a688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 3));
label_26a68c:
    // 0x26a68c: 0x85840000  lh          $a0, 0x0($t4)
    ctx->pc = 0x26a68cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x26a690: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x26a690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x26a694: 0x85830002  lh          $v1, 0x2($t4)
    ctx->pc = 0x26a694u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x26a698: 0xa5040000  sh          $a0, 0x0($t0)
    ctx->pc = 0x26a698u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x26a69c: 0xa5030002  sh          $v1, 0x2($t0)
    ctx->pc = 0x26a69cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x26a6a0: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x26a6a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x26a6a4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26A6A4u;
    {
        const bool branch_taken_0x26a6a4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x26A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A6A4u;
        // 0x26a6a8: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a6a4) {
            ctx->pc = 0x26A68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a68c;
        }
    }
    ctx->pc = 0x26A6ACu;
    // 0x26a6ac: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x26a6acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x26a6b0: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x26a6b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x26a6b4: 0x24a5dfe0  addiu       $a1, $a1, -0x2020
    ctx->pc = 0x26a6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959072));
    // 0x26a6b8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x26a6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_26a6bc:
    // 0x26a6bc: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x26a6bcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26a6c0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26a6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x26a6c4: 0x7d230000  sq          $v1, 0x0($t1)
    ctx->pc = 0x26a6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 3));
    // 0x26a6c8: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x26a6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x26a6cc: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x26a6ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x26a6d0: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26A6D0u;
    {
        const bool branch_taken_0x26a6d0 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x26a6d0) {
            ctx->pc = 0x26A6BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a6bc;
        }
    }
    ctx->pc = 0x26A6D8u;
    // 0x26a6d8: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x26a6d8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26a6dc: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x26a6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26a6e0: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x26a6e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x26a6e4: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x26a6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x26a6e8: 0xfd230000  sd          $v1, 0x0($t1)
    ctx->pc = 0x26a6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 3));
    // 0x26a6ec: 0x27a50190  addiu       $a1, $sp, 0x190
    ctx->pc = 0x26a6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x26a6f0: 0xe5200008  swc1        $f0, 0x8($t1)
    ctx->pc = 0x26a6f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 8), bits); }
label_26a6f4:
    // 0x26a6f4: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x26a6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26a6f8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26a6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x26a6fc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x26a6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x26a700: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x26a700u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x26a704: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26a704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26a708: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26A708u;
    {
        const bool branch_taken_0x26a708 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x26a708) {
            ctx->pc = 0x26A6F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a6f4;
        }
    }
    ctx->pc = 0x26A710u;
    // 0x26a710: 0x92a90001  lbu         $t1, 0x1($s5)
    ctx->pc = 0x26a710u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x26a714: 0x92a50002  lbu         $a1, 0x2($s5)
    ctx->pc = 0x26a714u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x26a718: 0x92a30000  lbu         $v1, 0x0($s5)
    ctx->pc = 0x26a718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26a71c: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x26a71cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x26a720: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x26a720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x26a724: 0x54040  sll         $t0, $a1, 1
    ctx->pc = 0x26a724u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x26a728: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x26a728u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26a72c: 0x9d4821  addu        $t1, $a0, $sp
    ctx->pc = 0x26a72cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x26a730: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x26a730u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x26a734: 0x95080210  lhu         $t0, 0x210($t0)
    ctx->pc = 0x26a734u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 528)));
    // 0x26a738: 0x5000004  bltz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26A738u;
    {
        const bool branch_taken_0x26a738 = (GPR_S64(ctx, 8) < 0);
        ctx->pc = 0x26A73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A738u;
        // 0x26a73c: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a738) {
            ctx->pc = 0x26A74Cu;
            goto label_26a74c;
        }
    }
    ctx->pc = 0x26A740u;
    // 0x26a740: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x26a740u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26a744: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26A744u;
    {
        const bool branch_taken_0x26a744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A744u;
        // 0x26a748: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a744) {
            ctx->pc = 0x26A768u;
            goto label_26a768;
        }
    }
    ctx->pc = 0x26A74Cu;
label_26a74c:
    // 0x26a74c: 0x84842  srl         $t1, $t0, 1
    ctx->pc = 0x26a74cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x26a750: 0x31080001  andi        $t0, $t0, 0x1
    ctx->pc = 0x26a750u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x26a754: 0x1284825  or          $t1, $t1, $t0
    ctx->pc = 0x26a754u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x26a758: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x26a758u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26a75c: 0x0  nop
    ctx->pc = 0x26a75cu;
    // NOP
    // 0x26a760: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26a760u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26a764: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26a764u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26a768:
    // 0x26a768: 0x7d4821  addu        $t1, $v1, $sp
    ctx->pc = 0x26a768u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26a76c: 0x3c084f00  lui         $t0, 0x4F00
    ctx->pc = 0x26a76cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)20224 << 16));
    // 0x26a770: 0xc5210190  lwc1        $f1, 0x190($t1)
    ctx->pc = 0x26a770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a774: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x26a774u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26a778: 0x0  nop
    ctx->pc = 0x26a778u;
    // NOP
    // 0x26a77c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26a77cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26a780: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26a780u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26a784: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x26A784u;
    {
        const bool branch_taken_0x26a784 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26a784) {
            ctx->pc = 0x26A79Cu;
            goto label_26a79c;
        }
    }
    ctx->pc = 0x26A78Cu;
    // 0x26a78c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26a78cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26a790: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x26a790u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x26a794: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26A794u;
    {
        const bool branch_taken_0x26a794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A794u;
        // 0x26a798: 0x3129ffff  andi        $t1, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a794) {
            ctx->pc = 0x26A7B8u;
            goto label_26a7b8;
        }
    }
    ctx->pc = 0x26A79Cu;
label_26a79c:
    // 0x26a79c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x26a79cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x26a7a0: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x26a7a0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x26a7a4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26a7a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26a7a8: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x26a7a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x26a7ac: 0x0  nop
    ctx->pc = 0x26a7acu;
    // NOP
    // 0x26a7b0: 0x1284825  or          $t1, $t1, $t0
    ctx->pc = 0x26a7b0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x26a7b4: 0x3129ffff  andi        $t1, $t1, 0xFFFF
    ctx->pc = 0x26a7b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
label_26a7b8:
    // 0x26a7b8: 0x3128ffff  andi        $t0, $t1, 0xFFFF
    ctx->pc = 0x26a7b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x26a7bc: 0x190000dc  blez        $t0, . + 4 + (0xDC << 2)
    ctx->pc = 0x26A7BCu;
    {
        const bool branch_taken_0x26a7bc = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x26a7bc) {
            ctx->pc = 0x26AB30u;
            goto label_26ab30;
        }
    }
    ctx->pc = 0x26A7C4u;
    // 0x26a7c4: 0x29010015  slti        $at, $t0, 0x15
    ctx->pc = 0x26a7c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26a7c8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x26A7C8u;
    {
        const bool branch_taken_0x26a7c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a7c8) {
            ctx->pc = 0x26A7D8u;
            goto label_26a7d8;
        }
    }
    ctx->pc = 0x26A7D0u;
    // 0x26a7d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26A7D0u;
    {
        const bool branch_taken_0x26a7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A7D0u;
        // 0x26a7d4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a7d0) {
            ctx->pc = 0x26A7DCu;
            goto label_26a7dc;
        }
    }
    ctx->pc = 0x26A7D8u;
label_26a7d8:
    // 0x26a7d8: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x26a7d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_26a7dc:
    // 0x26a7dc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x26a7dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26a7e0: 0x112800e3  beq         $t1, $t0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x26A7E0u;
    {
        const bool branch_taken_0x26a7e0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x26a7e0) {
            ctx->pc = 0x26AB70u;
            goto label_26ab70;
        }
    }
    ctx->pc = 0x26A7E8u;
    // 0x26a7e8: 0x92b10000  lbu         $s1, 0x0($s5)
    ctx->pc = 0x26a7e8u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26a7ec: 0x27ac0140  addiu       $t4, $sp, 0x140
    ctx->pc = 0x26a7ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x26a7f0: 0x92b00001  lbu         $s0, 0x1($s5)
    ctx->pc = 0x26a7f0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x26a7f4: 0x27ab03b0  addiu       $t3, $sp, 0x3B0
    ctx->pc = 0x26a7f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 944));
    // 0x26a7f8: 0x240a0012  addiu       $t2, $zero, 0x12
    ctx->pc = 0x26a7f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26a7fc:
    // 0x26a7fc: 0x85890000  lh          $t1, 0x0($t4)
    ctx->pc = 0x26a7fcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x26a800: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x26a800u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x26a804: 0x85880002  lh          $t0, 0x2($t4)
    ctx->pc = 0x26a804u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x26a808: 0xa5690000  sh          $t1, 0x0($t3)
    ctx->pc = 0x26a808u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x26a80c: 0xa5680002  sh          $t0, 0x2($t3)
    ctx->pc = 0x26a80cu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x26a810: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x26a810u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x26a814: 0x1d40fff9  bgtz        $t2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26A814u;
    {
        const bool branch_taken_0x26a814 = (GPR_S64(ctx, 10) > 0);
        ctx->pc = 0x26A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A814u;
        // 0x26a818: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a814) {
            ctx->pc = 0x26A7FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a7fc;
        }
    }
    ctx->pc = 0x26A81Cu;
    // 0x26a81c: 0x27ab00c0  addiu       $t3, $sp, 0xC0
    ctx->pc = 0x26a81cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x26a820: 0x27aa0330  addiu       $t2, $sp, 0x330
    ctx->pc = 0x26a820u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x26a824: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x26a824u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26a828:
    // 0x26a828: 0x8d680000  lw          $t0, 0x0($t3)
    ctx->pc = 0x26a828u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x26a82c: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x26a82cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x26a830: 0xad480000  sw          $t0, 0x0($t2)
    ctx->pc = 0x26a830u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 8));
    // 0x26a834: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x26a834u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x26a838: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x26a838u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x26a83c: 0x1d20fffa  bgtz        $t1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26A83Cu;
    {
        const bool branch_taken_0x26a83c = (GPR_S64(ctx, 9) > 0);
        if (branch_taken_0x26a83c) {
            ctx->pc = 0x26A828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a828;
        }
    }
    ctx->pc = 0x26A844u;
    // 0x26a844: 0x9d4021  addu        $t0, $a0, $sp
    ctx->pc = 0x26a844u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x26a848: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x26a848u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x26a84c: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x26a84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x26a850: 0x948403b0  lhu         $a0, 0x3B0($a0)
    ctx->pc = 0x26a850u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 944)));
    // 0x26a854: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26A854u;
    {
        const bool branch_taken_0x26a854 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x26a854) {
            ctx->pc = 0x26A868u;
            goto label_26a868;
        }
    }
    ctx->pc = 0x26A85Cu;
    // 0x26a85c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26a85cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26a860: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26A860u;
    {
        const bool branch_taken_0x26a860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A860u;
        // 0x26a864: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a860) {
            ctx->pc = 0x26A884u;
            goto label_26a884;
        }
    }
    ctx->pc = 0x26A868u;
label_26a868:
    // 0x26a868: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x26a868u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x26a86c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x26a86cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x26a870: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x26a870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x26a874: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x26a874u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26a878: 0x0  nop
    ctx->pc = 0x26a878u;
    // NOP
    // 0x26a87c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26a87cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26a880: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26a880u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26a884:
    // 0x26a884: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x26a884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26a888: 0xc4810330  lwc1        $f1, 0x330($a0)
    ctx->pc = 0x26a888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26a88c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x26a88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x26a890: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26a890u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26a894: 0x0  nop
    ctx->pc = 0x26a894u;
    // NOP
    // 0x26a898: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26a898u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26a89c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26a89cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26a8a0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x26A8A0u;
    {
        const bool branch_taken_0x26a8a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26a8a0) {
            ctx->pc = 0x26A8B8u;
            goto label_26a8b8;
        }
    }
    ctx->pc = 0x26A8A8u;
    // 0x26a8a8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26a8a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26a8ac: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x26a8acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x26a8b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26A8B0u;
    {
        const bool branch_taken_0x26a8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A8B0u;
        // 0x26a8b4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a8b0) {
            ctx->pc = 0x26A8D4u;
            goto label_26a8d4;
        }
    }
    ctx->pc = 0x26A8B8u;
label_26a8b8:
    // 0x26a8b8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x26a8b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x26a8bc: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x26a8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x26a8c0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26a8c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26a8c4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x26a8c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x26a8c8: 0x0  nop
    ctx->pc = 0x26a8c8u;
    // NOP
    // 0x26a8cc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26a8ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x26a8d0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x26a8d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_26a8d4:
    // 0x26a8d4: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x26a8d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x26a8d8: 0x92a40002  lbu         $a0, 0x2($s5)
    ctx->pc = 0x26a8d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x26a8dc: 0x14800096  bnez        $a0, . + 4 + (0x96 << 2)
    ctx->pc = 0x26A8DCu;
    {
        const bool branch_taken_0x26a8dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x26a8dc) {
            ctx->pc = 0x26AB38u;
            goto label_26ab38;
        }
    }
    ctx->pc = 0x26A8E4u;
label_26a8e4:
    // 0x26a8e4: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x26a8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_26a8e8:
    // 0x26a8e8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x26a8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x26a8ec: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x26a8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x26a8f0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x26a8f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a8f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26a8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26a8f8: 0x26be0002  addiu       $fp, $s5, 0x2
    ctx->pc = 0x26a8f8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x26a8fc: 0x244221e0  addiu       $v0, $v0, 0x21E0
    ctx->pc = 0x26a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8672));
    // 0x26a900: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x26a900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26a904: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x26a904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x26a908: 0x24760008  addiu       $s6, $v1, 0x8
    ctx->pc = 0x26a908u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x26a90c: 0x8c57a9a0  lw          $s7, -0x5660($v0)
    ctx->pc = 0x26a90cu;
    SET_GPR_S32(ctx, 23, (int32_t)FAST_READ32(0x3BA9A0u));
    // 0x26a910: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x26a910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x26a914: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x26a914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_26a918:
    // 0x26a918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26a918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26a91c: 0x12820018  beq         $s4, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x26A91Cu;
    {
        const bool branch_taken_0x26a91c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x26a91c) {
            ctx->pc = 0x26A980u;
            goto label_26a980;
        }
    }
    ctx->pc = 0x26A924u;
    // 0x26a924: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x26A924u;
    {
        const bool branch_taken_0x26a924 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a924) {
            ctx->pc = 0x26A940u;
            goto label_26a940;
        }
    }
    ctx->pc = 0x26A92Cu;
    // 0x26a92c: 0x0  nop
    ctx->pc = 0x26a92cu;
    // NOP
    // 0x26a930: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x26A930u;
    SET_GPR_U32(ctx, 31, 0x26A938u);
    ctx->pc = 0x26A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A930u;
    // 0x26a934: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x26A930u, 0x26A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A938u;
label_26a938:
    // 0x26a938: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x26A938u;
    {
        const bool branch_taken_0x26a938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A938u;
        // 0x26a93c: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a938) {
            ctx->pc = 0x26A990u;
            goto label_26a990;
        }
    }
    ctx->pc = 0x26A940u;
label_26a940:
    // 0x26a940: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x26a940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x26a944: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x26a944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x26a948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26a948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a94c: 0x2484a9a0  addiu       $a0, $a0, -0x5660
    ctx->pc = 0x26a94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945184));
label_26a950:
    // 0x26a950: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x26a950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26a954: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26A954u;
    {
        const bool branch_taken_0x26a954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26a954) {
            ctx->pc = 0x26A968u;
            goto label_26a968;
        }
    }
    ctx->pc = 0x26A95Cu;
    // 0x26a95c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x26A95Cu;
    {
        const bool branch_taken_0x26a95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A95Cu;
        // 0x26a960: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a95c) {
            ctx->pc = 0x26A990u;
            goto label_26a990;
        }
    }
    ctx->pc = 0x26A964u;
    // 0x26a964: 0x0  nop
    ctx->pc = 0x26a964u;
    // NOP
label_26a968:
    // 0x26a968: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x26a968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x26a96c: 0x2ca2000e  sltiu       $v0, $a1, 0xE
    ctx->pc = 0x26a96cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x26a970: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x26A970u;
    {
        const bool branch_taken_0x26a970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A970u;
        // 0x26a974: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a970) {
            ctx->pc = 0x26A950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a950;
        }
    }
    ctx->pc = 0x26A978u;
    // 0x26a978: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26A978u;
    {
        const bool branch_taken_0x26a978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a978) {
            ctx->pc = 0x26A990u;
            goto label_26a990;
        }
    }
    ctx->pc = 0x26A980u;
label_26a980:
    // 0x26a980: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x26A980u;
    SET_GPR_U32(ctx, 31, 0x26A988u);
    ctx->pc = 0x26A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A980u;
    // 0x26a984: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x26A980u, 0x26A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A988u;
label_26a988:
    // 0x26a988: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x26a988u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x26a98c: 0x0  nop
    ctx->pc = 0x26a98cu;
    // NOP
label_26a990:
    // 0x26a990: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x26a990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x26a994: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x26a994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x26a998: 0x2484a9a0  addiu       $a0, $a0, -0x5660
    ctx->pc = 0x26a998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945184));
    // 0x26a99c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x26a99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26a9a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26a9a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a9a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26a9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26a9a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26a9a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a9ac: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x26a9acu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x26a9b0: 0x92a30000  lbu         $v1, 0x0($s5)
    ctx->pc = 0x26a9b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26a9b4: 0x0  nop
    ctx->pc = 0x26a9b4u;
    // NOP
label_26a9b8:
    // 0x26a9b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x26a9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26a9bc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26A9BCu;
    {
        const bool branch_taken_0x26a9bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26a9bc) {
            ctx->pc = 0x26A9D0u;
            goto label_26a9d0;
        }
    }
    ctx->pc = 0x26A9C4u;
    // 0x26a9c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26A9C4u;
    {
        const bool branch_taken_0x26a9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A9C4u;
        // 0x26a9c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a9c4) {
            ctx->pc = 0x26A9E0u;
            goto label_26a9e0;
        }
    }
    ctx->pc = 0x26A9CCu;
    // 0x26a9cc: 0x0  nop
    ctx->pc = 0x26a9ccu;
    // NOP
label_26a9d0:
    // 0x26a9d0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x26a9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x26a9d4: 0x2cc2000e  sltiu       $v0, $a2, 0xE
    ctx->pc = 0x26a9d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x26a9d8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x26A9D8u;
    {
        const bool branch_taken_0x26a9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A9D8u;
        // 0x26a9dc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a9d8) {
            ctx->pc = 0x26A9B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a9b8;
        }
    }
    ctx->pc = 0x26A9E0u;
label_26a9e0:
    // 0x26a9e0: 0x10a00060  beqz        $a1, . + 4 + (0x60 << 2)
    ctx->pc = 0x26A9E0u;
    {
        const bool branch_taken_0x26a9e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a9e0) {
            ctx->pc = 0x26AB64u;
            goto label_26ab64;
        }
    }
    ctx->pc = 0x26A9E8u;
label_26a9e8:
    // 0x26a9e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x26a9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a9ec: 0xc09a7d0  jal         func_269F40
    ctx->pc = 0x26A9ECu;
    SET_GPR_U32(ctx, 31, 0x26A9F4u);
    ctx->pc = 0x26A9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A9ECu;
    // 0x26a9f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269F40u, 0x26A9ECu, 0x26A9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A9F4u;
label_26a9f4:
    // 0x26a9f4: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x26a9f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x26a9f8: 0x27a602e0  addiu       $a2, $sp, 0x2E0
    ctx->pc = 0x26a9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x26a9fc: 0x24e7df90  addiu       $a3, $a3, -0x2070
    ctx->pc = 0x26a9fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958992));
    // 0x26aa00: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x26aa00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x26aa04: 0x0  nop
    ctx->pc = 0x26aa04u;
    // NOP
label_26aa08:
    // 0x26aa08: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x26aa08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26aa0c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x26aa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x26aa10: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x26aa10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x26aa14: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x26aa14u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x26aa18: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x26aa18u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x26aa1c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x26aa1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x26aa20: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26AA20u;
    {
        const bool branch_taken_0x26aa20 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x26AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AA20u;
        // 0x26aa24: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aa20) {
            ctx->pc = 0x26AA08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26aa08;
        }
    }
    ctx->pc = 0x26AA28u;
    // 0x26aa28: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26aa28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26aa2c: 0x27a50260  addiu       $a1, $sp, 0x260
    ctx->pc = 0x26aa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x26aa30: 0x24c6dfe0  addiu       $a2, $a2, -0x2020
    ctx->pc = 0x26aa30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959072));
    // 0x26aa34: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x26aa34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26aa38:
    // 0x26aa38: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x26aa38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26aa3c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26aa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x26aa40: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x26aa40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x26aa44: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x26aa44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x26aa48: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26aa48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26aa4c: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26AA4Cu;
    {
        const bool branch_taken_0x26aa4c = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x26aa4c) {
            ctx->pc = 0x26AA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26aa38;
        }
    }
    ctx->pc = 0x26AA54u;
    // 0x26aa54: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x26aa54u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x26aa58: 0x93c40000  lbu         $a0, 0x0($fp)
    ctx->pc = 0x26aa58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x26aa5c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x26aa5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26aa60: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x26aa60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x26aa64: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x26aa64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x26aa68: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x26aa68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x26aa6c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x26aa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26aa70: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x26aa70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x26aa74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26aa74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26aa78: 0x946302e0  lhu         $v1, 0x2E0($v1)
    ctx->pc = 0x26aa78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 736)));
    // 0x26aa7c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26AA7Cu;
    {
        const bool branch_taken_0x26aa7c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x26aa7c) {
            ctx->pc = 0x26AA90u;
            goto label_26aa90;
        }
    }
    ctx->pc = 0x26AA84u;
    // 0x26aa84: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26aa84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26aa88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26AA88u;
    {
        const bool branch_taken_0x26aa88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AA88u;
        // 0x26aa8c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aa88) {
            ctx->pc = 0x26AAACu;
            goto label_26aaac;
        }
    }
    ctx->pc = 0x26AA90u;
label_26aa90:
    // 0x26aa90: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x26aa90u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x26aa94: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x26aa94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x26aa98: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26aa98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x26aa9c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26aa9cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26aaa0: 0x0  nop
    ctx->pc = 0x26aaa0u;
    // NOP
    // 0x26aaa4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26aaa4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26aaa8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26aaa8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26aaac:
    // 0x26aaac: 0x92a40000  lbu         $a0, 0x0($s5)
    ctx->pc = 0x26aaacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26aab0: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x26aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x26aab4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26aab4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26aab8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26aab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26aabc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x26aabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26aac0: 0xc4610260  lwc1        $f1, 0x260($v1)
    ctx->pc = 0x26aac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26aac4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26aac4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26aac8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26aac8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26aacc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x26AACCu;
    {
        const bool branch_taken_0x26aacc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26aacc) {
            ctx->pc = 0x26AAE4u;
            goto label_26aae4;
        }
    }
    ctx->pc = 0x26AAD4u;
    // 0x26aad4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26aad4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26aad8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x26aad8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x26aadc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26AADCu;
    {
        const bool branch_taken_0x26aadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AADCu;
        // 0x26aae0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aadc) {
            ctx->pc = 0x26AB00u;
            goto label_26ab00;
        }
    }
    ctx->pc = 0x26AAE4u;
label_26aae4:
    // 0x26aae4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x26aae4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x26aae8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x26aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x26aaec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26aaecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26aaf0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x26aaf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x26aaf4: 0x0  nop
    ctx->pc = 0x26aaf4u;
    // NOP
    // 0x26aaf8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26aaf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x26aafc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x26aafcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_26ab00:
    // 0x26ab00: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x26ab00u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x26ab04: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x26ab04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x26ab08: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x26ab08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x26ab0c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x26AB0Cu;
    {
        const bool branch_taken_0x26ab0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ab0c) {
            ctx->pc = 0x26AB28u;
            goto label_26ab28;
        }
    }
    ctx->pc = 0x26AB14u;
    // 0x26ab14: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x26ab14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x26ab18: 0xa2b10000  sb          $s1, 0x0($s5)
    ctx->pc = 0x26ab18u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x26ab1c: 0x2a630064  slti        $v1, $s3, 0x64
    ctx->pc = 0x26ab1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x26ab20: 0x1460ff7d  bnez        $v1, . + 4 + (-0x83 << 2)
    ctx->pc = 0x26AB20u;
    {
        const bool branch_taken_0x26ab20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB20u;
        // 0x26ab24: 0xa2b00001  sb          $s0, 0x1($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ab20) {
            ctx->pc = 0x26A918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a918;
        }
    }
    ctx->pc = 0x26AB28u;
label_26ab28:
    // 0x26ab28: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x26AB28u;
    {
        const bool branch_taken_0x26ab28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ab28) {
            ctx->pc = 0x26AB70u;
            goto label_26ab70;
        }
    }
    ctx->pc = 0x26AB30u;
label_26ab30:
    // 0x26ab30: 0x1000ff2a  b           . + 4 + (-0xD6 << 2)
    ctx->pc = 0x26AB30u;
    {
        const bool branch_taken_0x26ab30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB30u;
        // 0x26ab34: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ab30) {
            ctx->pc = 0x26A7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a7dc;
        }
    }
    ctx->pc = 0x26AB38u;
label_26ab38:
    // 0x26ab38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ab3c: 0x10c3ff69  beq         $a2, $v1, . + 4 + (-0x97 << 2)
    ctx->pc = 0x26AB3Cu;
    {
        const bool branch_taken_0x26ab3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x26ab3c) {
            ctx->pc = 0x26A8E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a8e4;
        }
    }
    ctx->pc = 0x26AB44u;
    // 0x26ab44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x26ab44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26ab48: 0x14c3fff7  bne         $a2, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x26AB48u;
    {
        const bool branch_taken_0x26ab48 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x26ab48) {
            ctx->pc = 0x26AB28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ab28;
        }
    }
    ctx->pc = 0x26AB50u;
    // 0x26ab50: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x26ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26ab54: 0x1483fff4  bne         $a0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x26AB54u;
    {
        const bool branch_taken_0x26ab54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x26ab54) {
            ctx->pc = 0x26AB28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ab28;
        }
    }
    ctx->pc = 0x26AB5Cu;
    // 0x26ab5c: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x26AB5Cu;
    {
        const bool branch_taken_0x26ab5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB5Cu;
        // 0x26ab60: 0x30a2ffff  andi        $v0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ab5c) {
            ctx->pc = 0x26A8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a8e8;
        }
    }
    ctx->pc = 0x26AB64u;
label_26ab64:
    // 0x26ab64: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x26AB64u;
    {
        const bool branch_taken_0x26ab64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB64u;
        // 0x26ab68: 0xa2b70000  sb          $s7, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ab64) {
            ctx->pc = 0x26A9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a9e8;
        }
    }
    ctx->pc = 0x26AB6Cu;
    // 0x26ab6c: 0x0  nop
    ctx->pc = 0x26ab6cu;
    // NOP
label_26ab70:
    // 0x26ab70: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x26ab70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26ab74: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x26ab74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26ab78: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x26ab78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26ab7c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x26ab7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26ab80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x26ab80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26ab84: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x26ab84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26ab88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26ab88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26ab8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26ab8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26ab90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26ab90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ab94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26ab94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ab98: 0x3e00008  jr          $ra
    ctx->pc = 0x26AB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB98u;
        // 0x26ab9c: 0x27bd0400  addiu       $sp, $sp, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26ABA0u;
label_26aba0:
    // 0x26aba0: 0x809a984  j           func_26A610
    ctx->pc = 0x26ABA0u;
    ctx->pc = 0x26ABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ABA0u;
    // 0x26aba4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A610u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_26a610;
    ctx->pc = 0x26ABA8u;
    // 0x26aba8: 0x0  nop
    ctx->pc = 0x26aba8u;
    // NOP
    // 0x26abac: 0x0  nop
    ctx->pc = 0x26abacu;
    // NOP
    ctx->pc = 0x26abb0u;
}
