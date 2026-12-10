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

// Function: sub_00300690
// Address: 0x300690 - 0x300880
void sub_00300690_0x300690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00300690_0x300690");
#endif

    switch (ctx->pc) {
        case 0x3006d8u: goto label_3006d8;
        case 0x3006e4u: goto label_3006e4;
        case 0x3006ecu: goto label_3006ec;
        case 0x3006fcu: goto label_3006fc;
        case 0x300718u: goto label_300718;
        case 0x300724u: goto label_300724;
        case 0x30072cu: goto label_30072c;
        case 0x300750u: goto label_300750;
        case 0x300780u: goto label_300780;
        case 0x300788u: goto label_300788;
        case 0x30079cu: goto label_30079c;
        case 0x3007acu: goto label_3007ac;
        case 0x3007d0u: goto label_3007d0;
        case 0x3007e0u: goto label_3007e0;
        case 0x3007f4u: goto label_3007f4;
        case 0x300804u: goto label_300804;
        case 0x300820u: goto label_300820;
        case 0x300834u: goto label_300834;
        case 0x30083cu: goto label_30083c;
        case 0x300844u: goto label_300844;
        case 0x30084cu: goto label_30084c;
        default: break;
    }

    ctx->pc = 0x300690u;

    // 0x300690: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x300690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x300694: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x300694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x300698: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x300698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x30069c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x30069cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3006a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3006a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3006a4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3006a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3006a8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3006a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3006ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3006acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3006b0: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x3006b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x3006b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3006b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3006b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3006b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3006bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3006bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3006c0: 0x8cb60040  lw          $s6, 0x40($a1)
    ctx->pc = 0x3006c0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x3006c4: 0x8cb40044  lw          $s4, 0x44($a1)
    ctx->pc = 0x3006c4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x3006c8: 0x8cb30050  lw          $s3, 0x50($a1)
    ctx->pc = 0x3006c8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x3006cc: 0x8cb1004c  lw          $s1, 0x4C($a1)
    ctx->pc = 0x3006ccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x3006d0: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x3006D0u;
    SET_GPR_U32(ctx, 31, 0x3006D8u);
    ctx->pc = 0x3006D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3006D0u;
    // 0x3006d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x3006D0u, 0x3006D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3006D8u;
label_3006d8:
    // 0x3006d8: 0x54400058  bnel        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x3006D8u;
    {
        const bool branch_taken_0x3006d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3006d8) {
            ctx->pc = 0x3006DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3006D8u;
            // 0x3006dc: 0x93a5008f  lbu         $a1, 0x8F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30083Cu;
            goto label_30083c;
        }
    }
    ctx->pc = 0x3006E0u;
    // 0x3006e0: 0x2412000d  addiu       $s2, $zero, 0xD
    ctx->pc = 0x3006e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3006e4:
    // 0x3006e4: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x3006E4u;
    SET_GPR_U32(ctx, 31, 0x3006ECu);
    ctx->pc = 0x3006E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3006E4u;
    // 0x3006e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x3006E4u, 0x3006ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3006ECu;
label_3006ec:
    // 0x3006ec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x3006ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x3006f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3006f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3006f4: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x3006F4u;
    SET_GPR_U32(ctx, 31, 0x3006FCu);
    ctx->pc = 0x3006F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3006F4u;
    // 0x3006f8: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x3006F4u, 0x3006FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3006FCu;
label_3006fc:
    // 0x3006fc: 0x92660005  lbu         $a2, 0x5($s3)
    ctx->pc = 0x3006fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x300700: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x300700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x300704: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x300704u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x300708: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x300708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30070c: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x30070cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x300710: 0xc0c2724  jal         func_309C90
    ctx->pc = 0x300710u;
    SET_GPR_U32(ctx, 31, 0x300718u);
    ctx->pc = 0x300714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300710u;
    // 0x300714: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C90u, 0x300710u, 0x300718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300718u;
label_300718:
    // 0x300718: 0x92650005  lbu         $a1, 0x5($s3)
    ctx->pc = 0x300718u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x30071c: 0xc0bf80c  jal         func_2FE030
    ctx->pc = 0x30071Cu;
    SET_GPR_U32(ctx, 31, 0x300724u);
    ctx->pc = 0x300720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30071Cu;
    // 0x300720: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE030u, 0x30071Cu, 0x300724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300724u;
label_300724:
    // 0x300724: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x300724u;
    SET_GPR_U32(ctx, 31, 0x30072Cu);
    ctx->pc = 0x300728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300724u;
    // 0x300728: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x300724u, 0x30072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30072Cu;
label_30072c:
    // 0x30072c: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x30072cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x300730: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x300730u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300734: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x300734u;
    {
        const bool branch_taken_0x300734 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x300734) {
            ctx->pc = 0x300744u;
            goto label_300744;
        }
    }
    ctx->pc = 0x30073Cu;
    // 0x30073c: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x30073cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x300740: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300740u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_300744:
    // 0x300744: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300748: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300748u;
    SET_GPR_U32(ctx, 31, 0x300750u);
    ctx->pc = 0x30074Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300748u;
    // 0x30074c: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300748u, 0x300750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300750u;
