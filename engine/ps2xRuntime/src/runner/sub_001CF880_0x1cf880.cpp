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

// Function: sub_001CF880
// Address: 0x1cf880 - 0x1cfb30
void sub_001CF880_0x1cf880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF880_0x1cf880");
#endif

    switch (ctx->pc) {
        case 0x1cf880u: goto label_1cf880;
        case 0x1cf884u: goto label_1cf884;
        case 0x1cf888u: goto label_1cf888;
        case 0x1cf88cu: goto label_1cf88c;
        case 0x1cf890u: goto label_1cf890;
        case 0x1cf894u: goto label_1cf894;
        case 0x1cf898u: goto label_1cf898;
        case 0x1cf89cu: goto label_1cf89c;
        case 0x1cf8a0u: goto label_1cf8a0;
        case 0x1cf8a4u: goto label_1cf8a4;
        case 0x1cf8a8u: goto label_1cf8a8;
        case 0x1cf8acu: goto label_1cf8ac;
        case 0x1cf8b0u: goto label_1cf8b0;
        case 0x1cf8b4u: goto label_1cf8b4;
        case 0x1cf8b8u: goto label_1cf8b8;
        case 0x1cf8bcu: goto label_1cf8bc;
        case 0x1cf8c0u: goto label_1cf8c0;
        case 0x1cf8c4u: goto label_1cf8c4;
        case 0x1cf8c8u: goto label_1cf8c8;
        case 0x1cf8ccu: goto label_1cf8cc;
        case 0x1cf8d0u: goto label_1cf8d0;
        case 0x1cf8d4u: goto label_1cf8d4;
        case 0x1cf8d8u: goto label_1cf8d8;
        case 0x1cf8dcu: goto label_1cf8dc;
        case 0x1cf8e0u: goto label_1cf8e0;
        case 0x1cf8e4u: goto label_1cf8e4;
        case 0x1cf8e8u: goto label_1cf8e8;
        case 0x1cf8ecu: goto label_1cf8ec;
        case 0x1cf8f0u: goto label_1cf8f0;
        case 0x1cf8f4u: goto label_1cf8f4;
        case 0x1cf8f8u: goto label_1cf8f8;
        case 0x1cf8fcu: goto label_1cf8fc;
        case 0x1cf900u: goto label_1cf900;
        case 0x1cf904u: goto label_1cf904;
        case 0x1cf908u: goto label_1cf908;
        case 0x1cf90cu: goto label_1cf90c;
        case 0x1cf910u: goto label_1cf910;
        case 0x1cf914u: goto label_1cf914;
        case 0x1cf918u: goto label_1cf918;
        case 0x1cf91cu: goto label_1cf91c;
        case 0x1cf920u: goto label_1cf920;
        case 0x1cf924u: goto label_1cf924;
        case 0x1cf928u: goto label_1cf928;
        case 0x1cf92cu: goto label_1cf92c;
        case 0x1cf930u: goto label_1cf930;
        case 0x1cf934u: goto label_1cf934;
        case 0x1cf938u: goto label_1cf938;
        case 0x1cf93cu: goto label_1cf93c;
        case 0x1cf940u: goto label_1cf940;
        case 0x1cf944u: goto label_1cf944;
        case 0x1cf948u: goto label_1cf948;
        case 0x1cf94cu: goto label_1cf94c;
        case 0x1cf950u: goto label_1cf950;
        case 0x1cf954u: goto label_1cf954;
        case 0x1cf958u: goto label_1cf958;
        case 0x1cf95cu: goto label_1cf95c;
        case 0x1cf960u: goto label_1cf960;
        case 0x1cf964u: goto label_1cf964;
        case 0x1cf968u: goto label_1cf968;
        case 0x1cf96cu: goto label_1cf96c;
        case 0x1cf970u: goto label_1cf970;
        case 0x1cf974u: goto label_1cf974;
        case 0x1cf978u: goto label_1cf978;
        case 0x1cf97cu: goto label_1cf97c;
        case 0x1cf980u: goto label_1cf980;
        case 0x1cf984u: goto label_1cf984;
        case 0x1cf988u: goto label_1cf988;
        case 0x1cf98cu: goto label_1cf98c;
        case 0x1cf990u: goto label_1cf990;
        case 0x1cf994u: goto label_1cf994;
        case 0x1cf998u: goto label_1cf998;
        case 0x1cf99cu: goto label_1cf99c;
        case 0x1cf9a0u: goto label_1cf9a0;
        case 0x1cf9a4u: goto label_1cf9a4;
        case 0x1cf9a8u: goto label_1cf9a8;
        case 0x1cf9acu: goto label_1cf9ac;
        case 0x1cf9b0u: goto label_1cf9b0;
        case 0x1cf9b4u: goto label_1cf9b4;
        case 0x1cf9b8u: goto label_1cf9b8;
        case 0x1cf9bcu: goto label_1cf9bc;
        case 0x1cf9c0u: goto label_1cf9c0;
        case 0x1cf9c4u: goto label_1cf9c4;
        case 0x1cf9c8u: goto label_1cf9c8;
        case 0x1cf9ccu: goto label_1cf9cc;
        case 0x1cf9d0u: goto label_1cf9d0;
        case 0x1cf9d4u: goto label_1cf9d4;
        case 0x1cf9d8u: goto label_1cf9d8;
        case 0x1cf9dcu: goto label_1cf9dc;
        case 0x1cf9e0u: goto label_1cf9e0;
        case 0x1cf9e4u: goto label_1cf9e4;
        case 0x1cf9e8u: goto label_1cf9e8;
        case 0x1cf9ecu: goto label_1cf9ec;
        case 0x1cf9f0u: goto label_1cf9f0;
        case 0x1cf9f4u: goto label_1cf9f4;
        case 0x1cf9f8u: goto label_1cf9f8;
        case 0x1cf9fcu: goto label_1cf9fc;
        case 0x1cfa00u: goto label_1cfa00;
        case 0x1cfa04u: goto label_1cfa04;
        case 0x1cfa08u: goto label_1cfa08;
        case 0x1cfa0cu: goto label_1cfa0c;
        case 0x1cfa10u: goto label_1cfa10;
        case 0x1cfa14u: goto label_1cfa14;
        case 0x1cfa18u: goto label_1cfa18;
        case 0x1cfa1cu: goto label_1cfa1c;
        case 0x1cfa20u: goto label_1cfa20;
        case 0x1cfa24u: goto label_1cfa24;
        case 0x1cfa28u: goto label_1cfa28;
        case 0x1cfa2cu: goto label_1cfa2c;
        case 0x1cfa30u: goto label_1cfa30;
        case 0x1cfa34u: goto label_1cfa34;
        case 0x1cfa38u: goto label_1cfa38;
        case 0x1cfa3cu: goto label_1cfa3c;
        case 0x1cfa40u: goto label_1cfa40;
        case 0x1cfa44u: goto label_1cfa44;
        case 0x1cfa48u: goto label_1cfa48;
        case 0x1cfa4cu: goto label_1cfa4c;
        case 0x1cfa50u: goto label_1cfa50;
        case 0x1cfa54u: goto label_1cfa54;
        case 0x1cfa58u: goto label_1cfa58;
        case 0x1cfa5cu: goto label_1cfa5c;
        case 0x1cfa60u: goto label_1cfa60;
        case 0x1cfa64u: goto label_1cfa64;
        case 0x1cfa68u: goto label_1cfa68;
        case 0x1cfa6cu: goto label_1cfa6c;
        case 0x1cfa70u: goto label_1cfa70;
        case 0x1cfa74u: goto label_1cfa74;
        case 0x1cfa78u: goto label_1cfa78;
        case 0x1cfa7cu: goto label_1cfa7c;
        case 0x1cfa80u: goto label_1cfa80;
        case 0x1cfa84u: goto label_1cfa84;
        case 0x1cfa88u: goto label_1cfa88;
        case 0x1cfa8cu: goto label_1cfa8c;
        case 0x1cfa90u: goto label_1cfa90;
        case 0x1cfa94u: goto label_1cfa94;
        case 0x1cfa98u: goto label_1cfa98;
        case 0x1cfa9cu: goto label_1cfa9c;
        case 0x1cfaa0u: goto label_1cfaa0;
        case 0x1cfaa4u: goto label_1cfaa4;
        case 0x1cfaa8u: goto label_1cfaa8;
        case 0x1cfaacu: goto label_1cfaac;
        case 0x1cfab0u: goto label_1cfab0;
        case 0x1cfab4u: goto label_1cfab4;
        case 0x1cfab8u: goto label_1cfab8;
        case 0x1cfabcu: goto label_1cfabc;
        case 0x1cfac0u: goto label_1cfac0;
        case 0x1cfac4u: goto label_1cfac4;
        case 0x1cfac8u: goto label_1cfac8;
        case 0x1cfaccu: goto label_1cfacc;
        case 0x1cfad0u: goto label_1cfad0;
        case 0x1cfad4u: goto label_1cfad4;
        case 0x1cfad8u: goto label_1cfad8;
        case 0x1cfadcu: goto label_1cfadc;
        case 0x1cfae0u: goto label_1cfae0;
        case 0x1cfae4u: goto label_1cfae4;
        case 0x1cfae8u: goto label_1cfae8;
        case 0x1cfaecu: goto label_1cfaec;
        case 0x1cfaf0u: goto label_1cfaf0;
        case 0x1cfaf4u: goto label_1cfaf4;
        case 0x1cfaf8u: goto label_1cfaf8;
        case 0x1cfafcu: goto label_1cfafc;
        case 0x1cfb00u: goto label_1cfb00;
        case 0x1cfb04u: goto label_1cfb04;
        case 0x1cfb08u: goto label_1cfb08;
        case 0x1cfb0cu: goto label_1cfb0c;
        case 0x1cfb10u: goto label_1cfb10;
        case 0x1cfb14u: goto label_1cfb14;
        case 0x1cfb18u: goto label_1cfb18;
        case 0x1cfb1cu: goto label_1cfb1c;
        case 0x1cfb20u: goto label_1cfb20;
        case 0x1cfb24u: goto label_1cfb24;
        case 0x1cfb28u: goto label_1cfb28;
        case 0x1cfb2cu: goto label_1cfb2c;
        default: break;
    }

    ctx->pc = 0x1cf880u;

