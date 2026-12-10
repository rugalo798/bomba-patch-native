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

// Function: sub_003229C0
// Address: 0x3229c0 - 0x323260
void sub_003229C0_0x3229c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003229C0_0x3229c0");
#endif

    switch (ctx->pc) {
        case 0x322a18u: goto label_322a18;
        case 0x322a24u: goto label_322a24;
        case 0x322a34u: goto label_322a34;
        case 0x322a50u: goto label_322a50;
        case 0x322a5cu: goto label_322a5c;
        case 0x322a68u: goto label_322a68;
        case 0x322a7cu: goto label_322a7c;
        case 0x322a8cu: goto label_322a8c;
        case 0x322ab4u: goto label_322ab4;
        case 0x322ad0u: goto label_322ad0;
        case 0x322b10u: goto label_322b10;
        case 0x322b44u: goto label_322b44;
        case 0x322b68u: goto label_322b68;
        case 0x322b74u: goto label_322b74;
        case 0x322b80u: goto label_322b80;
        case 0x322b94u: goto label_322b94;
        case 0x322bd0u: goto label_322bd0;
        case 0x322bf8u: goto label_322bf8;
        case 0x322c14u: goto label_322c14;
        case 0x322c24u: goto label_322c24;
        case 0x322c58u: goto label_322c58;
        case 0x322c64u: goto label_322c64;
        case 0x322c80u: goto label_322c80;
        case 0x322c9cu: goto label_322c9c;
        case 0x322cbcu: goto label_322cbc;
        case 0x322cd0u: goto label_322cd0;
        case 0x322cf0u: goto label_322cf0;
        case 0x322d10u: goto label_322d10;
        case 0x322d1cu: goto label_322d1c;
        case 0x322d2cu: goto label_322d2c;
        case 0x322d34u: goto label_322d34;
        case 0x322d5cu: goto label_322d5c;
        case 0x322d84u: goto label_322d84;
        case 0x322db8u: goto label_322db8;
        case 0x322dd0u: goto label_322dd0;
        case 0x322de8u: goto label_322de8;
        case 0x322df0u: goto label_322df0;
        case 0x322e08u: goto label_322e08;
        case 0x322e50u: goto label_322e50;
        case 0x322e5cu: goto label_322e5c;
        case 0x322e70u: goto label_322e70;
        case 0x322e80u: goto label_322e80;
        case 0x322e9cu: goto label_322e9c;
        case 0x322eb4u: goto label_322eb4;
        case 0x322ec8u: goto label_322ec8;
        case 0x322ed8u: goto label_322ed8;
        case 0x322ee8u: goto label_322ee8;
        case 0x322f00u: goto label_322f00;
        case 0x322f24u: goto label_322f24;
        case 0x322f3cu: goto label_322f3c;
        case 0x322f44u: goto label_322f44;
        case 0x322f54u: goto label_322f54;
        case 0x322fa4u: goto label_322fa4;
        case 0x322fb8u: goto label_322fb8;
        case 0x322fccu: goto label_322fcc;
        case 0x322fd8u: goto label_322fd8;
        case 0x322ff0u: goto label_322ff0;
        case 0x323000u: goto label_323000;
        case 0x323014u: goto label_323014;
        case 0x32302cu: goto label_32302c;
        case 0x323040u: goto label_323040;
        case 0x323050u: goto label_323050;
        case 0x32305cu: goto label_32305c;
        case 0x32307cu: goto label_32307c;
        case 0x323088u: goto label_323088;
        case 0x3230b0u: goto label_3230b0;
        case 0x323110u: goto label_323110;
        case 0x323118u: goto label_323118;
        case 0x323120u: goto label_323120;
        case 0x323130u: goto label_323130;
        case 0x323148u: goto label_323148;
        case 0x323158u: goto label_323158;
        case 0x323160u: goto label_323160;
        case 0x3231a0u: goto label_3231a0;
        case 0x3231acu: goto label_3231ac;
        case 0x3231bcu: goto label_3231bc;
        case 0x3231ccu: goto label_3231cc;
        case 0x3231d4u: goto label_3231d4;
        case 0x323210u: goto label_323210;
        case 0x32321cu: goto label_32321c;
        case 0x32322cu: goto label_32322c;
        case 0x32323cu: goto label_32323c;
        case 0x323244u: goto label_323244;
        default: break;
    }

    ctx->pc = 0x3229c0u;

    // 0x3229c0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x3229c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x3229c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3229c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x3229c8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3229c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x3229cc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3229ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3229d0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3229d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3229d4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3229d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3229d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3229d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3229dc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3229dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3229e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3229e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3229e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3229e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3229e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3229e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3229ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3229ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3229f0: 0x8cb40048  lw          $s4, 0x48($a1)
    ctx->pc = 0x3229f0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x3229f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3229f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3229f8: 0x8ca2003c  lw          $v0, 0x3C($a1)
    ctx->pc = 0x3229f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x3229fc: 0x321e00ff  andi        $fp, $s0, 0xFF
    ctx->pc = 0x3229fcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x322a00: 0x8cb60044  lw          $s6, 0x44($a1)
    ctx->pc = 0x322a00u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x322a04: 0x8cb30040  lw          $s3, 0x40($a1)
    ctx->pc = 0x322a04u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x322a08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a0c: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x322a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x322a10: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x322A10u;
    SET_GPR_U32(ctx, 31, 0x322A18u);
    ctx->pc = 0x322A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322A10u;
    // 0x322a14: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x322A10u, 0x322A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322A18u;
label_322a18:
    // 0x322a18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x322a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a1c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x322A1Cu;
    SET_GPR_U32(ctx, 31, 0x322A24u);
    ctx->pc = 0x322A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322A1Cu;
    // 0x322a20: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x322A1Cu, 0x322A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322A24u;
label_322a24:
    // 0x322a24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x322a24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322A2Cu;
    SET_GPR_U32(ctx, 31, 0x322A34u);
    ctx->pc = 0x322A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322A2Cu;
    // 0x322a30: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322A2Cu, 0x322A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322A34u;
