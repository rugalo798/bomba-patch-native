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

// Function: sub_002BB990
// Address: 0x2bb990 - 0x2bbb00
void sub_002BB990_0x2bb990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB990_0x2bb990");
#endif

    switch (ctx->pc) {
        case 0x2bb9c8u: goto label_2bb9c8;
        case 0x2bba38u: goto label_2bba38;
        case 0x2bbac8u: goto label_2bbac8;
        default: break;
    }

    ctx->pc = 0x2bb990u;

    // 0x2bb990: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2bb990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2bb994: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2bb994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2bb998: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2bb998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2bb99c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2bb99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2bb9a0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2bb9a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb9a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bb9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bb9a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bb9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bb9ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb9b0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2bb9b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb9b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bb9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bb9b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bb9b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb9bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2bb9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb9c0: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2BB9C0u;
    SET_GPR_U32(ctx, 31, 0x2BB9C8u);
    ctx->pc = 0x2BB9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB9C0u;
    // 0x2bb9c4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2BB9C0u, 0x2BB9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB9C8u;
label_2bb9c8:
    // 0x2bb9c8: 0x151840  sll         $v1, $s5, 1
    ctx->pc = 0x2bb9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x2bb9cc: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x2bb9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2bb9d0: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x2bb9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x2bb9d4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2bb9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2bb9d8: 0x3a040  sll         $s4, $v1, 1
    ctx->pc = 0x2bb9d8u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2bb9dc: 0x29880  sll         $s3, $v0, 2
    ctx->pc = 0x2bb9dcu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2bb9e0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bb9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bb9e4: 0x26420078  addiu       $v0, $s2, 0x78
    ctx->pc = 0x2bb9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    // 0x2bb9e8: 0x346418b4  ori         $a0, $v1, 0x18B4
    ctx->pc = 0x2bb9e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6324);
    // 0x2bb9ec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2bb9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bb9f0: 0xa2230010  sb          $v1, 0x10($s1)
    ctx->pc = 0x2bb9f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bb9f4: 0x2641821  addu        $v1, $s3, $a0
    ctx->pc = 0x2bb9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x2bb9f8: 0x749021  addu        $s2, $v1, $s4
    ctx->pc = 0x2bb9f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2bb9fc: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2bb9fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2bba00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2bba00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2bba04: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x2bba04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x2bba08: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x2bba08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x2bba0c: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x2bba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x2bba10: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x2bba10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
    // 0x2bba14: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x2bba14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x2bba18: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x2bba18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x2bba1c: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x2bba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
    // 0x2bba20: 0xae230030  sw          $v1, 0x30($s1)
    ctx->pc = 0x2bba20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 3));
    // 0x2bba24: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x2bba24u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2bba28: 0x92220034  lbu         $v0, 0x34($s1)
    ctx->pc = 0x2bba28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2bba2c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bba30: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BBA30u;
    SET_GPR_U32(ctx, 31, 0x2BBA38u);
    ctx->pc = 0x2BBA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBA30u;
    // 0x2bba34: 0x2a22821  addu        $a1, $s5, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BBA30u, 0x2BBA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBA38u;
label_2bba38:
    // 0x2bba38: 0x92260034  lbu         $a2, 0x34($s1)
    ctx->pc = 0x2bba38u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2bba3c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2bba3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2bba40: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2bba40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2bba44: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2bba44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2bba48: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2bba48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2bba4c: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x2bba4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x2bba50: 0xae250014  sw          $a1, 0x14($s1)
    ctx->pc = 0x2bba50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 5));
    // 0x2bba54: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x2bba54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x2bba58: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x2bba58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
    // 0x2bba5c: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x2bba5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
    // 0x2bba60: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x2bba60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bba64: 0x9043003d  lbu         $v1, 0x3D($v0)
    ctx->pc = 0x2bba64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 61)));
    // 0x2bba68: 0xa223000b  sb          $v1, 0xB($s1)
    ctx->pc = 0x2bba68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bba6c: 0x9043002a  lbu         $v1, 0x2A($v0)
    ctx->pc = 0x2bba6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x2bba70: 0xa223000a  sb          $v1, 0xA($s1)
    ctx->pc = 0x2bba70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bba74: 0x92250034  lbu         $a1, 0x34($s1)
    ctx->pc = 0x2bba74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2bba78: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2bba78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2bba7c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2bba7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2bba80: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2bba80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2bba84: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2bba84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2bba88: 0xa2230003  sb          $v1, 0x3($s1)
    ctx->pc = 0x2bba88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bba8c: 0x92250034  lbu         $a1, 0x34($s1)
    ctx->pc = 0x2bba8cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2bba90: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2bba90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2bba94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2bba94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2bba98: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2bba98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2bba9c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2bba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2bbaa0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2bbaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2bbaa4: 0xa2230005  sb          $v1, 0x5($s1)
    ctx->pc = 0x2bbaa4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbaa8: 0x90430034  lbu         $v1, 0x34($v0)
    ctx->pc = 0x2bbaa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2bbaac: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x2bbaacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbab0: 0x90420032  lbu         $v0, 0x32($v0)
    ctx->pc = 0x2bbab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x2bbab4: 0xa2220008  sb          $v0, 0x8($s1)
    ctx->pc = 0x2bbab4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x2bbab8: 0x92220035  lbu         $v0, 0x35($s1)
    ctx->pc = 0x2bbab8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
    // 0x2bbabc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2bbabcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2bbac0: 0xc0b8954  jal         func_2E2550
    ctx->pc = 0x2BBAC0u;
    SET_GPR_U32(ctx, 31, 0x2BBAC8u);
    ctx->pc = 0x2BBAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBAC0u;
    // 0x2bbac4: 0x2a22821  addu        $a1, $s5, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2550u, 0x2BBAC0u, 0x2BBAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBAC8u;
label_2bbac8:
    // 0x2bbac8: 0x8443000a  lh          $v1, 0xA($v0)
    ctx->pc = 0x2bbac8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2bbacc: 0xa6230042  sh          $v1, 0x42($s1)
    ctx->pc = 0x2bbaccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x2bbad0: 0x90430037  lbu         $v1, 0x37($v0)
    ctx->pc = 0x2bbad0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 55)));
    // 0x2bbad4: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x2bbad4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bbad8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2bbad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2bbadc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2bbadcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bbae0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2bbae0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bbae4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bbae4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bbae8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bbae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bbaec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bbaecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bbaf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bbaf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bbaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBAF4u;
        // 0x2bbaf8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBAFCu;
    // 0x2bbafc: 0x0  nop
    ctx->pc = 0x2bbafcu;
    // NOP
    ctx->pc = 0x2bbb00u;
}
