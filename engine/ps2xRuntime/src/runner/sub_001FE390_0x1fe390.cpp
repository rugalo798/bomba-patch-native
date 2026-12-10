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

// Function: sub_001FE390
// Address: 0x1fe390 - 0x1fe670
void sub_001FE390_0x1fe390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE390_0x1fe390");
#endif

    switch (ctx->pc) {
        case 0x1fe414u: goto label_1fe414;
        case 0x1fe48cu: goto label_1fe48c;
        case 0x1fe4d8u: goto label_1fe4d8;
        case 0x1fe614u: goto label_1fe614;
        case 0x1fe654u: goto label_1fe654;
        case 0x1fe65cu: goto label_1fe65c;
        default: break;
    }

    ctx->pc = 0x1fe390u;

    // 0x1fe390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fe390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fe394: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fe394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fe398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1fe398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1fe39c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe39cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe3a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1fe3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1fe3a4: 0x44805000  mtc1        $zero, $f10
    ctx->pc = 0x1fe3a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x1fe3a8: 0x904afbd9  lbu         $t2, -0x427($v0)
    ctx->pc = 0x1fe3a8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0xC7FBD9u));
    // 0x1fe3ac: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1fe3acu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe3b0: 0x80682a59  lb          $t0, 0x2A59($v1)
    ctx->pc = 0x1fe3b0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x512A59u));
    // 0x1fe3b4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1fe3b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe3b8: 0x8f878190  lw          $a3, -0x7E70($gp)
    ctx->pc = 0x1fe3b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x1fe3bc: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fe3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fe3c0: 0xa3aa002c  sb          $t2, 0x2C($sp)
    ctx->pc = 0x1fe3c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 10));
    // 0x1fe3c4: 0x9049fbda  lbu         $t1, -0x426($v0)
    ctx->pc = 0x1fe3c4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0xC7FBDAu));
    // 0x1fe3c8: 0x24030354  addiu       $v1, $zero, 0x354
    ctx->pc = 0x1fe3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x1fe3cc: 0xa3a8002e  sb          $t0, 0x2E($sp)
    ctx->pc = 0x1fe3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 46), (uint8_t)GPR_U32(ctx, 8));
    // 0x1fe3d0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fe3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fe3d4: 0x9446fc12  lhu         $a2, -0x3EE($v0)
    ctx->pc = 0x1fe3d4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0xC7FC12u));
    // 0x1fe3d8: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x1fe3d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1fe3dc: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x1fe3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1fe3e0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1fe3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1fe3e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fe3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fe3e8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1fe3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1fe3ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fe3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fe3f0: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1fe3f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fe3f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fe3f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe3f8: 0x0  nop
    ctx->pc = 0x1fe3f8u;
    // NOP
    // 0x1fe3fc: 0x468001e0  cvt.s.w     $f7, $f0
    ctx->pc = 0x1fe3fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x1fe400: 0x460a3836  c.le.s      $f7, $f10
    ctx->pc = 0x1fe400u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe404: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE404u;
    {
        const bool branch_taken_0x1fe404 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FE408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE404u;
        // 0x1fe408: 0xa3a9002d  sb          $t1, 0x2D($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 45), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe404) {
            ctx->pc = 0x1FE414u;
            goto label_1fe414;
        }
    }
    ctx->pc = 0x1FE40Cu;
    // 0x1fe40c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FE40Cu;
    {
        const bool branch_taken_0x1fe40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE40Cu;
        // 0x1fe410: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe40c) {
            ctx->pc = 0x1FE418u;
            goto label_1fe418;
        }
    }
    ctx->pc = 0x1FE414u;