label_322a34:
    // 0x322a34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a38: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x322a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a3c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x322a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a40: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x322a40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a44: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x322a44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a48: 0xc0c89e8  jal         func_3227A0
    ctx->pc = 0x322A48u;
    SET_GPR_U32(ctx, 31, 0x322A50u);
    ctx->pc = 0x322A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322A48u;
    // 0x322a4c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3227A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3227A0u, 0x322A48u, 0x322A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322A50u;
label_322a50:
    // 0x322a50: 0x27a400fc  addiu       $a0, $sp, 0xFC
    ctx->pc = 0x322a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x322a54: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x322A54u;
    SET_GPR_U32(ctx, 31, 0x322A5Cu);
    ctx->pc = 0x322A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322A54u;
    // 0x322a58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x322A54u, 0x322A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322A5Cu;
label_322a5c:
    // 0x322a5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x322a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x322a60: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x322A60u;
    SET_GPR_U32(ctx, 31, 0x322A68u);
    ctx->pc = 0x322A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322A60u;
    // 0x322a64: 0x27a400fe  addiu       $a0, $sp, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x322A60u, 0x322A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322A68u;
label_322a68:
    // 0x322a68: 0x3c0b82d  daddu       $s7, $fp, $zero
    ctx->pc = 0x322a68u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a6c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x322a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a70: 0x3ae20001  xori        $v0, $s7, 0x1
    ctx->pc = 0x322a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)1);
    // 0x322a74: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x322A74u;
    SET_GPR_U32(ctx, 31, 0x322A7Cu);
    ctx->pc = 0x322A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322A74u;
    // 0x322a78: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x322A74u, 0x322A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322A7Cu;
label_322a7c:
    // 0x322a7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x322a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322A84u;
    SET_GPR_U32(ctx, 31, 0x322A8Cu);
    ctx->pc = 0x322A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322A84u;
    // 0x322a88: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322A84u, 0x322A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322A8Cu;
label_322a8c:
    // 0x322a8c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x322a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x322a90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322a94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x322a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x322a98: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x322a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x322a9c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x322a9cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x322aa0: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x322aa0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x322aa4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x322aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x322aa8: 0x90460326  lbu         $a2, 0x326($v0)
    ctx->pc = 0x322aa8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 806)));
    // 0x322aac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322AACu;
    SET_GPR_U32(ctx, 31, 0x322AB4u);
    ctx->pc = 0x322AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322AACu;
    // 0x322ab0: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322AACu, 0x322AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322AB4u;
label_322ab4:
    // 0x322ab4: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x322ab4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x322ab8: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x322ab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322abc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322ac0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x322ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x322ac4: 0x90460324  lbu         $a2, 0x324($v0)
    ctx->pc = 0x322ac4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 804)));
    // 0x322ac8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322AC8u;
    SET_GPR_U32(ctx, 31, 0x322AD0u);
    ctx->pc = 0x322ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322AC8u;
    // 0x322acc: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322AC8u, 0x322AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322AD0u;
label_322ad0:
    // 0x322ad0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x322ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x322ad4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x322ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x322ad8: 0x245000fc  addiu       $s0, $v0, 0xFC
    ctx->pc = 0x322ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 252));
    // 0x322adc: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x322adcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x322ae0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x322AE0u;
    {
        const bool branch_taken_0x322ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x322AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x322AE0u;
        // 0x322ae4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x322ae0) {
            ctx->pc = 0x322B04u;
            goto label_322b04;
        }
    }
    ctx->pc = 0x322AE8u;
    // 0x322ae8: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x322ae8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x322aec: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x322aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x322af0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x322af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x322af4: 0x844200fc  lh          $v0, 0xFC($v0)
    ctx->pc = 0x322af4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 252)));
    // 0x322af8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x322AF8u;
    {
        const bool branch_taken_0x322af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x322af8) {
            ctx->pc = 0x322B04u;
            goto label_322b04;
        }
    }
    ctx->pc = 0x322B00u;
    // 0x322b00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x322b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_322b04:
    // 0x322b04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322b08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322B08u;
    SET_GPR_U32(ctx, 31, 0x322B10u);
    ctx->pc = 0x322B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322B08u;
    // 0x322b0c: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322B08u, 0x322B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322B10u;
label_322b10:
    // 0x322b10: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x322b10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x322b14: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x322b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x322b18: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x322b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x322b1c: 0x844200fc  lh          $v0, 0xFC($v0)
    ctx->pc = 0x322b1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 252)));
    // 0x322b20: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x322b20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x322b24: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x322b24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322b28: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x322B28u;
    {
        const bool branch_taken_0x322b28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x322b28) {
            ctx->pc = 0x322B38u;
            goto label_322b38;
        }
    }
    ctx->pc = 0x322B30u;
    // 0x322b30: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x322b30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x322b34: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x322b34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_322b38:
    // 0x322b38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322b3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322B3Cu;
    SET_GPR_U32(ctx, 31, 0x322B44u);
    ctx->pc = 0x322B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322B3Cu;
    // 0x322b40: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322B3Cu, 0x322B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322B44u;
label_322b44:
    // 0x322b44: 0x27a200fe  addiu       $v0, $sp, 0xFE
    ctx->pc = 0x322b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 254));
    // 0x322b48: 0x87a300fc  lh          $v1, 0xFC($sp)
    ctx->pc = 0x322b48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x322b4c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x322b4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x322b50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322b54: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x322b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x322b58: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x322b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x322b5c: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x322b5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x322b60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322B60u;
    SET_GPR_U32(ctx, 31, 0x322B68u);
    ctx->pc = 0x322B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322B60u;
    // 0x322b64: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322B60u, 0x322B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322B68u;
label_322b68:
    // 0x322b68: 0x92650005  lbu         $a1, 0x5($s3)
    ctx->pc = 0x322b68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x322b6c: 0xc0bf80c  jal         func_2FE030
    ctx->pc = 0x322B6Cu;
    SET_GPR_U32(ctx, 31, 0x322B74u);
    ctx->pc = 0x322B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322B6Cu;
    // 0x322b70: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE030u, 0x322B6Cu, 0x322B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322B74u;
