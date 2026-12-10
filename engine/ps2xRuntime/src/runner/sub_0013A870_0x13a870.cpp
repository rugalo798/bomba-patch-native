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

// Function: sub_0013A870
// Address: 0x13a870 - 0x13ad60
void sub_0013A870_0x13a870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A870_0x13a870");
#endif

    switch (ctx->pc) {
        case 0x13a984u: goto label_13a984;
        case 0x13a990u: goto label_13a990;
        case 0x13a998u: goto label_13a998;
        case 0x13a9dcu: goto label_13a9dc;
        case 0x13aa00u: goto label_13aa00;
        case 0x13aa14u: goto label_13aa14;
        case 0x13aa24u: goto label_13aa24;
        case 0x13aa34u: goto label_13aa34;
        case 0x13aa80u: goto label_13aa80;
        case 0x13aab0u: goto label_13aab0;
        case 0x13aad4u: goto label_13aad4;
        case 0x13aae4u: goto label_13aae4;
        case 0x13aaf0u: goto label_13aaf0;
        case 0x13ab68u: goto label_13ab68;
        case 0x13ab78u: goto label_13ab78;
        case 0x13ab90u: goto label_13ab90;
        case 0x13aba4u: goto label_13aba4;
        case 0x13abb4u: goto label_13abb4;
        case 0x13abc4u: goto label_13abc4;
        case 0x13abe8u: goto label_13abe8;
        case 0x13abf8u: goto label_13abf8;
        case 0x13ac10u: goto label_13ac10;
        case 0x13ac20u: goto label_13ac20;
        case 0x13ac28u: goto label_13ac28;
        case 0x13ac30u: goto label_13ac30;
        case 0x13ac3cu: goto label_13ac3c;
        case 0x13ac60u: goto label_13ac60;
        case 0x13ac70u: goto label_13ac70;
        case 0x13aca8u: goto label_13aca8;
        case 0x13acbcu: goto label_13acbc;
        case 0x13acd4u: goto label_13acd4;
        case 0x13acecu: goto label_13acec;
        case 0x13ad08u: goto label_13ad08;
        case 0x13ad28u: goto label_13ad28;
        default: break;
    }

    ctx->pc = 0x13a870u;

    // 0x13a870: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x13a870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x13a874: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13a874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13a878: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13a878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13a87c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13a87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13a880: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13a880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13a884: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13a884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13a888: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13a888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13a88c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13a88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13a890: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13a890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13a894: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13a894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13a898: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13a898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13a89c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13a89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13a8a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13a8a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a8a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13a8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13a8a8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13a8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13a8ac: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x13a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x13a8b0: 0x9085d6a8  lbu         $a1, -0x2958($a0)
    ctx->pc = 0x13a8b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x4DD6A8u));
    // 0x13a8b4: 0x8454000c  lh          $s4, 0xC($v0)
    ctx->pc = 0x13a8b4u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x13a8b8: 0x9064d6a9  lbu         $a0, -0x2957($v1)
    ctx->pc = 0x13a8b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x4DD6A9u));
    // 0x13a8bc: 0x84520006  lh          $s2, 0x6($v0)
    ctx->pc = 0x13a8bcu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x13a8c0: 0x94560010  lhu         $s6, 0x10($v0)
    ctx->pc = 0x13a8c0u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x13a8c4: 0x8453000e  lh          $s3, 0xE($v0)
    ctx->pc = 0x13a8c4u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x13a8c8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x13a8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x13a8cc: 0x7fa30100  sq          $v1, 0x100($sp)
    ctx->pc = 0x13a8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 3));
    // 0x13a8d0: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x13a8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x13a8d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x13a8d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x13a8d8: 0x7fa300e0  sq          $v1, 0xE0($sp)
    ctx->pc = 0x13a8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 3));
    // 0x13a8dc: 0x9443000a  lhu         $v1, 0xA($v0)
    ctx->pc = 0x13a8dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x13a8e0: 0x7fa300f0  sq          $v1, 0xF0($sp)
    ctx->pc = 0x13a8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 3));
    // 0x13a8e4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x13a8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x13a8e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x13a8e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x13a8ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x13a8ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a8f0: 0x7fa300d0  sq          $v1, 0xD0($sp)
    ctx->pc = 0x13a8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 3));
    // 0x13a8f4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x13a8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x13a8f8: 0xafa30120  sw          $v1, 0x120($sp)
    ctx->pc = 0x13a8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 3));
    // 0x13a8fc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x13a8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x13a900: 0x7fa300c0  sq          $v1, 0xC0($sp)
    ctx->pc = 0x13a900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 3));
    // 0x13a904: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A904u;
    {
        const bool branch_taken_0x13a904 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x13A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A904u;
        // 0x13a908: 0x142043  sra         $a0, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a904) {
            ctx->pc = 0x13A914u;
            goto label_13a914;
        }
    }
    ctx->pc = 0x13A90Cu;
    // 0x13a90c: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x13a90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x13a910: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x13a910u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_13a914:
    // 0x13a914: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x13a914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13a918: 0x132843  sra         $a1, $s3, 1
    ctx->pc = 0x13a918u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 19), 1));
    // 0x13a91c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13a91cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a920: 0x3b900  sll         $s7, $v1, 4
    ctx->pc = 0x13a920u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13a924: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A924u;
    {
        const bool branch_taken_0x13a924 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x13A928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A924u;
        // 0x13a928: 0x26f0fff8  addiu       $s0, $s7, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a924) {
            ctx->pc = 0x13A934u;
            goto label_13a934;
        }
    }
    ctx->pc = 0x13A92Cu;
    // 0x13a92c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x13a92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x13a930: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x13a930u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_13a934:
    // 0x13a934: 0x24a30800  addiu       $v1, $a1, 0x800
    ctx->pc = 0x13a934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2048));
    // 0x13a938: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x13a938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13a93c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x13a93cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13a940: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x13a940u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13a944: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x13a944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x13a948: 0x4f100  sll         $fp, $a0, 4
    ctx->pc = 0x13a948u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x13a94c: 0x7fa300a0  sq          $v1, 0xA0($sp)
    ctx->pc = 0x13a94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
    // 0x13a950: 0x32c4ffff  andi        $a0, $s6, 0xFFFF
    ctx->pc = 0x13a950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x13a954: 0x27c3fff8  addiu       $v1, $fp, -0x8
    ctx->pc = 0x13a954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x13a958: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x13a958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
    // 0x13a95c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13a95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a960: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x13a960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x13a964: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x13a964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x13a968: 0x10830025  beq         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x13A968u;
    {
        const bool branch_taken_0x13a968 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a968) {
            ctx->pc = 0x13AA00u;
            goto label_13aa00;
        }
    }
    ctx->pc = 0x13A970u;
    // 0x13a970: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13a970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13a974: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x13A974u;
    {
        const bool branch_taken_0x13a974 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13a974) {
            ctx->pc = 0x13AA00u;
            goto label_13aa00;
        }
    }
    ctx->pc = 0x13A97Cu;
    // 0x13a97c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x13A97Cu;
    {
        const bool branch_taken_0x13a97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A97Cu;
        // 0x13a980: 0xafa00110  sw          $zero, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a97c) {
            ctx->pc = 0x13AA00u;
            goto label_13aa00;
        }
    }
    ctx->pc = 0x13A984u;
