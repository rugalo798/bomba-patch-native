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

// Function: sub_001774B0
// Address: 0x1774b0 - 0x1776f0
void sub_001774B0_0x1774b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001774B0_0x1774b0");
#endif

    switch (ctx->pc) {
        case 0x1774e4u: goto label_1774e4;
        case 0x1774ecu: goto label_1774ec;
        case 0x1774fcu: goto label_1774fc;
        case 0x177540u: goto label_177540;
        case 0x177554u: goto label_177554;
        case 0x177560u: goto label_177560;
        case 0x1775b4u: goto label_1775b4;
        case 0x1775b8u: goto label_1775b8;
        case 0x177600u: goto label_177600;
        case 0x177614u: goto label_177614;
        case 0x177640u: goto label_177640;
        case 0x17764cu: goto label_17764c;
        case 0x17766cu: goto label_17766c;
        case 0x177680u: goto label_177680;
        case 0x177690u: goto label_177690;
        case 0x1776a4u: goto label_1776a4;
        case 0x1776b4u: goto label_1776b4;
        case 0x1776e0u: goto label_1776e0;
        case 0x177520u: goto label_177520;
        default: break;
    }

    ctx->pc = 0x1774b0u;

    // 0x1774b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1774b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1774b4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1774b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1774b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1774b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1774bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1774bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1774c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1774c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1774c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1774c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1774c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1774c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1774cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1774ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1774d0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x1774d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1774d4: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1774d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1774d8: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x1774d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    // 0x1774dc: 0xc04f1e0  jal         func_13C780
    ctx->pc = 0x1774DCu;
    SET_GPR_U32(ctx, 31, 0x1774E4u);
    ctx->pc = 0x1774E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1774DCu;
    // 0x1774e0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C780u, 0x1774DCu, 0x1774E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1774E4u;
label_1774e4:
    // 0x1774e4: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1774E4u;
    SET_GPR_U32(ctx, 31, 0x1774ECu);
    ctx->pc = 0x1774E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1774E4u;
    // 0x1774e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1774E4u, 0x1774ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1774ECu;
label_1774ec:
    // 0x1774ec: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1774ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1774f0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1774f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1774f4: 0xc04f124  jal         func_13C490
    ctx->pc = 0x1774F4u;
    SET_GPR_U32(ctx, 31, 0x1774FCu);
    ctx->pc = 0x1774F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1774F4u;
    // 0x1774f8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C490u, 0x1774F4u, 0x1774FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1774FCu;
label_1774fc:
    // 0x1774fc: 0x26230090  addiu       $v1, $s1, 0x90
    ctx->pc = 0x1774fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x177500: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x177500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x177504: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x177504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177508: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x177508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17750c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17750cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177510: 0x3e00008  jr          $ra
    ctx->pc = 0x177510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177510u;
        // 0x177514: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177518u;
    // 0x177518: 0x0  nop
    ctx->pc = 0x177518u;
    // NOP
    // 0x17751c: 0x0  nop
    ctx->pc = 0x17751cu;
    // NOP
label_177520:
    // 0x177520: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x177520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x177524: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x177524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x177528: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x177528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17752c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17752cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x177530: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x177530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x177534: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x177534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x177538: 0xc05e55c  jal         func_179570
    ctx->pc = 0x177538u;
    SET_GPR_U32(ctx, 31, 0x177540u);
    ctx->pc = 0x17753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177538u;
    // 0x17753c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179570u, 0x177538u, 0x177540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177540u;
label_177540:
    // 0x177540: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x177540u;
    {
        const bool branch_taken_0x177540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x177540) {
            ctx->pc = 0x1776C0u;
            goto label_1776c0;
        }
    }
    ctx->pc = 0x177548u;
    // 0x177548: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x177548u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x17754c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x17754cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177550: 0x26100a70  addiu       $s0, $s0, 0xA70
    ctx->pc = 0x177550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2672));
label_177554:
    // 0x177554: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x177554u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x177558: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x177558u;
    {
        const bool branch_taken_0x177558 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x177558) {
            ctx->pc = 0x177628u;
            goto label_177628;
        }
    }
    ctx->pc = 0x177560u;
