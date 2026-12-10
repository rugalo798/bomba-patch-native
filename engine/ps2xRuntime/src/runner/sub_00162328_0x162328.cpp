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

// Function: sub_00162328
// Address: 0x162328 - 0x162448
void sub_00162328_0x162328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162328_0x162328");
#endif

    switch (ctx->pc) {
        case 0x162328u: goto label_162328;
        case 0x16232cu: goto label_16232c;
        case 0x162330u: goto label_162330;
        case 0x162334u: goto label_162334;
        case 0x162338u: goto label_162338;
        case 0x16233cu: goto label_16233c;
        case 0x162340u: goto label_162340;
        case 0x162344u: goto label_162344;
        case 0x162348u: goto label_162348;
        case 0x16234cu: goto label_16234c;
        case 0x162350u: goto label_162350;
        case 0x162354u: goto label_162354;
        case 0x162358u: goto label_162358;
        case 0x16235cu: goto label_16235c;
        case 0x162360u: goto label_162360;
        case 0x162364u: goto label_162364;
        case 0x162368u: goto label_162368;
        case 0x16236cu: goto label_16236c;
        case 0x162370u: goto label_162370;
        case 0x162374u: goto label_162374;
        case 0x162378u: goto label_162378;
        case 0x16237cu: goto label_16237c;
        case 0x162380u: goto label_162380;
        case 0x162384u: goto label_162384;
        case 0x162388u: goto label_162388;
        case 0x16238cu: goto label_16238c;
        case 0x162390u: goto label_162390;
        case 0x162394u: goto label_162394;
        case 0x162398u: goto label_162398;
        case 0x16239cu: goto label_16239c;
        case 0x1623a0u: goto label_1623a0;
        case 0x1623a4u: goto label_1623a4;
        case 0x1623a8u: goto label_1623a8;
        case 0x1623acu: goto label_1623ac;
        case 0x1623b0u: goto label_1623b0;
        case 0x1623b4u: goto label_1623b4;
        case 0x1623b8u: goto label_1623b8;
        case 0x1623bcu: goto label_1623bc;
        case 0x1623c0u: goto label_1623c0;
        case 0x1623c4u: goto label_1623c4;
        case 0x1623c8u: goto label_1623c8;
        case 0x1623ccu: goto label_1623cc;
        case 0x1623d0u: goto label_1623d0;
        case 0x1623d4u: goto label_1623d4;
        case 0x1623d8u: goto label_1623d8;
        case 0x1623dcu: goto label_1623dc;
        case 0x1623e0u: goto label_1623e0;
        case 0x1623e4u: goto label_1623e4;
        case 0x1623e8u: goto label_1623e8;
        case 0x1623ecu: goto label_1623ec;
        case 0x1623f0u: goto label_1623f0;
        case 0x1623f4u: goto label_1623f4;
        case 0x1623f8u: goto label_1623f8;
        case 0x1623fcu: goto label_1623fc;
        case 0x162400u: goto label_162400;
        case 0x162404u: goto label_162404;
        case 0x162408u: goto label_162408;
        case 0x16240cu: goto label_16240c;
        case 0x162410u: goto label_162410;
        case 0x162414u: goto label_162414;
        case 0x162418u: goto label_162418;
        case 0x16241cu: goto label_16241c;
        case 0x162420u: goto label_162420;
        case 0x162424u: goto label_162424;
        case 0x162428u: goto label_162428;
        case 0x16242cu: goto label_16242c;
        case 0x162430u: goto label_162430;
        case 0x162434u: goto label_162434;
        case 0x162438u: goto label_162438;
        case 0x16243cu: goto label_16243c;
        case 0x162440u: goto label_162440;
        case 0x162444u: goto label_162444;
        default: break;
    }

    ctx->pc = 0x162328u;

label_162328:
    // 0x162328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x162328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_16232c:
    // 0x16232c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16232cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_162330:
    // 0x162330: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x162330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_162334:
    // 0x162334: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x162334u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_162338:
    // 0x162338: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16233c:
    // 0x16233c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16233cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_162340:
    // 0x162340: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x162340u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_162344:
    // 0x162344: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
label_162348:
    if (ctx->pc == 0x162348u) {
        ctx->pc = 0x162348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162344u;
        // 0x162348: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16234Cu;
        goto label_16234c;
    }
    ctx->pc = 0x162344u;
    {
        const bool branch_taken_0x162344 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x162348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162344u;
        // 0x162348: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162344) {
            ctx->pc = 0x162368u;
            goto label_162368;
        }
    }
    ctx->pc = 0x16234Cu;
