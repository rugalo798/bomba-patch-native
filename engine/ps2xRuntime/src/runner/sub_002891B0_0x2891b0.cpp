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

// Function: sub_002891B0
// Address: 0x2891b0 - 0x2894d0
void sub_002891B0_0x2891b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002891B0_0x2891b0");
#endif

    switch (ctx->pc) {
        case 0x2891e8u: goto label_2891e8;
        case 0x289204u: goto label_289204;
        case 0x2892c4u: goto label_2892c4;
        case 0x2892ccu: goto label_2892cc;
        case 0x2892dcu: goto label_2892dc;
        case 0x289340u: goto label_289340;
        case 0x289350u: goto label_289350;
        case 0x2893e4u: goto label_2893e4;
        case 0x289450u: goto label_289450;
        case 0x289498u: goto label_289498;
        case 0x2894acu: goto label_2894ac;
        default: break;
    }

    ctx->pc = 0x2891b0u;

    // 0x2891b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2891b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2891b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2891b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2891b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2891b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2891bc: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x2891bcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2891c0: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x2891c0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x2891c4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2891c4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2891c8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2891c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2891cc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2891ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2891d0: 0x80a30002  lb          $v1, 0x2($a1)
    ctx->pc = 0x2891d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2891d4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2891d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2891d8: 0x3463c  dsll32      $t0, $v1, 24
    ctx->pc = 0x2891d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2891dc: 0x8463f  dsra32      $t0, $t0, 24
    ctx->pc = 0x2891dcu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 24));
    // 0x2891e0: 0x1900003a  blez        $t0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2891E0u;
    {
        const bool branch_taken_0x2891e0 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x2891E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2891E0u;
        // 0x2891e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2891e0) {
            ctx->pc = 0x2892CCu;
            goto label_2892cc;
        }
    }
    ctx->pc = 0x2891E8u;
label_2891e8:
    // 0x2891e8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2891e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2891ec: 0x8c631e94  lw          $v1, 0x1E94($v1)
    ctx->pc = 0x2891ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x581E94u));
    // 0x2891f0: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2891F0u;
    {
        const bool branch_taken_0x2891f0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2891f0) {
            ctx->pc = 0x2891F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2891F0u;
            // 0x2891f4: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289204u;
            goto label_289204;
        }
    }
    ctx->pc = 0x2891F8u;
    // 0x2891f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2891f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2891fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2891FCu;
    {
        const bool branch_taken_0x2891fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2891FCu;
        // 0x289200: 0x46800620  cvt.s.w     $f24, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[24] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2891fc) {
            ctx->pc = 0x28921Cu;
            goto label_28921c;
        }
    }
    ctx->pc = 0x289204u;
label_289204:
    // 0x289204: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x289204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x289208: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x289208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x28920c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x28920cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289210: 0x0  nop
    ctx->pc = 0x289210u;
    // NOP
    // 0x289214: 0x46800620  cvt.s.w     $f24, $f0
    ctx->pc = 0x289214u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[24] = FPU_CVT_S_W(tmp); }
    // 0x289218: 0x4618c600  add.s       $f24, $f24, $f24
    ctx->pc = 0x289218u;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[24]);