label_1cf880:
    // 0x1cf880: 0x8073e24  j           func_1CF890
label_1cf884:
    if (ctx->pc == 0x1CF884u) {
        ctx->pc = 0x1CF884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF880u;
        // 0x1cf884: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF888u;
        goto label_1cf888;
    }
    ctx->pc = 0x1CF880u;
    ctx->pc = 0x1CF884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF880u;
    // 0x1cf884: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF890u;
    goto label_1cf890;
    ctx->pc = 0x1CF888u;
label_1cf888:
    // 0x1cf888: 0x0  nop
    ctx->pc = 0x1cf888u;
    // NOP
label_1cf88c:
    // 0x1cf88c: 0x0  nop
    ctx->pc = 0x1cf88cu;
    // NOP
label_1cf890:
    // 0x1cf890: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1cf890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1cf894:
    // 0x1cf894: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1cf894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_1cf898:
    // 0x1cf898: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1cf898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1cf89c:
    // 0x1cf89c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cf89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1cf8a0:
    // 0x1cf8a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cf8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1cf8a4:
    // 0x1cf8a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cf8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1cf8a8:
    // 0x1cf8a8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1cf8a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1cf8ac:
    // 0x1cf8ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cf8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1cf8b0:
    // 0x1cf8b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cf8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1cf8b4:
    // 0x1cf8b4: 0x908300a4  lbu         $v1, 0xA4($a0)
    ctx->pc = 0x1cf8b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 164)));