label_322b74:
    // 0x322b74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x322b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322b78: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x322B78u;
    SET_GPR_U32(ctx, 31, 0x322B80u);
    ctx->pc = 0x322B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322B78u;
    // 0x322b7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x322B78u, 0x322B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322B80u;
label_322b80:
    // 0x322b80: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x322b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x322b84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x322b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x322b88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x322b88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x322b8c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x322B8Cu;
    SET_GPR_U32(ctx, 31, 0x322B94u);
    ctx->pc = 0x322B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322B8Cu;
    // 0x322b90: 0xafa200f0  sw          $v0, 0xF0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x322B8Cu, 0x322B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322B94u;
label_322b94:
    // 0x322b94: 0x92660005  lbu         $a2, 0x5($s3)
    ctx->pc = 0x322b94u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x322b98: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x322b98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x322b9c: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x322b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x322ba0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x322ba0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x322ba4: 0x27a200f4  addiu       $v0, $sp, 0xF4
    ctx->pc = 0x322ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x322ba8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322bac: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x322bacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x322bb0: 0x24050057  addiu       $a1, $zero, 0x57
    ctx->pc = 0x322bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x322bb4: 0xd71026  xor         $v0, $a2, $s7
    ctx->pc = 0x322bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 23));
    // 0x322bb8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x322bb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322bbc: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x322bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x322bc0: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x322bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x322bc4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x322bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322bc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322BC8u;
    SET_GPR_U32(ctx, 31, 0x322BD0u);
    ctx->pc = 0x322BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322BC8u;
    // 0x322bcc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322BC8u, 0x322BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322BD0u;
label_322bd0:
    // 0x322bd0: 0x3a02002d  xori        $v0, $s0, 0x2D
    ctx->pc = 0x322bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)45);
    // 0x322bd4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x322bd4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322bd8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x322BD8u;
    {
        const bool branch_taken_0x322bd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x322bd8) {
            ctx->pc = 0x322BECu;
            goto label_322bec;
        }
    }
    ctx->pc = 0x322BE0u;
    // 0x322be0: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x322be0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x322be4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x322be4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x322be8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322be8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_322bec:
    // 0x322bec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322bf0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322BF0u;
    SET_GPR_U32(ctx, 31, 0x322BF8u);
    ctx->pc = 0x322BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322BF0u;
    // 0x322bf4: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322BF0u, 0x322BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322BF8u;
label_322bf8:
    // 0x322bf8: 0x2a020023  slti        $v0, $s0, 0x23
    ctx->pc = 0x322bf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x322bfc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322bfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322c00: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x322C00u;
    {
        const bool branch_taken_0x322c00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x322c00) {
            ctx->pc = 0x322C18u;
            goto label_322c18;
        }
    }
    ctx->pc = 0x322C08u;
    // 0x322c08: 0x92650005  lbu         $a1, 0x5($s3)
    ctx->pc = 0x322c08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x322c0c: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x322C0Cu;
    SET_GPR_U32(ctx, 31, 0x322C14u);
    ctx->pc = 0x322C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322C0Cu;
    // 0x322c10: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x322C0Cu, 0x322C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322C14u;
label_322c14:
    // 0x322c14: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x322c14u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_322c18:
    // 0x322c18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322c1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322C1Cu;
    SET_GPR_U32(ctx, 31, 0x322C24u);
    ctx->pc = 0x322C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322C1Cu;
    // 0x322c20: 0x24050059  addiu       $a1, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322C1Cu, 0x322C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322C24u;
label_322c24:
    // 0x322c24: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x322c24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x322c28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x322c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x322c2c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x322c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x322c30: 0x8c4208d0  lw          $v0, 0x8D0($v0)
    ctx->pc = 0x322c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2256)));
    // 0x322c34: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x322c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322c38: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x322c38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322c3c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x322C3Cu;
    {
        const bool branch_taken_0x322c3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x322c3c) {
            ctx->pc = 0x322C4Cu;
            goto label_322c4c;
        }
    }
    ctx->pc = 0x322C44u;
    // 0x322c44: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x322c44u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x322c48: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x322c48u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_322c4c:
    // 0x322c4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322c50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322C50u;
    SET_GPR_U32(ctx, 31, 0x322C58u);
    ctx->pc = 0x322C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322C50u;
    // 0x322c54: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322C50u, 0x322C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322C58u;
label_322c58:
    // 0x322c58: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x322c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322c5c: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x322C5Cu;
    SET_GPR_U32(ctx, 31, 0x322C64u);
    ctx->pc = 0x322C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322C5Cu;
    // 0x322c60: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x322C5Cu, 0x322C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322C64u;
label_322c64:
    // 0x322c64: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x322c64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x322c68: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322c68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322c6c: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x322C6Cu;
    {
        const bool branch_taken_0x322c6c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x322c6c) {
            ctx->pc = 0x322C90u;
            goto label_322c90;
        }
    }
    ctx->pc = 0x322C74u;
    // 0x322c74: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x322c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322c78: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x322C78u;
    SET_GPR_U32(ctx, 31, 0x322C80u);
    ctx->pc = 0x322C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322C78u;
    // 0x322c7c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x322C78u, 0x322C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322C80u;
label_322c80:
    // 0x322c80: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x322c80u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x322c84: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x322C84u;
    {
        const bool branch_taken_0x322c84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x322c84) {
            ctx->pc = 0x322C90u;
            goto label_322c90;
        }
    }
    ctx->pc = 0x322C8Cu;
    // 0x322c8c: 0x2a46000d  slti        $a2, $s2, 0xD
    ctx->pc = 0x322c8cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
label_322c90:
    // 0x322c90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322c94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322C94u;
    SET_GPR_U32(ctx, 31, 0x322C9Cu);
    ctx->pc = 0x322C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322C94u;
    // 0x322c98: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322C94u, 0x322C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322C9Cu;
