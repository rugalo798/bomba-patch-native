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

// Function: sub_002BBF10
// Address: 0x2bbf10 - 0x2bc0a0
void sub_002BBF10_0x2bbf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BBF10_0x2bbf10");
#endif

    switch (ctx->pc) {
        case 0x2bbf3cu: goto label_2bbf3c;
        case 0x2bbfa8u: goto label_2bbfa8;
        case 0x2bbfc4u: goto label_2bbfc4;
        case 0x2bc020u: goto label_2bc020;
        case 0x2bc02cu: goto label_2bc02c;
        case 0x2bc048u: goto label_2bc048;
        case 0x2bc050u: goto label_2bc050;
        case 0x2bc058u: goto label_2bc058;
        case 0x2bc070u: goto label_2bc070;
        case 0x2bc084u: goto label_2bc084;
        default: break;
    }

    ctx->pc = 0x2bbf10u;

    // 0x2bbf10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2bbf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2bbf14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2bbf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2bbf18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bbf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bbf1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bbf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bbf20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2bbf20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbf24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bbf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bbf28: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2bbf28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbf2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2bbf2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbf30: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x2bbf30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2bbf34: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BBF34u;
    SET_GPR_U32(ctx, 31, 0x2BBF3Cu);
    ctx->pc = 0x2BBF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBF34u;
    // 0x2bbf38: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BBF34u, 0x2BBF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBF3Cu;
label_2bbf3c:
    // 0x2bbf3c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2bbf3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2bbf40: 0xa2600010  sb          $zero, 0x10($s3)
    ctx->pc = 0x2bbf40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bbf44: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2bbf44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2bbf48: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x2bbf48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2bbf4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2bbf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bbf50: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2bbf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2bbf54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bbf54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bbf58: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bbf58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bbf5c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x2bbf5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bbf60: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x2bbf60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2bbf64: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2bbf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2bbf68: 0x2782a0f4  addiu       $v0, $gp, -0x5F0C
    ctx->pc = 0x2bbf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942964));
    // 0x2bbf6c: 0xae630014  sw          $v1, 0x14($s3)
    ctx->pc = 0x2bbf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 3));
    // 0x2bbf70: 0xae630018  sw          $v1, 0x18($s3)
    ctx->pc = 0x2bbf70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 3));
    // 0x2bbf74: 0xae63001c  sw          $v1, 0x1C($s3)
    ctx->pc = 0x2bbf74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 3));
    // 0x2bbf78: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x2bbf78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x2bbf7c: 0xae630024  sw          $v1, 0x24($s3)
    ctx->pc = 0x2bbf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
    // 0x2bbf80: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x2bbf80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
    // 0x2bbf84: 0xae63002c  sw          $v1, 0x2C($s3)
    ctx->pc = 0x2bbf84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
    // 0x2bbf88: 0xae630030  sw          $v1, 0x30($s3)
    ctx->pc = 0x2bbf88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 3));
    // 0x2bbf8c: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x2bbf8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x2bbf90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bbf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bbf94: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2bbf94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bbf98: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2bbf98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2bbf9c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bbf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bbfa0: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BBFA0u;
    SET_GPR_U32(ctx, 31, 0x2BBFA8u);
    ctx->pc = 0x2BBFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBFA0u;
    // 0x2bbfa4: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BBFA0u, 0x2BBFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBFA8u;
label_2bbfa8:
    // 0x2bbfa8: 0x9042003c  lbu         $v0, 0x3C($v0)
    ctx->pc = 0x2bbfa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x2bbfac: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x2bbfacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2bbfb0: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x2bbfb0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2bbfb4: 0x92620034  lbu         $v0, 0x34($s3)
    ctx->pc = 0x2bbfb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x2bbfb8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bbfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bbfbc: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BBFBCu;
    SET_GPR_U32(ctx, 31, 0x2BBFC4u);
    ctx->pc = 0x2BBFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBFBCu;
    // 0x2bbfc0: 0x2222821  addu        $a1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BBFBCu, 0x2BBFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBFC4u;