label_1cf8b8:
    // 0x1cf8b8: 0x909100a8  lbu         $s1, 0xA8($a0)
    ctx->pc = 0x1cf8b8u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 168)));
label_1cf8bc:
    // 0x1cf8bc: 0x10600093  beqz        $v1, . + 4 + (0x93 << 2)
label_1cf8c0:
    if (ctx->pc == 0x1CF8C0u) {
        ctx->pc = 0x1CF8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF8BCu;
        // 0x1cf8c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF8C4u;
        goto label_1cf8c4;
    }
    ctx->pc = 0x1CF8BCu;
    {
        const bool branch_taken_0x1cf8bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF8BCu;
        // 0x1cf8c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf8bc) {
            ctx->pc = 0x1CFB0Cu;
            goto label_1cfb0c;
        }
    }
    ctx->pc = 0x1CF8C4u;
label_1cf8c4:
    // 0x1cf8c4: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x1cf8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_1cf8c8:
    // 0x1cf8c8: 0x10600090  beqz        $v1, . + 4 + (0x90 << 2)
label_1cf8cc:
    if (ctx->pc == 0x1CF8CCu) {
        ctx->pc = 0x1CF8D0u;
        goto label_1cf8d0;
    }
    ctx->pc = 0x1CF8C8u;
    {
        const bool branch_taken_0x1cf8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf8c8) {
            ctx->pc = 0x1CFB0Cu;
            goto label_1cfb0c;
        }
    }
    ctx->pc = 0x1CF8D0u;
label_1cf8d0:
    // 0x1cf8d0: 0xc0771e8  jal         func_1DC7A0
label_1cf8d4:
    if (ctx->pc == 0x1CF8D4u) {
        ctx->pc = 0x1CF8D8u;
        goto label_1cf8d8;
    }
    ctx->pc = 0x1CF8D0u;
    SET_GPR_U32(ctx, 31, 0x1CF8D8u);
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1CF8D0u, 0x1CF8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF8D8u;
label_1cf8d8:
    // 0x1cf8d8: 0x30440002  andi        $a0, $v0, 0x2
    ctx->pc = 0x1cf8d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1cf8dc:
    // 0x1cf8dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cf8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1cf8e0:
    // 0x1cf8e0: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
label_1cf8e4:
    if (ctx->pc == 0x1CF8E4u) {
        ctx->pc = 0x1CF8E8u;
        goto label_1cf8e8;
    }
    ctx->pc = 0x1CF8E0u;
    {
        const bool branch_taken_0x1cf8e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cf8e0) {
            ctx->pc = 0x1CF8ECu;
            goto label_1cf8ec;
        }
    }
    ctx->pc = 0x1CF8E8u;
label_1cf8e8:
    // 0x1cf8e8: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x1cf8e8u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_1cf8ec:
    // 0x1cf8ec: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x1cf8ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1cf8f0:
    // 0x1cf8f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cf8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1cf8f4:
    // 0x1cf8f4: 0x1643002b  bne         $s2, $v1, . + 4 + (0x2B << 2)
label_1cf8f8:
    if (ctx->pc == 0x1CF8F8u) {
        ctx->pc = 0x1CF8FCu;
        goto label_1cf8fc;
    }
    ctx->pc = 0x1CF8F4u;
    {
        const bool branch_taken_0x1cf8f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cf8f4) {
            ctx->pc = 0x1CF9A4u;
            goto label_1cf9a4;
        }
    }
    ctx->pc = 0x1CF8FCu;
label_1cf8fc:
    // 0x1cf8fc: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1cf8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1cf900:
    // 0x1cf900: 0x8604004c  lh          $a0, 0x4C($s0)
    ctx->pc = 0x1cf900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