label_16234c:
    // 0x16234c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16234cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_162350:
    // 0x162350: 0xc055a16  jal         func_156858
label_162354:
    if (ctx->pc == 0x162354u) {
        ctx->pc = 0x162354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162350u;
        // 0x162354: 0x2484ae80  addiu       $a0, $a0, -0x5180 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162358u;
        goto label_162358;
    }
    ctx->pc = 0x162350u;
    SET_GPR_U32(ctx, 31, 0x162358u);
    ctx->pc = 0x162354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162350u;
    // 0x162354: 0x2484ae80  addiu       $a0, $a0, -0x5180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x162350u, 0x162358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162358u;
label_162358:
    // 0x162358: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x162358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_16235c:
    // 0x16235c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x16235cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_162360:
    // 0x162360: 0x10000024  b           . + 4 + (0x24 << 2)
label_162364:
    if (ctx->pc == 0x162364u) {
        ctx->pc = 0x162364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162360u;
        // 0x162364: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162368u;
        goto label_162368;
    }
    ctx->pc = 0x162360u;
    {
        const bool branch_taken_0x162360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162360u;
        // 0x162364: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162360) {
            ctx->pc = 0x1623F4u;
            goto label_1623f4;
        }
    }
    ctx->pc = 0x162368u;
label_162368:
    // 0x162368: 0xc05839c  jal         func_160E70
label_16236c:
    if (ctx->pc == 0x16236Cu) {
        ctx->pc = 0x162370u;
        goto label_162370;
    }
    ctx->pc = 0x162368u;
    SET_GPR_U32(ctx, 31, 0x162370u);
    ctx->pc = 0x160E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160E70u, 0x162368u, 0x162370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162370u;
label_162370:
    // 0x162370: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x162370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_162374:
    // 0x162374: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_162378:
    if (ctx->pc == 0x162378u) {
        ctx->pc = 0x162378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162374u;
        // 0x162378: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16237Cu;
        goto label_16237c;
    }
    ctx->pc = 0x162374u;
    {
        const bool branch_taken_0x162374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x162378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162374u;
        // 0x162378: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x162374) {
            ctx->pc = 0x1623F0u;
            goto label_1623f0;
        }
    }
    ctx->pc = 0x16237Cu;
label_16237c:
    // 0x16237c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x16237cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_162380:
    // 0x162380: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
label_162384:
    if (ctx->pc == 0x162384u) {
        ctx->pc = 0x162384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162380u;
        // 0x162384: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162388u;
        goto label_162388;
    }
    ctx->pc = 0x162380u;
    {
        const bool branch_taken_0x162380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x162384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162380u;
        // 0x162384: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162380) {
            ctx->pc = 0x1623F0u;
            goto label_1623f0;
        }
    }
    ctx->pc = 0x162388u;
label_162388:
    // 0x162388: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x162388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_16238c:
    // 0x16238c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x16238cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_162390:
    // 0x162390: 0x40f809  jalr        $v0
label_162394:
    if (ctx->pc == 0x162394u) {
        ctx->pc = 0x162394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162390u;
        // 0x162394: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162398u;
        goto label_162398;
    }
    ctx->pc = 0x162390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x162398u);
        ctx->pc = 0x162394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162390u;
        // 0x162394: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162390u, 0x162398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x162398u;
label_162398:
    // 0x162398: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x162398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16239c:
    // 0x16239c: 0xc0585b4  jal         func_1616D0
label_1623a0:
    if (ctx->pc == 0x1623A0u) {
        ctx->pc = 0x1623A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16239Cu;
        // 0x1623a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1623A4u;
        goto label_1623a4;
    }
    ctx->pc = 0x16239Cu;
    SET_GPR_U32(ctx, 31, 0x1623A4u);
    ctx->pc = 0x1623A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16239Cu;
    // 0x1623a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1616D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1616D0u, 0x16239Cu, 0x1623A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1623A4u;
label_1623a4:
    // 0x1623a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1623a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1623a8:
    // 0x1623a8: 0xc058592  jal         func_161648
label_1623ac:
    if (ctx->pc == 0x1623ACu) {
        ctx->pc = 0x1623ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1623A8u;
        // 0x1623ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1623B0u;
        goto label_1623b0;
    }
    ctx->pc = 0x1623A8u;
    SET_GPR_U32(ctx, 31, 0x1623B0u);
    ctx->pc = 0x1623ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1623A8u;
    // 0x1623ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161648u, 0x1623A8u, 0x1623B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1623B0u;
