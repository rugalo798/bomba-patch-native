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

// Function: sub_00164A40
// Address: 0x164a40 - 0x164c48
void sub_00164A40_0x164a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164A40_0x164a40");
#endif

    switch (ctx->pc) {
        case 0x164a40u: goto label_164a40;
        case 0x164a44u: goto label_164a44;
        case 0x164a48u: goto label_164a48;
        case 0x164a4cu: goto label_164a4c;
        case 0x164a50u: goto label_164a50;
        case 0x164a54u: goto label_164a54;
        case 0x164a58u: goto label_164a58;
        case 0x164a5cu: goto label_164a5c;
        case 0x164a60u: goto label_164a60;
        case 0x164a64u: goto label_164a64;
        case 0x164a68u: goto label_164a68;
        case 0x164a6cu: goto label_164a6c;
        case 0x164a70u: goto label_164a70;
        case 0x164a74u: goto label_164a74;
        case 0x164a78u: goto label_164a78;
        case 0x164a7cu: goto label_164a7c;
        case 0x164a80u: goto label_164a80;
        case 0x164a84u: goto label_164a84;
        case 0x164a88u: goto label_164a88;
        case 0x164a8cu: goto label_164a8c;
        case 0x164a90u: goto label_164a90;
        case 0x164a94u: goto label_164a94;
        case 0x164a98u: goto label_164a98;
        case 0x164a9cu: goto label_164a9c;
        case 0x164aa0u: goto label_164aa0;
        case 0x164aa4u: goto label_164aa4;
        case 0x164aa8u: goto label_164aa8;
        case 0x164aacu: goto label_164aac;
        case 0x164ab0u: goto label_164ab0;
        case 0x164ab4u: goto label_164ab4;
        case 0x164ab8u: goto label_164ab8;
        case 0x164abcu: goto label_164abc;
        case 0x164ac0u: goto label_164ac0;
        case 0x164ac4u: goto label_164ac4;
        case 0x164ac8u: goto label_164ac8;
        case 0x164accu: goto label_164acc;
        case 0x164ad0u: goto label_164ad0;
        case 0x164ad4u: goto label_164ad4;
        case 0x164ad8u: goto label_164ad8;
        case 0x164adcu: goto label_164adc;
        case 0x164ae0u: goto label_164ae0;
        case 0x164ae4u: goto label_164ae4;
        case 0x164ae8u: goto label_164ae8;
        case 0x164aecu: goto label_164aec;
        case 0x164af0u: goto label_164af0;
        case 0x164af4u: goto label_164af4;
        case 0x164af8u: goto label_164af8;
        case 0x164afcu: goto label_164afc;
        case 0x164b00u: goto label_164b00;
        case 0x164b04u: goto label_164b04;
        case 0x164b08u: goto label_164b08;
        case 0x164b0cu: goto label_164b0c;
        case 0x164b10u: goto label_164b10;
        case 0x164b14u: goto label_164b14;
        case 0x164b18u: goto label_164b18;
        case 0x164b1cu: goto label_164b1c;
        case 0x164b20u: goto label_164b20;
        case 0x164b24u: goto label_164b24;
        case 0x164b28u: goto label_164b28;
        case 0x164b2cu: goto label_164b2c;
        case 0x164b30u: goto label_164b30;
        case 0x164b34u: goto label_164b34;
        case 0x164b38u: goto label_164b38;
        case 0x164b3cu: goto label_164b3c;
        case 0x164b40u: goto label_164b40;
        case 0x164b44u: goto label_164b44;
        case 0x164b48u: goto label_164b48;
        case 0x164b4cu: goto label_164b4c;
        case 0x164b50u: goto label_164b50;
        case 0x164b54u: goto label_164b54;
        case 0x164b58u: goto label_164b58;
        case 0x164b5cu: goto label_164b5c;
        case 0x164b60u: goto label_164b60;
        case 0x164b64u: goto label_164b64;
        case 0x164b68u: goto label_164b68;
        case 0x164b6cu: goto label_164b6c;
        case 0x164b70u: goto label_164b70;
        case 0x164b74u: goto label_164b74;
        case 0x164b78u: goto label_164b78;
        case 0x164b7cu: goto label_164b7c;
        case 0x164b80u: goto label_164b80;
        case 0x164b84u: goto label_164b84;
        case 0x164b88u: goto label_164b88;
        case 0x164b8cu: goto label_164b8c;
        case 0x164b90u: goto label_164b90;
        case 0x164b94u: goto label_164b94;
        case 0x164b98u: goto label_164b98;
        case 0x164b9cu: goto label_164b9c;
        case 0x164ba0u: goto label_164ba0;
        case 0x164ba4u: goto label_164ba4;
        case 0x164ba8u: goto label_164ba8;
        case 0x164bacu: goto label_164bac;
        case 0x164bb0u: goto label_164bb0;
        case 0x164bb4u: goto label_164bb4;
        case 0x164bb8u: goto label_164bb8;
        case 0x164bbcu: goto label_164bbc;
        case 0x164bc0u: goto label_164bc0;
        case 0x164bc4u: goto label_164bc4;
        case 0x164bc8u: goto label_164bc8;
        case 0x164bccu: goto label_164bcc;
        case 0x164bd0u: goto label_164bd0;
        case 0x164bd4u: goto label_164bd4;
        case 0x164bd8u: goto label_164bd8;
        case 0x164bdcu: goto label_164bdc;
        case 0x164be0u: goto label_164be0;
        case 0x164be4u: goto label_164be4;
        case 0x164be8u: goto label_164be8;
        case 0x164becu: goto label_164bec;
        case 0x164bf0u: goto label_164bf0;
        case 0x164bf4u: goto label_164bf4;
        case 0x164bf8u: goto label_164bf8;
        case 0x164bfcu: goto label_164bfc;
        case 0x164c00u: goto label_164c00;
        case 0x164c04u: goto label_164c04;
        case 0x164c08u: goto label_164c08;
        case 0x164c0cu: goto label_164c0c;
        case 0x164c10u: goto label_164c10;
        case 0x164c14u: goto label_164c14;
        case 0x164c18u: goto label_164c18;
        case 0x164c1cu: goto label_164c1c;
        case 0x164c20u: goto label_164c20;
        case 0x164c24u: goto label_164c24;
        case 0x164c28u: goto label_164c28;
        case 0x164c2cu: goto label_164c2c;
        case 0x164c30u: goto label_164c30;
        case 0x164c34u: goto label_164c34;
        case 0x164c38u: goto label_164c38;
        case 0x164c3cu: goto label_164c3c;
        case 0x164c40u: goto label_164c40;
        case 0x164c44u: goto label_164c44;
        default: break;
    }

    ctx->pc = 0x164a40u;

