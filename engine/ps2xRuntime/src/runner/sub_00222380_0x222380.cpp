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

// Function: sub_00222380
// Address: 0x222380 - 0x2226d0
void sub_00222380_0x222380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222380_0x222380");
#endif

    switch (ctx->pc) {
        case 0x2223bcu: goto label_2223bc;
        case 0x2223d0u: goto label_2223d0;
        case 0x2223e8u: goto label_2223e8;
        case 0x2223f0u: goto label_2223f0;
        case 0x222428u: goto label_222428;
        case 0x222438u: goto label_222438;
        case 0x222448u: goto label_222448;
        case 0x222478u: goto label_222478;
        case 0x222480u: goto label_222480;
        case 0x2224b8u: goto label_2224b8;
        case 0x2224c0u: goto label_2224c0;
        case 0x2224f0u: goto label_2224f0;
        case 0x2224f8u: goto label_2224f8;
        case 0x222530u: goto label_222530;
        case 0x222568u: goto label_222568;
        case 0x222598u: goto label_222598;
        case 0x2225a0u: goto label_2225a0;
        case 0x2225e0u: goto label_2225e0;
        case 0x222630u: goto label_222630;
        case 0x222638u: goto label_222638;
        case 0x222640u: goto label_222640;
        case 0x222648u: goto label_222648;
        case 0x222650u: goto label_222650;
        case 0x222658u: goto label_222658;
        case 0x222660u: goto label_222660;
        case 0x222668u: goto label_222668;
        case 0x222670u: goto label_222670;
        case 0x222678u: goto label_222678;
        case 0x222680u: goto label_222680;
        case 0x222688u: goto label_222688;
        default: break;
    }

    ctx->pc = 0x222380u;

    // 0x222380: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x222380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x222384: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x222384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x222388: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x222388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22238c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22238cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x222390: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x222390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x222394: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x222394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x222398: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x222398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22239c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22239cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2223a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2223a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2223a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2223a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2223a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2223a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2223ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2223acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2223b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2223b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2223b4: 0xc08a010  jal         func_228040
    ctx->pc = 0x2223B4u;
    SET_GPR_U32(ctx, 31, 0x2223BCu);
    ctx->pc = 0x2223B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2223B4u;
    // 0x2223b8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2223B4u, 0x2223BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2223BCu;
label_2223bc:
    // 0x2223bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2223bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2223c0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2223C0u;
    {
        const bool branch_taken_0x2223c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2223c0) {
            ctx->pc = 0x2223C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2223C0u;
            // 0x2223c4: 0x325600ff  andi        $s6, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 22, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2223D0u;
            goto label_2223d0;
        }
    }
    ctx->pc = 0x2223C8u;
    // 0x2223c8: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x2223C8u;
    {
        const bool branch_taken_0x2223c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2223CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2223C8u;
        // 0x2223cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2223c8) {
            ctx->pc = 0x2226A0u;
            goto label_2226a0;
        }
    }
    ctx->pc = 0x2223D0u;
label_2223d0:
    // 0x2223d0: 0x321e00ff  andi        $fp, $s0, 0xFF
    ctx->pc = 0x2223d0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2223d4: 0x161040  sll         $v0, $s6, 1
    ctx->pc = 0x2223d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x2223d8: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x2223d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2223dc: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x2223dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2223e0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2223e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2223e4: 0x2b880  sll         $s7, $v0, 2
    ctx->pc = 0x2223e4u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2223e8:
    // 0x2223e8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2223E8u;
    SET_GPR_U32(ctx, 31, 0x2223F0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2223E8u, 0x2223F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2223F0u;
label_2223f0:
    // 0x2223f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2223f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2223f4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2223F4u;
    {
        const bool branch_taken_0x2223f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2223f4) {
            ctx->pc = 0x222408u;
            goto label_222408;
        }
    }
    ctx->pc = 0x2223FCu;
    // 0x2223fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2223FCu;
    {
        const bool branch_taken_0x2223fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2223FCu;
        // 0x222400: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2223fc) {
            ctx->pc = 0x222420u;
            goto label_222420;
        }
    }
    ctx->pc = 0x222404u;
    // 0x222404: 0x0  nop
    ctx->pc = 0x222404u;
    // NOP
