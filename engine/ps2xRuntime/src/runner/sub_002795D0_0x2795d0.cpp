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

// Function: sub_002795D0
// Address: 0x2795d0 - 0x2799c0
void sub_002795D0_0x2795d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002795D0_0x2795d0");
#endif

    switch (ctx->pc) {
        case 0x279604u: goto label_279604;
        case 0x27963cu: goto label_27963c;
        case 0x27968cu: goto label_27968c;
        case 0x2796dcu: goto label_2796dc;
        case 0x279750u: goto label_279750;
        case 0x279830u: goto label_279830;
        case 0x279858u: goto label_279858;
        case 0x2798a0u: goto label_2798a0;
        case 0x2798a8u: goto label_2798a8;
        case 0x2798e0u: goto label_2798e0;
        case 0x279908u: goto label_279908;
        case 0x279918u: goto label_279918;
        case 0x279960u: goto label_279960;
        case 0x2799acu: goto label_2799ac;
        default: break;
    }

    ctx->pc = 0x2795d0u;

label_2795d0:
    // 0x2795d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2795d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2795d4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2795d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2795d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2795d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2795dc: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2795dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2795e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2795e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2795e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2795e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2795e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2795e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2795ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2795ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2795f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2795f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2795f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2795f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2795f8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2795f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2795fc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2795FCu;
    {
        const bool branch_taken_0x2795fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x279600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2795FCu;
        // 0x279600: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2795fc) {
            ctx->pc = 0x279620u;
            goto label_279620;
        }
    }
    ctx->pc = 0x279604u;
label_279604:
    // 0x279604: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x279604u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x279608: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x279608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x27960c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x27960cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x279610: 0x0  nop
    ctx->pc = 0x279610u;
    // NOP
    // 0x279614: 0x0  nop
    ctx->pc = 0x279614u;
    // NOP
    // 0x279618: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x279618u;
    {
        const bool branch_taken_0x279618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x279618) {
            ctx->pc = 0x279604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_279604;
        }
    }
    ctx->pc = 0x279620u;
label_279620:
    // 0x279620: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x279620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x279624: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x279624u;
    {
        const bool branch_taken_0x279624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x279624) {
            ctx->pc = 0x27963Cu;
            goto label_27963c;
        }
    }
    ctx->pc = 0x27962Cu;
    // 0x27962c: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27962Cu;
    {
        const bool branch_taken_0x27962c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x27962c) {
            ctx->pc = 0x27963Cu;
            goto label_27963c;
        }
    }
    ctx->pc = 0x279634u;
    // 0x279634: 0xc09c95c  jal         func_272570
    ctx->pc = 0x279634u;
    SET_GPR_U32(ctx, 31, 0x27963Cu);
    ctx->pc = 0x279638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279634u;
    // 0x279638: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272570u, 0x279634u, 0x27963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27963Cu;
