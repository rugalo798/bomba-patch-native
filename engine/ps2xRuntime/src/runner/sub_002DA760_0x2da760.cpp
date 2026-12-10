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

// Function: sub_002DA760
// Address: 0x2da760 - 0x2dad90
void sub_002DA760_0x2da760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA760_0x2da760");
#endif

    switch (ctx->pc) {
        case 0x2da7bcu: goto label_2da7bc;
        case 0x2da838u: goto label_2da838;
        case 0x2da888u: goto label_2da888;
        case 0x2da8acu: goto label_2da8ac;
        case 0x2da8b4u: goto label_2da8b4;
        case 0x2da8c4u: goto label_2da8c4;
        case 0x2da8d0u: goto label_2da8d0;
        case 0x2da8d8u: goto label_2da8d8;
        case 0x2da8e8u: goto label_2da8e8;
        case 0x2da8f4u: goto label_2da8f4;
        case 0x2da900u: goto label_2da900;
        case 0x2da90cu: goto label_2da90c;
        case 0x2da918u: goto label_2da918;
        case 0x2da924u: goto label_2da924;
        case 0x2da980u: goto label_2da980;
        case 0x2daa08u: goto label_2daa08;
        case 0x2daa20u: goto label_2daa20;
        case 0x2daa28u: goto label_2daa28;
        case 0x2daa38u: goto label_2daa38;
        case 0x2daa40u: goto label_2daa40;
        case 0x2daa50u: goto label_2daa50;
        case 0x2daa5cu: goto label_2daa5c;
        case 0x2daa64u: goto label_2daa64;
        case 0x2daa74u: goto label_2daa74;
        case 0x2daa88u: goto label_2daa88;
        case 0x2daa98u: goto label_2daa98;
        case 0x2daac8u: goto label_2daac8;
        case 0x2dab08u: goto label_2dab08;
        case 0x2dab14u: goto label_2dab14;
        case 0x2dab1cu: goto label_2dab1c;
        case 0x2dab28u: goto label_2dab28;
        case 0x2dab44u: goto label_2dab44;
        case 0x2dab4cu: goto label_2dab4c;
        case 0x2dab58u: goto label_2dab58;
        case 0x2dac88u: goto label_2dac88;
        case 0x2dacc0u: goto label_2dacc0;
        case 0x2dace0u: goto label_2dace0;
        case 0x2dacecu: goto label_2dacec;
        case 0x2dacf4u: goto label_2dacf4;
        case 0x2dad08u: goto label_2dad08;
        case 0x2dad10u: goto label_2dad10;
        case 0x2dad1cu: goto label_2dad1c;
        case 0x2dad24u: goto label_2dad24;
        case 0x2dad70u: goto label_2dad70;
        default: break;
    }

    ctx->pc = 0x2da760u;

    // 0x2da760: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x2da760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x2da764: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2da764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2da768: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2da768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2da76c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2da76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2da770: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2da770u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2da774: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2da774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2da778: 0x1260017d  beqz        $s3, . + 4 + (0x17D << 2)
    ctx->pc = 0x2DA778u;
    {
        const bool branch_taken_0x2da778 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA778u;
        // 0x2da77c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da778) {
            ctx->pc = 0x2DAD70u;
            goto label_2dad70;
        }
    }
    ctx->pc = 0x2DA780u;
    // 0x2da780: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2da780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2da784: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2da784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2da788: 0x84676120  lh          $a3, 0x6120($v1)
    ctx->pc = 0x2da788u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x396120u));
    // 0x2da78c: 0x84466122  lh          $a2, 0x6122($v0)
    ctx->pc = 0x2da78cu;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x396122u));
    // 0x2da790: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2da790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2da794: 0xa7a70140  sh          $a3, 0x140($sp)
    ctx->pc = 0x2da794u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 7));
    // 0x2da798: 0x84656124  lh          $a1, 0x6124($v1)
    ctx->pc = 0x2da798u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x396124u));
    // 0x2da79c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2da79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2da7a0: 0x84446126  lh          $a0, 0x6126($v0)
    ctx->pc = 0x2da7a0u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x396126u));
    // 0x2da7a4: 0xa7a60142  sh          $a2, 0x142($sp)
    ctx->pc = 0x2da7a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 322), (uint16_t)GPR_U32(ctx, 6));
    // 0x2da7a8: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x2da7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2da7ac: 0xa7a50144  sh          $a1, 0x144($sp)
    ctx->pc = 0x2da7acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 324), (uint16_t)GPR_U32(ctx, 5));
    // 0x2da7b0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2da7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2da7b4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DA7B4u;
    {
        const bool branch_taken_0x2da7b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA7B4u;
        // 0x2da7b8: 0xa7a40146  sh          $a0, 0x146($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 326), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da7b4) {
            ctx->pc = 0x2DA7D8u;
            goto label_2da7d8;
        }
    }
    ctx->pc = 0x2DA7BCu;
label_2da7bc:
    // 0x2da7bc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2da7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2da7c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2da7c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2da7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2da7c8: 0x0  nop
    ctx->pc = 0x2da7c8u;
    // NOP
    // 0x2da7cc: 0x0  nop
    ctx->pc = 0x2da7ccu;
    // NOP
    // 0x2da7d0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DA7D0u;
    {
        const bool branch_taken_0x2da7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da7d0) {
            ctx->pc = 0x2DA7BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2da7bc;
        }
    }
    ctx->pc = 0x2DA7D8u;
