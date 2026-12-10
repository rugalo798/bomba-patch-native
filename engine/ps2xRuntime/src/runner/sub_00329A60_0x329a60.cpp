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

// Function: sub_00329A60
// Address: 0x329a60 - 0x329c90
void sub_00329A60_0x329a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329A60_0x329a60");
#endif

    switch (ctx->pc) {
        case 0x329aa8u: goto label_329aa8;
        case 0x329ac4u: goto label_329ac4;
        case 0x329af0u: goto label_329af0;
        case 0x329b08u: goto label_329b08;
        case 0x329b44u: goto label_329b44;
        case 0x329b6cu: goto label_329b6c;
        case 0x329b78u: goto label_329b78;
        case 0x329b8cu: goto label_329b8c;
        case 0x329b9cu: goto label_329b9c;
        case 0x329bacu: goto label_329bac;
        case 0x329bc0u: goto label_329bc0;
        case 0x329bd8u: goto label_329bd8;
        case 0x329be8u: goto label_329be8;
        case 0x329bfcu: goto label_329bfc;
        case 0x329c0cu: goto label_329c0c;
        case 0x329c1cu: goto label_329c1c;
        case 0x329c30u: goto label_329c30;
        case 0x329c40u: goto label_329c40;
        case 0x329c50u: goto label_329c50;
        case 0x329c60u: goto label_329c60;
        case 0x329c68u: goto label_329c68;
        default: break;
    }

    ctx->pc = 0x329a60u;

    // 0x329a60: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x329a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x329a64: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x329a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x329a68: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x329a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x329a6c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x329a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x329a70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x329a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x329a74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x329a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x329a78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x329a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x329a7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x329a80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x329a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x329a84: 0x9043f4a6  lbu         $v1, -0xB5A($v0)
    ctx->pc = 0x329a84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F4A6u));
    // 0x329a88: 0x8c95004c  lw          $s5, 0x4C($a0)
    ctx->pc = 0x329a88u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x329a8c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x329a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x329a90: 0x14620073  bne         $v1, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x329A90u;
    {
        const bool branch_taken_0x329a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x329A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A90u;
        // 0x329a94: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329a90) {
            ctx->pc = 0x329C60u;
            goto label_329c60;
        }
    }
    ctx->pc = 0x329A98u;
    // 0x329a98: 0x92a60015  lbu         $a2, 0x15($s5)
    ctx->pc = 0x329a98u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 21)));
    // 0x329a9c: 0x27a4009f  addiu       $a0, $sp, 0x9F
    ctx->pc = 0x329a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x329aa0: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x329AA0u;
    SET_GPR_U32(ctx, 31, 0x329AA8u);
    ctx->pc = 0x329AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329AA0u;
    // 0x329aa4: 0x27a5009e  addiu       $a1, $sp, 0x9E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 158));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x329AA0u, 0x329AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329AA8u;
label_329aa8:
    // 0x329aa8: 0x92a5004b  lbu         $a1, 0x4B($s5)
    ctx->pc = 0x329aa8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 75)));
    // 0x329aac: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x329aacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x329ab0: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x329AB0u;
    {
        const bool branch_taken_0x329ab0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x329AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AB0u;
        // 0x329ab4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329ab0) {
            ctx->pc = 0x329B00u;
            goto label_329b00;
        }
    }
    ctx->pc = 0x329AB8u;
    // 0x329ab8: 0x93a4009f  lbu         $a0, 0x9F($sp)
    ctx->pc = 0x329ab8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x329abc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x329abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329ac0: 0x93a3009e  lbu         $v1, 0x9E($sp)
    ctx->pc = 0x329ac0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 158)));
label_329ac4:
    // 0x329ac4: 0x90c2003c  lbu         $v0, 0x3C($a2)
    ctx->pc = 0x329ac4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 60)));
    // 0x329ac8: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x329AC8u;
    {
        const bool branch_taken_0x329ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x329ac8) {
            ctx->pc = 0x329AF0u;
            goto label_329af0;
        }
    }
    ctx->pc = 0x329AD0u;
    // 0x329ad0: 0x90c2003d  lbu         $v0, 0x3D($a2)
    ctx->pc = 0x329ad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 61)));
    // 0x329ad4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x329AD4u;
    {
        const bool branch_taken_0x329ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x329ad4) {
            ctx->pc = 0x329AF0u;
            goto label_329af0;
        }
    }
    ctx->pc = 0x329ADCu;
    // 0x329adc: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x329adcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x329ae0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x329ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x329ae4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x329ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x329ae8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x329AE8u;
    {
        const bool branch_taken_0x329ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AE8u;
        // 0x329aec: 0x9051003e  lbu         $s1, 0x3E($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 62)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329ae8) {
            ctx->pc = 0x329B00u;
            goto label_329b00;
        }
    }
    ctx->pc = 0x329AF0u;