label_27963c:
    // 0x27963c: 0x8f828594  lw          $v0, -0x7A6C($gp)
    ctx->pc = 0x27963cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x279640: 0xa040028b  sb          $zero, 0x28B($v0)
    ctx->pc = 0x279640u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 651), (uint8_t)GPR_U32(ctx, 0));
    // 0x279644: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x279644u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x279648: 0x8f828594  lw          $v0, -0x7A6C($gp)
    ctx->pc = 0x279648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x27964c: 0xa0430288  sb          $v1, 0x288($v0)
    ctx->pc = 0x27964cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 648), (uint8_t)GPR_U32(ctx, 3));
    // 0x279650: 0xc66000e0  lwc1        $f0, 0xE0($s3)
    ctx->pc = 0x279650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279654: 0x8f828594  lw          $v0, -0x7A6C($gp)
    ctx->pc = 0x279654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x279658: 0xe4400290  swc1        $f0, 0x290($v0)
    ctx->pc = 0x279658u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 656), bits); }
    // 0x27965c: 0xc66000e4  lwc1        $f0, 0xE4($s3)
    ctx->pc = 0x27965cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279660: 0x8f828594  lw          $v0, -0x7A6C($gp)
    ctx->pc = 0x279660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x279664: 0xe4400294  swc1        $f0, 0x294($v0)
    ctx->pc = 0x279664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 660), bits); }
    // 0x279668: 0xc66000e8  lwc1        $f0, 0xE8($s3)
    ctx->pc = 0x279668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27966c: 0x8f828594  lw          $v0, -0x7A6C($gp)
    ctx->pc = 0x27966cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x279670: 0xe4400298  swc1        $f0, 0x298($v0)
    ctx->pc = 0x279670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 664), bits); }
    // 0x279674: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x279674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279678: 0x6400004  bltz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x279678u;
    {
        const bool branch_taken_0x279678 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x27967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279678u;
        // 0x27967c: 0xa4520058  sh          $s2, 0x58($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 88), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279678) {
            ctx->pc = 0x27968Cu;
            goto label_27968c;
        }
    }
    ctx->pc = 0x279680u;
    // 0x279680: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x279680u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279684: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x279684u;
    {
        const bool branch_taken_0x279684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279684u;
        // 0x279688: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x279684) {
            ctx->pc = 0x2796A8u;
            goto label_2796a8;
        }
    }
    ctx->pc = 0x27968Cu;
label_27968c:
    // 0x27968c: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x27968cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x279690: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x279690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x279694: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x279694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x279698: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x279698u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27969c: 0x0  nop
    ctx->pc = 0x27969cu;
    // NOP
    // 0x2796a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2796a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2796a4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2796a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2796a8:
    // 0x2796a8: 0x102023  negu        $a0, $s0
    ctx->pc = 0x2796a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x2796ac: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2796acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2796b0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2796b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2796b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2796b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2796b8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2796b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2796bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2796bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2796c0: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x2796c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2796c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2796c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2796c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2796c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2796cc: 0x0  nop
    ctx->pc = 0x2796ccu;
    // NOP
    // 0x2796d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2796d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2796d4: 0xc2d1344  jal         func_B44D10
    ctx->pc = 0x2796D4u;
    SET_GPR_U32(ctx, 31, 0x2796DCu);
    ctx->pc = 0x2796D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2796D4u;
    // 0x2796d8: 0xe4400030  swc1        $f0, 0x30($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB44D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44D10u, 0x2796D4u, 0x2796DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2796DCu;
label_2796dc:
    // 0x2796dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2796DCu;
    {
        const bool branch_taken_0x2796dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2796dc) {
            ctx->pc = 0x2796F4u;
            goto label_2796f4;
        }
    }
    ctx->pc = 0x2796E4u;
    // 0x2796e4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2796e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2796e8: 0x9042f5d2  lbu         $v0, -0xA2E($v0)
    ctx->pc = 0x2796e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7F5D2u));
    // 0x2796ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2796ECu;
    {
        const bool branch_taken_0x2796ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2796ec) {
            ctx->pc = 0x27971Cu;
            goto label_27971c;
        }
    }
    ctx->pc = 0x2796F4u;