label_2da7d8:
    // 0x2da7d8: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x2da7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x2da7dc: 0x84437294  lh          $v1, 0x7294($v0)
    ctx->pc = 0x2da7dcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7294u));
    // 0x2da7e0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA7E0u;
    {
        const bool branch_taken_0x2da7e0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA7E0u;
        // 0x2da7e4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da7e0) {
            ctx->pc = 0x2DA7F0u;
            goto label_2da7f0;
        }
    }
    ctx->pc = 0x2DA7E8u;
    // 0x2da7e8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2da7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2da7ec: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2da7ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2da7f0:
    // 0x2da7f0: 0x21823  negu        $v1, $v0
    ctx->pc = 0x2da7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2da7f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2da7f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2da7f8: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x2da7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x2da7fc: 0x84437296  lh          $v1, 0x7296($v0)
    ctx->pc = 0x2da7fcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7296u));
    // 0x2da800: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2da800u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2da804: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x2da804u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2da808: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA808u;
    {
        const bool branch_taken_0x2da808 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA808u;
        // 0x2da80c: 0xe7a00120  swc1        $f0, 0x120($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da808) {
            ctx->pc = 0x2DA818u;
            goto label_2da818;
        }
    }
    ctx->pc = 0x2DA810u;
    // 0x2da810: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2da810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2da814: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2da814u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2da818:
    // 0x2da818: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2da818u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2da81c: 0x27a30110  addiu       $v1, $sp, 0x110
    ctx->pc = 0x2da81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2da820: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2da820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2da824: 0x0  nop
    ctx->pc = 0x2da824u;
    // NOP
    // 0x2da828: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2da828u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2da82c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2da82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2da830: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DA830u;
    {
        const bool branch_taken_0x2da830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA830u;
        // 0x2da834: 0xe7a00124  swc1        $f0, 0x124($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da830) {
            ctx->pc = 0x2DA854u;
            goto label_2da854;
        }
    }
    ctx->pc = 0x2DA838u;
label_2da838:
    // 0x2da838: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2da838u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2da83c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2da840: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2da840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2da844: 0x0  nop
    ctx->pc = 0x2da844u;
    // NOP
    // 0x2da848: 0x0  nop
    ctx->pc = 0x2da848u;
    // NOP
    // 0x2da84c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DA84Cu;
    {
        const bool branch_taken_0x2da84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da84c) {
            ctx->pc = 0x2DA838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2da838;
        }
    }
    ctx->pc = 0x2DA854u;
label_2da854:
    // 0x2da854: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x2da854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x2da858: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x2da858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x2da85c: 0x84657294  lh          $a1, 0x7294($v1)
    ctx->pc = 0x2da85cu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x3D7294u));
    // 0x2da860: 0x84447296  lh          $a0, 0x7296($v0)
    ctx->pc = 0x2da860u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x3D7296u));
    // 0x2da864: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x2da864u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2da868: 0x27a3014c  addiu       $v1, $sp, 0x14C
    ctx->pc = 0x2da868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x2da86c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2da86cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2da870: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2da870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2da874: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2da874u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2da878: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2da878u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2da87c: 0xe7a10118  swc1        $f1, 0x118($sp)
    ctx->pc = 0x2da87cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x2da880: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DA880u;
    {
        const bool branch_taken_0x2da880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA880u;
        // 0x2da884: 0xe7a0011c  swc1        $f0, 0x11C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da880) {
            ctx->pc = 0x2DA8A4u;
            goto label_2da8a4;
        }
    }
    ctx->pc = 0x2DA888u;
label_2da888:
    // 0x2da888: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2da888u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2da88c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2da890: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2da890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2da894: 0x0  nop
    ctx->pc = 0x2da894u;
    // NOP
    // 0x2da898: 0x0  nop
    ctx->pc = 0x2da898u;
    // NOP
    // 0x2da89c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DA89Cu;
    {
        const bool branch_taken_0x2da89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da89c) {
            ctx->pc = 0x2DA888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2da888;
        }
    }
    ctx->pc = 0x2DA8A4u;
label_2da8a4:
    // 0x2da8a4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2DA8A4u;
    SET_GPR_U32(ctx, 31, 0x2DA8ACu);
    ctx->pc = 0x2DA8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8A4u;
    // 0x2da8a8: 0x24044e20  addiu       $a0, $zero, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2DA8A4u, 0x2DA8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8ACu;
label_2da8ac:
    // 0x2da8ac: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x2DA8ACu;
    SET_GPR_U32(ctx, 31, 0x2DA8B4u);
    ctx->pc = 0x2DA8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8ACu;
    // 0x2da8b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x2DA8ACu, 0x2DA8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8B4u;
label_2da8b4:
    // 0x2da8b4: 0xae620090  sw          $v0, 0x90($s3)
    ctx->pc = 0x2da8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 144), GPR_U32(ctx, 2));
    // 0x2da8b8: 0x8e640090  lw          $a0, 0x90($s3)
    ctx->pc = 0x2da8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x2da8bc: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2DA8BCu;
    SET_GPR_U32(ctx, 31, 0x2DA8C4u);
    ctx->pc = 0x2DA8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8BCu;
    // 0x2da8c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2DA8BCu, 0x2DA8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8C4u;
