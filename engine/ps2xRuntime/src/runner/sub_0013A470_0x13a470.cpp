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

// Function: sub_0013A470
// Address: 0x13a470 - 0x13a870
void sub_0013A470_0x13a470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A470_0x13a470");
#endif

    switch (ctx->pc) {
        case 0x13a578u: goto label_13a578;
        case 0x13a58cu: goto label_13a58c;
        case 0x13a594u: goto label_13a594;
        case 0x13a5d8u: goto label_13a5d8;
        case 0x13a610u: goto label_13a610;
        case 0x13a620u: goto label_13a620;
        case 0x13a668u: goto label_13a668;
        case 0x13a698u: goto label_13a698;
        case 0x13a6bcu: goto label_13a6bc;
        case 0x13a6ccu: goto label_13a6cc;
        case 0x13a6dcu: goto label_13a6dc;
        case 0x13a72cu: goto label_13a72c;
        case 0x13a73cu: goto label_13a73c;
        case 0x13a754u: goto label_13a754;
        case 0x13a768u: goto label_13a768;
        case 0x13a778u: goto label_13a778;
        case 0x13a788u: goto label_13a788;
        case 0x13a7a0u: goto label_13a7a0;
        case 0x13a7b0u: goto label_13a7b0;
        case 0x13a7dcu: goto label_13a7dc;
        case 0x13a808u: goto label_13a808;
        case 0x13a834u: goto label_13a834;
        case 0x13a83cu: goto label_13a83c;
        default: break;
    }

    ctx->pc = 0x13a470u;

    // 0x13a470: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x13a470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x13a474: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13a474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13a478: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13a478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13a47c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13a47cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13a480: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13a480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13a484: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13a484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13a488: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13a488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13a48c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13a48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13a490: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13a490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13a494: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x13a494u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a498: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13a498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13a49c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13a49cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13a4a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13a4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13a4a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13a4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13a4a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13a4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13a4ac: 0x90a6d6a8  lbu         $a2, -0x2958($a1)
    ctx->pc = 0x13a4acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x4DD6A8u));
    // 0x13a4b0: 0x8c63d684  lw          $v1, -0x297C($v1)
    ctx->pc = 0x13a4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DD684u));
    // 0x13a4b4: 0x9085d6a9  lbu         $a1, -0x2957($a0)
    ctx->pc = 0x13a4b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x4DD6A9u));
    // 0x13a4b8: 0x8472000c  lh          $s2, 0xC($v1)
    ctx->pc = 0x13a4b8u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x13a4bc: 0x8471000e  lh          $s1, 0xE($v1)
    ctx->pc = 0x13a4bcu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x13a4c0: 0x947e0010  lhu         $fp, 0x10($v1)
    ctx->pc = 0x13a4c0u;
    SET_GPR_ZE32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x13a4c4: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x13a4c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x13a4c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x13a4c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x13a4cc: 0x123043  sra         $a2, $s2, 1
    ctx->pc = 0x13a4ccu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 18), 1));
    // 0x13a4d0: 0x7fa40110  sq          $a0, 0x110($sp)
    ctx->pc = 0x13a4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 4));
    // 0x13a4d4: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x13a4d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x13a4d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x13a4d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x13a4dc: 0x7fa40100  sq          $a0, 0x100($sp)
    ctx->pc = 0x13a4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 4));
    // 0x13a4e0: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x13a4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x13a4e4: 0x7fa400f0  sq          $a0, 0xF0($sp)
    ctx->pc = 0x13a4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 4));
    // 0x13a4e8: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x13a4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x13a4ec: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A4ECu;
    {
        const bool branch_taken_0x13a4ec = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x13A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4ECu;
        // 0x13a4f0: 0x7fa400e0  sq          $a0, 0xE0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a4ec) {
            ctx->pc = 0x13A4FCu;
            goto label_13a4fc;
        }
    }
    ctx->pc = 0x13A4F4u;
    // 0x13a4f4: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x13a4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13a4f8: 0x43043  sra         $a2, $a0, 1
    ctx->pc = 0x13a4f8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 1));