label_164a40:
    // 0x164a40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x164a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_164a44:
    // 0x164a44: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x164a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_164a48:
    // 0x164a48: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x164a48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_164a4c:
    // 0x164a4c: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x164a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_164a50:
    // 0x164a50: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x164a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
label_164a54:
    // 0x164a54: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x164a54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_164a58:
    // 0x164a58: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x164a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
label_164a5c:
    // 0x164a5c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x164a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_164a60:
    // 0x164a60: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x164a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_164a64:
    // 0x164a64: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x164a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_164a68:
    // 0x164a68: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x164a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_164a6c:
    // 0x164a6c: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x164a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
label_164a70:
    // 0x164a70: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x164a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_164a74:
    // 0x164a74: 0xc0571fc  jal         func_15C7F0
label_164a78:
    if (ctx->pc == 0x164A78u) {
        ctx->pc = 0x164A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A74u;
        // 0x164a78: 0x8ec4000c  lw          $a0, 0xC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164A7Cu;
        goto label_164a7c;
    }
    ctx->pc = 0x164A74u;
    SET_GPR_U32(ctx, 31, 0x164A7Cu);
    ctx->pc = 0x164A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164A74u;
    // 0x164a78: 0x8ec4000c  lw          $a0, 0xC($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7F0u, 0x164A74u, 0x164A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164A7Cu;
label_164a7c:
    // 0x164a7c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x164a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_164a80:
    // 0x164a80: 0xac6273fc  sw          $v0, 0x73FC($v1)
    ctx->pc = 0x164a80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 29692), GPR_U32(ctx, 2));
label_164a84:
    // 0x164a84: 0xc057786  jal         func_15DE18