label_329af0:
    // 0x329af0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x329af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x329af4: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x329af4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x329af8: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x329AF8u;
    {
        const bool branch_taken_0x329af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x329AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AF8u;
        // 0x329afc: 0x24c60003  addiu       $a2, $a2, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329af8) {
            ctx->pc = 0x329AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_329ac4;
        }
    }
    ctx->pc = 0x329B00u;
label_329b00:
    // 0x329b00: 0xc0bc868  jal         func_2F21A0
    ctx->pc = 0x329B00u;
    SET_GPR_U32(ctx, 31, 0x329B08u);
    ctx->pc = 0x329B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B00u;
    // 0x329b04: 0x92a40015  lbu         $a0, 0x15($s5) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F21A0u, 0x329B00u, 0x329B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B08u;
label_329b08:
    // 0x329b08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x329b08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329b0c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x329b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x329b10: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x329b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x329b14: 0xc443a5b0  lwc1        $f3, -0x5A50($v0)
    ctx->pc = 0x329b14u;
    { uint32_t bits = FAST_READ32(0x39A5B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x329b18: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x329b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x329b1c: 0xc442a5b4  lwc1        $f2, -0x5A4C($v0)
    ctx->pc = 0x329b1cu;
    { uint32_t bits = FAST_READ32(0x39A5B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x329b20: 0xe7a30070  swc1        $f3, 0x70($sp)
    ctx->pc = 0x329b20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x329b24: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x329b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x329b28: 0xc441a5b8  lwc1        $f1, -0x5A48($v0)
    ctx->pc = 0x329b28u;
    { uint32_t bits = FAST_READ32(0x39A5B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x329b2c: 0xe7a20074  swc1        $f2, 0x74($sp)
    ctx->pc = 0x329b2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x329b30: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x329b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x329b34: 0xc440a5bc  lwc1        $f0, -0x5A44($v0)
    ctx->pc = 0x329b34u;
    { uint32_t bits = FAST_READ32(0x39A5BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x329b38: 0xe7a10078  swc1        $f1, 0x78($sp)
    ctx->pc = 0x329b38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x329b3c: 0xc259d98  jal         func_967660
    ctx->pc = 0x329B3Cu;
    SET_GPR_U32(ctx, 31, 0x329B44u);
    ctx->pc = 0x329B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B3Cu;
    // 0x329b40: 0xe7a0007c  swc1        $f0, 0x7C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x967660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967660u, 0x329B3Cu, 0x329B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B44u;
label_329b44:
    // 0x329b44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x329b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x329b48: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329b4c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x329b4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x329b50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x329b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x329b54: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x329b54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x329b58: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x329b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x329b5c: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x329b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x329b60: 0x8c540070  lw          $s4, 0x70($v0)
    ctx->pc = 0x329b60u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x329b64: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x329B64u;
    SET_GPR_U32(ctx, 31, 0x329B6Cu);
    ctx->pc = 0x329B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B64u;
    // 0x329b68: 0x27a60098  addiu       $a2, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x329B64u, 0x329B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B6Cu;
label_329b6c:
    // 0x329b6c: 0x92a50013  lbu         $a1, 0x13($s5)
    ctx->pc = 0x329b6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 19)));
    // 0x329b70: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x329B70u;
    SET_GPR_U32(ctx, 31, 0x329B78u);
    ctx->pc = 0x329B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B70u;
    // 0x329b74: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x329B70u, 0x329B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B78u;
label_329b78:
    // 0x329b78: 0x3a820002  xori        $v0, $s4, 0x2
    ctx->pc = 0x329b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)2);
    // 0x329b7c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329b80: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329b80u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329b84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329B84u;
    SET_GPR_U32(ctx, 31, 0x329B8Cu);
    ctx->pc = 0x329B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B84u;
    // 0x329b88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329B84u, 0x329B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B8Cu;
label_329b8c:
    // 0x329b8c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329b90: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x329b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x329b94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329B94u;
    SET_GPR_U32(ctx, 31, 0x329B9Cu);
    ctx->pc = 0x329B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B94u;
    // 0x329b98: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329B94u, 0x329B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B9Cu;
label_329b9c:
    // 0x329b9c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329ba0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x329ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x329ba4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329BA4u;
    SET_GPR_U32(ctx, 31, 0x329BACu);
    ctx->pc = 0x329BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329BA4u;
    // 0x329ba8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329BA4u, 0x329BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329BACu;
label_329bac:
    // 0x329bac: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x329bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x329bb0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329bb4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329bb4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329bb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329BB8u;
    SET_GPR_U32(ctx, 31, 0x329BC0u);
    ctx->pc = 0x329BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329BB8u;
    // 0x329bbc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329BB8u, 0x329BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329BC0u;
label_329bc0:
    // 0x329bc0: 0x12102b  sltu        $v0, $zero, $s2
    ctx->pc = 0x329bc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x329bc4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329bc8: 0x38550001  xori        $s5, $v0, 0x1
    ctx->pc = 0x329bc8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x329bcc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x329bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x329bd0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329BD0u;
    SET_GPR_U32(ctx, 31, 0x329BD8u);
    ctx->pc = 0x329BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329BD0u;
    // 0x329bd4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329BD0u, 0x329BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329BD8u;
label_329bd8:
    // 0x329bd8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329bdc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x329bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x329be0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329BE0u;
    SET_GPR_U32(ctx, 31, 0x329BE8u);
    ctx->pc = 0x329BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329BE0u;
    // 0x329be4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329BE0u, 0x329BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329BE8u;
label_329be8:
    // 0x329be8: 0x3a820003  xori        $v0, $s4, 0x3
    ctx->pc = 0x329be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)3);
    // 0x329bec: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329bf0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329bf0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329bf4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329BF4u;
    SET_GPR_U32(ctx, 31, 0x329BFCu);
    ctx->pc = 0x329BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329BF4u;
    // 0x329bf8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329BF4u, 0x329BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329BFCu;
label_329bfc:
    // 0x329bfc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x329bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329c00: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329c04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329C04u;
    SET_GPR_U32(ctx, 31, 0x329C0Cu);
    ctx->pc = 0x329C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C04u;
    // 0x329c08: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329C04u, 0x329C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C0Cu;
label_329c0c:
    // 0x329c0c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329c10: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x329c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x329c14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329C14u;
    SET_GPR_U32(ctx, 31, 0x329C1Cu);
    ctx->pc = 0x329C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C14u;
    // 0x329c18: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329C14u, 0x329C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C1Cu;
label_329c1c:
    // 0x329c1c: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x329c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x329c20: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329c24: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x329c24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x329c28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329C28u;
    SET_GPR_U32(ctx, 31, 0x329C30u);
    ctx->pc = 0x329C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C28u;
    // 0x329c2c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329C28u, 0x329C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C30u;
label_329c30:
    // 0x329c30: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x329c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329c34: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329c38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329C38u;
    SET_GPR_U32(ctx, 31, 0x329C40u);
    ctx->pc = 0x329C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C38u;
    // 0x329c3c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329C38u, 0x329C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C40u;
label_329c40:
    // 0x329c40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x329c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329c44: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x329c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329c48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329C48u;
    SET_GPR_U32(ctx, 31, 0x329C50u);
    ctx->pc = 0x329C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C48u;
    // 0x329c4c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329C48u, 0x329C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C50u;
label_329c50:
    // 0x329c50: 0x24040099  addiu       $a0, $zero, 0x99
    ctx->pc = 0x329c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x329c54: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x329c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x329c58: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x329C58u;
    SET_GPR_U32(ctx, 31, 0x329C60u);
    ctx->pc = 0x329C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C58u;
    // 0x329c5c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x329C58u, 0x329C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C60u;
label_329c60:
    // 0x329c60: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x329C60u;
    SET_GPR_U32(ctx, 31, 0x329C68u);
    ctx->pc = 0x329C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C60u;
    // 0x329c64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x329C60u, 0x329C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C68u;
label_329c68:
    // 0x329c68: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x329c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x329c6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x329c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x329c70: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x329c70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x329c74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x329c74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x329c78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x329c78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x329c7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x329c7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x329c80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329c80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x329c84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x329c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329c88: 0x3e00008  jr          $ra
    ctx->pc = 0x329C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C88u;
        // 0x329c8c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329C90u;
}