label_13a4fc:
    // 0x13a4fc: 0x24c40800  addiu       $a0, $a2, 0x800
    ctx->pc = 0x13a4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 2048));
    // 0x13a500: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x13a500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13a504: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x13a504u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x13a508: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x13a508u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x13a50c: 0x2484fff8  addiu       $a0, $a0, -0x8
    ctx->pc = 0x13a50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x13a510: 0x58100  sll         $s0, $a1, 4
    ctx->pc = 0x13a510u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x13a514: 0x7fa400c0  sq          $a0, 0xC0($sp)
    ctx->pc = 0x13a514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 4));
    // 0x13a518: 0x113043  sra         $a2, $s1, 1
    ctx->pc = 0x13a518u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 17), 1));
    // 0x13a51c: 0x2604fff8  addiu       $a0, $s0, -0x8
    ctx->pc = 0x13a51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x13a520: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A520u;
    {
        const bool branch_taken_0x13a520 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x13A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A520u;
        // 0x13a524: 0x7fa400d0  sq          $a0, 0xD0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a520) {
            ctx->pc = 0x13A530u;
            goto label_13a530;
        }
    }
    ctx->pc = 0x13A528u;
    // 0x13a528: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x13a528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13a52c: 0x43043  sra         $a2, $a0, 1
    ctx->pc = 0x13a52cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 1));
label_13a530:
    // 0x13a530: 0x8c730028  lw          $s3, 0x28($v1)
    ctx->pc = 0x13a530u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x13a534: 0x24c40800  addiu       $a0, $a2, 0x800
    ctx->pc = 0x13a534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 2048));
    // 0x13a538: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x13a538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13a53c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x13a53cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x13a540: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x13a540u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x13a544: 0x2484fff8  addiu       $a0, $a0, -0x8
    ctx->pc = 0x13a544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x13a548: 0x5b100  sll         $s6, $a1, 4
    ctx->pc = 0x13a548u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x13a54c: 0x7fa400a0  sq          $a0, 0xA0($sp)
    ctx->pc = 0x13a54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 4));
    // 0x13a550: 0x26c4fff8  addiu       $a0, $s6, -0x8
    ctx->pc = 0x13a550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967288));
    // 0x13a554: 0x126000b9  beqz        $s3, . + 4 + (0xB9 << 2)
    ctx->pc = 0x13A554u;
    {
        const bool branch_taken_0x13a554 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A554u;
        // 0x13a558: 0x7fa400b0  sq          $a0, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a554) {
            ctx->pc = 0x13A83Cu;
            goto label_13a83c;
        }
    }
    ctx->pc = 0x13A55Cu;
    // 0x13a55c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13a55cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13a560: 0x8c84d6d0  lw          $a0, -0x2930($a0)
    ctx->pc = 0x13a560u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DD6D0u));
    // 0x13a564: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13A564u;
    {
        const bool branch_taken_0x13a564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a564) {
            ctx->pc = 0x13A578u;
            goto label_13a578;
        }
    }
    ctx->pc = 0x13A56Cu;
    // 0x13a56c: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x13a56cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a570: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13A570u;
    {
        const bool branch_taken_0x13a570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A570u;
        // 0x13a574: 0x8c73001c  lw          $s3, 0x1C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a570) {
            ctx->pc = 0x13A57Cu;
            goto label_13a57c;
        }
    }
    ctx->pc = 0x13A578u;
label_13a578:
    // 0x13a578: 0x8c74001c  lw          $s4, 0x1C($v1)
    ctx->pc = 0x13a578u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_13a57c:
    // 0x13a57c: 0x16930003  bne         $s4, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A57Cu;
    {
        const bool branch_taken_0x13a57c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 19));
        if (branch_taken_0x13a57c) {
            ctx->pc = 0x13A58Cu;
            goto label_13a58c;
        }
    }
    ctx->pc = 0x13A584u;
    // 0x13a584: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x13A584u;
    {
        const bool branch_taken_0x13a584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A584u;
        // 0x13a588: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a584) {
            ctx->pc = 0x13A840u;
            goto label_13a840;
        }
    }
    ctx->pc = 0x13A58Cu;