label_2796f4:
    // 0x2796f4: 0x92620012  lbu         $v0, 0x12($s3)
    ctx->pc = 0x2796f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x2796f8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2796f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2796fc: 0x24841867  addiu       $a0, $a0, 0x1867
    ctx->pc = 0x2796fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
    // 0x279700: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x279700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x279704: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x279704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x279708: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x279708u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x27970c: 0x92620012  lbu         $v0, 0x12($s3)
    ctx->pc = 0x27970cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x279710: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x279710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x279714: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x279714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x279718: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x279718u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_27971c:
    // 0x27971c: 0x926b0000  lbu         $t3, 0x0($s3)
    ctx->pc = 0x27971cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x279720: 0x11600061  beqz        $t3, . + 4 + (0x61 << 2)
    ctx->pc = 0x279720u;
    {
        const bool branch_taken_0x279720 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x279720) {
            ctx->pc = 0x2798A8u;
            goto label_2798a8;
        }
    }
    ctx->pc = 0x279728u;
    // 0x279728: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x279728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27972c: 0x316300ff  andi        $v1, $t3, 0xFF
    ctx->pc = 0x27972cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x279730: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x279730u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x279734: 0x1062005c  beq         $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x279734u;
    {
        const bool branch_taken_0x279734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x279734) {
            ctx->pc = 0x2798A8u;
            goto label_2798a8;
        }
    }
    ctx->pc = 0x27973Cu;
    // 0x27973c: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x27973cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x279740: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x279740u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279744: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x279744u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x279748: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x279748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x27974c: 0x25081800  addiu       $t0, $t0, 0x1800
    ctx->pc = 0x27974cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6144));
label_279750:
    // 0x279750: 0x318400ff  andi        $a0, $t4, 0xFF
    ctx->pc = 0x279750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x279754: 0x25820001  addiu       $v0, $t4, 0x1
    ctx->pc = 0x279754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x279758: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x279758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x27975c: 0x1442823  subu        $a1, $t2, $a0
    ctx->pc = 0x27975cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x279760: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x279760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x279764: 0x1242023  subu        $a0, $t1, $a0
    ctx->pc = 0x279764u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x279768: 0x904f0019  lbu         $t7, 0x19($v0)
    ctx->pc = 0x279768u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
    // 0x27976c: 0x1047021  addu        $t6, $t0, $a0
    ctx->pc = 0x27976cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x279770: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x279770u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x279774: 0x1233823  subu        $a3, $t1, $v1
    ctx->pc = 0x279774u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x279778: 0x1043021  addu        $a2, $t0, $a0
    ctx->pc = 0x279778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x27977c: 0x1072021  addu        $a0, $t0, $a3
    ctx->pc = 0x27977cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x279780: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x279780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x279784: 0xa1cf0019  sb          $t7, 0x19($t6)
    ctx->pc = 0x279784u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 25), (uint8_t)GPR_U32(ctx, 15));
    // 0x279788: 0x1026821  addu        $t5, $t0, $v0
    ctx->pc = 0x279788u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x27978c: 0x1431023  subu        $v0, $t2, $v1
    ctx->pc = 0x27978cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x279790: 0x1022821  addu        $a1, $t0, $v0
    ctx->pc = 0x279790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x279794: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x279794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x279798: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x279798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x27979c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x27979cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2797a0: 0x8da70024  lw          $a3, 0x24($t5)
    ctx->pc = 0x2797a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x2797a4: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2797a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2797a8: 0xacc70024  sw          $a3, 0x24($a2)
    ctx->pc = 0x2797a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 7));
    // 0x2797ac: 0x258d0002  addiu       $t5, $t4, 0x2
    ctx->pc = 0x2797acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x2797b0: 0x90a70019  lbu         $a3, 0x19($a1)
    ctx->pc = 0x2797b0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 25)));
    // 0x2797b4: 0x31ae00ff  andi        $t6, $t5, 0xFF
    ctx->pc = 0x2797b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x2797b8: 0x14e6823  subu        $t5, $t2, $t6
    ctx->pc = 0x2797b8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x2797bc: 0x12e9023  subu        $s2, $t1, $t6
    ctx->pc = 0x2797bcu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 14)));
    // 0x2797c0: 0x10d7821  addu        $t7, $t0, $t5
    ctx->pc = 0x2797c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x2797c4: 0x258c0003  addiu       $t4, $t4, 0x3
    ctx->pc = 0x2797c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 3));
    // 0x2797c8: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x2797c8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x2797cc: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x2797ccu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x2797d0: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x2797d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2797d4: 0x1127021  addu        $t6, $t0, $s2
    ctx->pc = 0x2797d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x2797d8: 0x10d6821  addu        $t5, $t0, $t5
    ctx->pc = 0x2797d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x2797dc: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x2797dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x2797e0: 0xa0870019  sb          $a3, 0x19($a0)
    ctx->pc = 0x2797e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 7));
    // 0x2797e4: 0x29850009  slti        $a1, $t4, 0x9
    ctx->pc = 0x2797e4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2797e8: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x2797e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x2797ec: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x2797ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x2797f0: 0x91e20019  lbu         $v0, 0x19($t7)
    ctx->pc = 0x2797f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 25)));
    // 0x2797f4: 0xa1c20019  sb          $v0, 0x19($t6)
    ctx->pc = 0x2797f4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x2797f8: 0x8da20024  lw          $v0, 0x24($t5)
    ctx->pc = 0x2797f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x2797fc: 0x14a0ffd4  bnez        $a1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x2797FCu;
    {
        const bool branch_taken_0x2797fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x279800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2797FCu;
        // 0x279800: 0xacc20024  sw          $v0, 0x24($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2797fc) {
            ctx->pc = 0x279750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_279750;
        }
    }
    ctx->pc = 0x279804u;
    // 0x279804: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x279804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x279808: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x279808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27980c: 0xa04b1819  sb          $t3, 0x1819($v0)
    ctx->pc = 0x27980cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x571819u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571819u, _value); } while (0);
    // 0x279810: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x279810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x279814: 0xac601824  sw          $zero, 0x1824($v1)
    ctx->pc = 0x279814u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571824u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571824u, _value); } while (0);
    // 0x279818: 0xa04020d5  sb          $zero, 0x20D5($v0)
    ctx->pc = 0x279818u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5720D5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5720D5u, _value); } while (0);
    // 0x27981c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27981cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x279820: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x279820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x279824: 0xa0601d78  sb          $zero, 0x1D78($v1)
    ctx->pc = 0x279824u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571D78u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571D78u, _value); } while (0);
    // 0x279828: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x279828u;
    {
        const bool branch_taken_0x279828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279828u;
        // 0x27982c: 0xa040191a  sb          $zero, 0x191A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6426), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279828) {
            ctx->pc = 0x2798A8u;
            goto label_2798a8;
        }
    }
    ctx->pc = 0x279830u;