label_222408:
    // 0x222408: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x222408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x22240c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x22240Cu;
    {
        const bool branch_taken_0x22240c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22240c) {
            ctx->pc = 0x222410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22240Cu;
            // 0x222410: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222420u;
            goto label_222420;
        }
    }
    ctx->pc = 0x222414u;
    // 0x222414: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222414u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222418: 0x419021  addu        $s2, $v0, $at
    ctx->pc = 0x222418u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x22241c: 0x0  nop
    ctx->pc = 0x22241cu;
    // NOP
label_222420:
    // 0x222420: 0xc08a010  jal         func_228040
    ctx->pc = 0x222420u;
    SET_GPR_U32(ctx, 31, 0x222428u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222420u, 0x222428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222428u;
label_222428:
    // 0x222428: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22242c: 0x1443004c  bne         $v0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x22242Cu;
    {
        const bool branch_taken_0x22242c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22242c) {
            ctx->pc = 0x222560u;
            goto label_222560;
        }
    }
    ctx->pc = 0x222434u;
    // 0x222434: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x222434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222438:
    // 0x222438: 0x12600093  beqz        $s3, . + 4 + (0x93 << 2)
    ctx->pc = 0x222438u;
    {
        const bool branch_taken_0x222438 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x222438) {
            ctx->pc = 0x222688u;
            goto label_222688;
        }
    }
    ctx->pc = 0x222440u;
    // 0x222440: 0xc08a010  jal         func_228040
    ctx->pc = 0x222440u;
    SET_GPR_U32(ctx, 31, 0x222448u);
    ctx->pc = 0x222444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222440u;
    // 0x222444: 0x92710005  lbu         $s1, 0x5($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222440u, 0x222448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222448u;
label_222448:
    // 0x222448: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22244c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22244Cu;
    {
        const bool branch_taken_0x22244c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22244c) {
            ctx->pc = 0x222460u;
            goto label_222460;
        }
    }
    ctx->pc = 0x222454u;
    // 0x222454: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222454u;
    {
        const bool branch_taken_0x222454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222454u;
        // 0x222458: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222454) {
            ctx->pc = 0x222478u;
            goto label_222478;
        }
    }
    ctx->pc = 0x22245Cu;
    // 0x22245c: 0x0  nop
    ctx->pc = 0x22245cu;
    // NOP
label_222460:
    // 0x222460: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x222460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x222464: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x222464u;
    {
        const bool branch_taken_0x222464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222464) {
            ctx->pc = 0x222650u;
            goto label_222650;
        }
    }
    ctx->pc = 0x22246Cu;
    // 0x22246c: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x22246cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222470: 0x419021  addu        $s2, $v0, $at
    ctx->pc = 0x222470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x222474: 0x0  nop
    ctx->pc = 0x222474u;
    // NOP
label_222478:
    // 0x222478: 0xc08a010  jal         func_228040
    ctx->pc = 0x222478u;
    SET_GPR_U32(ctx, 31, 0x222480u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222478u, 0x222480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222480u;
label_222480:
    // 0x222480: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222484: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x222484u;
    {
        const bool branch_taken_0x222484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222484) {
            ctx->pc = 0x222498u;
            goto label_222498;
        }
    }
    ctx->pc = 0x22248Cu;
    // 0x22248c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22248Cu;
    {
        const bool branch_taken_0x22248c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22248Cu;
        // 0x222490: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22248c) {
            ctx->pc = 0x2224B8u;
            goto label_2224b8;
        }
    }
    ctx->pc = 0x222494u;
    // 0x222494: 0x0  nop
    ctx->pc = 0x222494u;
    // NOP
label_222498:
    // 0x222498: 0x1240006f  beqz        $s2, . + 4 + (0x6F << 2)
    ctx->pc = 0x222498u;
    {
        const bool branch_taken_0x222498 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x222498) {
            ctx->pc = 0x222658u;
            goto label_222658;
        }
    }
    ctx->pc = 0x2224A0u;
    // 0x2224a0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2224a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2224a4: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x2224a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x2224a8: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x2224A8u;
    {
        const bool branch_taken_0x2224a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2224a8) {
            ctx->pc = 0x222660u;
            goto label_222660;
        }
    }
    ctx->pc = 0x2224B0u;
    // 0x2224b0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2224b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2224b4: 0x905200c4  lbu         $s2, 0xC4($v0)
    ctx->pc = 0x2224b4u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_2224b8:
    // 0x2224b8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2224B8u;
    SET_GPR_U32(ctx, 31, 0x2224C0u);
    ctx->pc = 0x2224BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2224B8u;
    // 0x2224bc: 0x92750006  lbu         $s5, 0x6($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2224B8u, 0x2224C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2224C0u;
