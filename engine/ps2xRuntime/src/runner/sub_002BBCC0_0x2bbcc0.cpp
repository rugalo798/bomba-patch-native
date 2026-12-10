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

// Function: sub_002BBCC0
// Address: 0x2bbcc0 - 0x2bbf10
void sub_002BBCC0_0x2bbcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BBCC0_0x2bbcc0");
#endif

    switch (ctx->pc) {
        case 0x2bbcf4u: goto label_2bbcf4;
        case 0x2bbd10u: goto label_2bbd10;
        case 0x2bbdf4u: goto label_2bbdf4;
        case 0x2bbe50u: goto label_2bbe50;
        case 0x2bbe80u: goto label_2bbe80;
        case 0x2bbeacu: goto label_2bbeac;
        default: break;
    }

    ctx->pc = 0x2bbcc0u;

    // 0x2bbcc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2bbcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2bbcc4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2bbcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2bbcc8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2bbcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2bbccc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bbcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bbcd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bbcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bbcd4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2bbcd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbcd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bbcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bbcdc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2bbcdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbce0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bbce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bbce4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bbce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbce8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2bbce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbcec: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BBCECu;
    SET_GPR_U32(ctx, 31, 0x2BBCF4u);
    ctx->pc = 0x2BBCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBCECu;
    // 0x2bbcf0: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BBCECu, 0x2BBCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBCF4u;
label_2bbcf4:
    // 0x2bbcf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bbcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bbcf8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2bbcf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2bbcfc: 0xa2220010  sb          $v0, 0x10($s1)
    ctx->pc = 0x2bbcfcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x2bbd00: 0x92220034  lbu         $v0, 0x34($s1)
    ctx->pc = 0x2bbd00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2bbd04: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bbd04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bbd08: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BBD08u;
    SET_GPR_U32(ctx, 31, 0x2BBD10u);
    ctx->pc = 0x2BBD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBD08u;
    // 0x2bbd0c: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BBD08u, 0x2BBD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBD10u;