label_13a984:
    // 0x13a984: 0x8c42d6d0  lw          $v0, -0x2930($v0)
    ctx->pc = 0x13a984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294956752)));
    // 0x13a988: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x13A988u;
    {
        const bool branch_taken_0x13a988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a988) {
            ctx->pc = 0x13A98Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A988u;
            // 0x13a98c: 0xafa30120  sw          $v1, 0x120($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A990u;
            goto label_13a990;
        }
    }
    ctx->pc = 0x13A990u;
label_13a990:
    // 0x13a990: 0xc04db28  jal         func_136CA0
    ctx->pc = 0x13A990u;
    SET_GPR_U32(ctx, 31, 0x13A998u);
    ctx->pc = 0x136CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136CA0u, 0x13A990u, 0x13A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A998u;
label_13a998:
    // 0x13a998: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x13a998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x13a99c: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x13a99cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
    // 0x13a9a0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x13a9a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x13a9a4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x13a9a4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13a9a8: 0x0  nop
    ctx->pc = 0x13a9a8u;
    // NOP
    // 0x13a9ac: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x13a9acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x13a9b0: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x13a9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x13a9b4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x13a9b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x13a9b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13a9b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13a9bc: 0x0  nop
    ctx->pc = 0x13a9bcu;
    // NOP
    // 0x13a9c0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x13a9c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13a9c4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x13A9C4u;
    {
        const bool branch_taken_0x13a9c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13a9c4) {
            ctx->pc = 0x13A9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A9C4u;
            // 0x13a9c8: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A9DCu;
            goto label_13a9dc;
        }
    }
    ctx->pc = 0x13A9CCu;
    // 0x13a9cc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x13a9ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13a9d0: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x13a9d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x13a9d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13A9D4u;
    {
        const bool branch_taken_0x13a9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a9d4) {
            ctx->pc = 0x13A9F0u;
            goto label_13a9f0;
        }
    }
    ctx->pc = 0x13A9DCu;