label_2224c0:
    // 0x2224c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2224c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2224c4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2224C4u;
    {
        const bool branch_taken_0x2224c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2224c4) {
            ctx->pc = 0x2224D8u;
            goto label_2224d8;
        }
    }
    ctx->pc = 0x2224CCu;
    // 0x2224cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2224CCu;
    {
        const bool branch_taken_0x2224cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2224D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2224CCu;
        // 0x2224d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2224cc) {
            ctx->pc = 0x2224F0u;
            goto label_2224f0;
        }
    }
    ctx->pc = 0x2224D4u;
    // 0x2224d4: 0x0  nop
    ctx->pc = 0x2224d4u;
    // NOP
label_2224d8:
    // 0x2224d8: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x2224d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x2224dc: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x2224DCu;
    {
        const bool branch_taken_0x2224dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2224dc) {
            ctx->pc = 0x222668u;
            goto label_222668;
        }
    }
    ctx->pc = 0x2224E4u;
    // 0x2224e4: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x2224e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x2224e8: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x2224e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x2224ec: 0x0  nop
    ctx->pc = 0x2224ecu;
    // NOP
label_2224f0:
    // 0x2224f0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2224F0u;
    SET_GPR_U32(ctx, 31, 0x2224F8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2224F0u, 0x2224F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2224F8u;
label_2224f8:
    // 0x2224f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2224f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2224fc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2224FCu;
    {
        const bool branch_taken_0x2224fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2224fc) {
            ctx->pc = 0x222510u;
            goto label_222510;
        }
    }
    ctx->pc = 0x222504u;
    // 0x222504: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x222504u;
    {
        const bool branch_taken_0x222504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222504u;
        // 0x222508: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222504) {
            ctx->pc = 0x222530u;
            goto label_222530;
        }
    }
    ctx->pc = 0x22250Cu;
    // 0x22250c: 0x0  nop
    ctx->pc = 0x22250cu;
    // NOP
label_222510:
    // 0x222510: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x222510u;
    {
        const bool branch_taken_0x222510 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x222510) {
            ctx->pc = 0x222670u;
            goto label_222670;
        }
    }
    ctx->pc = 0x222518u;
    // 0x222518: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x222518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22251c: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x22251cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x222520: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x222520u;
    {
        const bool branch_taken_0x222520 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x222520) {
            ctx->pc = 0x222678u;
            goto label_222678;
        }
    }
    ctx->pc = 0x222528u;
    // 0x222528: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x222528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x22252c: 0x904300c4  lbu         $v1, 0xC4($v0)
    ctx->pc = 0x22252cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_222530:
    // 0x222530: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x222530u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x222534: 0x17c20054  bne         $fp, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x222534u;
    {
        const bool branch_taken_0x222534 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x222534) {
            ctx->pc = 0x222688u;
            goto label_222688;
        }
    }
    ctx->pc = 0x22253Cu;
    // 0x22253c: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x22253cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x222540: 0x1202004f  beq         $s0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x222540u;
    {
        const bool branch_taken_0x222540 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x222540) {
            ctx->pc = 0x222680u;
            goto label_222680;
        }
    }
    ctx->pc = 0x222548u;
    // 0x222548: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x222548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22254c: 0x1602004e  bne         $s0, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x22254Cu;
    {
        const bool branch_taken_0x22254c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x22254c) {
            ctx->pc = 0x222688u;
            goto label_222688;
        }
    }
    ctx->pc = 0x222554u;
    // 0x222554: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x222554u;
    {
        const bool branch_taken_0x222554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222554) {
            ctx->pc = 0x222680u;
            goto label_222680;
        }
    }
    ctx->pc = 0x22255Cu;
    // 0x22255c: 0x0  nop
    ctx->pc = 0x22255cu;
    // NOP