label_1fe414:
    // 0x1fe414: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fe414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe418:
    // 0x1fe418: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1fe418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1fe41c: 0x3c114352  lui         $s1, 0x4352
    ctx->pc = 0x1fe41cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17234 << 16));
    // 0x1fe420: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1fe420u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1fe424: 0x3c10c352  lui         $s0, 0xC352
    ctx->pc = 0x1fe424u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50002 << 16));
    // 0x1fe428: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1fe428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fe42c: 0x3c184334  lui         $t8, 0x4334
    ctx->pc = 0x1fe42cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)17204 << 16));
    // 0x1fe430: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1fe430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fe434: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x1fe434u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x1fe438: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1fe438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fe43c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1fe43cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe440: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1fe440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fe444: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1fe444u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe448: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1fe448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1fe44c: 0x240a0017  addiu       $t2, $zero, 0x17
    ctx->pc = 0x1fe44cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fe450: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fe450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe454: 0x2508dfb0  addiu       $t0, $t0, -0x2050
    ctx->pc = 0x1fe454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959024));
    // 0x1fe458: 0x44912800  mtc1        $s1, $f5
    ctx->pc = 0x1fe458u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1fe45c: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x1fe45cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe460: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x1fe460u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1fe464: 0x3c02c334  lui         $v0, 0xC334
    ctx->pc = 0x1fe464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49972 << 16));
    // 0x1fe468: 0x3c0f00c8  lui         $t7, 0xC8
    ctx->pc = 0x1fe468u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)200 << 16));
    // 0x1fe46c: 0x64070010  daddiu      $a3, $zero, 0x10
    ctx->pc = 0x1fe46cu;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x1fe470: 0x64060020  daddiu      $a2, $zero, 0x20
    ctx->pc = 0x1fe470u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)32);
    // 0x1fe474: 0x64030040  daddiu      $v1, $zero, 0x40
    ctx->pc = 0x1fe474u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
    // 0x1fe478: 0x64190080  daddiu      $t9, $zero, 0x80
    ctx->pc = 0x1fe478u;
    SET_GPR_S64(ctx, 25, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x1fe47c: 0x44902000  mtc1        $s0, $f4
    ctx->pc = 0x1fe47cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fe480: 0x44981800  mtc1        $t8, $f3
    ctx->pc = 0x1fe480u;
    { uint32_t bits = GPR_U32(ctx, 24); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fe484: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fe484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fe488: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fe488u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1fe48c:
    // 0x1fe48c: 0x31a200ff  andi        $v0, $t5, 0xFF
    ctx->pc = 0x1fe48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1fe490: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1fe490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1fe494: 0x9051002c  lbu         $s1, 0x2C($v0)
    ctx->pc = 0x1fe494u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1fe498: 0x522b0003  beql        $s1, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE498u;
    {
        const bool branch_taken_0x1fe498 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 11));
        if (branch_taken_0x1fe498) {
            ctx->pc = 0x1FE49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE498u;
            // 0x1fe49c: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE4A8u;
            goto label_1fe4a8;
        }
    }
    ctx->pc = 0x1FE4A0u;
    // 0x1fe4a0: 0x22a001a  div         $zero, $s1, $t2
    ctx->pc = 0x1fe4a0u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fe4a4: 0x8010  mfhi        $s0
    ctx->pc = 0x1fe4a4u;
    SET_GPR_U64(ctx, 16, ctx->hi);
label_1fe4a8:
    // 0x1fe4a8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fe4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1fe4ac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1fe4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1fe4b0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1fe4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1fe4b4: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1fe4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1fe4b8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1fe4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fe4bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1fe4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fe4c0: 0x122b0005  beq         $s1, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE4C0u;
    {
        const bool branch_taken_0x1fe4c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 11));
        ctx->pc = 0x1FE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4C0u;
        // 0x1fe4c4: 0xc44901cc  lwc1        $f9, 0x1CC($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe4c0) {
            ctx->pc = 0x1FE4D8u;
            goto label_1fe4d8;
        }
    }
    ctx->pc = 0x1FE4C8u;
    // 0x1fe4c8: 0x22a001a  div         $zero, $s1, $t2
    ctx->pc = 0x1fe4c8u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fe4cc: 0x0  nop
    ctx->pc = 0x1fe4ccu;
    // NOP
    // 0x1fe4d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FE4D0u;
    {
        const bool branch_taken_0x1fe4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4D0u;
        // 0x1fe4d4: 0x8010  mfhi        $s0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe4d0) {
            ctx->pc = 0x1FE4DCu;
            goto label_1fe4dc;
        }
    }
    ctx->pc = 0x1FE4D8u;