label_164a88:
    if (ctx->pc == 0x164A88u) {
        ctx->pc = 0x164A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A84u;
        // 0x164a88: 0x8ec40004  lw          $a0, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164A8Cu;
        goto label_164a8c;
    }
    ctx->pc = 0x164A84u;
    SET_GPR_U32(ctx, 31, 0x164A8Cu);
    ctx->pc = 0x164A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164A84u;
    // 0x164a88: 0x8ec40004  lw          $a0, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE18u, 0x164A84u, 0x164A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164A8Cu;
label_164a8c:
    // 0x164a8c: 0xc05549a  jal         func_155268
label_164a90:
    if (ctx->pc == 0x164A90u) {
        ctx->pc = 0x164A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A8Cu;
        // 0x164a90: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164A94u;
        goto label_164a94;
    }
    ctx->pc = 0x164A8Cu;
    SET_GPR_U32(ctx, 31, 0x164A94u);
    ctx->pc = 0x164A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164A8Cu;
    // 0x164a90: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x164A8Cu, 0x164A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164A94u;
label_164a94:
    // 0x164a94: 0x1ae00014  blez        $s7, . + 4 + (0x14 << 2)
label_164a98:
    if (ctx->pc == 0x164A98u) {
        ctx->pc = 0x164A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A94u;
        // 0x164a98: 0x8ed50048  lw          $s5, 0x48($s6) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164A9Cu;
        goto label_164a9c;
    }
    ctx->pc = 0x164A94u;
    {
        const bool branch_taken_0x164a94 = (GPR_S64(ctx, 23) <= 0);
        ctx->pc = 0x164A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A94u;
        // 0x164a98: 0x8ed50048  lw          $s5, 0x48($s6) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164a94) {
            ctx->pc = 0x164AE8u;
            goto label_164ae8;
        }
    }
    ctx->pc = 0x164A9Cu;
label_164a9c:
    // 0x164a9c: 0x26d10018  addiu       $s1, $s6, 0x18
    ctx->pc = 0x164a9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
label_164aa0:
    // 0x164aa0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x164aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_164aa4:
    // 0x164aa4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x164aa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_164aa8:
    // 0x164aa8: 0x1480c0  sll         $s0, $s4, 3
    ctx->pc = 0x164aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_164aac:
    // 0x164aac: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x164aacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_164ab0:
    // 0x164ab0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x164ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_164ab4:
    // 0x164ab4: 0x153040  sll         $a2, $s5, 1
    ctx->pc = 0x164ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
label_164ab8:
    // 0x164ab8: 0x3b03821  addu        $a3, $sp, $s0
    ctx->pc = 0x164ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
label_164abc:
    // 0x164abc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x164abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_164ac0:
    // 0x164ac0: 0x40f809  jalr        $v0
label_164ac4:
    if (ctx->pc == 0x164AC4u) {
        ctx->pc = 0x164AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164AC0u;
        // 0x164ac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164AC8u;
        goto label_164ac8;
    }
    ctx->pc = 0x164AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164AC8u);
        ctx->pc = 0x164AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164AC0u;
        // 0x164ac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164AC0u, 0x164AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164AC8u;
label_164ac8:
    // 0x164ac8: 0x297202a  slt         $a0, $s4, $s7
    ctx->pc = 0x164ac8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_164acc:
    // 0x164acc: 0x27a20004  addiu       $v0, $sp, 0x4
    ctx->pc = 0x164accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_164ad0:
    // 0x164ad0: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x164ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_164ad4:
    // 0x164ad4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x164ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_164ad8:
    // 0x164ad8: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x164ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_164adc:
    // 0x164adc: 0x75102b  sltu        $v0, $v1, $s5
    ctx->pc = 0x164adcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_164ae0:
    // 0x164ae0: 0x1480ffef  bnez        $a0, . + 4 + (-0x11 << 2)
label_164ae4:
    if (ctx->pc == 0x164AE4u) {
        ctx->pc = 0x164AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164AE0u;
        // 0x164ae4: 0x62a80b  movn        $s5, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164AE8u;
        goto label_164ae8;
    }
    ctx->pc = 0x164AE0u;
    {
        const bool branch_taken_0x164ae0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x164AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164AE0u;
        // 0x164ae4: 0x62a80b  movn        $s5, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164ae0) {
            ctx->pc = 0x164AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164aa0;
        }
    }
    ctx->pc = 0x164AE8u;
label_164ae8:
    // 0x164ae8: 0x1ae00024  blez        $s7, . + 4 + (0x24 << 2)