label_2da8c4:
    // 0x2da8c4: 0x8e640090  lw          $a0, 0x90($s3)
    ctx->pc = 0x2da8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x2da8c8: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2DA8C8u;
    SET_GPR_U32(ctx, 31, 0x2DA8D0u);
    ctx->pc = 0x2DA8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8C8u;
    // 0x2da8cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2DA8C8u, 0x2DA8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8D0u;
label_2da8d0:
    // 0x2da8d0: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2DA8D0u;
    SET_GPR_U32(ctx, 31, 0x2DA8D8u);
    ctx->pc = 0x2DA8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8D0u;
    // 0x2da8d4: 0x8e640090  lw          $a0, 0x90($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2DA8D0u, 0x2DA8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8D8u;
label_2da8d8:
    // 0x2da8d8: 0xae620094  sw          $v0, 0x94($s3)
    ctx->pc = 0x2da8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 148), GPR_U32(ctx, 2));
    // 0x2da8dc: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x2da8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x2da8e0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2DA8E0u;
    SET_GPR_U32(ctx, 31, 0x2DA8E8u);
    ctx->pc = 0x2DA8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8E0u;
    // 0x2da8e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2DA8E0u, 0x2DA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8E8u;
label_2da8e8:
    // 0x2da8e8: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x2da8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x2da8ec: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2DA8ECu;
    SET_GPR_U32(ctx, 31, 0x2DA8F4u);
    ctx->pc = 0x2DA8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8ECu;
    // 0x2da8f0: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2DA8ECu, 0x2DA8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8F4u;
label_2da8f4:
    // 0x2da8f4: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x2da8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x2da8f8: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2DA8F8u;
    SET_GPR_U32(ctx, 31, 0x2DA900u);
    ctx->pc = 0x2DA8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8F8u;
    // 0x2da8fc: 0x27a50110  addiu       $a1, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2DA8F8u, 0x2DA900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA900u;
label_2da900:
    // 0x2da900: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x2da900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x2da904: 0xc079510  jal         func_1E5440
    ctx->pc = 0x2DA904u;
    SET_GPR_U32(ctx, 31, 0x2DA90Cu);
    ctx->pc = 0x2DA908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA904u;
    // 0x2da908: 0x27a5014c  addiu       $a1, $sp, 0x14C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x2DA904u, 0x2DA90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA90Cu;
label_2da90c:
    // 0x2da90c: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x2da90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x2da910: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2DA910u;
    SET_GPR_U32(ctx, 31, 0x2DA918u);
    ctx->pc = 0x2DA914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA910u;
    // 0x2da914: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2DA910u, 0x2DA918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA918u;
label_2da918:
    // 0x2da918: 0x8e640094  lw          $a0, 0x94($s3)
    ctx->pc = 0x2da918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x2da91c: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2DA91Cu;
    SET_GPR_U32(ctx, 31, 0x2DA924u);
    ctx->pc = 0x2DA920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA91Cu;
    // 0x2da920: 0x27a50140  addiu       $a1, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2DA91Cu, 0x2DA924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA924u;
label_2da924:
    // 0x2da924: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2da924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2da928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2da928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2da92c: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x2da92cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2da930: 0x3c07c331  lui         $a3, 0xC331
    ctx->pc = 0x2da930u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)49969 << 16));
    // 0x2da934: 0xa2600002  sb          $zero, 0x2($s3)
    ctx->pc = 0x2da934u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2da938: 0x3c06c338  lui         $a2, 0xC338
    ctx->pc = 0x2da938u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)49976 << 16));
    // 0x2da93c: 0xa2620003  sb          $v0, 0x3($s3)
    ctx->pc = 0x2da93cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2da940: 0x3c0343b1  lui         $v1, 0x43B1
    ctx->pc = 0x2da940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17329 << 16));
    // 0x2da944: 0xa2620004  sb          $v0, 0x4($s3)
    ctx->pc = 0x2da944u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x2da948: 0x26640028  addiu       $a0, $s3, 0x28
    ctx->pc = 0x2da948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x2da94c: 0xae670008  sw          $a3, 0x8($s3)
    ctx->pc = 0x2da94cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 7));
    // 0x2da950: 0x3c0243b8  lui         $v0, 0x43B8
    ctx->pc = 0x2da950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17336 << 16));
    // 0x2da954: 0xae66000c  sw          $a2, 0xC($s3)
    ctx->pc = 0x2da954u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 6));
    // 0x2da958: 0xae630010  sw          $v1, 0x10($s3)
    ctx->pc = 0x2da958u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 3));
    // 0x2da95c: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x2da95cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x2da960: 0xae670018  sw          $a3, 0x18($s3)
    ctx->pc = 0x2da960u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 7));
    // 0x2da964: 0xae66001c  sw          $a2, 0x1C($s3)
    ctx->pc = 0x2da964u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 6));
    // 0x2da968: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x2da968u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x2da96c: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x2da96cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
    // 0x2da970: 0x92660003  lbu         $a2, 0x3($s3)
    ctx->pc = 0x2da970u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x2da974: 0x92670002  lbu         $a3, 0x2($s3)
    ctx->pc = 0x2da974u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2da978: 0xc0b6dcc  jal         func_2DB730
    ctx->pc = 0x2DA978u;
    SET_GPR_U32(ctx, 31, 0x2DA980u);
    ctx->pc = 0x2DA97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA978u;
    // 0x2da97c: 0x26650018  addiu       $a1, $s3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB730u, 0x2DA978u, 0x2DA980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA980u;