label_222560:
    // 0x222560: 0xc08a010  jal         func_228040
    ctx->pc = 0x222560u;
    SET_GPR_U32(ctx, 31, 0x222568u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222560u, 0x222568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222568u;
label_222568:
    // 0x222568: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22256c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22256Cu;
    {
        const bool branch_taken_0x22256c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22256c) {
            ctx->pc = 0x222580u;
            goto label_222580;
        }
    }
    ctx->pc = 0x222574u;
    // 0x222574: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222574u;
    {
        const bool branch_taken_0x222574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222574u;
        // 0x222578: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222574) {
            ctx->pc = 0x222598u;
            goto label_222598;
        }
    }
    ctx->pc = 0x22257Cu;
    // 0x22257c: 0x0  nop
    ctx->pc = 0x22257cu;
    // NOP
label_222580:
    // 0x222580: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x222580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x222584: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x222584u;
    {
        const bool branch_taken_0x222584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222584) {
            ctx->pc = 0x222628u;
            goto label_222628;
        }
    }
    ctx->pc = 0x22258Cu;
    // 0x22258c: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x22258cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222590: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x222590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x222594: 0x0  nop
    ctx->pc = 0x222594u;
    // NOP
label_222598:
    // 0x222598: 0xc08a010  jal         func_228040
    ctx->pc = 0x222598u;
    SET_GPR_U32(ctx, 31, 0x2225A0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222598u, 0x2225A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2225A0u;
label_2225a0:
    // 0x2225a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2225a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2225a4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2225A4u;
    {
        const bool branch_taken_0x2225a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2225a4) {
            ctx->pc = 0x2225B8u;
            goto label_2225b8;
        }
    }
    ctx->pc = 0x2225ACu;
    // 0x2225ac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2225ACu;
    {
        const bool branch_taken_0x2225ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2225B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2225ACu;
        // 0x2225b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2225ac) {
            ctx->pc = 0x2225E0u;
            goto label_2225e0;
        }
    }
    ctx->pc = 0x2225B4u;
    // 0x2225b4: 0x0  nop
    ctx->pc = 0x2225b4u;
    // NOP
label_2225b8:
    // 0x2225b8: 0x2ac20007  slti        $v0, $s6, 0x7
    ctx->pc = 0x2225b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2225bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2225BCu;
    {
        const bool branch_taken_0x2225bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2225bc) {
            ctx->pc = 0x2225D0u;
            goto label_2225d0;
        }
    }
    ctx->pc = 0x2225C4u;
    // 0x2225c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2225C4u;
    {
        const bool branch_taken_0x2225c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2225C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2225C4u;
        // 0x2225c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2225c4) {
            ctx->pc = 0x2225E0u;
            goto label_2225e0;
        }
    }
    ctx->pc = 0x2225CCu;
    // 0x2225cc: 0x0  nop
    ctx->pc = 0x2225ccu;
    // NOP
label_2225d0:
    // 0x2225d0: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2225D0u;
    {
        const bool branch_taken_0x2225d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2225d0) {
            ctx->pc = 0x222630u;
            goto label_222630;
        }
    }
    ctx->pc = 0x2225D8u;
    // 0x2225d8: 0x2371021  addu        $v0, $s1, $s7
    ctx->pc = 0x2225d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
    // 0x2225dc: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x2225dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_2225e0:
    // 0x2225e0: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x2225E0u;
    {
        const bool branch_taken_0x2225e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2225e0) {
            ctx->pc = 0x222638u;
            goto label_222638;
        }
    }
    ctx->pc = 0x2225E8u;
    // 0x2225e8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2225E8u;
    {
        const bool branch_taken_0x2225e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2225e8) {
            ctx->pc = 0x222640u;
            goto label_222640;
        }
    }
    ctx->pc = 0x2225F0u;
    // 0x2225f0: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x2225f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2225f4: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2225f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2225f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2225f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2225fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2225fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x222600: 0x28610061  slti        $at, $v1, 0x61
    ctx->pc = 0x222600u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x222604: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x222604u;
    {
        const bool branch_taken_0x222604 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x222604) {
            ctx->pc = 0x222648u;
            goto label_222648;
        }
    }
    ctx->pc = 0x22260Cu;
    // 0x22260c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22260cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x222610: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222614: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x222614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x222618: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x222618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x22261c: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x22261Cu;
    {
        const bool branch_taken_0x22261c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22261Cu;
        // 0x222620: 0x24530126  addiu       $s3, $v0, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22261c) {
            ctx->pc = 0x222438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222438;
        }
    }
    ctx->pc = 0x222624u;
    // 0x222624: 0x0  nop
    ctx->pc = 0x222624u;
    // NOP