label_1cf904:
    // 0x1cf904: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x1cf904u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_1cf908:
    // 0x1cf908: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1cf908u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1cf90c:
    // 0x1cf90c: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
label_1cf910:
    if (ctx->pc == 0x1CF910u) {
        ctx->pc = 0x1CF914u;
        goto label_1cf914;
    }
    ctx->pc = 0x1CF90Cu;
    {
        const bool branch_taken_0x1cf90c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf90c) {
            ctx->pc = 0x1CF9A4u;
            goto label_1cf9a4;
        }
    }
    ctx->pc = 0x1CF914u;
label_1cf914:
    // 0x1cf914: 0x920300a7  lbu         $v1, 0xA7($s0)
    ctx->pc = 0x1cf914u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 167)));
label_1cf918:
    // 0x1cf918: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cf918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cf91c:
    // 0x1cf91c: 0x10650014  beq         $v1, $a1, . + 4 + (0x14 << 2)
label_1cf920:
    if (ctx->pc == 0x1CF920u) {
        ctx->pc = 0x1CF924u;
        goto label_1cf924;
    }
    ctx->pc = 0x1CF91Cu;
    {
        const bool branch_taken_0x1cf91c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1cf91c) {
            ctx->pc = 0x1CF970u;
            goto label_1cf970;
        }
    }
    ctx->pc = 0x1CF924u;
label_1cf924:
    // 0x1cf924: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1cf928:
    if (ctx->pc == 0x1CF928u) {
        ctx->pc = 0x1CF92Cu;
        goto label_1cf92c;
    }
    ctx->pc = 0x1CF924u;
    {
        const bool branch_taken_0x1cf924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf924) {
            ctx->pc = 0x1CF934u;
            goto label_1cf934;
        }
    }
    ctx->pc = 0x1CF92Cu;
label_1cf92c:
    // 0x1cf92c: 0x1000001e  b           . + 4 + (0x1E << 2)
label_1cf930:
    if (ctx->pc == 0x1CF930u) {
        ctx->pc = 0x1CF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF92Cu;
        // 0x1cf930: 0x921100a6  lbu         $s1, 0xA6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 166)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF934u;
        goto label_1cf934;
    }
    ctx->pc = 0x1CF92Cu;
    {
        const bool branch_taken_0x1cf92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF92Cu;
        // 0x1cf930: 0x921100a6  lbu         $s1, 0xA6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 166)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf92c) {
            ctx->pc = 0x1CF9A8u;
            goto label_1cf9a8;
        }
    }
    ctx->pc = 0x1CF934u;
label_1cf934:
    // 0x1cf934: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x1cf934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_1cf938:
    // 0x1cf938: 0x8603004e  lh          $v1, 0x4E($s0)
    ctx->pc = 0x1cf938u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
label_1cf93c:
    // 0x1cf93c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1cf93cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_1cf940:
    // 0x1cf940: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cf940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1cf944:
    // 0x1cf944: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1cf944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1cf948:
    // 0x1cf948: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_1cf94c:
    if (ctx->pc == 0x1CF94Cu) {
        ctx->pc = 0x1CF950u;
        goto label_1cf950;
    }
    ctx->pc = 0x1CF948u;
    {
        const bool branch_taken_0x1cf948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf948) {
            ctx->pc = 0x1CF9ECu;
            goto label_1cf9ec;
        }
    }
    ctx->pc = 0x1CF950u;
label_1cf950:
    // 0x1cf950: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x1cf950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_1cf954:
    // 0x1cf954: 0x1045002c  beq         $v0, $a1, . + 4 + (0x2C << 2)
label_1cf958:
    if (ctx->pc == 0x1CF958u) {
        ctx->pc = 0x1CF95Cu;
        goto label_1cf95c;
    }
    ctx->pc = 0x1CF954u;
    {
        const bool branch_taken_0x1cf954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1cf954) {
            ctx->pc = 0x1CFA08u;
            goto label_1cfa08;
        }
    }
    ctx->pc = 0x1CF95Cu;
label_1cf95c:
    // 0x1cf95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cf95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cf960:
    // 0x1cf960: 0xc073878  jal         func_1CE1E0
label_1cf964:
    if (ctx->pc == 0x1CF964u) {
        ctx->pc = 0x1CF964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF960u;
        // 0x1cf964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF968u;
        goto label_1cf968;
    }
    ctx->pc = 0x1CF960u;
    SET_GPR_U32(ctx, 31, 0x1CF968u);
    ctx->pc = 0x1CF964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF960u;
    // 0x1cf964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x1CF960u, 0x1CF968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF968u;
label_1cf968:
    // 0x1cf968: 0x1000000e  b           . + 4 + (0xE << 2)
label_1cf96c:
    if (ctx->pc == 0x1CF96Cu) {
        ctx->pc = 0x1CF970u;
        goto label_1cf970;
    }
    ctx->pc = 0x1CF968u;
    {
        const bool branch_taken_0x1cf968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf968) {
            ctx->pc = 0x1CF9A4u;
            goto label_1cf9a4;
        }
    }
    ctx->pc = 0x1CF970u;