label_164aec:
    if (ctx->pc == 0x164AECu) {
        ctx->pc = 0x164AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164AE8u;
        // 0x164aec: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164AF0u;
        goto label_164af0;
    }
    ctx->pc = 0x164AE8u;
    {
        const bool branch_taken_0x164ae8 = (GPR_S64(ctx, 23) <= 0);
        ctx->pc = 0x164AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164AE8u;
        // 0x164aec: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164ae8) {
            ctx->pc = 0x164B7Cu;
            goto label_164b7c;
        }
    }
    ctx->pc = 0x164AF0u;
label_164af0:
    // 0x164af0: 0x15f040  sll         $fp, $s5, 1
    ctx->pc = 0x164af0u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
label_164af4:
    // 0x164af4: 0x26d30018  addiu       $s3, $s6, 0x18
    ctx->pc = 0x164af4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
label_164af8:
    // 0x164af8: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x164af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_164afc:
    // 0x164afc: 0x0  nop
    ctx->pc = 0x164afcu;
    // NOP
label_164b00:
    // 0x164b00: 0x1480c0  sll         $s0, $s4, 3
    ctx->pc = 0x164b00u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_164b04:
    // 0x164b04: 0x3b08821  addu        $s1, $sp, $s0
    ctx->pc = 0x164b04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
label_164b08:
    // 0x164b08: 0x509021  addu        $s2, $v0, $s0
    ctx->pc = 0x164b08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_164b0c:
    // 0x164b0c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x164b0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_164b10:
    // 0x164b10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164b14:
    // 0x164b14: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x164b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_164b18:
    // 0x164b18: 0xc05cf10  jal         func_173C40
label_164b1c:
    if (ctx->pc == 0x164B1Cu) {
        ctx->pc = 0x164B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B18u;
        // 0x164b1c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164B20u;
        goto label_164b20;
    }
    ctx->pc = 0x164B18u;
    SET_GPR_U32(ctx, 31, 0x164B20u);
    ctx->pc = 0x164B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164B18u;
    // 0x164b1c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x164B18u, 0x164B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164B20u;
label_164b20:
    // 0x164b20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x164b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_164b24:
    // 0x164b24: 0x27a20004  addiu       $v0, $sp, 0x4
    ctx->pc = 0x164b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_164b28:
    // 0x164b28: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x164b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_164b2c:
    // 0x164b2c: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x164b2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_164b30:
    // 0x164b30: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x164b30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_164b34:
    // 0x164b34: 0xc06fbc0  jal         func_1BEF00
label_164b38:
    if (ctx->pc == 0x164B38u) {
        ctx->pc = 0x164B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B34u;
        // 0x164b38: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164B3Cu;
        goto label_164b3c;
    }
    ctx->pc = 0x164B34u;
    SET_GPR_U32(ctx, 31, 0x164B3Cu);
    ctx->pc = 0x164B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164B34u;
    // 0x164b38: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x164B34u, 0x164B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164B3Cu;
label_164b3c:
    // 0x164b3c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x164b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_164b40:
    // 0x164b40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x164b40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_164b44:
    // 0x164b44: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x164b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_164b48:
    // 0x164b48: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x164b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_164b4c:
    // 0x164b4c: 0x40f809  jalr        $v0
label_164b50:
    if (ctx->pc == 0x164B50u) {
        ctx->pc = 0x164B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B4Cu;
        // 0x164b50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164B54u;
        goto label_164b54;
    }
    ctx->pc = 0x164B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164B54u);
        ctx->pc = 0x164B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B4Cu;
        // 0x164b50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164B4Cu, 0x164B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164B54u;
label_164b54:
    // 0x164b54: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x164b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_164b58:
    // 0x164b58: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x164b58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_164b5c:
    // 0x164b5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x164b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_164b60:
    // 0x164b60: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x164b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_164b64:
    // 0x164b64: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x164b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_164b68:
    // 0x164b68: 0x40f809  jalr        $v0
label_164b6c:
    if (ctx->pc == 0x164B6Cu) {
        ctx->pc = 0x164B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B68u;
        // 0x164b6c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164B70u;
        goto label_164b70;
    }
    ctx->pc = 0x164B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164B70u);
        ctx->pc = 0x164B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B68u;
        // 0x164b6c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164B68u, 0x164B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164B70u;
label_164b70:
    // 0x164b70: 0x297182a  slt         $v1, $s4, $s7
    ctx->pc = 0x164b70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_164b74:
    // 0x164b74: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