label_279830:
    // 0x279830: 0x3c03c210  lui         $v1, 0xC210
    ctx->pc = 0x279830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49680 << 16));
    // 0x279834: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x279834u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279838: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x279838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27983c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x27983cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279840: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x279840u;
    {
        const bool branch_taken_0x279840 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x279840) {
            ctx->pc = 0x279858u;
            goto label_279858;
        }
    }
    ctx->pc = 0x279848u;
    // 0x279848: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x279848u;
    {
        const bool branch_taken_0x279848 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x279848) {
            ctx->pc = 0x279858u;
            goto label_279858;
        }
    }
    ctx->pc = 0x279850u;
    // 0x279850: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x279850u;
    {
        const bool branch_taken_0x279850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279850u;
        // 0x279854: 0xa0800062  sb          $zero, 0x62($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 98), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279850) {
            ctx->pc = 0x2798A0u;
            goto label_2798a0;
        }
    }
    ctx->pc = 0x279858u;
label_279858:
    // 0x279858: 0x8f868178  lw          $a2, -0x7E88($gp)
    ctx->pc = 0x279858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27985c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x27985cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279860: 0xc4c10030  lwc1        $f1, 0x30($a2)
    ctx->pc = 0x279860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x279864: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x279864u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279868: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x279868u;
    {
        const bool branch_taken_0x279868 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x279868) {
            ctx->pc = 0x279908u;
            goto label_279908;
        }
    }
    ctx->pc = 0x279870u;
    // 0x279870: 0xc4c10014  lwc1        $f1, 0x14($a2)
    ctx->pc = 0x279870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x279874: 0x3c03c210  lui         $v1, 0xC210
    ctx->pc = 0x279874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49680 << 16));
    // 0x279878: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x279878u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27987c: 0x0  nop
    ctx->pc = 0x27987cu;
    // NOP
    // 0x279880: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x279880u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279884: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x279884u;
    {
        const bool branch_taken_0x279884 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x279884) {
            ctx->pc = 0x279908u;
            goto label_279908;
        }
    }
    ctx->pc = 0x27988Cu;
    // 0x27988c: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x27988cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x279890: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x279890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x279894: 0xac641930  sw          $a0, 0x1930($v1)
    ctx->pc = 0x279894u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571930u, _value); } while (0);
    // 0x279898: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x279898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27989c: 0xa0c30062  sb          $v1, 0x62($a2)
    ctx->pc = 0x27989cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 98), (uint8_t)GPR_U32(ctx, 3));