label_13a9dc:
    // 0x13a9dc: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x13a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x13a9e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x13a9e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x13a9e4: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x13a9e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x13a9e8: 0x0  nop
    ctx->pc = 0x13a9e8u;
    // NOP
    // 0x13a9ec: 0x2a3a825  or          $s5, $s5, $v1
    ctx->pc = 0x13a9ecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 3));
label_13a9f0:
    // 0x13a9f0: 0x56a00008  bnel        $s5, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x13A9F0u;
    {
        const bool branch_taken_0x13a9f0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a9f0) {
            ctx->pc = 0x13A9F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A9F0u;
            // 0x13a9f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13AA14u;
            goto label_13aa14;
        }
    }
    ctx->pc = 0x13A9F8u;
    // 0x13a9f8: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x13A9F8u;
    {
        const bool branch_taken_0x13a9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A9F8u;
        // 0x13a9fc: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a9f8) {
            ctx->pc = 0x13AD2Cu;
            goto label_13ad2c;
        }
    }
    ctx->pc = 0x13AA00u;
label_13aa00:
    // 0x13aa00: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x13aa00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x13aa04: 0x1060ffe2  beqz        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x13AA04u;
    {
        const bool branch_taken_0x13aa04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13aa04) {
            ctx->pc = 0x13A990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a990;
        }
    }
    ctx->pc = 0x13AA0Cu;
    // 0x13aa0c: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x13AA0Cu;
    {
        const bool branch_taken_0x13aa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AA0Cu;
        // 0x13aa10: 0x3c02004e  lui         $v0, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aa0c) {
            ctx->pc = 0x13A984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a984;
        }
    }
    ctx->pc = 0x13AA14u;
label_13aa14:
    // 0x13aa14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13aa14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13aa18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa1c: 0xc040c14  jal         func_103050
    ctx->pc = 0x13AA1Cu;
    SET_GPR_U32(ctx, 31, 0x13AA24u);
    ctx->pc = 0x13AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA1Cu;
    // 0x13aa20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103050u, 0x13AA1Cu, 0x13AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA24u;
label_13aa24:
    // 0x13aa24: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13aa24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13aa28: 0x78458b20  lq          $a1, -0x74E0($v0)
    ctx->pc = 0x13aa28u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358B20u));
    // 0x13aa2c: 0xc040c7c  jal         func_1031F0
    ctx->pc = 0x13AA2Cu;
    SET_GPR_U32(ctx, 31, 0x13AA34u);
    ctx->pc = 0x13AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA2Cu;
    // 0x13aa30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031F0u, 0x13AA2Cu, 0x13AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA34u;