label_13a58c:
    // 0x13a58c: 0xc04db28  jal         func_136CA0
    ctx->pc = 0x13A58Cu;
    SET_GPR_U32(ctx, 31, 0x13A594u);
    ctx->pc = 0x136CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136CA0u, 0x13A58Cu, 0x13A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A594u;
label_13a594:
    // 0x13a594: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x13a594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x13a598: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x13a598u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
    // 0x13a59c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x13a59cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x13a5a0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x13a5a0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13a5a4: 0x0  nop
    ctx->pc = 0x13a5a4u;
    // NOP
    // 0x13a5a8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x13a5a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x13a5ac: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x13a5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x13a5b0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x13a5b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x13a5b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13a5b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13a5b8: 0x0  nop
    ctx->pc = 0x13a5b8u;
    // NOP
    // 0x13a5bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x13a5bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13a5c0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x13A5C0u;
    {
        const bool branch_taken_0x13a5c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13a5c0) {
            ctx->pc = 0x13A5D8u;
            goto label_13a5d8;
        }
    }
    ctx->pc = 0x13A5C8u;
    // 0x13a5c8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x13a5c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13a5cc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x13a5ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x13a5d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13A5D0u;
    {
        const bool branch_taken_0x13a5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A5D0u;
        // 0x13a5d4: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a5d0) {
            ctx->pc = 0x13A5F4u;
            goto label_13a5f4;
        }
    }
    ctx->pc = 0x13A5D8u;
label_13a5d8:
    // 0x13a5d8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13a5d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13a5dc: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x13a5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x13a5e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x13a5e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13a5e4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x13a5e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x13a5e8: 0x0  nop
    ctx->pc = 0x13a5e8u;
    // NOP
    // 0x13a5ec: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x13a5ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13a5f0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x13a5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_13a5f4:
    // 0x13a5f4: 0x10830091  beq         $a0, $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x13A5F4u;
    {
        const bool branch_taken_0x13a5f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a5f4) {
            ctx->pc = 0x13A83Cu;
            goto label_13a83c;
        }
    }
    ctx->pc = 0x13A5FCu;
    // 0x13a5fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13a600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a604: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13a604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a608: 0xc040c14  jal         func_103050
    ctx->pc = 0x13A608u;
    SET_GPR_U32(ctx, 31, 0x13A610u);
    ctx->pc = 0x13A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A608u;
    // 0x13a60c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103050u, 0x13A608u, 0x13A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A610u;
label_13a610:
    // 0x13a610: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13a610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13a614: 0x78458b30  lq          $a1, -0x74D0($v0)
    ctx->pc = 0x13a614u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358B30u));
    // 0x13a618: 0xc040c7c  jal         func_1031F0
    ctx->pc = 0x13A618u;
    SET_GPR_U32(ctx, 31, 0x13A620u);
    ctx->pc = 0x13A61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A618u;
    // 0x13a61c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031F0u, 0x13A618u, 0x13A620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A620u;
label_13a620:
    // 0x13a620: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A620u;
    {
        const bool branch_taken_0x13a620 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x13A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A620u;
        // 0x13a624: 0x121183  sra         $v0, $s2, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a620) {
            ctx->pc = 0x13A630u;
            goto label_13a630;
        }
    }
    ctx->pc = 0x13A628u;
    // 0x13a628: 0x2642003f  addiu       $v0, $s2, 0x3F
    ctx->pc = 0x13a628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
    // 0x13a62c: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x13a62cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13a630:
    // 0x13a630: 0x2b83c  dsll32      $s7, $v0, 0
    ctx->pc = 0x13a630u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a634: 0x1ef03c  dsll32      $fp, $fp, 0
    ctx->pc = 0x13a634u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) << (32 + 0));
    // 0x13a638: 0x1312c2  srl         $v0, $s3, 11
    ctx->pc = 0x13a638u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), 11));
    // 0x13a63c: 0x17b83f  dsra32      $s7, $s7, 0
    ctx->pc = 0x13a63cu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 0));
    // 0x13a640: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x13a640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a644: 0x1ef03f  dsra32      $fp, $fp, 0
    ctx->pc = 0x13a644u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 0));
    // 0x13a648: 0x171c38  dsll        $v1, $s7, 16
    ctx->pc = 0x13a648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << 16);
    // 0x13a64c: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x13a64cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x13a650: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x13a650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13a654: 0x1e1638  dsll        $v0, $fp, 24
    ctx->pc = 0x13a654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << 24);
    // 0x13a658: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a65c: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x13a65cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13a660: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A660u;
    SET_GPR_U32(ctx, 31, 0x13A668u);
    ctx->pc = 0x13A664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A660u;
    // 0x13a664: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A660u, 0x13A668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A668u;