label_322c9c:
    // 0x322c9c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x322c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x322ca0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322ca4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x322ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x322ca8: 0x24050069  addiu       $a1, $zero, 0x69
    ctx->pc = 0x322ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x322cac: 0x8c5600f0  lw          $s6, 0xF0($v0)
    ctx->pc = 0x322cacu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x322cb0: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x322cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x322cb4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322CB4u;
    SET_GPR_U32(ctx, 31, 0x322CBCu);
    ctx->pc = 0x322CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322CB4u;
    // 0x322cb8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322CB4u, 0x322CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322CBCu;
label_322cbc:
    // 0x322cbc: 0x2c03026  xor         $a2, $s6, $zero
    ctx->pc = 0x322cbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 0));
    // 0x322cc0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322cc4: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x322cc4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322cc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322CC8u;
    SET_GPR_U32(ctx, 31, 0x322CD0u);
    ctx->pc = 0x322CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322CC8u;
    // 0x322ccc: 0x2405006c  addiu       $a1, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322CC8u, 0x322CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322CD0u;
label_322cd0:
    // 0x322cd0: 0x2a020023  slti        $v0, $s0, 0x23
    ctx->pc = 0x322cd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x322cd4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322cd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322cd8: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x322CD8u;
    {
        const bool branch_taken_0x322cd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x322cd8) {
            ctx->pc = 0x322CE4u;
            goto label_322ce4;
        }
    }
    ctx->pc = 0x322CE0u;
    // 0x322ce0: 0x2a06002a  slti        $a2, $s0, 0x2A
    ctx->pc = 0x322ce0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)42) ? 1 : 0);
label_322ce4:
    // 0x322ce4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322ce8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322CE8u;
    SET_GPR_U32(ctx, 31, 0x322CF0u);
    ctx->pc = 0x322CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322CE8u;
    // 0x322cec: 0x240500f3  addiu       $a1, $zero, 0xF3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322CE8u, 0x322CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322CF0u;
label_322cf0:
    // 0x322cf0: 0x2a02002a  slti        $v0, $s0, 0x2A
    ctx->pc = 0x322cf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)42) ? 1 : 0);
    // 0x322cf4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322cf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322cf8: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x322CF8u;
    {
        const bool branch_taken_0x322cf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x322cf8) {
            ctx->pc = 0x322D04u;
            goto label_322d04;
        }
    }
    ctx->pc = 0x322D00u;
    // 0x322d00: 0x2a06002d  slti        $a2, $s0, 0x2D
    ctx->pc = 0x322d00u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)45) ? 1 : 0);
label_322d04:
    // 0x322d04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322d08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322D08u;
    SET_GPR_U32(ctx, 31, 0x322D10u);
    ctx->pc = 0x322D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322D08u;
    // 0x322d0c: 0x240500fc  addiu       $a1, $zero, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322D08u, 0x322D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322D10u;
label_322d10:
    // 0x322d10: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x322d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x322d14: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x322D14u;
    SET_GPR_U32(ctx, 31, 0x322D1Cu);
    ctx->pc = 0x322D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322D14u;
    // 0x322d18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x322D14u, 0x322D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322D1Cu;
label_322d1c:
    // 0x322d1c: 0x27b000fa  addiu       $s0, $sp, 0xFA
    ctx->pc = 0x322d1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 250));
    // 0x322d20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x322d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x322d24: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x322D24u;
    SET_GPR_U32(ctx, 31, 0x322D2Cu);
    ctx->pc = 0x322D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322D24u;
    // 0x322d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x322D24u, 0x322D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322D2Cu;
label_322d2c:
    // 0x322d2c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x322D2Cu;
    SET_GPR_U32(ctx, 31, 0x322D34u);
    ctx->pc = 0x322D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322D2Cu;
    // 0x322d30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x322D2Cu, 0x322D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322D34u;
label_322d34:
    // 0x322d34: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x322d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x322d38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322d3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x322d3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x322d40: 0x3a42000d  xori        $v0, $s2, 0xD
    ctx->pc = 0x322d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)13);
    // 0x322d44: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x322d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x322d48: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x322d48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322d4c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x322d4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322d50: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x322d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x322d54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322D54u;
    SET_GPR_U32(ctx, 31, 0x322D5Cu);
    ctx->pc = 0x322D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322D54u;
    // 0x322d58: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322D54u, 0x322D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322D5Cu;
label_322d5c:
    // 0x322d5c: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x322d5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x322d60: 0x87a300f8  lh          $v1, 0xF8($sp)
    ctx->pc = 0x322d60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x322d64: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x322d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x322d68: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x322D68u;
    {
        const bool branch_taken_0x322d68 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x322d68) {
            ctx->pc = 0x322D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x322D68u;
            // 0x322d6c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x322D70u;
            goto label_322d70;
        }
    }
    ctx->pc = 0x322D70u;
label_322d70:
    // 0x322d70: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x322d70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x322d74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322d78: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322d78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322d7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322D7Cu;
    SET_GPR_U32(ctx, 31, 0x322D84u);
    ctx->pc = 0x322D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322D7Cu;
    // 0x322d80: 0x24050073  addiu       $a1, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322D7Cu, 0x322D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322D84u;
label_322d84:
    // 0x322d84: 0x3ae30001  xori        $v1, $s7, 0x1
    ctx->pc = 0x322d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)1);
    // 0x322d88: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x322d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x322d8c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x322d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x322d90: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x322d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x322d94: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x322d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x322d98: 0x245600f8  addiu       $s6, $v0, 0xF8
    ctx->pc = 0x322d98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
    // 0x322d9c: 0x247000f8  addiu       $s0, $v1, 0xF8
    ctx->pc = 0x322d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 248));
    // 0x322da0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322da4: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x322da4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x322da8: 0x2405007a  addiu       $a1, $zero, 0x7A
    ctx->pc = 0x322da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x322dac: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x322dacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x322db0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322DB0u;
    SET_GPR_U32(ctx, 31, 0x322DB8u);
    ctx->pc = 0x322DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322DB0u;
    // 0x322db4: 0x43302a  slt         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322DB0u, 0x322DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322DB8u;