label_13aa34:
    // 0x13aa34: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x13AA34u;
    {
        const bool branch_taken_0x13aa34 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x13AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AA34u;
        // 0x13aa38: 0x141183  sra         $v0, $s4, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aa34) {
            ctx->pc = 0x13AA44u;
            goto label_13aa44;
        }
    }
    ctx->pc = 0x13AA3Cu;
    // 0x13aa3c: 0x2682003f  addiu       $v0, $s4, 0x3F
    ctx->pc = 0x13aa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 63));
    // 0x13aa40: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x13aa40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13aa44:
    // 0x13aa44: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13aa44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13aa48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13aa48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa4c: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x13aa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x13aa50: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13aa50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13aa54: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13aa54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13aa58: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x13aa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x13aa5c: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x13aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x13aa60: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13aa60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13aa64: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x13aa64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x13aa68: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x13aa68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13aa6c: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x13aa6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x13aa70: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13aa70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13aa74: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x13aa74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x13aa78: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AA78u;
    SET_GPR_U32(ctx, 31, 0x13AA80u);
    ctx->pc = 0x13AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA78u;
    // 0x13aa7c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AA78u, 0x13AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA80u;
label_13aa80:
    // 0x13aa80: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x13aa80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x13aa84: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x13aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x13aa88: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13aa88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13aa8c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13aa8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13aa90: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13aa90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13aa94: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13aa94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13aa98: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13aa98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13aa9c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13aa9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13aaa0: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13aaa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13aaa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13aaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aaa8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AAA8u;
    SET_GPR_U32(ctx, 31, 0x13AAB0u);
    ctx->pc = 0x13AAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AAA8u;
    // 0x13aaac: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AAA8u, 0x13AAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AAB0u;
label_13aab0:
    // 0x13aab0: 0x1e103c  dsll32      $v0, $fp, 0
    ctx->pc = 0x13aab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 0));
    // 0x13aab4: 0x17183c  dsll32      $v1, $s7, 0
    ctx->pc = 0x13aab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 0));
    // 0x13aab8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13aab8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13aabc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13aabcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13aac0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13aac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13aac4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13aac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aac8: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13aac8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13aacc: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AACCu;
    SET_GPR_U32(ctx, 31, 0x13AAD4u);
    ctx->pc = 0x13AAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AACCu;
    // 0x13aad0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AACCu, 0x13AAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AAD4u;
label_13aad4:
    // 0x13aad4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13aad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aad8: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x13aad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x13aadc: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AADCu;
    SET_GPR_U32(ctx, 31, 0x13AAE4u);
    ctx->pc = 0x13AAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AADCu;
    // 0x13aae0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AADCu, 0x13AAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AAE4u;
label_13aae4:
    // 0x13aae4: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x13aae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x13aae8: 0x54400051  bnel        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x13AAE8u;
    {
        const bool branch_taken_0x13aae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13aae8) {
            ctx->pc = 0x13AAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13AAE8u;
            // 0x13aaec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13AC30u;
            goto label_13ac30;
        }
    }
    ctx->pc = 0x13AAF0u;