label_28921c:
    // 0x28921c: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x28921cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x289220: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289224: 0x80871e92  lb          $a3, 0x1E92($a0)
    ctx->pc = 0x289224u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x581E92u));
    // 0x289228: 0x80661e91  lb          $a2, 0x1E91($v1)
    ctx->pc = 0x289228u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x581E91u));
    // 0x28922c: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x28922cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289230: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x289230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x289234: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x289234u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289238: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x289238u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x28923c: 0x46800de0  cvt.s.w     $f23, $f1
    ctx->pc = 0x28923cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[23] = FPU_CVT_S_W(tmp); }
    // 0x289240: 0x10640026  beq         $v1, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x289240u;
    {
        const bool branch_taken_0x289240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x289244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289240u;
        // 0x289244: 0x468005a0  cvt.s.w     $f22, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x289240) {
            ctx->pc = 0x2892DCu;
            goto label_2892dc;
        }
    }
    ctx->pc = 0x289248u;
    // 0x289248: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x289248u;
    {
        const bool branch_taken_0x289248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x289248) {
            ctx->pc = 0x2892DCu;
            goto label_2892dc;
        }
    }
    ctx->pc = 0x289250u;
    // 0x289250: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x289250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x289254: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x289254u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x289258: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x289258u;
    {
        const bool branch_taken_0x289258 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x289258) {
            ctx->pc = 0x2892C4u;
            goto label_2892c4;
        }
    }
    ctx->pc = 0x289260u;
    // 0x289260: 0x3c03437e  lui         $v1, 0x437E
    ctx->pc = 0x289260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17278 << 16));
    // 0x289264: 0x93849fb8  lbu         $a0, -0x6048($gp)
    ctx->pc = 0x289264u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x289268: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x289268u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28926c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28926cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289270: 0x3c034190  lui         $v1, 0x4190
    ctx->pc = 0x289270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16784 << 16));
    // 0x289274: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x289274u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x289278: 0x3c034296  lui         $v1, 0x4296
    ctx->pc = 0x289278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17046 << 16));
    // 0x28927c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28927cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289280: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x289280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x289284: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x289284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x289288: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x289288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x28928c: 0x418c3  sra         $v1, $a0, 3
    ctx->pc = 0x28928cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 3));
    // 0x289290: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x289290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x289294: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x289294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289298: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x289298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x28929c: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x28929cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x2892a0: 0xa3839fb8  sb          $v1, -0x6048($gp)
    ctx->pc = 0x2892a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 3));
    // 0x2892a4: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2892a4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2892a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2892a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2892ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2892acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2892b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2892b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2892b4: 0x0  nop
    ctx->pc = 0x2892b4u;
    // NOP
    // 0x2892b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2892b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2892bc: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x2892bcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x2892c0: 0x4600161c  madd.s      $f24, $f2, $f0
    ctx->pc = 0x2892c0u;
    ctx->f[24] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
label_2892c4:
    // 0x2892c4: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x2892C4u;
    {
        const bool branch_taken_0x2892c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2892C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2892C4u;
        // 0x2892c8: 0xe6180004  swc1        $f24, 0x4($s0) (Delay Slot)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2892c4) {
            ctx->pc = 0x2894ACu;
            goto label_2894ac;
        }
    }
    ctx->pc = 0x2892CCu;
label_2892cc:
    // 0x2892cc: 0x2503000c  addiu       $v1, $t0, 0xC
    ctx->pc = 0x2892ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x2892d0: 0x3463c  dsll32      $t0, $v1, 24
    ctx->pc = 0x2892d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2892d4: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x2892D4u;
    {
        const bool branch_taken_0x2892d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2892D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2892D4u;
        // 0x2892d8: 0x8463f  dsra32      $t0, $t0, 24 (Delay Slot)
        SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2892d4) {
            ctx->pc = 0x2891E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2891e8;
        }
    }
    ctx->pc = 0x2892DCu;