label_1cf970:
    // 0x1cf970: 0x8602004e  lh          $v0, 0x4E($s0)
    ctx->pc = 0x1cf970u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
label_1cf974:
    // 0x1cf974: 0x1c40002d  bgtz        $v0, . + 4 + (0x2D << 2)
label_1cf978:
    if (ctx->pc == 0x1CF978u) {
        ctx->pc = 0x1CF97Cu;
        goto label_1cf97c;
    }
    ctx->pc = 0x1CF974u;
    {
        const bool branch_taken_0x1cf974 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1cf974) {
            ctx->pc = 0x1CFA2Cu;
            goto label_1cfa2c;
        }
    }
    ctx->pc = 0x1CF97Cu;
label_1cf97c:
    // 0x1cf97c: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x1cf97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_1cf980:
    // 0x1cf980: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1cf980u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_1cf984:
    // 0x1cf984: 0x10450030  beq         $v0, $a1, . + 4 + (0x30 << 2)
label_1cf988:
    if (ctx->pc == 0x1CF988u) {
        ctx->pc = 0x1CF98Cu;
        goto label_1cf98c;
    }
    ctx->pc = 0x1CF984u;
    {
        const bool branch_taken_0x1cf984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1cf984) {
            ctx->pc = 0x1CFA48u;
            goto label_1cfa48;
        }
    }
    ctx->pc = 0x1CF98Cu;
label_1cf98c:
    // 0x1cf98c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1cf98cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1cf990:
    // 0x1cf990: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cf990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cf994:
    // 0x1cf994: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cf994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1cf998:
    // 0x1cf998: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1cf998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
label_1cf99c:
    // 0x1cf99c: 0xc073878  jal         func_1CE1E0
label_1cf9a0:
    if (ctx->pc == 0x1CF9A0u) {
        ctx->pc = 0x1CF9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF99Cu;
        // 0x1cf9a0: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF9A4u;
        goto label_1cf9a4;
    }
    ctx->pc = 0x1CF99Cu;
    SET_GPR_U32(ctx, 31, 0x1CF9A4u);
    ctx->pc = 0x1CF9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF99Cu;
    // 0x1cf9a0: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x1CF99Cu, 0x1CF9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF9A4u;
label_1cf9a4:
    // 0x1cf9a4: 0x921100a6  lbu         $s1, 0xA6($s0)
    ctx->pc = 0x1cf9a4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 166)));
label_1cf9a8:
    // 0x1cf9a8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x1cf9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_1cf9ac:
    // 0x1cf9ac: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
label_1cf9b0:
    if (ctx->pc == 0x1CF9B0u) {
        ctx->pc = 0x1CF9B4u;
        goto label_1cf9b4;
    }
    ctx->pc = 0x1CF9ACu;
    {
        const bool branch_taken_0x1cf9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf9ac) {
            ctx->pc = 0x1CFA60u;
            goto label_1cfa60;
        }
    }
    ctx->pc = 0x1CF9B4u;
label_1cf9b4:
    // 0x1cf9b4: 0x111843  sra         $v1, $s1, 1
    ctx->pc = 0x1cf9b4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 1));
label_1cf9b8:
    // 0x1cf9b8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1cf9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1cf9bc:
    // 0x1cf9bc: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
label_1cf9c0:
    if (ctx->pc == 0x1CF9C0u) {
        ctx->pc = 0x1CF9C4u;
        goto label_1cf9c4;
    }
    ctx->pc = 0x1CF9BCu;
    {
        const bool branch_taken_0x1cf9bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf9bc) {
            ctx->pc = 0x1CFA60u;
            goto label_1cfa60;
        }
    }
    ctx->pc = 0x1CF9C4u;
label_1cf9c4:
    // 0x1cf9c4: 0x16600031  bnez        $s3, . + 4 + (0x31 << 2)
label_1cf9c8:
    if (ctx->pc == 0x1CF9C8u) {
        ctx->pc = 0x1CF9CCu;
        goto label_1cf9cc;
    }
    ctx->pc = 0x1CF9C4u;
    {
        const bool branch_taken_0x1cf9c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf9c4) {
            ctx->pc = 0x1CFA8Cu;
            goto label_1cfa8c;
        }
    }
    ctx->pc = 0x1CF9CCu;
label_1cf9cc:
    // 0x1cf9cc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1cf9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1cf9d0:
    // 0x1cf9d0: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
label_1cf9d4:
    if (ctx->pc == 0x1CF9D4u) {
        ctx->pc = 0x1CF9D8u;
        goto label_1cf9d8;
    }
    ctx->pc = 0x1CF9D0u;
    {
        const bool branch_taken_0x1cf9d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf9d0) {
            ctx->pc = 0x1CFAA8u;
            goto label_1cfaa8;
        }
    }
    ctx->pc = 0x1CF9D8u;
label_1cf9d8:
    // 0x1cf9d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1cf9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1cf9dc:
    // 0x1cf9dc: 0x12430047  beq         $s2, $v1, . + 4 + (0x47 << 2)