label_322db8:
    // 0x322db8: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x322db8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x322dbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322dc0: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x322dc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x322dc4: 0x2405007b  addiu       $a1, $zero, 0x7B
    ctx->pc = 0x322dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x322dc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322DC8u;
    SET_GPR_U32(ctx, 31, 0x322DD0u);
    ctx->pc = 0x322DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322DC8u;
    // 0x322dcc: 0x62302a  slt         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322DC8u, 0x322DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322DD0u;
label_322dd0:
    // 0x322dd0: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x322dd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x322dd4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322dd8: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x322dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x322ddc: 0x573026  xor         $a2, $v0, $s7
    ctx->pc = 0x322ddcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
    // 0x322de0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322DE0u;
    SET_GPR_U32(ctx, 31, 0x322DE8u);
    ctx->pc = 0x322DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322DE0u;
    // 0x322de4: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322DE0u, 0x322DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322DE8u;
label_322de8:
    // 0x322de8: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x322DE8u;
    SET_GPR_U32(ctx, 31, 0x322DF0u);
    ctx->pc = 0x322DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322DE8u;
    // 0x322dec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x322DE8u, 0x322DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322DF0u;
label_322df0:
    // 0x322df0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x322df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x322df4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x322df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x322df8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x322df8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x322dfc: 0x27b000ec  addiu       $s0, $sp, 0xEC
    ctx->pc = 0x322dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x322e00: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x322E00u;
    SET_GPR_U32(ctx, 31, 0x322E08u);
    ctx->pc = 0x322E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322E00u;
    // 0x322e04: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x322E00u, 0x322E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322E08u;
label_322e08:
    // 0x322e08: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x322e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x322e0c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x322e0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x322e10: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x322e10u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x322e14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x322e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x322e18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x322e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322e1c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x322e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x322e20: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x322E20u;
    {
        const bool branch_taken_0x322e20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x322E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x322E20u;
        // 0x322e24: 0xae050000  sw          $a1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x322e20) {
            ctx->pc = 0x322E44u;
            goto label_322e44;
        }
    }
    ctx->pc = 0x322E28u;
    // 0x322e28: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x322e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x322e2c: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x322E2Cu;
    {
        const bool branch_taken_0x322e2c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x322e2c) {
            ctx->pc = 0x322E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x322E2Cu;
            // 0x322e30: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x322E34u;
            goto label_322e34;
        }
    }
    ctx->pc = 0x322E34u;
label_322e34:
    // 0x322e34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x322e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x322e38: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x322E38u;
    {
        const bool branch_taken_0x322e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x322e38) {
            ctx->pc = 0x322E44u;
            goto label_322e44;
        }
    }
    ctx->pc = 0x322E40u;
    // 0x322e40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x322e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_322e44:
    // 0x322e44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322e48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322E48u;
    SET_GPR_U32(ctx, 31, 0x322E50u);
    ctx->pc = 0x322E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322E48u;
    // 0x322e4c: 0x2405008a  addiu       $a1, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322E48u, 0x322E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322E50u;
label_322e50:
    // 0x322e50: 0x92650005  lbu         $a1, 0x5($s3)
    ctx->pc = 0x322e50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x322e54: 0xc0bf80c  jal         func_2FE030
    ctx->pc = 0x322E54u;
    SET_GPR_U32(ctx, 31, 0x322E5Cu);
    ctx->pc = 0x322E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322E54u;
    // 0x322e58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE030u, 0x322E54u, 0x322E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322E5Cu;
label_322e5c:
    // 0x322e5c: 0x2842002c  slti        $v0, $v0, 0x2C
    ctx->pc = 0x322e5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)44) ? 1 : 0);
    // 0x322e60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322e64: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322e64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322e68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322E68u;
    SET_GPR_U32(ctx, 31, 0x322E70u);
    ctx->pc = 0x322E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322E68u;
    // 0x322e6c: 0x2405008b  addiu       $a1, $zero, 0x8B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322E68u, 0x322E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322E70u;
label_322e70:
    // 0x322e70: 0x92860044  lbu         $a2, 0x44($s4)
    ctx->pc = 0x322e70u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x322e74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322e78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322E78u;
    SET_GPR_U32(ctx, 31, 0x322E80u);
    ctx->pc = 0x322E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322E78u;
    // 0x322e7c: 0x2405008f  addiu       $a1, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322E78u, 0x322E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322E80u;
label_322e80:
    // 0x322e80: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x322e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x322e84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322e88: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x322e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x322e8c: 0x24050093  addiu       $a1, $zero, 0x93
    ctx->pc = 0x322e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x322e90: 0x8c5000e8  lw          $s0, 0xE8($v0)
    ctx->pc = 0x322e90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 232)));
    // 0x322e94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322E94u;
    SET_GPR_U32(ctx, 31, 0x322E9Cu);
    ctx->pc = 0x322E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322E94u;
    // 0x322e98: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322E94u, 0x322E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322E9Cu;
label_322e9c:
    // 0x322e9c: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x322e9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x322ea0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322ea4: 0x38560001  xori        $s6, $v0, 0x1
    ctx->pc = 0x322ea4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322ea8: 0x24050094  addiu       $a1, $zero, 0x94
    ctx->pc = 0x322ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x322eac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322EACu;
    SET_GPR_U32(ctx, 31, 0x322EB4u);
    ctx->pc = 0x322EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322EACu;
    // 0x322eb0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322EACu, 0x322EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322EB4u;
label_322eb4:
    // 0x322eb4: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x322eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x322eb8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322ebc: 0x90460042  lbu         $a2, 0x42($v0)
    ctx->pc = 0x322ebcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x322ec0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322EC0u;
    SET_GPR_U32(ctx, 31, 0x322EC8u);
    ctx->pc = 0x322EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322EC0u;
    // 0x322ec4: 0x24050096  addiu       $a1, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322EC0u, 0x322EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322EC8u;
label_322ec8:
    // 0x322ec8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x322ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322ecc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322ed0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322ED0u;
    SET_GPR_U32(ctx, 31, 0x322ED8u);
    ctx->pc = 0x322ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322ED0u;
    // 0x322ed4: 0x24050099  addiu       $a1, $zero, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322ED0u, 0x322ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322ED8u;
