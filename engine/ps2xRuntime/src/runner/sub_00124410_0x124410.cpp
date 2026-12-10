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

// Function: sub_00124410
// Address: 0x124410 - 0x124530
void sub_00124410_0x124410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124410_0x124410");
#endif

    switch (ctx->pc) {
        case 0x124410u: goto label_124410;
        case 0x124414u: goto label_124414;
        case 0x124418u: goto label_124418;
        case 0x12441cu: goto label_12441c;
        case 0x124420u: goto label_124420;
        case 0x124424u: goto label_124424;
        case 0x124428u: goto label_124428;
        case 0x12442cu: goto label_12442c;
        case 0x124430u: goto label_124430;
        case 0x124434u: goto label_124434;
        case 0x124438u: goto label_124438;
        case 0x12443cu: goto label_12443c;
        case 0x124440u: goto label_124440;
        case 0x124444u: goto label_124444;
        case 0x124448u: goto label_124448;
        case 0x12444cu: goto label_12444c;
        case 0x124450u: goto label_124450;
        case 0x124454u: goto label_124454;
        case 0x124458u: goto label_124458;
        case 0x12445cu: goto label_12445c;
        case 0x124460u: goto label_124460;
        case 0x124464u: goto label_124464;
        case 0x124468u: goto label_124468;
        case 0x12446cu: goto label_12446c;
        case 0x124470u: goto label_124470;
        case 0x124474u: goto label_124474;
        case 0x124478u: goto label_124478;
        case 0x12447cu: goto label_12447c;
        case 0x124480u: goto label_124480;
        case 0x124484u: goto label_124484;
        case 0x124488u: goto label_124488;
        case 0x12448cu: goto label_12448c;
        case 0x124490u: goto label_124490;
        case 0x124494u: goto label_124494;
        case 0x124498u: goto label_124498;
        case 0x12449cu: goto label_12449c;
        case 0x1244a0u: goto label_1244a0;
        case 0x1244a4u: goto label_1244a4;
        case 0x1244a8u: goto label_1244a8;
        case 0x1244acu: goto label_1244ac;
        case 0x1244b0u: goto label_1244b0;
        case 0x1244b4u: goto label_1244b4;
        case 0x1244b8u: goto label_1244b8;
        case 0x1244bcu: goto label_1244bc;
        case 0x1244c0u: goto label_1244c0;
        case 0x1244c4u: goto label_1244c4;
        case 0x1244c8u: goto label_1244c8;
        case 0x1244ccu: goto label_1244cc;
        case 0x1244d0u: goto label_1244d0;
        case 0x1244d4u: goto label_1244d4;
        case 0x1244d8u: goto label_1244d8;
        case 0x1244dcu: goto label_1244dc;
        case 0x1244e0u: goto label_1244e0;
        case 0x1244e4u: goto label_1244e4;
        case 0x1244e8u: goto label_1244e8;
        case 0x1244ecu: goto label_1244ec;
        case 0x1244f0u: goto label_1244f0;
        case 0x1244f4u: goto label_1244f4;
        case 0x1244f8u: goto label_1244f8;
        case 0x1244fcu: goto label_1244fc;
        case 0x124500u: goto label_124500;
        case 0x124504u: goto label_124504;
        case 0x124508u: goto label_124508;
        case 0x12450cu: goto label_12450c;
        case 0x124510u: goto label_124510;
        case 0x124514u: goto label_124514;
        case 0x124518u: goto label_124518;
        case 0x12451cu: goto label_12451c;
        case 0x124520u: goto label_124520;
        case 0x124524u: goto label_124524;
        case 0x124528u: goto label_124528;
        case 0x12452cu: goto label_12452c;
        default: break;
    }

    ctx->pc = 0x124410u;

label_124410:
    // 0x124410: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x124410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_124414:
    // 0x124414: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x124414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_124418:
    // 0x124418: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x124418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_12441c:
    // 0x12441c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x12441cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_124420:
    // 0x124420: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x124420u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_124424:
    // 0x124424: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x124424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_124428:
    // 0x124428: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x124428u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12442c:
    // 0x12442c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12442cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_124430:
    // 0x124430: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x124430u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_124434:
    // 0x124434: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x124434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_124438:
    // 0x124438: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x124438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_12443c:
    // 0x12443c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12443cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_124440:
    // 0x124440: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x124440u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_124444:
    // 0x124444: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x124444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