label_2da980:
    // 0x2da980: 0x92640002  lbu         $a0, 0x2($s3)
    ctx->pc = 0x2da980u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2da984: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2da984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2da988: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2da988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2da98c: 0x24635fc0  addiu       $v1, $v1, 0x5FC0
    ctx->pc = 0x2da98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24512));
    // 0x2da990: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2da990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2da994: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x2da994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da998: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2da998u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2da99c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2da99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2da9a0: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2da9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2da9a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2da9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2da9a8: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x2da9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2da9ac: 0xc4630004  lwc1        $f3, 0x4($v1)
    ctx->pc = 0x2da9acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2da9b0: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x2da9b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x2da9b4: 0xe6600048  swc1        $f0, 0x48($s3)
    ctx->pc = 0x2da9b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
    // 0x2da9b8: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x2da9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da9bc: 0xe7a40138  swc1        $f4, 0x138($sp)
    ctx->pc = 0x2da9bcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x2da9c0: 0xe7a3013c  swc1        $f3, 0x13C($sp)
    ctx->pc = 0x2da9c0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    // 0x2da9c4: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x2da9c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x2da9c8: 0xe660004c  swc1        $f0, 0x4C($s3)
    ctx->pc = 0x2da9c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 76), bits); }
    // 0x2da9cc: 0xc6600020  lwc1        $f0, 0x20($s3)
    ctx->pc = 0x2da9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da9d0: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x2da9d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x2da9d4: 0x4604101d  msub.s      $f0, $f2, $f4
    ctx->pc = 0x2da9d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x2da9d8: 0xe6600050  swc1        $f0, 0x50($s3)
    ctx->pc = 0x2da9d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
    // 0x2da9dc: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x2da9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da9e0: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x2da9e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x2da9e4: 0x4603101d  msub.s      $f0, $f2, $f3
    ctx->pc = 0x2da9e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2da9e8: 0xe6600054  swc1        $f0, 0x54($s3)
    ctx->pc = 0x2da9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
    // 0x2da9ec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2da9ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2da9f0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2da9f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2da9f4: 0x0  nop
    ctx->pc = 0x2da9f4u;
    // NOP
    // 0x2da9f8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2da9f8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2da9fc: 0x1010  mfhi        $v0
    ctx->pc = 0x2da9fcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2daa00: 0x144000c8  bnez        $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x2DAA00u;
    {
        const bool branch_taken_0x2daa00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2daa00) {
            ctx->pc = 0x2DAD24u;
            goto label_2dad24;
        }
    }
    ctx->pc = 0x2DAA08u;
label_2daa08:
    // 0x2daa08: 0xc6600050  lwc1        $f0, 0x50($s3)
    ctx->pc = 0x2daa08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daa0c: 0x24044e20  addiu       $a0, $zero, 0x4E20
    ctx->pc = 0x2daa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    // 0x2daa10: 0xe6600058  swc1        $f0, 0x58($s3)
    ctx->pc = 0x2daa10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
    // 0x2daa14: 0xc6600054  lwc1        $f0, 0x54($s3)
    ctx->pc = 0x2daa14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daa18: 0xc07a87c  jal         func_1EA1F0
    ctx->pc = 0x2DAA18u;
    SET_GPR_U32(ctx, 31, 0x2DAA20u);
    ctx->pc = 0x2DAA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA18u;
    // 0x2daa1c: 0xe660005c  swc1        $f0, 0x5C($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 92), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA1F0u, 0x2DAA18u, 0x2DAA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA20u;
label_2daa20:
    // 0x2daa20: 0xc07a170  jal         func_1E85C0
    ctx->pc = 0x2DAA20u;
    SET_GPR_U32(ctx, 31, 0x2DAA28u);
    ctx->pc = 0x1E85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85C0u, 0x2DAA20u, 0x2DAA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA28u;
label_2daa28:
    // 0x2daa28: 0xae620060  sw          $v0, 0x60($s3)
    ctx->pc = 0x2daa28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 2));
    // 0x2daa2c: 0x8e640060  lw          $a0, 0x60($s3)
    ctx->pc = 0x2daa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x2daa30: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DAA30u;
    SET_GPR_U32(ctx, 31, 0x2DAA38u);
    ctx->pc = 0x2DAA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA30u;
    // 0x2daa34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DAA30u, 0x2DAA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA38u;
label_2daa38:
    // 0x2daa38: 0xc079c68  jal         func_1E71A0
    ctx->pc = 0x2DAA38u;
    SET_GPR_U32(ctx, 31, 0x2DAA40u);
    ctx->pc = 0x2DAA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA38u;
    // 0x2daa3c: 0x8e640060  lw          $a0, 0x60($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E71A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E71A0u, 0x2DAA38u, 0x2DAA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA40u;