label_13aaf0:
    // 0x13aaf0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x13AAF0u;
    {
        const bool branch_taken_0x13aaf0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x13AAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AAF0u;
        // 0x13aaf4: 0x121183  sra         $v0, $s2, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aaf0) {
            ctx->pc = 0x13AB00u;
            goto label_13ab00;
        }
    }
    ctx->pc = 0x13AAF8u;
    // 0x13aaf8: 0x2642003f  addiu       $v0, $s2, 0x3F
    ctx->pc = 0x13aaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
    // 0x13aafc: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x13aafcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13ab00:
    // 0x13ab00: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13ab00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13ab04: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13ab04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13ab08: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x13ab08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x13ab0c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13ab0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13ab10: 0x31bb8  dsll        $v1, $v1, 14
    ctx->pc = 0x13ab10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 14);
    // 0x13ab14: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x13ab14u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x13ab18: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13ab18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13ab1c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x13ab1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x13ab20: 0x432025  or          $a0, $v0, $v1
    ctx->pc = 0x13ab20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13ab24: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x13ab24u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x13ab28: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13ab28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13ab2c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13ab2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13ab30: 0x21d38  dsll        $v1, $v0, 20
    ctx->pc = 0x13ab30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 20);
    // 0x13ab34: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x13ab34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x13ab38: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13ab38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13ab3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ab3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ab40: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13ab40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13ab44: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13ab44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13ab48: 0x216b8  dsll        $v0, $v0, 26
    ctx->pc = 0x13ab48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 26);
    // 0x13ab4c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x13ab4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13ab50: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x13ab50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x13ab54: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13ab54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13ab58: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13ab58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13ab5c: 0x217b8  dsll        $v0, $v0, 30
    ctx->pc = 0x13ab5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 30);
    // 0x13ab60: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AB60u;
    SET_GPR_U32(ctx, 31, 0x13AB68u);
    ctx->pc = 0x13AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB60u;
    // 0x13ab64: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AB60u, 0x13AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AB68u;
label_13ab68:
    // 0x13ab68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ab68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ab6c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x13ab6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x13ab70: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AB70u;
    SET_GPR_U32(ctx, 31, 0x13AB78u);
    ctx->pc = 0x13AB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB70u;
    // 0x13ab74: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AB70u, 0x13AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AB78u;
label_13ab78:
    // 0x13ab78: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x13ab78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13ab7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ab7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ab80: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x13ab80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13ab84: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x13ab84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x13ab88: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AB88u;
    SET_GPR_U32(ctx, 31, 0x13AB90u);
    ctx->pc = 0x13AB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB88u;
    // 0x13ab8c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AB88u, 0x13AB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AB90u;
label_13ab90:
    // 0x13ab90: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x13ab90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x13ab94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ab94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ab98: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13ab98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13ab9c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AB9Cu;
    SET_GPR_U32(ctx, 31, 0x13ABA4u);
    ctx->pc = 0x13ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB9Cu;
    // 0x13aba0: 0x34461001  ori         $a2, $v0, 0x1001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4097);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AB9Cu, 0x13ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABA4u;
label_13aba4:
    // 0x13aba4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13aba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aba8: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x13aba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x13abac: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13ABACu;
    SET_GPR_U32(ctx, 31, 0x13ABB4u);
    ctx->pc = 0x13ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABACu;
    // 0x13abb0: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13ABACu, 0x13ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABB4u;
label_13abb4:
    // 0x13abb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13abb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13abb8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x13abb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13abbc: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13ABBCu;
    SET_GPR_U32(ctx, 31, 0x13ABC4u);
    ctx->pc = 0x13ABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABBCu;
    // 0x13abc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13ABBCu, 0x13ABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABC4u;
label_13abc4:
    // 0x13abc4: 0x15183c  dsll32      $v1, $s5, 0
    ctx->pc = 0x13abc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 0));
    // 0x13abc8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x13abc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x13abcc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x13abccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x13abd0: 0x34428080  ori         $v0, $v0, 0x8080
    ctx->pc = 0x13abd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    // 0x13abd4: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x13abd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x13abd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13abd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13abdc: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13abdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13abe0: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13ABE0u;
    SET_GPR_U32(ctx, 31, 0x13ABE8u);
    ctx->pc = 0x13ABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ABE0u;
    // 0x13abe4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13ABE0u, 0x13ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ABE8u;