label_164b78:
    if (ctx->pc == 0x164B78u) {
        ctx->pc = 0x164B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B74u;
        // 0x164b78: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164B7Cu;
        goto label_164b7c;
    }
    ctx->pc = 0x164B74u;
    {
        const bool branch_taken_0x164b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x164B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B74u;
        // 0x164b78: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164b74) {
            ctx->pc = 0x164B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164b00;
        }
    }
    ctx->pc = 0x164B7Cu;
label_164b7c:
    // 0x164b7c: 0x8ec200a8  lw          $v0, 0xA8($s6)
    ctx->pc = 0x164b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 168)));
label_164b80:
    // 0x164b80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x164b80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_164b84:
    // 0x164b84: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x164b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_164b88:
    // 0x164b88: 0xc0554a0  jal         func_155280
label_164b8c:
    if (ctx->pc == 0x164B8Cu) {
        ctx->pc = 0x164B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B88u;
        // 0x164b8c: 0xaec200a8  sw          $v0, 0xA8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164B90u;
        goto label_164b90;
    }
    ctx->pc = 0x164B88u;
    SET_GPR_U32(ctx, 31, 0x164B90u);
    ctx->pc = 0x164B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164B88u;
    // 0x164b8c: 0xaec200a8  sw          $v0, 0xA8($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x164B88u, 0x164B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164B90u;
label_164b90:
    // 0x164b90: 0x1ae0000e  blez        $s7, . + 4 + (0xE << 2)
label_164b94:
    if (ctx->pc == 0x164B94u) {
        ctx->pc = 0x164B98u;
        goto label_164b98;
    }
    ctx->pc = 0x164B90u;
    {
        const bool branch_taken_0x164b90 = (GPR_S64(ctx, 23) <= 0);
        if (branch_taken_0x164b90) {
            ctx->pc = 0x164BCCu;
            goto label_164bcc;
        }
    }
    ctx->pc = 0x164B98u;
label_164b98:
    // 0x164b98: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x164b98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_164b9c:
    // 0x164b9c: 0x26d00018  addiu       $s0, $s6, 0x18
    ctx->pc = 0x164b9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
label_164ba0:
    // 0x164ba0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x164ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_164ba4:
    // 0x164ba4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x164ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_164ba8:
    // 0x164ba8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x164ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_164bac:
    // 0x164bac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x164bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_164bb0:
    // 0x164bb0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x164bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_164bb4:
    // 0x164bb4: 0x40f809  jalr        $v0
label_164bb8:
    if (ctx->pc == 0x164BB8u) {
        ctx->pc = 0x164BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164BB4u;
        // 0x164bb8: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164BBCu;
        goto label_164bbc;
    }
    ctx->pc = 0x164BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164BBCu);
        ctx->pc = 0x164BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164BB4u;
        // 0x164bb8: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164BB4u, 0x164BBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164BBCu;
label_164bbc:
    // 0x164bbc: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x164bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_164bc0:
    // 0x164bc0: 0x51182a  slt         $v1, $v0, $s1
    ctx->pc = 0x164bc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_164bc4:
    // 0x164bc4: 0x1680fff6  bnez        $s4, . + 4 + (-0xA << 2)
label_164bc8:
    if (ctx->pc == 0x164BC8u) {
        ctx->pc = 0x164BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164BC4u;
        // 0x164bc8: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164BCCu;
        goto label_164bcc;
    }
    ctx->pc = 0x164BC4u;
    {
        const bool branch_taken_0x164bc4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x164BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164BC4u;
        // 0x164bc8: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164bc4) {
            ctx->pc = 0x164BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164ba0;
        }
    }
    ctx->pc = 0x164BCCu;
label_164bcc:
    // 0x164bcc: 0xc0571fc  jal         func_15C7F0
label_164bd0:
    if (ctx->pc == 0x164BD0u) {
        ctx->pc = 0x164BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164BCCu;
        // 0x164bd0: 0x8ec4000c  lw          $a0, 0xC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164BD4u;
        goto label_164bd4;
    }
    ctx->pc = 0x164BCCu;
    SET_GPR_U32(ctx, 31, 0x164BD4u);
    ctx->pc = 0x164BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164BCCu;
    // 0x164bd0: 0x8ec4000c  lw          $a0, 0xC($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7F0u, 0x164BCCu, 0x164BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164BD4u;