label_1fe4d8:
    // 0x1fe4d8: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x1fe4d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1fe4dc:
    // 0x1fe4dc: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1fe4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1fe4e0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1fe4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1fe4e4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1fe4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1fe4e8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1fe4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1fe4ec: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1fe4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fe4f0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1fe4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fe4f4: 0x15a0000c  bnez        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x1FE4F4u;
    {
        const bool branch_taken_0x1fe4f4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4F4u;
        // 0x1fe4f8: 0xc44801d0  lwc1        $f8, 0x1D0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe4f4) {
            ctx->pc = 0x1FE528u;
            goto label_1fe528;
        }
    }
    ctx->pc = 0x1FE4FCu;
    // 0x1fe4fc: 0xc5e1fbdc  lwc1        $f1, -0x424($t7)
    ctx->pc = 0x1fe4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fe500: 0x46013841  sub.s       $f1, $f7, $f1
    ctx->pc = 0x1fe500u;
    ctx->f[1] = FPU_SUB_S(ctx->f[7], ctx->f[1]);
    // 0x1fe504: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fe504u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1fe508: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1fe508u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fe50c: 0x0  nop
    ctx->pc = 0x1fe50cu;
    // NOP
    // 0x1fe510: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE510u;
    {
        const bool branch_taken_0x1fe510 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1fe510) {
            ctx->pc = 0x1FE514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE510u;
            // 0x1fe514: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE518u;
            goto label_1fe518;
        }
    }
    ctx->pc = 0x1FE518u;
label_1fe518:
    // 0x1fe518: 0x284101f4  slti        $at, $v0, 0x1F4
    ctx->pc = 0x1fe518u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)500) ? 1 : 0);
    // 0x1fe51c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FE51Cu;
    {
        const bool branch_taken_0x1fe51c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe51c) {
            ctx->pc = 0x1FE528u;
            goto label_1fe528;
        }
    }
    ctx->pc = 0x1FE524u;
    // 0x1fe524: 0x46064a40  add.s       $f9, $f9, $f6
    ctx->pc = 0x1fe524u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[6]);
label_1fe528:
    // 0x1fe528: 0x46054836  c.le.s      $f9, $f5
    ctx->pc = 0x1fe528u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe52c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1FE52Cu;
    {
        const bool branch_taken_0x1fe52c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe52c) {
            ctx->pc = 0x1FE558u;
            goto label_1fe558;
        }
    }
    ctx->pc = 0x1FE534u;
    // 0x1fe534: 0x46054841  sub.s       $f1, $f9, $f5
    ctx->pc = 0x1fe534u;
    ctx->f[1] = FPU_SUB_S(ctx->f[9], ctx->f[5]);
    // 0x1fe538: 0x35c20001  ori         $v0, $t6, 0x1
    ctx->pc = 0x1fe538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x1fe53c: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x1fe53cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe540: 0x304e00ff  andi        $t6, $v0, 0xFF
    ctx->pc = 0x1fe540u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fe544: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x1fe544u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x1fe548: 0x460a0834  c.lt.s      $f1, $f10
    ctx->pc = 0x1fe548u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe54c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1FE54Cu;
    {
        const bool branch_taken_0x1fe54c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe54c) {
            ctx->pc = 0x1FE558u;
            goto label_1fe558;
        }
    }
    ctx->pc = 0x1FE554u;
    // 0x1fe554: 0x46000a86  mov.s       $f10, $f1
    ctx->pc = 0x1fe554u;
    ctx->f[10] = FPU_MOV_S(ctx->f[1]);