label_13abe8:
    // 0x13abe8: 0x12102a  slt         $v0, $zero, $s2
    ctx->pc = 0x13abe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x13abec: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x13ABECu;
    {
        const bool branch_taken_0x13abec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ABECu;
        // 0x13abf0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13abec) {
            ctx->pc = 0x13AC70u;
            goto label_13ac70;
        }
    }
    ctx->pc = 0x13ABF4u;
    // 0x13abf4: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x13abf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_13abf8:
    // 0x13abf8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13ABF8u;
    {
        const bool branch_taken_0x13abf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13abf8) {
            ctx->pc = 0x13AC10u;
            goto label_13ac10;
        }
    }
    ctx->pc = 0x13AC00u;
    // 0x13ac00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ac00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ac04: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x13ac04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x13ac08: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AC08u;
    SET_GPR_U32(ctx, 31, 0x13AC10u);
    ctx->pc = 0x13AC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC08u;
    // 0x13ac0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AC08u, 0x13AC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC10u;
label_13ac10:
    // 0x13ac10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ac10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ac14: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x13ac14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x13ac18: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AC18u;
    SET_GPR_U32(ctx, 31, 0x13AC20u);
    ctx->pc = 0x13AC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC18u;
    // 0x13ac1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AC18u, 0x13AC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC20u;
label_13ac20:
    // 0x13ac20: 0xc040c82  jal         func_103208
    ctx->pc = 0x13AC20u;
    SET_GPR_U32(ctx, 31, 0x13AC28u);
    ctx->pc = 0x13AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC20u;
    // 0x13ac24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103208u, 0x13AC20u, 0x13AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC28u;
label_13ac28:
    // 0x13ac28: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x13AC28u;
    {
        const bool branch_taken_0x13ac28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ac28) {
            ctx->pc = 0x13AD28u;
            goto label_13ad28;
        }
    }
    ctx->pc = 0x13AC30u;
label_13ac30:
    // 0x13ac30: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x13ac30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x13ac34: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AC34u;
    SET_GPR_U32(ctx, 31, 0x13AC3Cu);
    ctx->pc = 0x13AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC34u;
    // 0x13ac38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AC34u, 0x13AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC3Cu;
label_13ac3c:
    // 0x13ac3c: 0x8f839ae4  lw          $v1, -0x651C($gp)
    ctx->pc = 0x13ac3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941412)));
    // 0x13ac40: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x13ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x13ac44: 0x24428ae0  addiu       $v0, $v0, -0x7520
    ctx->pc = 0x13ac44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937312));
    // 0x13ac48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ac48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ac4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x13ac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13ac50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ac50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ac54: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x13ac54u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13ac58: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AC58u;
    SET_GPR_U32(ctx, 31, 0x13AC60u);
    ctx->pc = 0x13AC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AC58u;
    // 0x13ac5c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AC58u, 0x13AC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AC60u;
label_13ac60:
    // 0x13ac60: 0x8f829ae4  lw          $v0, -0x651C($gp)
    ctx->pc = 0x13ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941412)));
    // 0x13ac64: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x13ac64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13ac68: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x13AC68u;
    {
        const bool branch_taken_0x13ac68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AC68u;
        // 0x13ac6c: 0xaf829ae4  sw          $v0, -0x651C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941412), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ac68) {
            ctx->pc = 0x13AAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13aaf0;
        }
    }
    ctx->pc = 0x13AC70u;
label_13ac70:
    // 0x13ac70: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x13ac70u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13ac74: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x13ac74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ac78: 0x24130200  addiu       $s3, $zero, 0x200
    ctx->pc = 0x13ac78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x13ac7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13ac7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13ac80: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x13ac80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x13ac84: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13ac84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13ac88: 0x3b438  dsll        $s6, $v1, 16
    ctx->pc = 0x13ac88u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << 16);
    // 0x13ac8c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13ac8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13ac90: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13ac90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13ac94: 0x2bc38  dsll        $s7, $v0, 16
    ctx->pc = 0x13ac94u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << 16);
    // 0x13ac98: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x13ac98u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13ac9c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13ac9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13aca0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13aca0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13aca4: 0x2f438  dsll        $fp, $v0, 16
    ctx->pc = 0x13aca4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << 16);