label_2892dc:
    // 0x2892dc: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2892dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2892e0: 0x80421e93  lb          $v0, 0x1E93($v0)
    ctx->pc = 0x2892e0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x581E93u));
    // 0x2892e4: 0x1c40005a  bgtz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x2892E4u;
    {
        const bool branch_taken_0x2892e4 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2892e4) {
            ctx->pc = 0x289450u;
            goto label_289450;
        }
    }
    ctx->pc = 0x2892ECu;
    // 0x2892ec: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x2892ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2892f0: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x2892F0u;
    {
        const bool branch_taken_0x2892f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2892f0) {
            ctx->pc = 0x289450u;
            goto label_289450;
        }
    }
    ctx->pc = 0x2892F8u;
    // 0x2892f8: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x2892f8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2892fc: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x2892fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x289300: 0x34430fdb  ori         $v1, $v0, 0xFDB
    ctx->pc = 0x289300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x289304: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x289304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x289308: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x289308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x28930c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x28930cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x289310: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x289310u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x289314: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x289314u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x289318: 0x0  nop
    ctx->pc = 0x289318u;
    // NOP
    // 0x28931c: 0x4600a842  mul.s       $f1, $f21, $f0
    ctx->pc = 0x28931cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x289320: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x289320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x289324: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289324u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289328: 0x0  nop
    ctx->pc = 0x289328u;
    // NOP
    // 0x28932c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28932cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x289330: 0x0  nop
    ctx->pc = 0x289330u;
    // NOP
    // 0x289334: 0x0  nop
    ctx->pc = 0x289334u;
    // NOP
    // 0x289338: 0xc047466  jal         func_11D198
    ctx->pc = 0x289338u;
    SET_GPR_U32(ctx, 31, 0x289340u);
    ctx->pc = 0x28933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289338u;
    // 0x28933c: 0x46140301  sub.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x289338u, 0x289340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289340u;
label_289340:
    // 0x289340: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x289340u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289344: 0x0  nop
    ctx->pc = 0x289344u;
    // NOP
    // 0x289348: 0x46180818  adda.s      $f1, $f24
    ctx->pc = 0x289348u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[24]));
    // 0x28934c: 0x4600be1c  madd.s      $f24, $f23, $f0
    ctx->pc = 0x28934cu;
    ctx->f[24] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[0]));
label_289350:
    // 0x289350: 0x3c02437e  lui         $v0, 0x437E
    ctx->pc = 0x289350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17278 << 16));
    // 0x289354: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x289354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x289358: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x289358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28935c: 0x93849fb8  lbu         $a0, -0x6048($gp)
    ctx->pc = 0x28935cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x289360: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x289360u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x289364: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x289364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x289368: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x289368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x28936c: 0x3c0341c0  lui         $v1, 0x41C0
    ctx->pc = 0x28936cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
    // 0x289370: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x289370u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x289374: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x289374u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289378: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x289378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28937c: 0xc4411e98  lwc1        $f1, 0x1E98($v0)
    ctx->pc = 0x28937cu;
    { uint32_t bits = FAST_READ32(0x581E98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x289380: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x289380u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x289384: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x289384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x289388: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x289388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x28938c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x28938cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x289390: 0x310c3  sra         $v0, $v1, 3
    ctx->pc = 0x289390u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 3));
    // 0x289394: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x289394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x289398: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x289398u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28939c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x28939cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2893a0: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2893a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2893a4: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x2893a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2893a8: 0xa3829fb8  sb          $v0, -0x6048($gp)
    ctx->pc = 0x2893a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 2));
    // 0x2893ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2893acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2893b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2893b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2893b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2893b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2893b8: 0x0  nop
    ctx->pc = 0x2893b8u;
    // NOP
    // 0x2893bc: 0x46140301  sub.s       $f12, $f0, $f20
    ctx->pc = 0x2893bcu;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x2893c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2893c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2893c4: 0x0  nop
    ctx->pc = 0x2893c4u;
    // NOP
    // 0x2893c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2893c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2893cc: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x2893ccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x2893d0: 0x46040803  div.s       $f0, $f1, $f4
    ctx->pc = 0x2893d0u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x2893d4: 0x0  nop
    ctx->pc = 0x2893d4u;
    // NOP
    // 0x2893d8: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x2893d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x2893dc: 0xc047466  jal         func_11D198
    ctx->pc = 0x2893DCu;
    SET_GPR_U32(ctx, 31, 0x2893E4u);
    ctx->pc = 0x2893E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2893DCu;
    // 0x2893e0: 0x4600c602  mul.s       $f24, $f24, $f0 (Delay Slot)
    ctx->f[24] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x2893DCu, 0x2893E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2893E4u;