label_2daa40:
    // 0x2daa40: 0xae620064  sw          $v0, 0x64($s3)
    ctx->pc = 0x2daa40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 100), GPR_U32(ctx, 2));
    // 0x2daa44: 0x8e640064  lw          $a0, 0x64($s3)
    ctx->pc = 0x2daa44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x2daa48: 0xc079c44  jal         func_1E7110
    ctx->pc = 0x2DAA48u;
    SET_GPR_U32(ctx, 31, 0x2DAA50u);
    ctx->pc = 0x2DAA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA48u;
    // 0x2daa4c: 0x92650002  lbu         $a1, 0x2($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7110u, 0x2DAA48u, 0x2DAA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA50u;
label_2daa50:
    // 0x2daa50: 0x8e640064  lw          $a0, 0x64($s3)
    ctx->pc = 0x2daa50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x2daa54: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DAA54u;
    SET_GPR_U32(ctx, 31, 0x2DAA5Cu);
    ctx->pc = 0x2DAA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA54u;
    // 0x2daa58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DAA54u, 0x2DAA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA5Cu;
label_2daa5c:
    // 0x2daa5c: 0xc07a278  jal         func_1E89E0
    ctx->pc = 0x2DAA5Cu;
    SET_GPR_U32(ctx, 31, 0x2DAA64u);
    ctx->pc = 0x2DAA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA5Cu;
    // 0x2daa60: 0x8e640064  lw          $a0, 0x64($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E89E0u, 0x2DAA5Cu, 0x2DAA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA64u;
label_2daa64:
    // 0x2daa64: 0xae620068  sw          $v0, 0x68($s3)
    ctx->pc = 0x2daa64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 104), GPR_U32(ctx, 2));
    // 0x2daa68: 0x8e640068  lw          $a0, 0x68($s3)
    ctx->pc = 0x2daa68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x2daa6c: 0xc07a250  jal         func_1E8940
    ctx->pc = 0x2DAA6Cu;
    SET_GPR_U32(ctx, 31, 0x2DAA74u);
    ctx->pc = 0x2DAA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA6Cu;
    // 0x2daa70: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8940u, 0x2DAA6Cu, 0x2DAA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA74u;
label_2daa74:
    // 0x2daa74: 0x8e670064  lw          $a3, 0x64($s3)
    ctx->pc = 0x2daa74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x2daa78: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2daa78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x2daa7c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2daa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2daa80: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2DAA80u;
    SET_GPR_U32(ctx, 31, 0x2DAA88u);
    ctx->pc = 0x2DAA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA80u;
    // 0x2daa84: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2DAA80u, 0x2DAA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA88u;
label_2daa88:
    // 0x2daa88: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2daa88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2daa8c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x2daa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2daa90: 0x24c660a0  addiu       $a2, $a2, 0x60A0
    ctx->pc = 0x2daa90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24736));
    // 0x2daa94: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2daa94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2daa98:
    // 0x2daa98: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2daa98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2daa9c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2daa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2daaa0: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2daaa0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2daaa4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2daaa4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2daaa8: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2daaa8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2daaac: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2daaacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2daab0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DAAB0u;
    {
        const bool branch_taken_0x2daab0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2DAAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAB0u;
        // 0x2daab4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daab0) {
            ctx->pc = 0x2DAA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2daa98;
        }
    }
    ctx->pc = 0x2DAAB8u;
    // 0x2daab8: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2daab8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2daabc: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2daabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2daac0: 0x24c660e0  addiu       $a2, $a2, 0x60E0
    ctx->pc = 0x2daac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24800));
    // 0x2daac4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2daac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2daac8:
    // 0x2daac8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2daac8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2daacc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2daaccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2daad0: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2daad0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2daad4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2daad4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2daad8: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2daad8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2daadc: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2daadcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2daae0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DAAE0u;
    {
        const bool branch_taken_0x2daae0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2DAAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAE0u;
        // 0x2daae4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daae0) {
            ctx->pc = 0x2DAAC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2daac8;
        }
    }
    ctx->pc = 0x2DAAE8u;
    // 0x2daae8: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x2daae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2daaec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2daaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2daaf0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2DAAF0u;
    {
        const bool branch_taken_0x2daaf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2daaf0) {
            ctx->pc = 0x2DAB1Cu;
            goto label_2dab1c;
        }
    }
    ctx->pc = 0x2DAAF8u;
    // 0x2daaf8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DAAF8u;
    {
        const bool branch_taken_0x2daaf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2daaf8) {
            ctx->pc = 0x2DAB08u;
            goto label_2dab08;
        }
    }
    ctx->pc = 0x2DAB00u;
    // 0x2dab00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2DAB00u;
    {
        const bool branch_taken_0x2dab00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB00u;
        // 0x2dab04: 0x92630002  lbu         $v1, 0x2($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dab00) {
            ctx->pc = 0x2DAB2Cu;
            goto label_2dab2c;
        }
    }
    ctx->pc = 0x2DAB08u;
label_2dab08:
    // 0x2dab08: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2dab08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x2dab0c: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2DAB0Cu;
    SET_GPR_U32(ctx, 31, 0x2DAB14u);
    ctx->pc = 0x2DAB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAB0Cu;
    // 0x2dab10: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2DAB0Cu, 0x2DAB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAB14u;