label_124448:
    // 0x124448: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x124448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_12444c:
    // 0x12444c: 0x8d040030  lw          $a0, 0x30($t0)
    ctx->pc = 0x12444cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_124450:
    // 0x124450: 0x8d020028  lw          $v0, 0x28($t0)
    ctx->pc = 0x124450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
label_124454:
    // 0x124454: 0x40f809  jalr        $v0
label_124458:
    if (ctx->pc == 0x124458u) {
        ctx->pc = 0x124458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124454u;
        // 0x124458: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12445Cu;
        goto label_12445c;
    }
    ctx->pc = 0x124454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12445Cu);
        ctx->pc = 0x124458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124454u;
        // 0x124458: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124454u, 0x12445Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12445Cu;
label_12445c:
    // 0x12445c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_124460:
    if (ctx->pc == 0x124460u) {
        ctx->pc = 0x124460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12445Cu;
        // 0x124460: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124464u;
        goto label_124464;
    }
    ctx->pc = 0x12445Cu;
    {
        const bool branch_taken_0x12445c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x124460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12445Cu;
        // 0x124460: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12445c) {
            ctx->pc = 0x1244D4u;
            goto label_1244d4;
        }
    }
    ctx->pc = 0x124464u;
label_124464:
    // 0x124464: 0x27a2008c  addiu       $v0, $sp, 0x8C
    ctx->pc = 0x124464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
label_124468:
    // 0x124468: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x124468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_12446c:
    // 0x12446c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x12446cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
label_124470:
    // 0x124470: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x124470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_124474:
    // 0x124474: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x124474u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_124478:
    // 0x124478: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x124478u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_12447c:
    // 0x12447c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x12447cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_124480:
    // 0x124480: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x124480u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_124484:
    // 0x124484: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x124484u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_124488:
    // 0x124488: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x124488u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_12448c:
    // 0x12448c: 0xc04914c  jal         func_124530
label_124490:
    if (ctx->pc == 0x124490u) {
        ctx->pc = 0x124490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12448Cu;
        // 0x124490: 0xffb00008  sd          $s0, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124494u;
        goto label_124494;
    }
    ctx->pc = 0x12448Cu;
    SET_GPR_U32(ctx, 31, 0x124494u);
    ctx->pc = 0x124490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12448Cu;
    // 0x124490: 0xffb00008  sd          $s0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124530u, 0x12448Cu, 0x124494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124494u;
label_124494:
    // 0x124494: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x124494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_124498:
    // 0x124498: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x124498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_12449c:
    // 0x12449c: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
label_1244a0:
    if (ctx->pc == 0x1244A0u) {
        ctx->pc = 0x1244A4u;
        goto label_1244a4;
    }
    ctx->pc = 0x12449Cu;
    {
        const bool branch_taken_0x12449c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x12449c) {
            ctx->pc = 0x1244DCu;
            goto label_1244dc;
        }
    }
    ctx->pc = 0x1244A4u;
label_1244a4:
    // 0x1244a4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x1244a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_1244a8:
    // 0x1244a8: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
label_1244ac:
    if (ctx->pc == 0x1244ACu) {
        ctx->pc = 0x1244B0u;
        goto label_1244b0;
    }
    ctx->pc = 0x1244A8u;
    {
        const bool branch_taken_0x1244a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1244a8) {
            ctx->pc = 0x1244ECu;
            goto label_1244ec;
        }
    }
    ctx->pc = 0x1244B0u;
label_1244b0:
    // 0x1244b0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1244b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1244b4:
    // 0x1244b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1244b8:
    if (ctx->pc == 0x1244B8u) {
        ctx->pc = 0x1244BCu;
        goto label_1244bc;
    }
    ctx->pc = 0x1244B4u;
    {
        const bool branch_taken_0x1244b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1244b4) {
            ctx->pc = 0x1244ECu;
            goto label_1244ec;
        }
    }
    ctx->pc = 0x1244BCu;
label_1244bc:
    // 0x1244bc: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x1244bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_1244c0:
    // 0x1244c0: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x1244c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_1244c4:
    // 0x1244c4: 0x40f809  jalr        $v0