label_300750:
    // 0x300750: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x300750u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x300754: 0x2a01000b  slti        $at, $s0, 0xB
    ctx->pc = 0x300754u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x300758: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x300758u;
    {
        const bool branch_taken_0x300758 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x30075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300758u;
        // 0x30075c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300758) {
            ctx->pc = 0x300774u;
            goto label_300774;
        }
    }
    ctx->pc = 0x300760u;
    // 0x300760: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x300760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x300764: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x300764u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x300768: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x300768u;
    {
        const bool branch_taken_0x300768 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x300768) {
            ctx->pc = 0x300774u;
            goto label_300774;
        }
    }
    ctx->pc = 0x300770u;
    // 0x300770: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x300770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_300774:
    // 0x300774: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300778: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300778u;
    SET_GPR_U32(ctx, 31, 0x300780u);
    ctx->pc = 0x30077Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300778u;
    // 0x30077c: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300778u, 0x300780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300780u;
label_300780:
    // 0x300780: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x300780u;
    SET_GPR_U32(ctx, 31, 0x300788u);
    ctx->pc = 0x300784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300780u;
    // 0x300784: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x300780u, 0x300788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300788u;
label_300788:
    // 0x300788: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x300788u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30078c: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x30078cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x300790: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x300790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x300794: 0xc0c9160  jal         func_324580
    ctx->pc = 0x300794u;
    SET_GPR_U32(ctx, 31, 0x30079Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x300794u, 0x30079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30079Cu;
label_30079c:
    // 0x30079c: 0x2c2302a  slt         $a2, $s6, $v0
    ctx->pc = 0x30079cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3007a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3007a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3007a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3007A4u;
    SET_GPR_U32(ctx, 31, 0x3007ACu);
    ctx->pc = 0x3007A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3007A4u;
    // 0x3007a8: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3007A4u, 0x3007ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3007ACu;
label_3007ac:
    // 0x3007ac: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x3007acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3007b0: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x3007b0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3007b4: 0x1010  mfhi        $v0
    ctx->pc = 0x3007b4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3007b8: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x3007b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x3007bc: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x3007bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3007c0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3007C0u;
    {
        const bool branch_taken_0x3007c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3007c0) {
            ctx->pc = 0x3007D4u;
            goto label_3007d4;
        }
    }
    ctx->pc = 0x3007C8u;
    // 0x3007c8: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x3007C8u;
    SET_GPR_U32(ctx, 31, 0x3007D0u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x3007C8u, 0x3007D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3007D0u;
label_3007d0:
    // 0x3007d0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3007d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3007d4:
    // 0x3007d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3007d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3007d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3007D8u;
    SET_GPR_U32(ctx, 31, 0x3007E0u);
    ctx->pc = 0x3007DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3007D8u;
    // 0x3007dc: 0x240500ac  addiu       $a1, $zero, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3007D8u, 0x3007E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3007E0u;
label_3007e0:
    // 0x3007e0: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x3007e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x3007e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3007e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3007e8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3007e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3007ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3007ECu;
    SET_GPR_U32(ctx, 31, 0x3007F4u);
    ctx->pc = 0x3007F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3007ECu;
    // 0x3007f0: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3007ECu, 0x3007F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3007F4u;
label_3007f4:
    // 0x3007f4: 0x2a46000d  slti        $a2, $s2, 0xD
    ctx->pc = 0x3007f4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x3007f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3007f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3007fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3007FCu;
    SET_GPR_U32(ctx, 31, 0x300804u);
    ctx->pc = 0x300800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3007FCu;
    // 0x300800: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3007FCu, 0x300804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300804u;
label_300804:
    // 0x300804: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x300804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x300808: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300808u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30080c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x30080Cu;
    {
        const bool branch_taken_0x30080c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30080c) {
            ctx->pc = 0x300828u;
            goto label_300828;
        }
    }
    ctx->pc = 0x300814u;
    // 0x300814: 0x92650005  lbu         $a1, 0x5($s3)
    ctx->pc = 0x300814u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x300818: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x300818u;
    SET_GPR_U32(ctx, 31, 0x300820u);
    ctx->pc = 0x30081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300818u;
    // 0x30081c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x300818u, 0x300820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300820u;
label_300820:
    // 0x300820: 0x38420011  xori        $v0, $v0, 0x11
    ctx->pc = 0x300820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)17);
    // 0x300824: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300824u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_300828:
    // 0x300828: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30082c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30082Cu;
    SET_GPR_U32(ctx, 31, 0x300834u);
    ctx->pc = 0x300830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30082Cu;
    // 0x300830: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30082Cu, 0x300834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300834u;
label_300834:
    // 0x300834: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x300834u;
    {
        const bool branch_taken_0x300834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300834u;
        // 0x300838: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300834) {
            ctx->pc = 0x30084Cu;
            goto label_30084c;
        }
    }
    ctx->pc = 0x30083Cu;
label_30083c:
    // 0x30083c: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x30083Cu;
    SET_GPR_U32(ctx, 31, 0x300844u);
    ctx->pc = 0x300840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30083Cu;
    // 0x300840: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x30083Cu, 0x300844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300844u;
label_300844:
    // 0x300844: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x300844u;
    {
        const bool branch_taken_0x300844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300844u;
        // 0x300848: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300844) {
            ctx->pc = 0x3006E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3006e4;
        }
    }
    ctx->pc = 0x30084Cu;
label_30084c:
    // 0x30084c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x30084cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x300850: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x300850u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x300854: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x300854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x300858: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x300858u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30085c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30085cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x300860: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x300860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x300864: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x300864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x300868: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x300868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30086c: 0x3e00008  jr          $ra
    ctx->pc = 0x30086Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30086Cu;
        // 0x300870: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30086Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x300874u;
    // 0x300874: 0x0  nop
    ctx->pc = 0x300874u;
    // NOP
    // 0x300878: 0x0  nop
    ctx->pc = 0x300878u;
    // NOP
    // 0x30087c: 0x0  nop
    ctx->pc = 0x30087cu;
    // NOP
    ctx->pc = 0x300880u;
}