label_2dab14:
    // 0x2dab14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2DAB14u;
    {
        const bool branch_taken_0x2dab14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dab14) {
            ctx->pc = 0x2DAB28u;
            goto label_2dab28;
        }
    }
    ctx->pc = 0x2DAB1Cu;
label_2dab1c:
    // 0x2dab1c: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2dab1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x2dab20: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x2DAB20u;
    SET_GPR_U32(ctx, 31, 0x2DAB28u);
    ctx->pc = 0x2DAB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAB20u;
    // 0x2dab24: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x2DAB20u, 0x2DAB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAB28u;
label_2dab28:
    // 0x2dab28: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x2dab28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_2dab2c:
    // 0x2dab2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2dab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dab30: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2DAB30u;
    {
        const bool branch_taken_0x2dab30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dab30) {
            ctx->pc = 0x2DAB4Cu;
            goto label_2dab4c;
        }
    }
    ctx->pc = 0x2DAB38u;
    // 0x2dab38: 0x8e640068  lw          $a0, 0x68($s3)
    ctx->pc = 0x2dab38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x2dab3c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DAB3Cu;
    SET_GPR_U32(ctx, 31, 0x2DAB44u);
    ctx->pc = 0x2DAB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAB3Cu;
    // 0x2dab40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DAB3Cu, 0x2DAB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAB44u;
label_2dab44:
    // 0x2dab44: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DAB44u;
    {
        const bool branch_taken_0x2dab44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB44u;
        // 0x2dab48: 0xc6630028  lwc1        $f3, 0x28($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dab44) {
            ctx->pc = 0x2DAB5Cu;
            goto label_2dab5c;
        }
    }
    ctx->pc = 0x2DAB4Cu;
label_2dab4c:
    // 0x2dab4c: 0x8e640068  lw          $a0, 0x68($s3)
    ctx->pc = 0x2dab4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x2dab50: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DAB50u;
    SET_GPR_U32(ctx, 31, 0x2DAB58u);
    ctx->pc = 0x2DAB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAB50u;
    // 0x2dab54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DAB50u, 0x2DAB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAB58u;