label_164bd4:
    // 0x164bd4: 0x8ec300a8  lw          $v1, 0xA8($s6)
    ctx->pc = 0x164bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 168)));
label_164bd8:
    // 0x164bd8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x164bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_164bdc:
    // 0x164bdc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x164bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_164be0:
    // 0x164be0: 0x5c40000d  bgtzl       $v0, . + 4 + (0xD << 2)
label_164be4:
    if (ctx->pc == 0x164BE4u) {
        ctx->pc = 0x164BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164BE0u;
        // 0x164be4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164BE8u;
        goto label_164be8;
    }
    ctx->pc = 0x164BE0u;
    {
        const bool branch_taken_0x164be0 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x164be0) {
            ctx->pc = 0x164BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164BE0u;
            // 0x164be4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164C18u;
            goto label_164c18;
        }
    }
    ctx->pc = 0x164BE8u;
label_164be8:
    // 0x164be8: 0x8ec4000c  lw          $a0, 0xC($s6)
    ctx->pc = 0x164be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_164bec:
    // 0x164bec: 0xc0571ea  jal         func_15C7A8
label_164bf0:
    if (ctx->pc == 0x164BF0u) {
        ctx->pc = 0x164BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164BECu;
        // 0x164bf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164BF4u;
        goto label_164bf4;
    }
    ctx->pc = 0x164BECu;
    SET_GPR_U32(ctx, 31, 0x164BF4u);
    ctx->pc = 0x164BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164BECu;
    // 0x164bf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7A8u, 0x164BECu, 0x164BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164BF4u;
label_164bf4:
    // 0x164bf4: 0x8ec4000c  lw          $a0, 0xC($s6)
    ctx->pc = 0x164bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_164bf8:
    // 0x164bf8: 0xc0571f0  jal         func_15C7C0
label_164bfc:
    if (ctx->pc == 0x164BFCu) {
        ctx->pc = 0x164BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164BF8u;
        // 0x164bfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164C00u;
        goto label_164c00;
    }
    ctx->pc = 0x164BF8u;
    SET_GPR_U32(ctx, 31, 0x164C00u);
    ctx->pc = 0x164BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164BF8u;
    // 0x164bfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7C0u, 0x164BF8u, 0x164C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C00u;
label_164c00:
    // 0x164c00: 0x8ec4000c  lw          $a0, 0xC($s6)
    ctx->pc = 0x164c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_164c04:
    // 0x164c04: 0xc05c374  jal         func_170DD0
label_164c08:
    if (ctx->pc == 0x164C08u) {
        ctx->pc = 0x164C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164C04u;
        // 0x164c08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164C0Cu;
        goto label_164c0c;
    }
    ctx->pc = 0x164C04u;
    SET_GPR_U32(ctx, 31, 0x164C0Cu);
    ctx->pc = 0x164C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164C04u;
    // 0x164c08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170DD0u, 0x164C04u, 0x164C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C0Cu;
label_164c0c:
    // 0x164c0c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x164c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_164c10:
    // 0x164c10: 0xa2c20001  sb          $v0, 0x1($s6)
    ctx->pc = 0x164c10u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 1), (uint8_t)GPR_U32(ctx, 2));
label_164c14:
    // 0x164c14: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x164c14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_164c18:
    // 0x164c18: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x164c18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_164c1c:
    // 0x164c1c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x164c1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_164c20:
    // 0x164c20: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x164c20u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_164c24:
    // 0x164c24: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x164c24u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_164c28:
    // 0x164c28: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x164c28u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_164c2c:
    // 0x164c2c: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x164c2cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_164c30:
    // 0x164c30: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x164c30u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_164c34:
    // 0x164c34: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x164c34u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_164c38:
    // 0x164c38: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x164c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_164c3c:
    // 0x164c3c: 0x3e00008  jr          $ra
label_164c40:
    if (ctx->pc == 0x164C40u) {
        ctx->pc = 0x164C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164C3Cu;
        // 0x164c40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164C44u;
        goto label_164c44;
    }
    ctx->pc = 0x164C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164C3Cu;
        // 0x164c40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164C44u;
label_164c44:
    // 0x164c44: 0x0  nop
    ctx->pc = 0x164c44u;
    // NOP
    ctx->pc = 0x164c48u;
}