label_222628:
    // 0x222628: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x222628u;
    {
        const bool branch_taken_0x222628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222628u;
        // 0x22262c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222628) {
            ctx->pc = 0x222598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222598;
        }
    }
    ctx->pc = 0x222630u;
label_222630:
    // 0x222630: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x222630u;
    {
        const bool branch_taken_0x222630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222630u;
        // 0x222634: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222630) {
            ctx->pc = 0x2225E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2225e0;
        }
    }
    ctx->pc = 0x222638u;
label_222638:
    // 0x222638: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x222638u;
    {
        const bool branch_taken_0x222638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222638u;
        // 0x22263c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222638) {
            ctx->pc = 0x222438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222438;
        }
    }
    ctx->pc = 0x222640u;
label_222640:
    // 0x222640: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x222640u;
    {
        const bool branch_taken_0x222640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222640u;
        // 0x222644: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222640) {
            ctx->pc = 0x222438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222438;
        }
    }
    ctx->pc = 0x222648u;
label_222648:
    // 0x222648: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x222648u;
    {
        const bool branch_taken_0x222648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222648u;
        // 0x22264c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222648) {
            ctx->pc = 0x222438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222438;
        }
    }
    ctx->pc = 0x222650u;
label_222650:
    // 0x222650: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x222650u;
    {
        const bool branch_taken_0x222650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222650u;
        // 0x222654: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222650) {
            ctx->pc = 0x222478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222478;
        }
    }
    ctx->pc = 0x222658u;
label_222658:
    // 0x222658: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x222658u;
    {
        const bool branch_taken_0x222658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222658u;
        // 0x22265c: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222658) {
            ctx->pc = 0x2224B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2224b8;
        }
    }
    ctx->pc = 0x222660u;
label_222660:
    // 0x222660: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x222660u;
    {
        const bool branch_taken_0x222660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222660u;
        // 0x222664: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222660) {
            ctx->pc = 0x2224B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2224b8;
        }
    }
    ctx->pc = 0x222668u;
label_222668:
    // 0x222668: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x222668u;
    {
        const bool branch_taken_0x222668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222668u;
        // 0x22266c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222668) {
            ctx->pc = 0x2224F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2224f0;
        }
    }
    ctx->pc = 0x222670u;
label_222670:
    // 0x222670: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x222670u;
    {
        const bool branch_taken_0x222670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222670u;
        // 0x222674: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222670) {
            ctx->pc = 0x222530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222530;
        }
    }
    ctx->pc = 0x222678u;
label_222678:
    // 0x222678: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x222678u;
    {
        const bool branch_taken_0x222678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222678u;
        // 0x22267c: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222678) {
            ctx->pc = 0x222530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_222530;
        }
    }
    ctx->pc = 0x222680u;
label_222680:
    // 0x222680: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x222680u;
    {
        const bool branch_taken_0x222680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222680u;
        // 0x222684: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222680) {
            ctx->pc = 0x2226A0u;
            goto label_2226a0;
        }
    }
    ctx->pc = 0x222688u;
label_222688:
    // 0x222688: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x222688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x22268c: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x22268cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222690: 0x2a820061  slti        $v0, $s4, 0x61
    ctx->pc = 0x222690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x222694: 0x1440ff54  bnez        $v0, . + 4 + (-0xAC << 2)
    ctx->pc = 0x222694u;
    {
        const bool branch_taken_0x222694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222694) {
            ctx->pc = 0x2223E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2223e8;
        }
    }
    ctx->pc = 0x22269Cu;
    // 0x22269c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22269cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2226a0:
    // 0x2226a0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2226a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2226a4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2226a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2226a8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2226a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2226ac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2226acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2226b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2226b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2226b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2226b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2226b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2226b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2226bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2226bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2226c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2226c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2226c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2226c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2226c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2226C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2226CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2226C8u;
        // 0x2226cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2226C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2226D0u;
}