label_322ed8:
    // 0x322ed8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x322ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322edc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322ee0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322EE0u;
    SET_GPR_U32(ctx, 31, 0x322EE8u);
    ctx->pc = 0x322EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322EE0u;
    // 0x322ee4: 0x2405009c  addiu       $a1, $zero, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322EE0u, 0x322EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322EE8u;
label_322ee8:
    // 0x322ee8: 0x9263000e  lbu         $v1, 0xE($s3)
    ctx->pc = 0x322ee8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x322eec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322ef0: 0x9262000f  lbu         $v0, 0xF($s3)
    ctx->pc = 0x322ef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x322ef4: 0x2405009f  addiu       $a1, $zero, 0x9F
    ctx->pc = 0x322ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x322ef8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322EF8u;
    SET_GPR_U32(ctx, 31, 0x322F00u);
    ctx->pc = 0x322EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322EF8u;
    // 0x322efc: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322EF8u, 0x322F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322F00u;
label_322f00:
    // 0x322f00: 0x2a42000e  slti        $v0, $s2, 0xE
    ctx->pc = 0x322f00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x322f04: 0x2332021  addu        $a0, $s1, $s3
    ctx->pc = 0x322f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x322f08: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x322f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322f0c: 0x2490000e  addiu       $s0, $a0, 0xE
    ctx->pc = 0x322f0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 14));
    // 0x322f10: 0x9082000e  lbu         $v0, 0xE($a0)
    ctx->pc = 0x322f10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x322f14: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x322f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x322f18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322f1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322F1Cu;
    SET_GPR_U32(ctx, 31, 0x322F24u);
    ctx->pc = 0x322F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322F1Cu;
    // 0x322f20: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322F1Cu, 0x322F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322F24u;
label_322f24:
    // 0x322f24: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x322f24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x322f28: 0x2a43000d  slti        $v1, $s2, 0xD
    ctx->pc = 0x322f28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x322f2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322f30: 0x240500a4  addiu       $a1, $zero, 0xA4
    ctx->pc = 0x322f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x322f34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322F34u;
    SET_GPR_U32(ctx, 31, 0x322F3Cu);
    ctx->pc = 0x322F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322F34u;
    // 0x322f38: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322F34u, 0x322F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322F3Cu;
label_322f3c:
    // 0x322f3c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x322F3Cu;
    SET_GPR_U32(ctx, 31, 0x322F44u);
    ctx->pc = 0x322F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322F3Cu;
    // 0x322f40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x322F3Cu, 0x322F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322F44u;
label_322f44:
    // 0x322f44: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x322f44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x322f48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x322f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x322f4c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x322F4Cu;
    SET_GPR_U32(ctx, 31, 0x322F54u);
    ctx->pc = 0x322F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322F4Cu;
    // 0x322f50: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x322F4Cu, 0x322F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322F54u;
label_322f54:
    // 0x322f54: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x322f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x322f58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x322f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322f5c: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x322f5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x322f60: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x322f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322f64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x322F64u;
    {
        const bool branch_taken_0x322f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x322F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x322F64u;
        // 0x322f68: 0x31c3f  dsra32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x322f64) {
            ctx->pc = 0x322F74u;
            goto label_322f74;
        }
    }
    ctx->pc = 0x322F6Cu;
    // 0x322f6c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x322f6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x322f70: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x322f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_322f74:
    // 0x322f74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x322F74u;
    {
        const bool branch_taken_0x322f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x322f74) {
            ctx->pc = 0x322F98u;
            goto label_322f98;
        }
    }
    ctx->pc = 0x322F7Cu;
    // 0x322f7c: 0x2031023  subu        $v0, $s0, $v1
    ctx->pc = 0x322f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x322f80: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x322F80u;
    {
        const bool branch_taken_0x322f80 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x322f80) {
            ctx->pc = 0x322F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x322F80u;
            // 0x322f84: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x322F88u;
            goto label_322f88;
        }
    }
    ctx->pc = 0x322F88u;
label_322f88:
    // 0x322f88: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x322f88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x322f8c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x322F8Cu;
    {
        const bool branch_taken_0x322f8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x322f8c) {
            ctx->pc = 0x322F98u;
            goto label_322f98;
        }
    }
    ctx->pc = 0x322F94u;
    // 0x322f94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x322f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_322f98:
    // 0x322f98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322f9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322F9Cu;
    SET_GPR_U32(ctx, 31, 0x322FA4u);
    ctx->pc = 0x322FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322F9Cu;
    // 0x322fa0: 0x240500a8  addiu       $a1, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322F9Cu, 0x322FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322FA4u;
label_322fa4:
    // 0x322fa4: 0x2a42000e  slti        $v0, $s2, 0xE
    ctx->pc = 0x322fa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x322fa8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322fac: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x322facu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x322fb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322FB0u;
    SET_GPR_U32(ctx, 31, 0x322FB8u);
    ctx->pc = 0x322FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322FB0u;
    // 0x322fb4: 0x240500ac  addiu       $a1, $zero, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322FB0u, 0x322FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322FB8u;
label_322fb8:
    // 0x322fb8: 0x3a42000d  xori        $v0, $s2, 0xD
    ctx->pc = 0x322fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)13);
    // 0x322fbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322fc0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x322fc0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x322fc4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322FC4u;
    SET_GPR_U32(ctx, 31, 0x322FCCu);
    ctx->pc = 0x322FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322FC4u;
    // 0x322fc8: 0x240500ad  addiu       $a1, $zero, 0xAD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322FC4u, 0x322FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322FCCu;
label_322fcc:
    // 0x322fcc: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x322fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x322fd0: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x322FD0u;
    SET_GPR_U32(ctx, 31, 0x322FD8u);
    ctx->pc = 0x322FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322FD0u;
    // 0x322fd4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x322FD0u, 0x322FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322FD8u;
label_322fd8:
    // 0x322fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x322fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322fdc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322fe0: 0x2a420011  slti        $v0, $s2, 0x11
    ctx->pc = 0x322fe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x322fe4: 0x240500ae  addiu       $a1, $zero, 0xAE
    ctx->pc = 0x322fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    // 0x322fe8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322FE8u;
    SET_GPR_U32(ctx, 31, 0x322FF0u);
    ctx->pc = 0x322FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322FE8u;
    // 0x322fec: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322FE8u, 0x322FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x322FF0u;