label_2bbd10:
    // 0x2bbd10: 0x9043003d  lbu         $v1, 0x3D($v0)
    ctx->pc = 0x2bbd10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 61)));
    // 0x2bbd14: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2bbd14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2bbd18: 0xa223000b  sb          $v1, 0xB($s1)
    ctx->pc = 0x2bbd18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbd1c: 0x9043002a  lbu         $v1, 0x2A($v0)
    ctx->pc = 0x2bbd1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x2bbd20: 0xa223000a  sb          $v1, 0xA($s1)
    ctx->pc = 0x2bbd20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbd24: 0x9043002a  lbu         $v1, 0x2A($v0)
    ctx->pc = 0x2bbd24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x2bbd28: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x2bbd28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x2bbd2c: 0x9043002e  lbu         $v1, 0x2E($v0)
    ctx->pc = 0x2bbd2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x2bbd30: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x2bbd30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x2bbd34: 0x9043002d  lbu         $v1, 0x2D($v0)
    ctx->pc = 0x2bbd34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x2bbd38: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x2bbd38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x2bbd3c: 0x9043002c  lbu         $v1, 0x2C($v0)
    ctx->pc = 0x2bbd3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2bbd40: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x2bbd40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
    // 0x2bbd44: 0x9043002b  lbu         $v1, 0x2B($v0)
    ctx->pc = 0x2bbd44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x2bbd48: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x2bbd48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x2bbd4c: 0x90430031  lbu         $v1, 0x31($v0)
    ctx->pc = 0x2bbd4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 49)));
    // 0x2bbd50: 0xae230030  sw          $v1, 0x30($s1)
    ctx->pc = 0x2bbd50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 3));
    // 0x2bbd54: 0x90430036  lbu         $v1, 0x36($v0)
    ctx->pc = 0x2bbd54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x2bbd58: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x2bbd58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbd5c: 0x90430038  lbu         $v1, 0x38($v0)
    ctx->pc = 0x2bbd5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x2bbd60: 0xa223000c  sb          $v1, 0xC($s1)
    ctx->pc = 0x2bbd60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbd64: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2bbd64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bbd68: 0xa6230038  sh          $v1, 0x38($s1)
    ctx->pc = 0x2bbd68u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbd6c: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x2bbd6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2bbd70: 0xa623003a  sh          $v1, 0x3A($s1)
    ctx->pc = 0x2bbd70u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbd74: 0x84430006  lh          $v1, 0x6($v0)
    ctx->pc = 0x2bbd74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2bbd78: 0xa623003c  sh          $v1, 0x3C($s1)
    ctx->pc = 0x2bbd78u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 60), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbd7c: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x2bbd7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2bbd80: 0xa623003e  sh          $v1, 0x3E($s1)
    ctx->pc = 0x2bbd80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 62), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbd84: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x2bbd84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2bbd88: 0xa6230040  sh          $v1, 0x40($s1)
    ctx->pc = 0x2bbd88u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbd8c: 0x84430018  lh          $v1, 0x18($v0)
    ctx->pc = 0x2bbd8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x2bbd90: 0xa6230050  sh          $v1, 0x50($s1)
    ctx->pc = 0x2bbd90u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 80), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbd94: 0x8443001a  lh          $v1, 0x1A($v0)
    ctx->pc = 0x2bbd94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x2bbd98: 0xa6230052  sh          $v1, 0x52($s1)
    ctx->pc = 0x2bbd98u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbd9c: 0x8443001c  lh          $v1, 0x1C($v0)
    ctx->pc = 0x2bbd9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2bbda0: 0xa6230054  sh          $v1, 0x54($s1)
    ctx->pc = 0x2bbda0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 84), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbda4: 0x90430035  lbu         $v1, 0x35($v0)
    ctx->pc = 0x2bbda4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x2bbda8: 0xa2230003  sb          $v1, 0x3($s1)
    ctx->pc = 0x2bbda8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbdac: 0x90430033  lbu         $v1, 0x33($v0)
    ctx->pc = 0x2bbdacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 51)));
    // 0x2bbdb0: 0xa2230005  sb          $v1, 0x5($s1)
    ctx->pc = 0x2bbdb0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbdb4: 0x90430034  lbu         $v1, 0x34($v0)
    ctx->pc = 0x2bbdb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2bbdb8: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x2bbdb8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbdbc: 0x90430032  lbu         $v1, 0x32($v0)
    ctx->pc = 0x2bbdbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x2bbdc0: 0xa2230008  sb          $v1, 0x8($s1)
    ctx->pc = 0x2bbdc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbdc4: 0x84430022  lh          $v1, 0x22($v0)
    ctx->pc = 0x2bbdc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x2bbdc8: 0xa623005a  sh          $v1, 0x5A($s1)
    ctx->pc = 0x2bbdc8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 90), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbdcc: 0x84430024  lh          $v1, 0x24($v0)
    ctx->pc = 0x2bbdccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2bbdd0: 0xa623005c  sh          $v1, 0x5C($s1)
    ctx->pc = 0x2bbdd0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbdd4: 0x8443001e  lh          $v1, 0x1E($v0)
    ctx->pc = 0x2bbdd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x2bbdd8: 0xa6230056  sh          $v1, 0x56($s1)
    ctx->pc = 0x2bbdd8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 86), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbddc: 0x84420020  lh          $v0, 0x20($v0)
    ctx->pc = 0x2bbddcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2bbde0: 0xa6220058  sh          $v0, 0x58($s1)
    ctx->pc = 0x2bbde0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bbde4: 0x92220035  lbu         $v0, 0x35($s1)
    ctx->pc = 0x2bbde4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
    // 0x2bbde8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bbde8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bbdec: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BBDECu;
    SET_GPR_U32(ctx, 31, 0x2BBDF4u);
    ctx->pc = 0x2BBDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBDECu;
    // 0x2bbdf0: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BBDECu, 0x2BBDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBDF4u;
label_2bbdf4:
    // 0x2bbdf4: 0x9043002f  lbu         $v1, 0x2F($v0)
    ctx->pc = 0x2bbdf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 47)));
    // 0x2bbdf8: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2bbdf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2bbdfc: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x2bbdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x2bbe00: 0x90430039  lbu         $v1, 0x39($v0)
    ctx->pc = 0x2bbe00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x2bbe04: 0xa223000d  sb          $v1, 0xD($s1)
    ctx->pc = 0x2bbe04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbe08: 0x8443000a  lh          $v1, 0xA($v0)
    ctx->pc = 0x2bbe08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2bbe0c: 0xa6230042  sh          $v1, 0x42($s1)
    ctx->pc = 0x2bbe0cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbe10: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x2bbe10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2bbe14: 0xa6230044  sh          $v1, 0x44($s1)
    ctx->pc = 0x2bbe14u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbe18: 0x8443000e  lh          $v1, 0xE($v0)
    ctx->pc = 0x2bbe18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2bbe1c: 0xa6230046  sh          $v1, 0x46($s1)
    ctx->pc = 0x2bbe1cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 70), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbe20: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x2bbe20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2bbe24: 0xa6230048  sh          $v1, 0x48($s1)
    ctx->pc = 0x2bbe24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbe28: 0x90430037  lbu         $v1, 0x37($v0)
    ctx->pc = 0x2bbe28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 55)));
    // 0x2bbe2c: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x2bbe2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbe30: 0x84430026  lh          $v1, 0x26($v0)
    ctx->pc = 0x2bbe30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x2bbe34: 0xa623005e  sh          $v1, 0x5E($s1)
    ctx->pc = 0x2bbe34u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbe38: 0x84420028  lh          $v0, 0x28($v0)
    ctx->pc = 0x2bbe38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2bbe3c: 0xa6220060  sh          $v0, 0x60($s1)
    ctx->pc = 0x2bbe3cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bbe40: 0x92220036  lbu         $v0, 0x36($s1)
    ctx->pc = 0x2bbe40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x2bbe44: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bbe44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bbe48: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BBE48u;
    SET_GPR_U32(ctx, 31, 0x2BBE50u);
    ctx->pc = 0x2BBE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBE48u;
    // 0x2bbe4c: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BBE48u, 0x2BBE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBE50u;