label_2893e4:
    // 0x2893e4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2893e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2893e8: 0x93859fb8  lbu         $a1, -0x6048($gp)
    ctx->pc = 0x2893e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x2893ec: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x2893ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x2893f0: 0x3c04437e  lui         $a0, 0x437E
    ctx->pc = 0x2893f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17278 << 16));
    // 0x2893f4: 0x46180818  adda.s      $f1, $f24
    ctx->pc = 0x2893f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[24]));
    // 0x2893f8: 0x4600b01e  madda.s     $f22, $f0
    ctx->pc = 0x2893f8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[0])));
    // 0x2893fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2893fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289400: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x289400u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289404: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x289404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x289408: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x289408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x28940c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x28940cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289410: 0x418c3  sra         $v1, $a0, 3
    ctx->pc = 0x289410u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 3));
    // 0x289414: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x289414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x289418: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x289418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x28941c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x28941cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x289420: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x289420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x289424: 0xa3839fb8  sb          $v1, -0x6048($gp)
    ctx->pc = 0x289424u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 3));
    // 0x289428: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x289428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x28942c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x28942cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x289430: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x289430u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x289434: 0x0  nop
    ctx->pc = 0x289434u;
    // NOP
    // 0x289438: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x289438u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x28943c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28943cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x289440: 0x0  nop
    ctx->pc = 0x289440u;
    // NOP
    // 0x289444: 0x0  nop
    ctx->pc = 0x289444u;
    // NOP
    // 0x289448: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x289448u;
    {
        const bool branch_taken_0x289448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289448u;
        // 0x28944c: 0x4601061c  madd.s      $f24, $f0, $f1 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289448) {
            ctx->pc = 0x2892C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2892c4;
        }
    }
    ctx->pc = 0x289450u;
label_289450:
    // 0x289450: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x289450u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289454: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x289454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x289458: 0x34430fdb  ori         $v1, $v0, 0xFDB
    ctx->pc = 0x289458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28945c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x28945cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x289460: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x289460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x289464: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x289464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x289468: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x289468u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x28946c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x28946cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x289470: 0x0  nop
    ctx->pc = 0x289470u;
    // NOP
    // 0x289474: 0x4600a842  mul.s       $f1, $f21, $f0
    ctx->pc = 0x289474u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x289478: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x289478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x28947c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28947cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289480: 0x0  nop
    ctx->pc = 0x289480u;
    // NOP
    // 0x289484: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x289484u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x289488: 0x0  nop
    ctx->pc = 0x289488u;
    // NOP
    // 0x28948c: 0x0  nop
    ctx->pc = 0x28948cu;
    // NOP
    // 0x289490: 0xc047466  jal         func_11D198
    ctx->pc = 0x289490u;
    SET_GPR_U32(ctx, 31, 0x289498u);
    ctx->pc = 0x289494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289490u;
    // 0x289494: 0x4600a300  add.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x289490u, 0x289498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289498u;
label_289498:
    // 0x289498: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x289498u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28949c: 0x0  nop
    ctx->pc = 0x28949cu;
    // NOP
    // 0x2894a0: 0x46180818  adda.s      $f1, $f24
    ctx->pc = 0x2894a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[24]));
    // 0x2894a4: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x2894A4u;
    {
        const bool branch_taken_0x2894a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2894A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2894A4u;
        // 0x2894a8: 0x4600be1c  madd.s      $f24, $f23, $f0 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[0]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2894a4) {
            ctx->pc = 0x289350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_289350;
        }
    }
    ctx->pc = 0x2894ACu;
label_2894ac:
    // 0x2894ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2894acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2894b0: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x2894b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x2894b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2894b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2894b8: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x2894b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x2894bc: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x2894bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2894c0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2894c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2894c4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2894c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2894c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2894C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2894CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2894C8u;
        // 0x2894cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2894C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2894D0u;
}