label_322ff0:
    // 0x322ff0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x322ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x322ff4: 0x240500b1  addiu       $a1, $zero, 0xB1
    ctx->pc = 0x322ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    // 0x322ff8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x322FF8u;
    SET_GPR_U32(ctx, 31, 0x323000u);
    ctx->pc = 0x322FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x322FF8u;
    // 0x322ffc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x322FF8u, 0x323000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323000u;
label_323000:
    // 0x323000: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x323000u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x323004: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x323004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323008: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x323008u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32300c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32300Cu;
    SET_GPR_U32(ctx, 31, 0x323014u);
    ctx->pc = 0x323010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32300Cu;
    // 0x323010: 0x240500b2  addiu       $a1, $zero, 0xB2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32300Cu, 0x323014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323014u;
label_323014:
    // 0x323014: 0x3a42000d  xori        $v0, $s2, 0xD
    ctx->pc = 0x323014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)13);
    // 0x323018: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x323018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32301c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x32301cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x323020: 0x240500b3  addiu       $a1, $zero, 0xB3
    ctx->pc = 0x323020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    // 0x323024: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323024u;
    SET_GPR_U32(ctx, 31, 0x32302Cu);
    ctx->pc = 0x323028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323024u;
    // 0x323028: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323024u, 0x32302Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32302Cu;
label_32302c:
    // 0x32302c: 0x2a42000e  slti        $v0, $s2, 0xE
    ctx->pc = 0x32302cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x323030: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x323030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323034: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x323034u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x323038: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323038u;
    SET_GPR_U32(ctx, 31, 0x323040u);
    ctx->pc = 0x32303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323038u;
    // 0x32303c: 0x240500b4  addiu       $a1, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323038u, 0x323040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323040u;
label_323040:
    // 0x323040: 0x2a46000d  slti        $a2, $s2, 0xD
    ctx->pc = 0x323040u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x323044: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x323044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323048: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323048u;
    SET_GPR_U32(ctx, 31, 0x323050u);
    ctx->pc = 0x32304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323048u;
    // 0x32304c: 0x240500b7  addiu       $a1, $zero, 0xB7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323048u, 0x323050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323050u;
label_323050:
    // 0x323050: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x323050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323054: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x323054u;
    SET_GPR_U32(ctx, 31, 0x32305Cu);
    ctx->pc = 0x323058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323054u;
    // 0x323058: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x323054u, 0x32305Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32305Cu;
label_32305c:
    // 0x32305c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x32305cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x323060: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x323060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323064: 0x3a42000d  xori        $v0, $s2, 0xD
    ctx->pc = 0x323064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)13);
    // 0x323068: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x323068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x32306c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x32306cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x323070: 0x240500bd  addiu       $a1, $zero, 0xBD
    ctx->pc = 0x323070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 189));
    // 0x323074: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323074u;
    SET_GPR_U32(ctx, 31, 0x32307Cu);
    ctx->pc = 0x323078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323074u;
    // 0x323078: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323074u, 0x32307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32307Cu;
label_32307c:
    // 0x32307c: 0x92650005  lbu         $a1, 0x5($s3)
    ctx->pc = 0x32307cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x323080: 0xc0bf80c  jal         func_2FE030
    ctx->pc = 0x323080u;
    SET_GPR_U32(ctx, 31, 0x323088u);
    ctx->pc = 0x323084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323080u;
    // 0x323084: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE030u, 0x323080u, 0x323088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323088u;
label_323088:
    // 0x323088: 0x28420023  slti        $v0, $v0, 0x23
    ctx->pc = 0x323088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x32308c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32308cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x323090: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x323090u;
    {
        const bool branch_taken_0x323090 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x323090) {
            ctx->pc = 0x3230A4u;
            goto label_3230a4;
        }
    }
    ctx->pc = 0x323098u;
    // 0x323098: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x323098u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x32309c: 0x573026  xor         $a2, $v0, $s7
    ctx->pc = 0x32309cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
    // 0x3230a0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x3230a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3230a4:
    // 0x3230a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3230a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3230a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3230A8u;
    SET_GPR_U32(ctx, 31, 0x3230B0u);
    ctx->pc = 0x3230ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3230A8u;
    // 0x3230ac: 0x240500be  addiu       $a1, $zero, 0xBE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3230A8u, 0x3230B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3230B0u;
label_3230b0:
    // 0x3230b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3230b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3230b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3230b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3230b8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3230b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3230bc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3230bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3230c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3230c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3230c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3230c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3230c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3230c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3230cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3230ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3230d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3230d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3230d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3230d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3230d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3230d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3230dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3230DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3230E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3230DCu;
        // 0x3230e0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3230DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3230E4u;
    // 0x3230e4: 0x0  nop
    ctx->pc = 0x3230e4u;
    // NOP
    // 0x3230e8: 0x0  nop
    ctx->pc = 0x3230e8u;
    // NOP
    // 0x3230ec: 0x0  nop
    ctx->pc = 0x3230ecu;
    // NOP
    // 0x3230f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3230f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3230f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3230f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3230f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3230f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3230fc: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x3230fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x323100: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x323100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x323104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x323104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323108: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x323108u;
    SET_GPR_U32(ctx, 31, 0x323110u);
    ctx->pc = 0x32310Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323108u;
    // 0x32310c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x323108u, 0x323110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323110u;
label_323110:
    // 0x323110: 0xc0bcf0c  jal         func_2F3C30
    ctx->pc = 0x323110u;
    SET_GPR_U32(ctx, 31, 0x323118u);
    ctx->pc = 0x323114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323110u;
    // 0x323114: 0x27a40038  addiu       $a0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C30u, 0x323110u, 0x323118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323118u;
label_323118:
    // 0x323118: 0xc0bceac  jal         func_2F3AB0
    ctx->pc = 0x323118u;
    SET_GPR_U32(ctx, 31, 0x323120u);
    ctx->pc = 0x2F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3AB0u, 0x323118u, 0x323120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323120u;