label_1623b0:
    // 0x1623b0: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x1623b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_1623b4:
    // 0x1623b4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1623b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_1623b8:
    // 0x1623b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1623b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1623bc:
    // 0x1623bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1623bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1623c0:
    // 0x1623c0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1623c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1623c4:
    // 0x1623c4: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x1623c4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1623c8:
    // 0x1623c8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1623cc:
    if (ctx->pc == 0x1623CCu) {
        ctx->pc = 0x1623CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1623C8u;
        // 0x1623cc: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1623D0u;
        goto label_1623d0;
    }
    ctx->pc = 0x1623C8u;
    {
        const bool branch_taken_0x1623c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1623c8) {
            ctx->pc = 0x1623CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1623C8u;
            // 0x1623cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1623D0u;
            goto label_1623d0;
        }
    }
    ctx->pc = 0x1623D0u;
label_1623d0:
    // 0x1623d0: 0x8012  mflo        $s0
    ctx->pc = 0x1623d0u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_1623d4:
    // 0x1623d4: 0x108140  sll         $s0, $s0, 5
    ctx->pc = 0x1623d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
label_1623d8:
    // 0x1623d8: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1623d8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1623dc:
    // 0x1623dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1623dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1623e0:
    // 0x1623e0: 0x0  nop
    ctx->pc = 0x1623e0u;
    // NOP
label_1623e4:
    // 0x1623e4: 0x0  nop
    ctx->pc = 0x1623e4u;
    // NOP
label_1623e8:
    // 0x1623e8: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x1623e8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_1623ec:
    // 0x1623ec: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x1623ecu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_1623f0:
    // 0x1623f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1623f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1623f4:
    // 0x1623f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1623f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1623f8:
    // 0x1623f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1623f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1623fc:
    // 0x1623fc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1623fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_162400:
    // 0x162400: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x162400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_162404:
    // 0x162404: 0x3e00008  jr          $ra
label_162408:
    if (ctx->pc == 0x162408u) {
        ctx->pc = 0x162408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162404u;
        // 0x162408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16240Cu;
        goto label_16240c;
    }
    ctx->pc = 0x162404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162404u;
        // 0x162408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16240Cu;
label_16240c:
    // 0x16240c: 0x0  nop
    ctx->pc = 0x16240cu;
    // NOP
label_162410:
    // 0x162410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_162414:
    // 0x162414: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_162418:
    // 0x162418: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_16241c:
    // 0x16241c: 0xc0554a6  jal         func_155298
label_162420:
    if (ctx->pc == 0x162420u) {
        ctx->pc = 0x162420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16241Cu;
        // 0x162420: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162424u;
        goto label_162424;
    }
    ctx->pc = 0x16241Cu;
    SET_GPR_U32(ctx, 31, 0x162424u);
    ctx->pc = 0x162420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16241Cu;
    // 0x162420: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16241Cu, 0x162424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162424u;
label_162424:
    // 0x162424: 0xc058912  jal         func_162448
label_162428:
    if (ctx->pc == 0x162428u) {
        ctx->pc = 0x162428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162424u;
        // 0x162428: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16242Cu;
        goto label_16242c;
    }
    ctx->pc = 0x162424u;
    SET_GPR_U32(ctx, 31, 0x16242Cu);
    ctx->pc = 0x162428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162424u;
    // 0x162428: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162448u, 0x162424u, 0x16242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16242Cu;
label_16242c:
    // 0x16242c: 0xc0554a8  jal         func_1552A0
label_162430:
    if (ctx->pc == 0x162430u) {
        ctx->pc = 0x162430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16242Cu;
        // 0x162430: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162434u;
        goto label_162434;
    }
    ctx->pc = 0x16242Cu;
    SET_GPR_U32(ctx, 31, 0x162434u);
    ctx->pc = 0x162430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16242Cu;
    // 0x162430: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x16242Cu, 0x162434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162434u;
label_162434:
    // 0x162434: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_162438:
    // 0x162438: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16243c:
    // 0x16243c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16243cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_162440:
    // 0x162440: 0x3e00008  jr          $ra
label_162444:
    if (ctx->pc == 0x162444u) {
        ctx->pc = 0x162444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162440u;
        // 0x162444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162448u;
        goto label_fallthrough_0x162440;
    }
    ctx->pc = 0x162440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162440u;
        // 0x162444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x162440:
    ctx->pc = 0x162448u;
}