label_13a668:
    // 0x13a668: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x13a668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x13a66c: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x13a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x13a670: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13a670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13a674: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a678: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a678u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a67c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a67cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a680: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13a680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13a684: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13a684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13a688: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13a688u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13a68c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a690: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A690u;
    SET_GPR_U32(ctx, 31, 0x13A698u);
    ctx->pc = 0x13A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A690u;
    // 0x13a694: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A690u, 0x13A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A698u;
label_13a698:
    // 0x13a698: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x13a698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x13a69c: 0x10183c  dsll32      $v1, $s0, 0
    ctx->pc = 0x13a69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13a6a0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a6a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a6a4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a6a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a6a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a6ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a6b0: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13a6b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13a6b4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A6B4u;
    SET_GPR_U32(ctx, 31, 0x13A6BCu);
    ctx->pc = 0x13A6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A6B4u;
    // 0x13a6b8: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A6B4u, 0x13A6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A6BCu;
label_13a6bc:
    // 0x13a6bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a6c0: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x13a6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x13a6c4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A6C4u;
    SET_GPR_U32(ctx, 31, 0x13A6CCu);
    ctx->pc = 0x13A6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A6C4u;
    // 0x13a6c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A6C4u, 0x13A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A6CCu;
label_13a6cc:
    // 0x13a6cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a6d0: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x13a6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x13a6d4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A6D4u;
    SET_GPR_U32(ctx, 31, 0x13A6DCu);
    ctx->pc = 0x13A6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A6D4u;
    // 0x13a6d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A6D4u, 0x13A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A6DCu;
label_13a6dc:
    // 0x13a6dc: 0x141982  srl         $v1, $s4, 6
    ctx->pc = 0x13a6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 6));
    // 0x13a6e0: 0x1713b8  dsll        $v0, $s7, 14
    ctx->pc = 0x13a6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << 14);
    // 0x13a6e4: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x13a6e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13a6e8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13a6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13a6ec: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x13a6ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x13a6f0: 0x1e1d38  dsll        $v1, $fp, 20
    ctx->pc = 0x13a6f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << 20);
    // 0x13a6f4: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x13a6f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x13a6f8: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x13a6f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x13a6fc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13a6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13a700: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a704: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a708: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a708u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a70c: 0x216b8  dsll        $v0, $v0, 26
    ctx->pc = 0x13a70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 26);
    // 0x13a710: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x13a710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13a714: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x13a714u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x13a718: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a71c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a71cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a720: 0x217b8  dsll        $v0, $v0, 30
    ctx->pc = 0x13a720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 30);
    // 0x13a724: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A724u;
    SET_GPR_U32(ctx, 31, 0x13A72Cu);
    ctx->pc = 0x13A728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A724u;
    // 0x13a728: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A724u, 0x13A72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A72Cu;
label_13a72c:
    // 0x13a72c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a730: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x13a730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x13a734: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A734u;
    SET_GPR_U32(ctx, 31, 0x13A73Cu);
    ctx->pc = 0x13A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A734u;
    // 0x13a738: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A734u, 0x13A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A73Cu;
label_13a73c:
    // 0x13a73c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x13a73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13a740: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a744: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x13a744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13a748: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x13a748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x13a74c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A74Cu;
    SET_GPR_U32(ctx, 31, 0x13A754u);
    ctx->pc = 0x13A750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A74Cu;
    // 0x13a750: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A74Cu, 0x13A754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A754u;