label_1cf9e0:
    if (ctx->pc == 0x1CF9E0u) {
        ctx->pc = 0x1CF9E4u;
        goto label_1cf9e4;
    }
    ctx->pc = 0x1CF9DCu;
    {
        const bool branch_taken_0x1cf9dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cf9dc) {
            ctx->pc = 0x1CFAFCu;
            goto label_1cfafc;
        }
    }
    ctx->pc = 0x1CF9E4u;
label_1cf9e4:
    // 0x1cf9e4: 0x10000049  b           . + 4 + (0x49 << 2)
label_1cf9e8:
    if (ctx->pc == 0x1CF9E8u) {
        ctx->pc = 0x1CF9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF9E4u;
        // 0x1cf9e8: 0xa20000a6  sb          $zero, 0xA6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CF9ECu;
        goto label_1cf9ec;
    }
    ctx->pc = 0x1CF9E4u;
    {
        const bool branch_taken_0x1cf9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF9E4u;
        // 0x1cf9e8: 0xa20000a6  sb          $zero, 0xA6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf9e4) {
            ctx->pc = 0x1CFB0Cu;
            goto label_1cfb0c;
        }
    }
    ctx->pc = 0x1CF9ECu;
label_1cf9ec:
    // 0x1cf9ec: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1cf9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1cf9f0:
    // 0x1cf9f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cf9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cf9f4:
    // 0x1cf9f4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1cf9f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
label_1cf9f8:
    // 0x1cf9f8: 0xc073878  jal         func_1CE1E0
label_1cf9fc:
    if (ctx->pc == 0x1CF9FCu) {
        ctx->pc = 0x1CF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF9F8u;
        // 0x1cf9fc: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFA00u;
        goto label_1cfa00;
    }
    ctx->pc = 0x1CF9F8u;
    SET_GPR_U32(ctx, 31, 0x1CFA00u);
    ctx->pc = 0x1CF9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF9F8u;
    // 0x1cf9fc: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x1CF9F8u, 0x1CFA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA00u;
label_1cfa00:
    // 0x1cfa00: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_1cfa04:
    if (ctx->pc == 0x1CFA04u) {
        ctx->pc = 0x1CFA08u;
        goto label_1cfa08;
    }
    ctx->pc = 0x1CFA00u;
    {
        const bool branch_taken_0x1cfa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa00) {
            ctx->pc = 0x1CF9A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf9a4;
        }
    }
    ctx->pc = 0x1CFA08u;
label_1cfa08:
    // 0x1cfa08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cfa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cfa0c:
    // 0x1cfa0c: 0xc073820  jal         func_1CE080
label_1cfa10:
    if (ctx->pc == 0x1CFA10u) {
        ctx->pc = 0x1CFA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA0Cu;
        // 0x1cfa10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFA14u;
        goto label_1cfa14;
    }
    ctx->pc = 0x1CFA0Cu;
    SET_GPR_U32(ctx, 31, 0x1CFA14u);
    ctx->pc = 0x1CFA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFA0Cu;
    // 0x1cfa10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x1CFA0Cu, 0x1CFA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA14u;
label_1cfa14:
    // 0x1cfa14: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x1cfa14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_1cfa18:
    // 0x1cfa18: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1cfa18u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1cfa1c:
    // 0x1cfa1c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cfa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1cfa20:
    // 0x1cfa20: 0xa603004e  sh          $v1, 0x4E($s0)
    ctx->pc = 0x1cfa20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 78), (uint16_t)GPR_U32(ctx, 3));
label_1cfa24:
    // 0x1cfa24: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_1cfa28:
    if (ctx->pc == 0x1CFA28u) {
        ctx->pc = 0x1CFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA24u;
        // 0x1cfa28: 0xa600004c  sh          $zero, 0x4C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFA2Cu;
        goto label_1cfa2c;
    }
    ctx->pc = 0x1CFA24u;
    {
        const bool branch_taken_0x1cfa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA24u;
        // 0x1cfa28: 0xa600004c  sh          $zero, 0x4C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfa24) {
            ctx->pc = 0x1CF9A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf9a4;
        }
    }
    ctx->pc = 0x1CFA2Cu;
label_1cfa2c:
    // 0x1cfa2c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cfa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1cfa30:
    // 0x1cfa30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cfa30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cfa34:
    // 0x1cfa34: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1cfa34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
label_1cfa38:
    // 0x1cfa38: 0xc073878  jal         func_1CE1E0
label_1cfa3c:
    if (ctx->pc == 0x1CFA3Cu) {
        ctx->pc = 0x1CFA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA38u;
        // 0x1cfa3c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFA40u;
        goto label_1cfa40;
    }
    ctx->pc = 0x1CFA38u;
    SET_GPR_U32(ctx, 31, 0x1CFA40u);
    ctx->pc = 0x1CFA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFA38u;
    // 0x1cfa3c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x1CFA38u, 0x1CFA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA40u;
label_1cfa40:
    // 0x1cfa40: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_1cfa44:
    if (ctx->pc == 0x1CFA44u) {
        ctx->pc = 0x1CFA48u;
        goto label_1cfa48;
    }
    ctx->pc = 0x1CFA40u;
    {
        const bool branch_taken_0x1cfa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa40) {
            ctx->pc = 0x1CF9A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf9a4;
        }
    }
    ctx->pc = 0x1CFA48u;
