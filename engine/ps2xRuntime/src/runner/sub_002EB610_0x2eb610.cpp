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

// Function: sub_002EB610
// Address: 0x2eb610 - 0x2eb7a0
void sub_002EB610_0x2eb610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EB610_0x2eb610");
#endif

    switch (ctx->pc) {
        case 0x2eb6d0u: goto label_2eb6d0;
        case 0x2eb734u: goto label_2eb734;
        case 0x2eb73cu: goto label_2eb73c;
        case 0x2eb754u: goto label_2eb754;
        case 0x2eb768u: goto label_2eb768;
        case 0x2eb778u: goto label_2eb778;
        case 0x2eb784u: goto label_2eb784;
        default: break;
    }

    ctx->pc = 0x2eb610u;

    // 0x2eb610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2eb610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2eb614: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eb618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2eb61c: 0x904488a8  lbu         $a0, -0x7758($v0)
    ctx->pc = 0x2eb61cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2eb620: 0x50800059  beql        $a0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x2EB620u;
    {
        const bool branch_taken_0x2eb620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb620) {
            ctx->pc = 0x2EB624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB620u;
            // 0x2eb624: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB788u;
            goto label_2eb788;
        }
    }
    ctx->pc = 0x2EB628u;
    // 0x2eb628: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2eb628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2eb62c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2eb62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2eb630: 0x8c6388bc  lw          $v1, -0x7744($v1)
    ctx->pc = 0x2eb630u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC788BCu));
    // 0x2eb634: 0x8c4217c4  lw          $v0, 0x17C4($v0)
    ctx->pc = 0x2eb634u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5717C4u));
    // 0x2eb638: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2eb638u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2eb63c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2EB63Cu;
    {
        const bool branch_taken_0x2eb63c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2eb63c) {
            ctx->pc = 0x2EB640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB63Cu;
            // 0x2eb640: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB644u;
            goto label_2eb644;
        }
    }
    ctx->pc = 0x2EB644u;
label_2eb644:
    // 0x2eb644: 0x54400050  bnel        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x2EB644u;
    {
        const bool branch_taken_0x2eb644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb644) {
            ctx->pc = 0x2EB648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB644u;
            // 0x2eb648: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB788u;
            goto label_2eb788;
        }
    }
    ctx->pc = 0x2EB64Cu;
    // 0x2eb64c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2eb64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2eb650: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2EB650u;
    {
        const bool branch_taken_0x2eb650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb650) {
            ctx->pc = 0x2EB654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB650u;
            // 0x2eb654: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB664u;
            goto label_2eb664;
        }
    }
    ctx->pc = 0x2EB658u;
    // 0x2eb658: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2eb658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2eb65c: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2eb65cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2eb660: 0x1810  mfhi        $v1
    ctx->pc = 0x2eb660u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2eb664:
    // 0x2eb664: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2eb664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2eb668: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2eb668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2eb66c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2eb66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eb670: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x2eb670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x2eb674: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x2eb674u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2eb678: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb67c: 0x8c4388a4  lw          $v1, -0x775C($v0)
    ctx->pc = 0x2eb67cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC788A4u));
    // 0x2eb680: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2eb680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2eb684: 0x1462003f  bne         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2EB684u;
    {
        const bool branch_taken_0x2eb684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2EB688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB684u;
        // 0x2eb688: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb684) {
            ctx->pc = 0x2EB784u;
            goto label_2eb784;
        }
    }
    ctx->pc = 0x2EB68Cu;
    // 0x2eb68c: 0x84830014  lh          $v1, 0x14($a0)
    ctx->pc = 0x2eb68cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2eb690: 0x3c024510  lui         $v0, 0x4510
    ctx->pc = 0x2eb690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17680 << 16));
    // 0x2eb694: 0xc48100e0  lwc1        $f1, 0xE0($a0)
    ctx->pc = 0x2eb694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2eb698: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2eb698u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eb69c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2eb69cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2eb6a0: 0x0  nop
    ctx->pc = 0x2eb6a0u;
    // NOP
    // 0x2eb6a4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2eb6a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2eb6a8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2eb6a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2eb6ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2eb6acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2eb6b0: 0x45010034  bc1t        . + 4 + (0x34 << 2)
    ctx->pc = 0x2EB6B0u;
    {
        const bool branch_taken_0x2eb6b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2eb6b0) {
            ctx->pc = 0x2EB784u;
            goto label_2eb784;
        }
    }
    ctx->pc = 0x2EB6B8u;
    // 0x2eb6b8: 0x90830013  lbu         $v1, 0x13($a0)
    ctx->pc = 0x2eb6b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2eb6bc: 0x8f828594  lw          $v0, -0x7A6C($gp)
    ctx->pc = 0x2eb6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2eb6c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eb6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eb6c4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2eb6c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2eb6c8: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x2EB6C8u;
    {
        const bool branch_taken_0x2eb6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb6c8) {
            ctx->pc = 0x2EB6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB6C8u;
            // 0x2eb6cc: 0x8f828178  lw          $v0, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB754u;
            goto label_2eb754;
        }
    }
    ctx->pc = 0x2EB6D0u;