label_2dab58:
    // 0x2dab58: 0xc6630028  lwc1        $f3, 0x28($s3)
    ctx->pc = 0x2dab58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2dab5c:
    // 0x2dab5c: 0x3c0f0039  lui         $t7, 0x39
    ctx->pc = 0x2dab5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)57 << 16));
    // 0x2dab60: 0xc662002c  lwc1        $f2, 0x2C($s3)
    ctx->pc = 0x2dab60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dab64: 0x3c0e0039  lui         $t6, 0x39
    ctx->pc = 0x2dab64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)57 << 16));
    // 0x2dab68: 0xc6610030  lwc1        $f1, 0x30($s3)
    ctx->pc = 0x2dab68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dab6c: 0x3c0d0039  lui         $t5, 0x39
    ctx->pc = 0x2dab6cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)57 << 16));
    // 0x2dab70: 0xc6600034  lwc1        $f0, 0x34($s3)
    ctx->pc = 0x2dab70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dab74: 0x3c0c0039  lui         $t4, 0x39
    ctx->pc = 0x2dab74u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)57 << 16));
    // 0x2dab78: 0x3c0b0039  lui         $t3, 0x39
    ctx->pc = 0x2dab78u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)57 << 16));
    // 0x2dab7c: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x2dab7cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x2dab80: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2dab80u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2dab84: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x2dab84u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x2dab88: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2dab88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2dab8c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2dab8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2dab90: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2dab90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2dab94: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2dab94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2dab98: 0x3c184160  lui         $t8, 0x4160
    ctx->pc = 0x2dab98u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)16736 << 16));
    // 0x2dab9c: 0x27b20084  addiu       $s2, $sp, 0x84
    ctx->pc = 0x2dab9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2daba0: 0xe6630038  swc1        $f3, 0x38($s3)
    ctx->pc = 0x2daba0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 56), bits); }
    // 0x2daba4: 0x27b10088  addiu       $s1, $sp, 0x88
    ctx->pc = 0x2daba4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2daba8: 0xe662003c  swc1        $f2, 0x3C($s3)
    ctx->pc = 0x2daba8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 60), bits); }
    // 0x2dabac: 0x27b0008c  addiu       $s0, $sp, 0x8C
    ctx->pc = 0x2dabacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2dabb0: 0xe6610040  swc1        $f1, 0x40($s3)
    ctx->pc = 0x2dabb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 64), bits); }
    // 0x2dabb4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2dabb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2dabb8: 0xe6600044  swc1        $f0, 0x44($s3)
    ctx->pc = 0x2dabb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 68), bits); }
    // 0x2dabbc: 0xc5e15fe0  lwc1        $f1, 0x5FE0($t7)
    ctx->pc = 0x2dabbcu;
    { uint32_t bits = FAST_READ32(0x395FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dabc0: 0xc5c55fe4  lwc1        $f5, 0x5FE4($t6)
    ctx->pc = 0x2dabc0u;
    { uint32_t bits = FAST_READ32(0x395FE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2dabc4: 0xc5a45fe8  lwc1        $f4, 0x5FE8($t5)
    ctx->pc = 0x2dabc4u;
    { uint32_t bits = FAST_READ32(0x395FE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2dabc8: 0xc5835fec  lwc1        $f3, 0x5FEC($t4)
    ctx->pc = 0x2dabc8u;
    { uint32_t bits = FAST_READ32(0x395FECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2dabcc: 0xc5625ff0  lwc1        $f2, 0x5FF0($t3)
    ctx->pc = 0x2dabccu;
    { uint32_t bits = FAST_READ32(0x395FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dabd0: 0xc5405ff4  lwc1        $f0, 0x5FF4($t2)
    ctx->pc = 0x2dabd0u;
    { uint32_t bits = FAST_READ32(0x395FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dabd4: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x2dabd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2dabd8: 0xe7a50054  swc1        $f5, 0x54($sp)
    ctx->pc = 0x2dabd8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2dabdc: 0xe7a40058  swc1        $f4, 0x58($sp)
    ctx->pc = 0x2dabdcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2dabe0: 0xe7a3005c  swc1        $f3, 0x5C($sp)
    ctx->pc = 0x2dabe0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2dabe4: 0xe7a20060  swc1        $f2, 0x60($sp)
    ctx->pc = 0x2dabe4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2dabe8: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x2dabe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x2dabec: 0xc5215ff8  lwc1        $f1, 0x5FF8($t1)
    ctx->pc = 0x2dabecu;
    { uint32_t bits = FAST_READ32(0x395FF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dabf0: 0xc5055ffc  lwc1        $f5, 0x5FFC($t0)
    ctx->pc = 0x2dabf0u;
    { uint32_t bits = FAST_READ32(0x395FFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2dabf4: 0xc4e46000  lwc1        $f4, 0x6000($a3)
    ctx->pc = 0x2dabf4u;
    { uint32_t bits = FAST_READ32(0x396000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2dabf8: 0xc4836004  lwc1        $f3, 0x6004($a0)
    ctx->pc = 0x2dabf8u;
    { uint32_t bits = FAST_READ32(0x396004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2dabfc: 0xc4626008  lwc1        $f2, 0x6008($v1)
    ctx->pc = 0x2dabfcu;
    { uint32_t bits = FAST_READ32(0x396008u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dac00: 0xc440600c  lwc1        $f0, 0x600C($v0)
    ctx->pc = 0x2dac00u;
    { uint32_t bits = FAST_READ32(0x39600Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dac04: 0xe7a10068  swc1        $f1, 0x68($sp)
    ctx->pc = 0x2dac04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2dac08: 0xe7a5006c  swc1        $f5, 0x6C($sp)
    ctx->pc = 0x2dac08u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x2dac0c: 0xe7a40070  swc1        $f4, 0x70($sp)
    ctx->pc = 0x2dac0cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2dac10: 0xe7a30074  swc1        $f3, 0x74($sp)
    ctx->pc = 0x2dac10u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2dac14: 0xe7a20078  swc1        $f2, 0x78($sp)
    ctx->pc = 0x2dac14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2dac18: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x2dac18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x2dac1c: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x2dac1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dac20: 0x44980800  mtc1        $t8, $f1
    ctx->pc = 0x2dac20u;
    { uint32_t bits = GPR_U32(ctx, 24); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dac24: 0x0  nop
    ctx->pc = 0x2dac24u;
    // NOP
    // 0x2dac28: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x2dac28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2dac2c: 0xc6600044  lwc1        $f0, 0x44($s3)
    ctx->pc = 0x2dac2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dac30: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x2dac30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2dac34: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x2dac34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dac38: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2dac38u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2dac3c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x2dac3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2dac40: 0xc6600044  lwc1        $f0, 0x44($s3)
    ctx->pc = 0x2dac40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dac44: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2dac44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2dac48: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x2dac48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x2dac4c: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x2dac4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dac50: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2dac50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2dac54: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x2dac54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2dac58: 0xc6600044  lwc1        $f0, 0x44($s3)
    ctx->pc = 0x2dac58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dac5c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2dac5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2dac60: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x2dac60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x2dac64: 0xc6600038  lwc1        $f0, 0x38($s3)
    ctx->pc = 0x2dac64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dac68: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x2dac68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2dac6c: 0xc660003c  lwc1        $f0, 0x3C($s3)
    ctx->pc = 0x2dac6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dac70: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2dac70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2dac74: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2dac74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x2dac78: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2dac78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2dac7c: 0x8e640060  lw          $a0, 0x60($s3)
    ctx->pc = 0x2dac7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x2dac80: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DAC80u;
    SET_GPR_U32(ctx, 31, 0x2DAC88u);
    ctx->pc = 0x2DAC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAC80u;
    // 0x2dac84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DAC80u, 0x2DAC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAC88u;
label_2dac88:
    // 0x2dac88: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2dac88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2dac8c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x2dac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x2dac90: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x2dac90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x2dac94: 0x244247e0  addiu       $v0, $v0, 0x47E0
    ctx->pc = 0x2dac94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18400));
    // 0x2dac98: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x2dac98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dac9c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2dac9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2daca0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2daca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2daca4: 0xc6600044  lwc1        $f0, 0x44($s3)
    ctx->pc = 0x2daca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2daca8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2daca8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2dacac: 0x8e640064  lw          $a0, 0x64($s3)
    ctx->pc = 0x2dacacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x2dacb0: 0x90830048  lbu         $v1, 0x48($a0)
    ctx->pc = 0x2dacb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2dacb4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2dacb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dacb8: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DACB8u;
    SET_GPR_U32(ctx, 31, 0x2DACC0u);
    ctx->pc = 0x2DACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DACB8u;
    // 0x2dacbc: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DACB8u, 0x2DACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DACC0u;
label_2dacc0:
    // 0x2dacc0: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x2dacc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2dacc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dacc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dacc8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2DACC8u;
    {
        const bool branch_taken_0x2dacc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2dacc8) {
            ctx->pc = 0x2DACF4u;
            goto label_2dacf4;
        }
    }
    ctx->pc = 0x2DACD0u;
    // 0x2dacd0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DACD0u;
    {
        const bool branch_taken_0x2dacd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dacd0) {
            ctx->pc = 0x2DACE0u;
            goto label_2dace0;
        }
    }
    ctx->pc = 0x2DACD8u;
    // 0x2dacd8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2DACD8u;
    {
        const bool branch_taken_0x2dacd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DACD8u;
        // 0x2dacdc: 0x2664006c  addiu       $a0, $s3, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dacd8) {
            ctx->pc = 0x2DAD14u;
            goto label_2dad14;
        }
    }
    ctx->pc = 0x2DACE0u;
label_2dace0:
    // 0x2dace0: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2dace0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x2dace4: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2DACE4u;
    SET_GPR_U32(ctx, 31, 0x2DACECu);
    ctx->pc = 0x2DACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DACE4u;
    // 0x2dace8: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2DACE4u, 0x2DACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DACECu;
label_2dacec:
    // 0x2dacec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2DACECu;
    {
        const bool branch_taken_0x2dacec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dacec) {
            ctx->pc = 0x2DAD1Cu;
            goto label_2dad1c;
        }
    }
    ctx->pc = 0x2DACF4u;
label_2dacf4:
    // 0x2dacf4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2dacf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2dacf8: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2dacf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x2dacfc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2dacfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2dad00: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2DAD00u;
    SET_GPR_U32(ctx, 31, 0x2DAD08u);
    ctx->pc = 0x2DAD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAD00u;
    // 0x2dad04: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2DAD00u, 0x2DAD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAD08u;
label_2dad08:
    // 0x2dad08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2DAD08u;
    {
        const bool branch_taken_0x2dad08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dad08) {
            ctx->pc = 0x2DAD1Cu;
            goto label_2dad1c;
        }
    }
    ctx->pc = 0x2DAD10u;
label_2dad10:
    // 0x2dad10: 0x2664006c  addiu       $a0, $s3, 0x6C
    ctx->pc = 0x2dad10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
label_2dad14:
    // 0x2dad14: 0xc0b3018  jal         func_2CC060
    ctx->pc = 0x2DAD14u;
    SET_GPR_U32(ctx, 31, 0x2DAD1Cu);
    ctx->pc = 0x2DAD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAD14u;
    // 0x2dad18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC060u, 0x2DAD14u, 0x2DAD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAD1Cu;
label_2dad1c:
    // 0x2dad1c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2DAD1Cu;
    {
        const bool branch_taken_0x2dad1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD1Cu;
        // 0x2dad20: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad1c) {
            ctx->pc = 0x2DAD74u;
            goto label_2dad74;
        }
    }
    ctx->pc = 0x2DAD24u;
label_2dad24:
    // 0x2dad24: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x2dad24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x2dad28: 0x3442a2e9  ori         $v0, $v0, 0xA2E9
    ctx->pc = 0x2dad28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x2dad2c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2dad2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2dad30: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2dad30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2dad34: 0x0  nop
    ctx->pc = 0x2dad34u;
    // NOP
    // 0x2dad38: 0x1010  mfhi        $v0
    ctx->pc = 0x2dad38u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2dad3c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2dad3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2dad40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dad40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dad44: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2dad44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dad48: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2dad48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2dad4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dad50: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2dad50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2dad54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dad54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dad58: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2dad58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2dad5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dad5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dad60: 0x0  nop
    ctx->pc = 0x2dad60u;
    // NOP
    // 0x2dad64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2dad64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2dad68: 0x1000ff27  b           . + 4 + (-0xD9 << 2)
    ctx->pc = 0x2DAD68u;
    {
        const bool branch_taken_0x2dad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD68u;
        // 0x2dad6c: 0xe6600054  swc1        $f0, 0x54($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dad68) {
            ctx->pc = 0x2DAA08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2daa08;
        }
    }
    ctx->pc = 0x2DAD70u;
label_2dad70:
    // 0x2dad70: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2dad70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2dad74:
    // 0x2dad74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2dad74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dad78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dad78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dad7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2dad7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dad80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dad80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dad84: 0x3e00008  jr          $ra
    ctx->pc = 0x2DAD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAD84u;
        // 0x2dad88: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DAD8Cu;
    // 0x2dad8c: 0x0  nop
    ctx->pc = 0x2dad8cu;
    // NOP
    ctx->pc = 0x2dad90u;
}