label_1fe558:
    // 0x1fe558: 0x46044834  c.lt.s      $f9, $f4
    ctx->pc = 0x1fe558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe55c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1FE55Cu;
    {
        const bool branch_taken_0x1fe55c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe55c) {
            ctx->pc = 0x1FE588u;
            goto label_1fe588;
        }
    }
    ctx->pc = 0x1FE564u;
    // 0x1fe564: 0x46044841  sub.s       $f1, $f9, $f4
    ctx->pc = 0x1fe564u;
    ctx->f[1] = FPU_SUB_S(ctx->f[9], ctx->f[4]);
    // 0x1fe568: 0x35c20001  ori         $v0, $t6, 0x1
    ctx->pc = 0x1fe568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x1fe56c: 0x304e00ff  andi        $t6, $v0, 0xFF
    ctx->pc = 0x1fe56cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fe570: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x1fe570u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x1fe574: 0x460a0834  c.lt.s      $f1, $f10
    ctx->pc = 0x1fe574u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe578: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE578u;
    {
        const bool branch_taken_0x1fe578 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe578) {
            ctx->pc = 0x1FE588u;
            goto label_1fe588;
        }
    }
    ctx->pc = 0x1FE580u;
    // 0x1fe580: 0x46000a86  mov.s       $f10, $f1
    ctx->pc = 0x1fe580u;
    ctx->f[10] = FPU_MOV_S(ctx->f[1]);
    // 0x1fe584: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x1fe584u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1fe588:
    // 0x1fe588: 0x46034036  c.le.s      $f8, $f3
    ctx->pc = 0x1fe588u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe58c: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x1FE58Cu;
    {
        const bool branch_taken_0x1fe58c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe58c) {
            ctx->pc = 0x1FE5D4u;
            goto label_1fe5d4;
        }
    }
    ctx->pc = 0x1FE594u;
    // 0x1fe594: 0x46034041  sub.s       $f1, $f8, $f3
    ctx->pc = 0x1fe594u;
    ctx->f[1] = FPU_SUB_S(ctx->f[8], ctx->f[3]);
    // 0x1fe598: 0x35c20001  ori         $v0, $t6, 0x1
    ctx->pc = 0x1fe598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x1fe59c: 0x304e00ff  andi        $t6, $v0, 0xFF
    ctx->pc = 0x1fe59cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fe5a0: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fe5a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1fe5a4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1fe5a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fe5a8: 0x0  nop
    ctx->pc = 0x1fe5a8u;
    // NOP
    // 0x1fe5ac: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE5ACu;
    {
        const bool branch_taken_0x1fe5ac = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1fe5ac) {
            ctx->pc = 0x1FE5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE5ACu;
            // 0x1fe5b0: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE5B4u;
            goto label_1fe5b4;
        }
    }
    ctx->pc = 0x1FE5B4u;