label_2798a0:
    // 0x2798a0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2798A0u;
    {
        const bool branch_taken_0x2798a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2798A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2798A0u;
        // 0x2798a4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2798a0) {
            ctx->pc = 0x279960u;
            goto label_279960;
        }
    }
    ctx->pc = 0x2798A8u;
label_2798a8:
    // 0x2798a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2798a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2798ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2798acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2798b0: 0xa0601818  sb          $zero, 0x1818($v1)
    ctx->pc = 0x2798b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571818u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571818u, _value); } while (0);
    // 0x2798b4: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x2798b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2798b8: 0xa040184c  sb          $zero, 0x184C($v0)
    ctx->pc = 0x2798b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57184Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57184Cu, _value); } while (0);
    // 0x2798bc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x2798bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2798c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2798c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2798c4: 0xac431938  sw          $v1, 0x1938($v0)
    ctx->pc = 0x2798c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571938u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571938u, _value); } while (0);
    // 0x2798c8: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2798c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2798cc: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x2798ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x2798d0: 0xac620080  sw          $v0, 0x80($v1)
    ctx->pc = 0x2798d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 128), GPR_U32(ctx, 2));
    // 0x2798d4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2798d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2798d8: 0xc261544  jal         func_985510
    ctx->pc = 0x2798D8u;
    SET_GPR_U32(ctx, 31, 0x2798E0u);
    ctx->pc = 0x2798DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2798D8u;
    // 0x2798dc: 0xac510050  sw          $s1, 0x50($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x985510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x985510u, 0x2798D8u, 0x2798E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2798E0u;
label_2798e0:
    // 0x2798e0: 0xa4520002  sh          $s2, 0x2($v0)
    ctx->pc = 0x2798e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 18));
    // 0x2798e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2798e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2798e8: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2798e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2798ec: 0xa0800066  sb          $zero, 0x66($a0)
    ctx->pc = 0x2798ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 102), (uint8_t)GPR_U32(ctx, 0));
    // 0x2798f0: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2798f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2798f4: 0xa0800067  sb          $zero, 0x67($a0)
    ctx->pc = 0x2798f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 103), (uint8_t)GPR_U32(ctx, 0));
    // 0x2798f8: 0x1620ffd7  bnez        $s1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2798F8u;
    {
        const bool branch_taken_0x2798f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2798FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2798F8u;
        // 0x2798fc: 0xa0602142  sb          $zero, 0x2142($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8514), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2798f8) {
            ctx->pc = 0x279858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_279858;
        }
    }
    ctx->pc = 0x279900u;
    // 0x279900: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x279900u;
    {
        const bool branch_taken_0x279900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279900u;
        // 0x279904: 0x8f848178  lw          $a0, -0x7E88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279900) {
            ctx->pc = 0x279830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_279830;
        }
    }
    ctx->pc = 0x279908u;