label_323120:
    // 0x323120: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x323120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323124: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x323124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x323128: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323128u;
    SET_GPR_U32(ctx, 31, 0x323130u);
    ctx->pc = 0x32312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323128u;
    // 0x32312c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323128u, 0x323130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323130u;
label_323130:
    // 0x323130: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x323130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x323134: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x323134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x323138: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x323138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32313c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x32313cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x323140: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x323140u;
    SET_GPR_U32(ctx, 31, 0x323148u);
    ctx->pc = 0x323144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323140u;
    // 0x323144: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x323140u, 0x323148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323148u;
label_323148:
    // 0x323148: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x323148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x32314c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x32314cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x323150: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x323150u;
    SET_GPR_U32(ctx, 31, 0x323158u);
    ctx->pc = 0x323154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323150u;
    // 0x323154: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x323150u, 0x323158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323158u;
label_323158:
    // 0x323158: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x323158u;
    SET_GPR_U32(ctx, 31, 0x323160u);
    ctx->pc = 0x32315Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323158u;
    // 0x32315c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x323158u, 0x323160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323160u;
label_323160:
    // 0x323160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x323160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x323164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x323164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x323168: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x323168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32316c: 0x3e00008  jr          $ra
    ctx->pc = 0x32316Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x323170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32316Cu;
        // 0x323170: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32316Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323174u;
    // 0x323174: 0x0  nop
    ctx->pc = 0x323174u;
    // NOP
    // 0x323178: 0x0  nop
    ctx->pc = 0x323178u;
    // NOP
    // 0x32317c: 0x0  nop
    ctx->pc = 0x32317cu;
    // NOP
    // 0x323180: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x323180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x323184: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x323184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x323188: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x323188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32318c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x32318cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x323190: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x323190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x323194: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x323194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323198: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x323198u;
    SET_GPR_U32(ctx, 31, 0x3231A0u);
    ctx->pc = 0x32319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323198u;
    // 0x32319c: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x323198u, 0x3231A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3231A0u;
label_3231a0:
    // 0x3231a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3231a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3231a4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3231A4u;
    SET_GPR_U32(ctx, 31, 0x3231ACu);
    ctx->pc = 0x3231A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3231A4u;
    // 0x3231a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3231A4u, 0x3231ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3231ACu;
label_3231ac:
    // 0x3231ac: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x3231acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3231b0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x3231b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x3231b4: 0xc0c86f8  jal         func_321BE0
    ctx->pc = 0x3231B4u;
    SET_GPR_U32(ctx, 31, 0x3231BCu);
    ctx->pc = 0x3231B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3231B4u;
    // 0x3231b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x321BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x321BE0u, 0x3231B4u, 0x3231BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3231BCu;
label_3231bc:
    // 0x3231bc: 0x240400a6  addiu       $a0, $zero, 0xA6
    ctx->pc = 0x3231bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x3231c0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x3231c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x3231c4: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3231C4u;
    SET_GPR_U32(ctx, 31, 0x3231CCu);
    ctx->pc = 0x3231C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3231C4u;
    // 0x3231c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3231C4u, 0x3231CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3231CCu;
label_3231cc:
    // 0x3231cc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3231CCu;
    SET_GPR_U32(ctx, 31, 0x3231D4u);
    ctx->pc = 0x3231D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3231CCu;
    // 0x3231d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3231CCu, 0x3231D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3231D4u;
label_3231d4:
    // 0x3231d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3231d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3231d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3231d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3231dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3231dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3231e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3231E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3231E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3231E0u;
        // 0x3231e4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3231E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3231E8u;
    // 0x3231e8: 0x0  nop
    ctx->pc = 0x3231e8u;
    // NOP
    // 0x3231ec: 0x0  nop
    ctx->pc = 0x3231ecu;
    // NOP
    // 0x3231f0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x3231f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x3231f4: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x3231f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x3231f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3231f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3231fc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x3231fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x323200: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x323200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x323204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x323204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323208: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x323208u;
    SET_GPR_U32(ctx, 31, 0x323210u);
    ctx->pc = 0x32320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323208u;
    // 0x32320c: 0x27a40150  addiu       $a0, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x323208u, 0x323210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323210u;
label_323210:
    // 0x323210: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x323210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x323214: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x323214u;
    SET_GPR_U32(ctx, 31, 0x32321Cu);
    ctx->pc = 0x323218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323214u;
    // 0x323218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x323214u, 0x32321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32321Cu;
label_32321c:
    // 0x32321c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x32321cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x323220: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x323220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x323224: 0xc0c87cc  jal         func_321F30
    ctx->pc = 0x323224u;
    SET_GPR_U32(ctx, 31, 0x32322Cu);
    ctx->pc = 0x323228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323224u;
    // 0x323228: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x321F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x321F30u, 0x323224u, 0x32322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32322Cu;
label_32322c:
    // 0x32322c: 0x240400a5  addiu       $a0, $zero, 0xA5
    ctx->pc = 0x32322cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x323230: 0x27a50150  addiu       $a1, $sp, 0x150
    ctx->pc = 0x323230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x323234: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x323234u;
    SET_GPR_U32(ctx, 31, 0x32323Cu);
    ctx->pc = 0x323238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323234u;
    // 0x323238: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x323234u, 0x32323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32323Cu;
label_32323c:
    // 0x32323c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32323Cu;
    SET_GPR_U32(ctx, 31, 0x323244u);
    ctx->pc = 0x323240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32323Cu;
    // 0x323240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32323Cu, 0x323244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323244u;
label_323244:
    // 0x323244: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x323244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x323248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x323248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32324c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32324cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x323250: 0x3e00008  jr          $ra
    ctx->pc = 0x323250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x323254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323250u;
        // 0x323254: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323258u;
    // 0x323258: 0x0  nop
    ctx->pc = 0x323258u;
    // NOP
    // 0x32325c: 0x0  nop
    ctx->pc = 0x32325cu;
    // NOP
    ctx->pc = 0x323260u;
}
