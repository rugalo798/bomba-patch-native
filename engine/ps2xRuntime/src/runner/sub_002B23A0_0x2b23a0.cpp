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

// Function: sub_002B23A0
// Address: 0x2b23a0 - 0x2b2500
void sub_002B23A0_0x2b23a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B23A0_0x2b23a0");
#endif

    switch (ctx->pc) {
        case 0x2b23c8u: goto label_2b23c8;
        case 0x2b23d8u: goto label_2b23d8;
        case 0x2b23f0u: goto label_2b23f0;
        case 0x2b2408u: goto label_2b2408;
        case 0x2b2414u: goto label_2b2414;
        case 0x2b242cu: goto label_2b242c;
        case 0x2b2434u: goto label_2b2434;
        case 0x2b2444u: goto label_2b2444;
        case 0x2b249cu: goto label_2b249c;
        case 0x2b24ccu: goto label_2b24cc;
        case 0x2b24d4u: goto label_2b24d4;
        default: break;
    }

    ctx->pc = 0x2b23a0u;

    // 0x2b23a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b23a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b23a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b23a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b23a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b23a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b23ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b23acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b23b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2b23b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b23b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b23b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b23b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b23b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b23bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b23bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b23c0: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B23C0u;
    SET_GPR_U32(ctx, 31, 0x2B23C8u);
    ctx->pc = 0x2B23C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B23C0u;
    // 0x2b23c4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B23C0u, 0x2B23C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B23C8u;
label_2b23c8:
    // 0x2b23c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b23c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b23cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b23ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b23d0: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B23D0u;
    SET_GPR_U32(ctx, 31, 0x2B23D8u);
    ctx->pc = 0x2B23D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B23D0u;
    // 0x2b23d4: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B23D0u, 0x2B23D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B23D8u;
label_2b23d8:
    // 0x2b23d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b23d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b23dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b23dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b23e0: 0x10450015  beq         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B23E0u;
    {
        const bool branch_taken_0x2b23e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b23e0) {
            ctx->pc = 0x2B2438u;
            goto label_2b2438;
        }
    }
    ctx->pc = 0x2B23E8u;
    // 0x2b23e8: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B23E8u;
    SET_GPR_U32(ctx, 31, 0x2B23F0u);
    ctx->pc = 0x2B23ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B23E8u;
    // 0x2b23ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B23E8u, 0x2B23F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B23F0u;
label_2b23f0:
    // 0x2b23f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b23f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b23f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b23f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b23f8: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2B23F8u;
    {
        const bool branch_taken_0x2b23f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b23f8) {
            ctx->pc = 0x2B2438u;
            goto label_2b2438;
        }
    }
    ctx->pc = 0x2B2400u;
    // 0x2b2400: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B2400u;
    SET_GPR_U32(ctx, 31, 0x2B2408u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B2400u, 0x2B2408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2408u;
label_2b2408:
    // 0x2b2408: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b2408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b240c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B240Cu;
    SET_GPR_U32(ctx, 31, 0x2B2414u);
    ctx->pc = 0x2B2410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B240Cu;
    // 0x2b2410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B240Cu, 0x2B2414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2414u;
label_2b2414:
    // 0x2b2414: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b2414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2418: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b2418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b241c: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B241Cu;
    {
        const bool branch_taken_0x2b241c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b241c) {
            ctx->pc = 0x2B2420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B241Cu;
            // 0x2b2420: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B242Cu;
            goto label_2b242c;
        }
    }
    ctx->pc = 0x2B2424u;
    // 0x2b2424: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B2424u;
    {
        const bool branch_taken_0x2b2424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2424u;
        // 0x2b2428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2424) {
            ctx->pc = 0x2B243Cu;
            goto label_2b243c;
        }
    }
    ctx->pc = 0x2B242Cu;