label_279908:
    // 0x279908: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x279908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27990c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27990cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279910: 0xc09e3a8  jal         func_278EA0
    ctx->pc = 0x279910u;
    SET_GPR_U32(ctx, 31, 0x279918u);
    ctx->pc = 0x279914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279910u;
    // 0x279914: 0xa0c50062  sb          $a1, 0x62($a2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 6), 98), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278EA0u, 0x279910u, 0x279918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279918u;
label_279918:
    // 0x279918: 0x8f868178  lw          $a2, -0x7E88($gp)
    ctx->pc = 0x279918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27991c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27991cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x279920: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x279920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x279924: 0xc4c01454  lwc1        $f0, 0x1454($a2)
    ctx->pc = 0x279924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 5204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279928: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x279928u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27992c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x27992cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x279930: 0x0  nop
    ctx->pc = 0x279930u;
    // NOP
    // 0x279934: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x279934u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x279938: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x279938u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x27993c: 0xac851930  sw          $a1, 0x1930($a0)
    ctx->pc = 0x27993cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6448), GPR_U32(ctx, 5));
    // 0x279940: 0xc4c0145c  lwc1        $f0, 0x145C($a2)
    ctx->pc = 0x279940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 5212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279944: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x279944u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x279948: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x279948u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x27994c: 0x0  nop
    ctx->pc = 0x27994cu;
    // NOP
    // 0x279950: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x279950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x279954: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x279954u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x279958: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x279958u;
    {
        const bool branch_taken_0x279958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279958u;
        // 0x27995c: 0xac641934  sw          $a0, 0x1934($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 6452), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279958) {
            ctx->pc = 0x2798A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2798a0;
        }
    }
    ctx->pc = 0x279960u;
label_279960:
    // 0x279960: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x279960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x279964: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x279964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x279968: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x279968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27996c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27996cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x279970: 0x3e00008  jr          $ra
    ctx->pc = 0x279970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279970u;
        // 0x279974: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279978u;
    // 0x279978: 0x0  nop
    ctx->pc = 0x279978u;
    // NOP
    // 0x27997c: 0x0  nop
    ctx->pc = 0x27997cu;
    // NOP
    // 0x279980: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x279980u;
    {
        const bool branch_taken_0x279980 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x279984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279980u;
        // 0x279984: 0x61883  sra         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279980) {
            ctx->pc = 0x279990u;
            goto label_279990;
        }
    }
    ctx->pc = 0x279988u;
    // 0x279988: 0x24c20003  addiu       $v0, $a2, 0x3
    ctx->pc = 0x279988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x27998c: 0x21883  sra         $v1, $v0, 2
    ctx->pc = 0x27998cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 2));
label_279990:
    // 0x279990: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x279990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279994: 0xac430074  sw          $v1, 0x74($v0)
    ctx->pc = 0x279994u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 116), GPR_U32(ctx, 3));
    // 0x279998: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x279998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27999c: 0x18c00003  blez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x27999Cu;
    {
        const bool branch_taken_0x27999c = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x2799A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27999Cu;
        // 0x2799a0: 0xa440006a  sh          $zero, 0x6A($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27999c) {
            ctx->pc = 0x2799ACu;
            goto label_2799ac;
        }
    }
    ctx->pc = 0x2799A4u;
    // 0x2799a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2799A4u;
    {
        const bool branch_taken_0x2799a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2799A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2799A4u;
        // 0x2799a8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2799a4) {
            ctx->pc = 0x2799B4u;
            goto label_2799b4;
        }
    }
    ctx->pc = 0x2799ACu;
label_2799ac:
    // 0x2799ac: 0x63023  negu        $a2, $a2
    ctx->pc = 0x2799acu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x2799b0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2799b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2799b4:
    // 0x2799b4: 0x809e574  j           func_2795D0
    ctx->pc = 0x2799B4u;
    ctx->pc = 0x2795D0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_2795d0;
    ctx->pc = 0x2799BCu;
    // 0x2799bc: 0x0  nop
    ctx->pc = 0x2799bcu;
    // NOP
    ctx->pc = 0x2799c0u;
}