label_13aca8:
    // 0x13aca8: 0x14303c  dsll32      $a2, $s4, 0
    ctx->pc = 0x13aca8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) << (32 + 0));
    // 0x13acac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13acacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13acb0: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x13acb0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x13acb4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13ACB4u;
    SET_GPR_U32(ctx, 31, 0x13ACBCu);
    ctx->pc = 0x13ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ACB4u;
    // 0x13acb8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13ACB4u, 0x13ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ACBCu;
label_13acbc:
    // 0x13acbc: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x13acbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13acc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13acc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13acc4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13acc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13acc8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13acc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13accc: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13ACCCu;
    SET_GPR_U32(ctx, 31, 0x13ACD4u);
    ctx->pc = 0x13ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ACCCu;
    // 0x13acd0: 0x2c23025  or          $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13ACCCu, 0x13ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ACD4u;
label_13acd4:
    // 0x13acd4: 0x13103c  dsll32      $v0, $s3, 0
    ctx->pc = 0x13acd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 0));
    // 0x13acd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13acd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13acdc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13acdcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13ace0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13ace0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13ace4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13ACE4u;
    SET_GPR_U32(ctx, 31, 0x13ACECu);
    ctx->pc = 0x13ACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ACE4u;
    // 0x13ace8: 0x2e23025  or          $a2, $s7, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13ACE4u, 0x13ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ACECu;
label_13acec:
    // 0x13acec: 0x26020200  addiu       $v0, $s0, 0x200
    ctx->pc = 0x13acecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x13acf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13acf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13acf4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13acf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13acf8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13acf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13acfc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13acfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13ad00: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13AD00u;
    SET_GPR_U32(ctx, 31, 0x13AD08u);
    ctx->pc = 0x13AD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AD00u;
    // 0x13ad04: 0x3c23025  or          $a2, $fp, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13AD00u, 0x13AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AD08u;
label_13ad08:
    // 0x13ad08: 0x26b50020  addiu       $s5, $s5, 0x20
    ctx->pc = 0x13ad08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x13ad0c: 0x26940200  addiu       $s4, $s4, 0x200
    ctx->pc = 0x13ad0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 512));
    // 0x13ad10: 0x2b2102a  slt         $v0, $s5, $s2
    ctx->pc = 0x13ad10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x13ad14: 0x26100200  addiu       $s0, $s0, 0x200
    ctx->pc = 0x13ad14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x13ad18: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x13AD18u;
    {
        const bool branch_taken_0x13ad18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD18u;
        // 0x13ad1c: 0x26730200  addiu       $s3, $s3, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ad18) {
            ctx->pc = 0x13ACA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13aca8;
        }
    }
    ctx->pc = 0x13AD20u;
    // 0x13ad20: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x13AD20u;
    {
        const bool branch_taken_0x13ad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD20u;
        // 0x13ad24: 0x8fa20110  lw          $v0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ad20) {
            ctx->pc = 0x13ABF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13abf8;
        }
    }
    ctx->pc = 0x13AD28u;
label_13ad28:
    // 0x13ad28: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13ad28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_13ad2c:
    // 0x13ad2c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13ad2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13ad30: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13ad30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13ad34: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13ad34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13ad38: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13ad38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13ad3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13ad3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13ad40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13ad40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ad44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13ad44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ad48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ad48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ad4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ad4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ad50: 0x3e00008  jr          $ra
    ctx->pc = 0x13AD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD50u;
        // 0x13ad54: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AD58u;
    // 0x13ad58: 0x0  nop
    ctx->pc = 0x13ad58u;
    // NOP
    // 0x13ad5c: 0x0  nop
    ctx->pc = 0x13ad5cu;
    // NOP
    ctx->pc = 0x13ad60u;
}