label_2eb6d0:
    // 0x2eb6d0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb6d4: 0x3c010100  lui         $at, 0x100
    ctx->pc = 0x2eb6d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)256 << 16));
    // 0x2eb6d8: 0x8c428910  lw          $v0, -0x76F0($v0)
    ctx->pc = 0x2eb6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC78910u));
    // 0x2eb6dc: 0x41082b  sltu        $at, $v0, $at
    ctx->pc = 0x2eb6dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x2eb6e0: 0x50200016  beql        $at, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x2EB6E0u;
    {
        const bool branch_taken_0x2eb6e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb6e0) {
            ctx->pc = 0x2EB6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB6E0u;
            // 0x2eb6e4: 0x8f828178  lw          $v0, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB73Cu;
            goto label_2eb73c;
        }
    }
    ctx->pc = 0x2EB6E8u;
    // 0x2eb6e8: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb6ec: 0x904288e8  lbu         $v0, -0x7718($v0)
    ctx->pc = 0x2eb6ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788E8u));
    // 0x2eb6f0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2EB6F0u;
    {
        const bool branch_taken_0x2eb6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb6f0) {
            ctx->pc = 0x2EB778u;
            goto label_2eb778;
        }
    }
    ctx->pc = 0x2EB6F8u;
    // 0x2eb6f8: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb6fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2eb6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eb700: 0x8c4288e4  lw          $v0, -0x771C($v0)
    ctx->pc = 0x2eb700u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC788E4u));
    // 0x2eb704: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2EB704u;
    {
        const bool branch_taken_0x2eb704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2eb704) {
            ctx->pc = 0x2EB778u;
            goto label_2eb778;
        }
    }
    ctx->pc = 0x2EB70Cu;
    // 0x2eb70c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eb70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eb710: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2eb710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2eb714: 0x90448905  lbu         $a0, -0x76FB($v0)
    ctx->pc = 0x2eb714u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC78905u));
    // 0x2eb718: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EB718u;
    {
        const bool branch_taken_0x2eb718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eb718) {
            ctx->pc = 0x2EB734u;
            goto label_2eb734;
        }
    }
    ctx->pc = 0x2EB720u;
    // 0x2eb720: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2eb720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2eb724: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB724u;
    {
        const bool branch_taken_0x2eb724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eb724) {
            ctx->pc = 0x2EB734u;
            goto label_2eb734;
        }
    }
    ctx->pc = 0x2EB72Cu;
    // 0x2eb72c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2EB72Cu;
    {
        const bool branch_taken_0x2eb72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB72Cu;
        // 0x2eb730: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb72c) {
            ctx->pc = 0x2EB77Cu;
            goto label_2eb77c;
        }
    }
    ctx->pc = 0x2EB734u;
label_2eb734:
    // 0x2eb734: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2EB734u;
    {
        const bool branch_taken_0x2eb734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB734u;
        // 0x2eb738: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb734) {
            ctx->pc = 0x2EB788u;
            goto label_2eb788;
        }
    }
    ctx->pc = 0x2EB73Cu;
label_2eb73c:
    // 0x2eb73c: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x2eb73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x2eb740: 0x28414001  slti        $at, $v0, 0x4001
    ctx->pc = 0x2eb740u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16385) ? 1 : 0);
    // 0x2eb744: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2EB744u;
    {
        const bool branch_taken_0x2eb744 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb744) {
            ctx->pc = 0x2EB784u;
            goto label_2eb784;
        }
    }
    ctx->pc = 0x2EB74Cu;
    // 0x2eb74c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2EB74Cu;
    {
        const bool branch_taken_0x2eb74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB74Cu;
        // 0x2eb750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb74c) {
            ctx->pc = 0x2EB788u;
            goto label_2eb788;
        }
    }
    ctx->pc = 0x2EB754u;
label_2eb754:
    // 0x2eb754: 0x24060600  addiu       $a2, $zero, 0x600
    ctx->pc = 0x2eb754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x2eb758: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x2eb758u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
    // 0x2eb75c: 0x94450058  lhu         $a1, 0x58($v0)
    ctx->pc = 0x2eb75cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2eb760: 0xc259520  jal         func_965480
    ctx->pc = 0x2EB760u;
    SET_GPR_U32(ctx, 31, 0x2EB768u);
    ctx->pc = 0x2EB764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB760u;
    // 0x2eb764: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x965480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x965480u, 0x2EB760u, 0x2EB768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB768u;
label_2eb768:
    // 0x2eb768: 0x1040ffd9  beqz        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2EB768u;
    {
        const bool branch_taken_0x2eb768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eb768) {
            ctx->pc = 0x2EB6D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eb6d0;
        }
    }
    ctx->pc = 0x2EB770u;
    // 0x2eb770: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2EB770u;
    {
        const bool branch_taken_0x2eb770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB770u;
        // 0x2eb774: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb770) {
            ctx->pc = 0x2EB788u;
            goto label_2eb788;
        }
    }
    ctx->pc = 0x2EB778u;
label_2eb778:
    // 0x2eb778: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2eb778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2eb77c:
    // 0x2eb77c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2EB77Cu;
    {
        const bool branch_taken_0x2eb77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB77Cu;
        // 0x2eb780: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb77c) {
            ctx->pc = 0x2EB78Cu;
            goto label_2eb78c;
        }
    }
    ctx->pc = 0x2EB784u;
label_2eb784:
    // 0x2eb784: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2eb784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2eb788:
    // 0x2eb788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eb788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb78c:
    // 0x2eb78c: 0x3e00008  jr          $ra
    ctx->pc = 0x2EB78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB78Cu;
        // 0x2eb790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EB794u;
    // 0x2eb794: 0x0  nop
    ctx->pc = 0x2eb794u;
    // NOP
    // 0x2eb798: 0x0  nop
    ctx->pc = 0x2eb798u;
    // NOP
    // 0x2eb79c: 0x0  nop
    ctx->pc = 0x2eb79cu;
    // NOP
    ctx->pc = 0x2eb7a0u;
}