label_1cfa48:
    // 0x1cfa48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cfa48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cfa4c:
    // 0x1cfa4c: 0xc073820  jal         func_1CE080
label_1cfa50:
    if (ctx->pc == 0x1CFA50u) {
        ctx->pc = 0x1CFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA4Cu;
        // 0x1cfa50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFA54u;
        goto label_1cfa54;
    }
    ctx->pc = 0x1CFA4Cu;
    SET_GPR_U32(ctx, 31, 0x1CFA54u);
    ctx->pc = 0x1CFA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFA4Cu;
    // 0x1cfa50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x1CFA4Cu, 0x1CFA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA54u;
label_1cfa54:
    // 0x1cfa54: 0xa600004e  sh          $zero, 0x4E($s0)
    ctx->pc = 0x1cfa54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 78), (uint16_t)GPR_U32(ctx, 0));
label_1cfa58:
    // 0x1cfa58: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_1cfa5c:
    if (ctx->pc == 0x1CFA5Cu) {
        ctx->pc = 0x1CFA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA58u;
        // 0x1cfa5c: 0xa600004c  sh          $zero, 0x4C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFA60u;
        goto label_1cfa60;
    }
    ctx->pc = 0x1CFA58u;
    {
        const bool branch_taken_0x1cfa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA58u;
        // 0x1cfa5c: 0xa600004c  sh          $zero, 0x4C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfa58) {
            ctx->pc = 0x1CF9A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf9a4;
        }
    }
    ctx->pc = 0x1CFA60u;
label_1cfa60:
    // 0x1cfa60: 0xc073f10  jal         func_1CFC40
label_1cfa64:
    if (ctx->pc == 0x1CFA64u) {
        ctx->pc = 0x1CFA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA60u;
        // 0x1cfa64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFA68u;
        goto label_1cfa68;
    }
    ctx->pc = 0x1CFA60u;
    SET_GPR_U32(ctx, 31, 0x1CFA68u);
    ctx->pc = 0x1CFA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFA60u;
    // 0x1cfa64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFC40u, 0x1CFA60u, 0x1CFA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA68u;
label_1cfa68:
    // 0x1cfa68: 0xc073ecc  jal         func_1CFB30
label_1cfa6c:
    if (ctx->pc == 0x1CFA6Cu) {
        ctx->pc = 0x1CFA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA68u;
        // 0x1cfa6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFA70u;
        goto label_1cfa70;
    }
    ctx->pc = 0x1CFA68u;
    SET_GPR_U32(ctx, 31, 0x1CFA70u);
    ctx->pc = 0x1CFA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFA68u;
    // 0x1cfa6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFB30u, 0x1CFA68u, 0x1CFA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFA70u;
label_1cfa70:
    // 0x1cfa70: 0x920300a6  lbu         $v1, 0xA6($s0)
    ctx->pc = 0x1cfa70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 166)));
label_1cfa74:
    // 0x1cfa74: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x1cfa74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
label_1cfa78:
    // 0x1cfa78: 0xa20300a6  sb          $v1, 0xA6($s0)
    ctx->pc = 0x1cfa78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 3));
label_1cfa7c:
    // 0x1cfa7c: 0x920300a6  lbu         $v1, 0xA6($s0)
    ctx->pc = 0x1cfa7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 166)));
label_1cfa80:
    // 0x1cfa80: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x1cfa80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
label_1cfa84:
    // 0x1cfa84: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_1cfa88:
    if (ctx->pc == 0x1CFA88u) {
        ctx->pc = 0x1CFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA84u;
        // 0x1cfa88: 0xa20300a6  sb          $v1, 0xA6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFA8Cu;
        goto label_1cfa8c;
    }
    ctx->pc = 0x1CFA84u;
    {
        const bool branch_taken_0x1cfa84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA84u;
        // 0x1cfa88: 0xa20300a6  sb          $v1, 0xA6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfa84) {
            ctx->pc = 0x1CF9C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf9c4;
        }
    }
    ctx->pc = 0x1CFA8Cu;
label_1cfa8c:
    // 0x1cfa8c: 0xc60c0038  lwc1        $f12, 0x38($s0)
    ctx->pc = 0x1cfa8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1cfa90:
    // 0x1cfa90: 0x920500a5  lbu         $a1, 0xA5($s0)
    ctx->pc = 0x1cfa90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 165)));
label_1cfa94:
    // 0x1cfa94: 0x8e060050  lw          $a2, 0x50($s0)
    ctx->pc = 0x1cfa94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_1cfa98:
    // 0x1cfa98: 0xc078a64  jal         func_1E2990
label_1cfa9c:
    if (ctx->pc == 0x1CFA9Cu) {
        ctx->pc = 0x1CFA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA98u;
        // 0x1cfa9c: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFAA0u;
        goto label_1cfaa0;
    }
    ctx->pc = 0x1CFA98u;
    SET_GPR_U32(ctx, 31, 0x1CFAA0u);
    ctx->pc = 0x1CFA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFA98u;
    // 0x1cfa9c: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2990u, 0x1CFA98u, 0x1CFAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAA0u;