label_1244c8:
    if (ctx->pc == 0x1244C8u) {
        ctx->pc = 0x1244C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244C4u;
        // 0x1244c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1244CCu;
        goto label_1244cc;
    }
    ctx->pc = 0x1244C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1244CCu);
        ctx->pc = 0x1244C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244C4u;
        // 0x1244c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1244C4u, 0x1244CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1244CCu;
label_1244cc:
    // 0x1244cc: 0x1000000c  b           . + 4 + (0xC << 2)
label_1244d0:
    if (ctx->pc == 0x1244D0u) {
        ctx->pc = 0x1244D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244CCu;
        // 0x1244d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1244D4u;
        goto label_1244d4;
    }
    ctx->pc = 0x1244CCu;
    {
        const bool branch_taken_0x1244cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1244D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244CCu;
        // 0x1244d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1244cc) {
            ctx->pc = 0x124500u;
            goto label_124500;
        }
    }
    ctx->pc = 0x1244D4u;
label_1244d4:
    // 0x1244d4: 0x1000000a  b           . + 4 + (0xA << 2)
label_1244d8:
    if (ctx->pc == 0x1244D8u) {
        ctx->pc = 0x1244D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244D4u;
        // 0x1244d8: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1244DCu;
        goto label_1244dc;
    }
    ctx->pc = 0x1244D4u;
    {
        const bool branch_taken_0x1244d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1244D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244D4u;
        // 0x1244d8: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1244d4) {
            ctx->pc = 0x124500u;
            goto label_124500;
        }
    }
    ctx->pc = 0x1244DCu;
label_1244dc:
    // 0x1244dc: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1244dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1244e0:
    // 0x1244e0: 0x24428890  addiu       $v0, $v0, -0x7770
    ctx->pc = 0x1244e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936720));
label_1244e4:
    // 0x1244e4: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_1244e8:
    if (ctx->pc == 0x1244E8u) {
        ctx->pc = 0x1244E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244E4u;
        // 0x1244e8: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1244ECu;
        goto label_1244ec;
    }
    ctx->pc = 0x1244E4u;
    {
        const bool branch_taken_0x1244e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1244E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244E4u;
        // 0x1244e8: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1244e4) {
            ctx->pc = 0x1244BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1244bc;
        }
    }
    ctx->pc = 0x1244ECu;
label_1244ec:
    // 0x1244ec: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1244ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1244f0:
    // 0x1244f0: 0x2411fffd  addiu       $s1, $zero, -0x3
    ctx->pc = 0x1244f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_1244f4:
    // 0x1244f4: 0x244288c0  addiu       $v0, $v0, -0x7740
    ctx->pc = 0x1244f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936768));
label_1244f8:
    // 0x1244f8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_1244fc:
    if (ctx->pc == 0x1244FCu) {
        ctx->pc = 0x1244FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244F8u;
        // 0x1244fc: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124500u;
        goto label_124500;
    }
    ctx->pc = 0x1244F8u;
    {
        const bool branch_taken_0x1244f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1244FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244F8u;
        // 0x1244fc: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1244f8) {
            ctx->pc = 0x1244BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1244bc;
        }
    }
    ctx->pc = 0x124500u;
label_124500:
    // 0x124500: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x124500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_124504:
    // 0x124504: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x124504u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_124508:
    // 0x124508: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x124508u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_12450c:
    // 0x12450c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12450cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_124510:
    // 0x124510: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x124510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_124514:
    // 0x124514: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x124514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_124518:
    // 0x124518: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x124518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12451c:
    // 0x12451c: 0x3e00008  jr          $ra
label_124520:
    if (ctx->pc == 0x124520u) {
        ctx->pc = 0x124520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12451Cu;
        // 0x124520: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124524u;
        goto label_124524;
    }
    ctx->pc = 0x12451Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12451Cu;
        // 0x124520: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12451Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124524u;
label_124524:
    // 0x124524: 0x0  nop
    ctx->pc = 0x124524u;
    // NOP
label_124528:
    // 0x124528: 0x0  nop
    ctx->pc = 0x124528u;
    // NOP
label_12452c:
    // 0x12452c: 0x0  nop
    ctx->pc = 0x12452cu;
    // NOP
    ctx->pc = 0x124530u;
}