label_177560:
    // 0x177560: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x177560u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x177564: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x177564u;
    {
        const bool branch_taken_0x177564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x177564) {
            ctx->pc = 0x177618u;
            goto label_177618;
        }
    }
    ctx->pc = 0x17756Cu;
    // 0x17756c: 0x8222000a  lb          $v0, 0xA($s1)
    ctx->pc = 0x17756cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x177570: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x177570u;
    {
        const bool branch_taken_0x177570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x177570) {
            ctx->pc = 0x177640u;
            goto label_177640;
        }
    }
    ctx->pc = 0x177578u;
    // 0x177578: 0xc62000e0  lwc1        $f0, 0xE0($s1)
    ctx->pc = 0x177578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17757c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x17757cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x177580: 0x0  nop
    ctx->pc = 0x177580u;
    // NOP
    // 0x177584: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x177584u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x177588: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x177588u;
    {
        const bool branch_taken_0x177588 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x177588) {
            ctx->pc = 0x177658u;
            goto label_177658;
        }
    }
    ctx->pc = 0x177590u;
    // 0x177590: 0xc62000e8  lwc1        $f0, 0xE8($s1)
    ctx->pc = 0x177590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x177594: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x177594u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x177598: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x177598u;
    {
        const bool branch_taken_0x177598 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x177598) {
            ctx->pc = 0x177658u;
            goto label_177658;
        }
    }
    ctx->pc = 0x1775A0u;
    // 0x1775a0: 0xc62c00e4  lwc1        $f12, 0xE4($s1)
    ctx->pc = 0x1775a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1775a4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1775a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1775a8: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x1775a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1775ac: 0xc041028  jal         func_1040A0
    ctx->pc = 0x1775ACu;
    SET_GPR_U32(ctx, 31, 0x1775B4u);
    ctx->pc = 0x1775B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1775ACu;
    // 0x1775b0: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x1775ACu, 0x1775B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1775B4u;
label_1775b4:
    // 0x1775b4: 0x0  nop
    ctx->pc = 0x1775b4u;
    // NOP
label_1775b8:
    // 0x1775b8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1775b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1775bc: 0xc62000d0  lwc1        $f0, 0xD0($s1)
    ctx->pc = 0x1775bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1775c0: 0xe6200080  swc1        $f0, 0x80($s1)
    ctx->pc = 0x1775c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 128), bits); }
    // 0x1775c4: 0xc62000d4  lwc1        $f0, 0xD4($s1)
    ctx->pc = 0x1775c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1775c8: 0xe6200084  swc1        $f0, 0x84($s1)
    ctx->pc = 0x1775c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 132), bits); }
    // 0x1775cc: 0xc62000d8  lwc1        $f0, 0xD8($s1)
    ctx->pc = 0x1775ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1775d0: 0xe6200088  swc1        $f0, 0x88($s1)
    ctx->pc = 0x1775d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 136), bits); }
    // 0x1775d4: 0xae23008c  sw          $v1, 0x8C($s1)
    ctx->pc = 0x1775d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 3));
    // 0x1775d8: 0x8e34002c  lw          $s4, 0x2C($s1)
    ctx->pc = 0x1775d8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x1775dc: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x1775DCu;
    {
        const bool branch_taken_0x1775dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1775dc) {
            ctx->pc = 0x177618u;
            goto label_177618;
        }
    }
    ctx->pc = 0x1775E4u;
    // 0x1775e4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x1775e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1775e8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1775E8u;
    {
        const bool branch_taken_0x1775e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1775e8) {
            ctx->pc = 0x177618u;
            goto label_177618;
        }
    }
    ctx->pc = 0x1775F0u;
    // 0x1775f0: 0x8e330024  lw          $s3, 0x24($s1)
    ctx->pc = 0x1775f0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1775f4: 0xae330028  sw          $s3, 0x28($s1)
    ctx->pc = 0x1775f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 19));
    // 0x1775f8: 0xc04b670  jal         func_12D9C0
    ctx->pc = 0x1775F8u;
    SET_GPR_U32(ctx, 31, 0x177600u);
    ctx->pc = 0x1775FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1775F8u;
    // 0x1775fc: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D9C0u, 0x1775F8u, 0x177600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177600u;
label_177600:
    // 0x177600: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x177600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x177604: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x177604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x177608: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x177608u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x17760c: 0xc05ddbc  jal         func_1776F0
    ctx->pc = 0x17760Cu;
    SET_GPR_U32(ctx, 31, 0x177614u);
    ctx->pc = 0x177610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17760Cu;
    // 0x177610: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1776F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1776F0u, 0x17760Cu, 0x177614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177614u;
label_177614:
    // 0x177614: 0x0  nop
    ctx->pc = 0x177614u;
    // NOP