label_1cfaa0:
    // 0x1cfaa0: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_1cfaa4:
    if (ctx->pc == 0x1CFAA4u) {
        ctx->pc = 0x1CFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAA0u;
        // 0x1cfaa4: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFAA8u;
        goto label_1cfaa8;
    }
    ctx->pc = 0x1CFAA0u;
    {
        const bool branch_taken_0x1cfaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAA0u;
        // 0x1cfaa4: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfaa0) {
            ctx->pc = 0x1CF9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf9d0;
        }
    }
    ctx->pc = 0x1CFAA8u;
label_1cfaa8:
    // 0x1cfaa8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x1cfaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_1cfaac:
    // 0x1cfaac: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1cfaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1cfab0:
    // 0x1cfab0: 0x8e150014  lw          $s5, 0x14($s0)
    ctx->pc = 0x1cfab0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1cfab4:
    // 0x1cfab4: 0x8c740010  lw          $s4, 0x10($v1)
    ctx->pc = 0x1cfab4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_1cfab8:
    // 0x1cfab8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1cfab8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1cfabc:
    // 0x1cfabc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1cfabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1cfac0:
    // 0x1cfac0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cfac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1cfac4:
    // 0x1cfac4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cfac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1cfac8:
    // 0x1cfac8: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x1cfac8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1cfacc:
    // 0x1cfacc: 0xa2b10024  sb          $s1, 0x24($s5)
    ctx->pc = 0x1cfaccu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 36), (uint8_t)GPR_U32(ctx, 17));
label_1cfad0:
    // 0x1cfad0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cfad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1cfad4:
    // 0x1cfad4: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1cfad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_1cfad8:
    // 0x1cfad8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1cfad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cfadc:
    // 0x1cfadc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1cfadcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1cfae0:
    // 0x1cfae0: 0x40f809  jalr        $v0
label_1cfae4:
    if (ctx->pc == 0x1CFAE4u) {
        ctx->pc = 0x1CFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAE0u;
        // 0x1cfae4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFAE8u;
        goto label_1cfae8;
    }
    ctx->pc = 0x1CFAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CFAE8u);
        ctx->pc = 0x1CFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAE0u;
        // 0x1cfae4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFAE0u, 0x1CFAE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CFAE8u;
label_1cfae8:
    // 0x1cfae8: 0x8eb50020  lw          $s5, 0x20($s5)
    ctx->pc = 0x1cfae8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_1cfaec:
    // 0x1cfaec: 0x16a0fff7  bnez        $s5, . + 4 + (-0x9 << 2)
label_1cfaf0:
    if (ctx->pc == 0x1CFAF0u) {
        ctx->pc = 0x1CFAF4u;
        goto label_1cfaf4;
    }
    ctx->pc = 0x1CFAECu;
    {
        const bool branch_taken_0x1cfaec = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfaec) {
            ctx->pc = 0x1CFACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfacc;
        }
    }
    ctx->pc = 0x1CFAF4u;
label_1cfaf4:
    // 0x1cfaf4: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
label_1cfaf8:
    if (ctx->pc == 0x1CFAF8u) {
        ctx->pc = 0x1CFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAF4u;
        // 0x1cfaf8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFAFCu;
        goto label_1cfafc;
    }
    ctx->pc = 0x1CFAF4u;
    {
        const bool branch_taken_0x1cfaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAF4u;
        // 0x1cfaf8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfaf4) {
            ctx->pc = 0x1CF9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf9dc;
        }
    }
    ctx->pc = 0x1CFAFCu;
label_1cfafc:
    // 0x1cfafc: 0x8603004c  lh          $v1, 0x4C($s0)
    ctx->pc = 0x1cfafcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
label_1cfb00:
    // 0x1cfb00: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1cfb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1cfb04:
    // 0x1cfb04: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_1cfb08:
    if (ctx->pc == 0x1CFB08u) {
        ctx->pc = 0x1CFB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB04u;
        // 0x1cfb08: 0xa603004c  sh          $v1, 0x4C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFB0Cu;
        goto label_1cfb0c;
    }
    ctx->pc = 0x1CFB04u;
    {
        const bool branch_taken_0x1cfb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB04u;
        // 0x1cfb08: 0xa603004c  sh          $v1, 0x4C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb04) {
            ctx->pc = 0x1CF9E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf9e4;
        }
    }
    ctx->pc = 0x1CFB0Cu;
label_1cfb0c:
    // 0x1cfb0c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1cfb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1cfb10:
    // 0x1cfb10: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cfb10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1cfb14:
    // 0x1cfb14: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cfb14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1cfb18:
    // 0x1cfb18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cfb18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1cfb1c:
    // 0x1cfb1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cfb1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1cfb20:
    // 0x1cfb20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cfb20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1cfb24:
    // 0x1cfb24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cfb24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1cfb28:
    // 0x1cfb28: 0x3e00008  jr          $ra
label_1cfb2c:
    if (ctx->pc == 0x1CFB2Cu) {
        ctx->pc = 0x1CFB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB28u;
        // 0x1cfb2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CFB30u;
        goto label_fallthrough_0x1cfb28;
    }
    ctx->pc = 0x1CFB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CFB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB28u;
        // 0x1cfb2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cfb28:
    ctx->pc = 0x1CFB30u;
}