label_2bbfc4:
    // 0x2bbfc4: 0x92650034  lbu         $a1, 0x34($s3)
    ctx->pc = 0x2bbfc4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x2bbfc8: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x2bbfc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2bbfcc: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2bbfccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2bbfd0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2bbfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2bbfd4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2bbfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2bbfd8: 0xae630014  sw          $v1, 0x14($s3)
    ctx->pc = 0x2bbfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 3));
    // 0x2bbfdc: 0xae600030  sw          $zero, 0x30($s3)
    ctx->pc = 0x2bbfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 0));
    // 0x2bbfe0: 0x90430036  lbu         $v1, 0x36($v0)
    ctx->pc = 0x2bbfe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x2bbfe4: 0xa2630004  sb          $v1, 0x4($s3)
    ctx->pc = 0x2bbfe4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbfe8: 0x9043003d  lbu         $v1, 0x3D($v0)
    ctx->pc = 0x2bbfe8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 61)));
    // 0x2bbfec: 0xa263000b  sb          $v1, 0xB($s3)
    ctx->pc = 0x2bbfecu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbff0: 0x9043002a  lbu         $v1, 0x2A($v0)
    ctx->pc = 0x2bbff0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x2bbff4: 0xa263000a  sb          $v1, 0xA($s3)
    ctx->pc = 0x2bbff4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbff8: 0xa2600003  sb          $zero, 0x3($s3)
    ctx->pc = 0x2bbff8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bbffc: 0xa2600005  sb          $zero, 0x5($s3)
    ctx->pc = 0x2bbffcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bc000: 0x90430034  lbu         $v1, 0x34($v0)
    ctx->pc = 0x2bc000u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2bc004: 0xa2630006  sb          $v1, 0x6($s3)
    ctx->pc = 0x2bc004u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bc008: 0x90420032  lbu         $v0, 0x32($v0)
    ctx->pc = 0x2bc008u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x2bc00c: 0xa2620008  sb          $v0, 0x8($s3)
    ctx->pc = 0x2bc00cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x2bc010: 0x92620035  lbu         $v0, 0x35($s3)
    ctx->pc = 0x2bc010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 53)));
    // 0x2bc014: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bc014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bc018: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BC018u;
    SET_GPR_U32(ctx, 31, 0x2BC020u);
    ctx->pc = 0x2BC01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC018u;
    // 0x2bc01c: 0x2222821  addu        $a1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BC018u, 0x2BC020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC020u;
label_2bc020:
    // 0x2bc020: 0x8443000a  lh          $v1, 0xA($v0)
    ctx->pc = 0x2bc020u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2bc024: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x2BC024u;
    {
        const bool branch_taken_0x2bc024 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC024u;
        // 0x2bc028: 0xa6630042  sh          $v1, 0x42($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 66), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc024) {
            ctx->pc = 0x2BC058u;
            goto label_2bc058;
        }
    }
    ctx->pc = 0x2BC02Cu;
label_2bc02c:
    // 0x2bc02c: 0x90420037  lbu         $v0, 0x37($v0)
    ctx->pc = 0x2bc02cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 55)));
    // 0x2bc030: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x2bc030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2bc034: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x2bc034u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2bc038: 0x92620036  lbu         $v0, 0x36($s3)
    ctx->pc = 0x2bc038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x2bc03c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bc03cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bc040: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BC040u;
    SET_GPR_U32(ctx, 31, 0x2BC048u);
    ctx->pc = 0x2BC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC040u;
    // 0x2bc044: 0x2222821  addu        $a1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BC040u, 0x2BC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC048u;
label_2bc048:
    // 0x2bc048: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BC048u;
    {
        const bool branch_taken_0x2bc048 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc048) {
            ctx->pc = 0x2BC04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC048u;
            // 0x2bc04c: 0x92640036  lbu         $a0, 0x36($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 54)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC070u;
            goto label_2bc070;
        }
    }
    ctx->pc = 0x2BC050u;
label_2bc050:
    // 0x2bc050: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BC050u;
    {
        const bool branch_taken_0x2bc050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC050u;
        // 0x2bc054: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc050) {
            ctx->pc = 0x2BC084u;
            goto label_2bc084;
        }
    }
    ctx->pc = 0x2BC058u;
label_2bc058:
    // 0x2bc058: 0x92640035  lbu         $a0, 0x35($s3)
    ctx->pc = 0x2bc058u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 53)));
    // 0x2bc05c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2bc05cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2bc060: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2bc060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bc064: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2bc064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2bc068: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2BC068u;
    {
        const bool branch_taken_0x2bc068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC068u;
        // 0x2bc06c: 0xae630028  sw          $v1, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc068) {
            ctx->pc = 0x2BC02Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc02c;
        }
    }
    ctx->pc = 0x2BC070u;
label_2bc070:
    // 0x2bc070: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2bc070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2bc074: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2bc074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bc078: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2bc078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2bc07c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2BC07Cu;
    {
        const bool branch_taken_0x2bc07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC07Cu;
        // 0x2bc080: 0xae63002c  sw          $v1, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc07c) {
            ctx->pc = 0x2BC050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc050;
        }
    }
    ctx->pc = 0x2BC084u;
label_2bc084:
    // 0x2bc084: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bc084u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bc088: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bc088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bc08c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bc08cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc090: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bc090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc094: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC094u;
        // 0x2bc098: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC09Cu;
    // 0x2bc09c: 0x0  nop
    ctx->pc = 0x2bc09cu;
    // NOP
    ctx->pc = 0x2bc0a0u;
}