label_13a754:
    // 0x13a754: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x13a754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x13a758: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a75c: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13a75cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13a760: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A760u;
    SET_GPR_U32(ctx, 31, 0x13A768u);
    ctx->pc = 0x13A764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A760u;
    // 0x13a764: 0x34461001  ori         $a2, $v0, 0x1001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4097);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A760u, 0x13A768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A768u;
label_13a768:
    // 0x13a768: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a76c: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x13a76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x13a770: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A770u;
    SET_GPR_U32(ctx, 31, 0x13A778u);
    ctx->pc = 0x13A774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A770u;
    // 0x13a774: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A770u, 0x13A778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A778u;
label_13a778:
    // 0x13a778: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a77c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x13a77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13a780: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A780u;
    SET_GPR_U32(ctx, 31, 0x13A788u);
    ctx->pc = 0x13A784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A780u;
    // 0x13a784: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A780u, 0x13A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A788u;
label_13a788:
    // 0x13a788: 0x34028080  ori         $v0, $zero, 0x8080
    ctx->pc = 0x13a788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x13a78c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a790: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a794: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13a794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a798: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A798u;
    SET_GPR_U32(ctx, 31, 0x13A7A0u);
    ctx->pc = 0x13A79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A798u;
    // 0x13a79c: 0x34468080  ori         $a2, $v0, 0x8080 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A798u, 0x13A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7A0u;
label_13a7a0:
    // 0x13a7a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a7a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13a7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13a7a8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A7A8u;
    SET_GPR_U32(ctx, 31, 0x13A7B0u);
    ctx->pc = 0x13A7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7A8u;
    // 0x13a7ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A7A8u, 0x13A7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7B0u;
label_13a7b0:
    // 0x13a7b0: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x13a7b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x13a7b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a7b8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13a7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13a7bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13a7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a7c0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x13a7c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13a7c4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a7c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a7c8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a7cc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a7ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a7d0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a7d4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A7D4u;
    SET_GPR_U32(ctx, 31, 0x13A7DCu);
    ctx->pc = 0x13A7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7D4u;
    // 0x13a7d8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A7D4u, 0x13A7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7DCu;
label_13a7dc:
    // 0x13a7dc: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x13a7dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x13a7e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a7e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13a7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13a7e8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13a7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a7ec: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x13a7ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x13a7f0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a7f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a7f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a7f8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a7f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a7fc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a800: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A800u;
    SET_GPR_U32(ctx, 31, 0x13A808u);
    ctx->pc = 0x13A804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A800u;
    // 0x13a804: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A800u, 0x13A808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A808u;
label_13a808:
    // 0x13a808: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x13a808u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x13a80c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a810: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13a810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13a814: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13a814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a818: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x13a818u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13a81c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a81cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a820: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a824: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a824u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a828: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a82c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A82Cu;
    SET_GPR_U32(ctx, 31, 0x13A834u);
    ctx->pc = 0x13A830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A82Cu;
    // 0x13a830: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A82Cu, 0x13A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A834u;
label_13a834:
    // 0x13a834: 0xc040c82  jal         func_103208
    ctx->pc = 0x13A834u;
    SET_GPR_U32(ctx, 31, 0x13A83Cu);
    ctx->pc = 0x13A838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A834u;
    // 0x13a838: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103208u, 0x13A834u, 0x13A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A83Cu;
label_13a83c:
    // 0x13a83c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13a83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_13a840:
    // 0x13a840: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13a840u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13a844: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13a844u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13a848: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13a848u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13a84c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13a84cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13a850: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13a850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13a854: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13a854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a858: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13a858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13a85c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13a85cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a860: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a864: 0x3e00008  jr          $ra
    ctx->pc = 0x13A864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A864u;
        // 0x13a868: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A86Cu;
    // 0x13a86c: 0x0  nop
    ctx->pc = 0x13a86cu;
    // NOP
    ctx->pc = 0x13a870u;
}