label_2bbe50:
    // 0x2bbe50: 0x90440030  lbu         $a0, 0x30($v0)
    ctx->pc = 0x2bbe50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2bbe54: 0x2783a0f4  addiu       $v1, $gp, -0x5F0C
    ctx->pc = 0x2bbe54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942964));
    // 0x2bbe58: 0x729021  addu        $s2, $v1, $s2
    ctx->pc = 0x2bbe58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2bbe5c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2bbe5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbe60: 0x27b30068  addiu       $s3, $sp, 0x68
    ctx->pc = 0x2bbe60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2bbe64: 0xae24002c  sw          $a0, 0x2C($s1)
    ctx->pc = 0x2bbe64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 4));
    // 0x2bbe68: 0x84430012  lh          $v1, 0x12($v0)
    ctx->pc = 0x2bbe68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2bbe6c: 0xa623004a  sh          $v1, 0x4A($s1)
    ctx->pc = 0x2bbe6cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 74), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbe70: 0x84430014  lh          $v1, 0x14($v0)
    ctx->pc = 0x2bbe70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2bbe74: 0xa623004c  sh          $v1, 0x4C($s1)
    ctx->pc = 0x2bbe74u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbe78: 0x84420016  lh          $v0, 0x16($v0)
    ctx->pc = 0x2bbe78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x2bbe7c: 0xa622004e  sh          $v0, 0x4E($s1)
    ctx->pc = 0x2bbe7cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 78), (uint16_t)GPR_U32(ctx, 2));
label_2bbe80:
    // 0x2bbe80: 0x14102b  sltu        $v0, $zero, $s4
    ctx->pc = 0x2bbe80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2bbe84: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2bbe84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2bbe88: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x2bbe88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2bbe8c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x2bbe8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2bbe90: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2bbe90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2bbe94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2bbe94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2bbe98: 0x621007  srav        $v0, $v0, $v1
    ctx->pc = 0x2bbe98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x2bbe9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2bbe9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2bbea0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bbea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bbea4: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BBEA4u;
    SET_GPR_U32(ctx, 31, 0x2BBEACu);
    ctx->pc = 0x2BBEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBEA4u;
    // 0x2bbea8: 0x2822821  addu        $a1, $s4, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BBEA4u, 0x2BBEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBEACu;
label_2bbeac:
    // 0x2bbeac: 0x9044003d  lbu         $a0, 0x3D($v0)
    ctx->pc = 0x2bbeacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 61)));
    // 0x2bbeb0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2bbeb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2bbeb4: 0x2a830002  slti        $v1, $s4, 0x2
    ctx->pc = 0x2bbeb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2bbeb8: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x2bbeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x2bbebc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2BBEBCu;
    {
        const bool branch_taken_0x2bbebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BBEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBEBCu;
        // 0x2bbec0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbebc) {
            ctx->pc = 0x2BBE80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bbe80;
        }
    }
    ctx->pc = 0x2BBEC4u;
    // 0x2bbec4: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x2bbec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2bbec8: 0x278581fc  addiu       $a1, $gp, -0x7E04
    ctx->pc = 0x2bbec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935036));
    // 0x2bbecc: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x2bbeccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x2bbed0: 0x9043003c  lbu         $v1, 0x3C($v0)
    ctx->pc = 0x2bbed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x2bbed4: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x2bbed4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2bbed8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2bbed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2bbedc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2bbedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2bbee0: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2bbee0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2bbee4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2bbee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bbee8: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x2bbee8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbeec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2bbeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bbef0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2bbef0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bbef4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bbef4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bbef8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bbef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bbefc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bbefcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bbf00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bbf00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bbf04: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBF04u;
        // 0x2bbf08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBF0Cu;
    // 0x2bbf0c: 0x0  nop
    ctx->pc = 0x2bbf0cu;
    // NOP
    ctx->pc = 0x2bbf10u;
}