label_2b242c:
    // 0x2b242c: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B242Cu;
    SET_GPR_U32(ctx, 31, 0x2B2434u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B242Cu, 0x2B2434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2434u;
label_2b2434:
    // 0x2b2434: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b2434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b2438:
    // 0x2b2438: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b2438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b243c:
    // 0x2b243c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B243Cu;
    SET_GPR_U32(ctx, 31, 0x2B2444u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B243Cu, 0x2B2444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2444u;
label_2b2444:
    // 0x2b2444: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2b2444u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2b2448: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x2b2448u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2b244c: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2b244cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b2450: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2b2450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b2454: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b2454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2458: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x2b2458u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b245c: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2b245cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2b2460: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x2b2460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b2464: 0xa2630001  sb          $v1, 0x1($s3)
    ctx->pc = 0x2b2464u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b2468: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x2b2468u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2b246c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B246Cu;
    {
        const bool branch_taken_0x2b246c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b246c) {
            ctx->pc = 0x2B2470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B246Cu;
            // 0x2b2470: 0xa2620002  sb          $v0, 0x2($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B247Cu;
            goto label_2b247c;
        }
    }
    ctx->pc = 0x2B2474u;
    // 0x2b2474: 0x3062001f  andi        $v0, $v1, 0x1F
    ctx->pc = 0x2b2474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b2478: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x2b2478u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
label_2b247c:
    // 0x2b247c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2b247cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b2480: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x2b2480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b2484: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b2484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2488: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x2b2488u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x2b248c: 0xa2630003  sb          $v1, 0x3($s3)
    ctx->pc = 0x2b248cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b2490: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2b2490u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b2494: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B2494u;
    SET_GPR_U32(ctx, 31, 0x2B249Cu);
    ctx->pc = 0x2B2498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2494u;
    // 0x2b2498: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2494u, 0x2B249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B249Cu;
label_2b249c:
    // 0x2b249c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2b249cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b24a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2b24a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b24a4: 0x5083000b  beql        $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2B24A4u;
    {
        const bool branch_taken_0x2b24a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b24a4) {
            ctx->pc = 0x2B24A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B24A4u;
            // 0x2b24a8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B24D4u;
            goto label_2b24d4;
        }
    }
    ctx->pc = 0x2B24ACu;
    // 0x2b24ac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2b24acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b24b0: 0x50830006  beql        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B24B0u;
    {
        const bool branch_taken_0x2b24b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b24b0) {
            ctx->pc = 0x2B24B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B24B0u;
            // 0x2b24b4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B24CCu;
            goto label_2b24cc;
        }
    }
    ctx->pc = 0x2B24B8u;
    // 0x2b24b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b24b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b24bc: 0x50830006  beql        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B24BCu;
    {
        const bool branch_taken_0x2b24bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b24bc) {
            ctx->pc = 0x2B24C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B24BCu;
            // 0x2b24c0: 0xae600008  sw          $zero, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B24D8u;
            goto label_2b24d8;
        }
    }
    ctx->pc = 0x2B24C4u;
    // 0x2b24c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B24C4u;
    {
        const bool branch_taken_0x2b24c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B24C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B24C4u;
        // 0x2b24c8: 0xae72000c  sw          $s2, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b24c4) {
            ctx->pc = 0x2B24DCu;
            goto label_2b24dc;
        }
    }
    ctx->pc = 0x2B24CCu;
label_2b24cc:
    // 0x2b24cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B24CCu;
    {
        const bool branch_taken_0x2b24cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B24D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B24CCu;
        // 0x2b24d0: 0xae630008  sw          $v1, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b24cc) {
            ctx->pc = 0x2B24D8u;
            goto label_2b24d8;
        }
    }
    ctx->pc = 0x2B24D4u;
label_2b24d4:
    // 0x2b24d4: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x2b24d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_2b24d8:
    // 0x2b24d8: 0xae72000c  sw          $s2, 0xC($s3)
    ctx->pc = 0x2b24d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 18));
label_2b24dc:
    // 0x2b24dc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b24dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b24e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b24e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b24e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b24e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b24e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b24e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b24ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b24ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b24f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B24F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B24F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B24F0u;
        // 0x2b24f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B24F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B24F8u;
    // 0x2b24f8: 0x0  nop
    ctx->pc = 0x2b24f8u;
    // NOP
    // 0x2b24fc: 0x0  nop
    ctx->pc = 0x2b24fcu;
    // NOP
    ctx->pc = 0x2b2500u;
}