label_1fe5b4:
    // 0x1fe5b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fe5b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fe5b8: 0x0  nop
    ctx->pc = 0x1fe5b8u;
    // NOP
    // 0x1fe5bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fe5bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fe5c0: 0x460a0834  c.lt.s      $f1, $f10
    ctx->pc = 0x1fe5c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe5c4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE5C4u;
    {
        const bool branch_taken_0x1fe5c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe5c4) {
            ctx->pc = 0x1FE5D4u;
            goto label_1fe5d4;
        }
    }
    ctx->pc = 0x1FE5CCu;
    // 0x1fe5cc: 0x46000a86  mov.s       $f10, $f1
    ctx->pc = 0x1fe5ccu;
    ctx->f[10] = FPU_MOV_S(ctx->f[1]);
    // 0x1fe5d0: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1fe5d0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1fe5d4:
    // 0x1fe5d4: 0x46024034  c.lt.s      $f8, $f2
    ctx->pc = 0x1fe5d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe5d8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1FE5D8u;
    {
        const bool branch_taken_0x1fe5d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe5d8) {
            ctx->pc = 0x1FE604u;
            goto label_1fe604;
        }
    }
    ctx->pc = 0x1FE5E0u;
    // 0x1fe5e0: 0x46024041  sub.s       $f1, $f8, $f2
    ctx->pc = 0x1fe5e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[8], ctx->f[2]);
    // 0x1fe5e4: 0x35c20001  ori         $v0, $t6, 0x1
    ctx->pc = 0x1fe5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x1fe5e8: 0x304e00ff  andi        $t6, $v0, 0xFF
    ctx->pc = 0x1fe5e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fe5ec: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x1fe5ecu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x1fe5f0: 0x460a0834  c.lt.s      $f1, $f10
    ctx->pc = 0x1fe5f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe5f4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE5F4u;
    {
        const bool branch_taken_0x1fe5f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe5f4) {
            ctx->pc = 0x1FE604u;
            goto label_1fe604;
        }
    }
    ctx->pc = 0x1FE5FCu;
    // 0x1fe5fc: 0x46000a86  mov.s       $f10, $f1
    ctx->pc = 0x1fe5fcu;
    ctx->f[10] = FPU_MOV_S(ctx->f[1]);
    // 0x1fe600: 0x320602d  daddu       $t4, $t9, $zero
    ctx->pc = 0x1fe600u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_1fe604:
    // 0x1fe604: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1fe604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fe608: 0x46015034  c.lt.s      $f10, $f1
    ctx->pc = 0x1fe608u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[10], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe60c: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x1FE60Cu;
    {
        const bool branch_taken_0x1fe60c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe60c) {
            ctx->pc = 0x1FE610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE60Cu;
            // 0x1fe610: 0xe48a0000  swc1        $f10, 0x0($a0) (Delay Slot)
            { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE654u;
            goto label_1fe654;
        }
    }
    ctx->pc = 0x1FE614u;
label_1fe614:
    // 0x1fe614: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x1fe614u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1fe618: 0x318200ff  andi        $v0, $t4, 0xFF
    ctx->pc = 0x1fe618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x1fe61c: 0x1c21025  or          $v0, $t6, $v0
    ctx->pc = 0x1fe61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x1fe620: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1fe620u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1fe624: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1fe624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fe628: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x1fe628u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1fe62c: 0x304e000f  andi        $t6, $v0, 0xF
    ctx->pc = 0x1fe62cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1fe630: 0x305800f0  andi        $t8, $v0, 0xF0
    ctx->pc = 0x1fe630u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1fe634: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x1fe634u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1fe638: 0x29a10003  slti        $at, $t5, 0x3
    ctx->pc = 0x1fe638u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fe63c: 0x30e7021  addu        $t6, $t8, $t6
    ctx->pc = 0x1fe63cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 14)));
    // 0x1fe640: 0x46000286  mov.s       $f10, $f0
    ctx->pc = 0x1fe640u;
    ctx->f[10] = FPU_MOV_S(ctx->f[0]);
    // 0x1fe644: 0x1420ff91  bnez        $at, . + 4 + (-0x6F << 2)
    ctx->pc = 0x1FE644u;
    {
        const bool branch_taken_0x1fe644 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE644u;
        // 0x1fe648: 0x31ce00ff  andi        $t6, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe644) {
            ctx->pc = 0x1FE48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe48c;
        }
    }
    ctx->pc = 0x1FE64Cu;
    // 0x1fe64c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE64Cu;
    {
        const bool branch_taken_0x1fe64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE64Cu;
        // 0x1fe650: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe64c) {
            ctx->pc = 0x1FE65Cu;
            goto label_1fe65c;
        }
    }
    ctx->pc = 0x1FE654u;
label_1fe654:
    // 0x1fe654: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1FE654u;
    {
        const bool branch_taken_0x1fe654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE654u;
        // 0x1fe658: 0xa0ac0000  sb          $t4, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe654) {
            ctx->pc = 0x1FE614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe614;
        }
    }
    ctx->pc = 0x1FE65Cu;
label_1fe65c:
    // 0x1fe65c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1fe65cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fe660: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE660u;
        // 0x1fe664: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE668u;
    // 0x1fe668: 0x0  nop
    ctx->pc = 0x1fe668u;
    // NOP
    // 0x1fe66c: 0x0  nop
    ctx->pc = 0x1fe66cu;
    // NOP
    ctx->pc = 0x1fe670u;
}