label_177618:
    // 0x177618: 0x8e310130  lw          $s1, 0x130($s1)
    ctx->pc = 0x177618u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x17761c: 0x1620ffd0  bnez        $s1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x17761Cu;
    {
        const bool branch_taken_0x17761c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x17761c) {
            ctx->pc = 0x177560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177560;
        }
    }
    ctx->pc = 0x177624u;
    // 0x177624: 0x0  nop
    ctx->pc = 0x177624u;
    // NOP
label_177628:
    // 0x177628: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x177628u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17762c: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x17762cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x177630: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x177630u;
    {
        const bool branch_taken_0x177630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x177634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177630u;
        // 0x177634: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177630) {
            ctx->pc = 0x177554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177554;
        }
    }
    ctx->pc = 0x177638u;
    // 0x177638: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x177638u;
    {
        const bool branch_taken_0x177638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x177638) {
            ctx->pc = 0x1776C0u;
            goto label_1776c0;
        }
    }
    ctx->pc = 0x177640u;
label_177640:
    // 0x177640: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x177640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x177644: 0xc049cd0  jal         func_127340
    ctx->pc = 0x177644u;
    SET_GPR_U32(ctx, 31, 0x17764Cu);
    ctx->pc = 0x177648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177644u;
    // 0x177648: 0x26250040  addiu       $a1, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x177644u, 0x17764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17764Cu;
label_17764c:
    // 0x17764c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x17764Cu;
    {
        const bool branch_taken_0x17764c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17764c) {
            ctx->pc = 0x1775B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1775b8;
        }
    }
    ctx->pc = 0x177654u;
    // 0x177654: 0x0  nop
    ctx->pc = 0x177654u;
    // NOP
label_177658:
    // 0x177658: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x177658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x17765c: 0xc62c00e4  lwc1        $f12, 0xE4($s1)
    ctx->pc = 0x17765cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x177660: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x177660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x177664: 0xc041028  jal         func_1040A0
    ctx->pc = 0x177664u;
    SET_GPR_U32(ctx, 31, 0x17766Cu);
    ctx->pc = 0x177668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177664u;
    // 0x177668: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x177664u, 0x17766Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17766Cu;
label_17766c:
    // 0x17766c: 0xc62c00e0  lwc1        $f12, 0xE0($s1)
    ctx->pc = 0x17766cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x177670: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x177670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x177674: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x177674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x177678: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x177678u;
    SET_GPR_U32(ctx, 31, 0x177680u);
    ctx->pc = 0x17767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177678u;
    // 0x17767c: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x177678u, 0x177680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177680u;
label_177680:
    // 0x177680: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x177680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x177684: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x177684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x177688: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x177688u;
    SET_GPR_U32(ctx, 31, 0x177690u);
    ctx->pc = 0x17768Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177688u;
    // 0x17768c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x177688u, 0x177690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177690u;
label_177690:
    // 0x177690: 0xc62c00e8  lwc1        $f12, 0xE8($s1)
    ctx->pc = 0x177690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x177694: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x177694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x177698: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x177698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17769c: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x17769Cu;
    SET_GPR_U32(ctx, 31, 0x1776A4u);
    ctx->pc = 0x1776A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17769Cu;
    // 0x1776a0: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x17769Cu, 0x1776A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1776A4u;
label_1776a4:
    // 0x1776a4: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x1776a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1776a8: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1776a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1776ac: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1776ACu;
    SET_GPR_U32(ctx, 31, 0x1776B4u);
    ctx->pc = 0x1776B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1776ACu;
    // 0x1776b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1776ACu, 0x1776B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1776B4u;
label_1776b4:
    // 0x1776b4: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1776B4u;
    {
        const bool branch_taken_0x1776b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1776b4) {
            ctx->pc = 0x1775B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1775b8;
        }
    }
    ctx->pc = 0x1776BCu;
    // 0x1776bc: 0x0  nop
    ctx->pc = 0x1776bcu;
    // NOP
label_1776c0:
    // 0x1776c0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1776c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1776c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1776c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1776c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1776c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1776cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1776ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1776d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1776d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1776d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1776d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1776d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1776D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1776DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1776D8u;
        // 0x1776dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1776D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1776E0u;
label_1776e0:
    // 0x1776e0: 0x805e120  j           func_178480
    ctx->pc = 0x1776E0u;
    ctx->pc = 0x178480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178480u, 0x1776E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1776E8u;
    // 0x1776e8: 0x0  nop
    ctx->pc = 0x1776e8u;
    // NOP
    // 0x1776ec: 0x0  nop
    ctx->pc = 0x1776ecu;
    // NOP
    ctx->pc = 0x1776f0u;
}
