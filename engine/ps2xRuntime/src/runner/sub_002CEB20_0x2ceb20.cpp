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

// Function: sub_002CEB20
// Address: 0x2ceb20 - 0x2cf710
void sub_002CEB20_0x2ceb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CEB20_0x2ceb20");
#endif

    switch (ctx->pc) {
        case 0x2ceb4cu: goto label_2ceb4c;
        case 0x2ceb7cu: goto label_2ceb7c;
        case 0x2ceb90u: goto label_2ceb90;
        case 0x2ceba0u: goto label_2ceba0;
        case 0x2ceba8u: goto label_2ceba8;
        case 0x2cebb8u: goto label_2cebb8;
        case 0x2cebc0u: goto label_2cebc0;
        case 0x2cebd0u: goto label_2cebd0;
        case 0x2cec0cu: goto label_2cec0c;
        case 0x2cec44u: goto label_2cec44;
        case 0x2cec54u: goto label_2cec54;
        case 0x2cec60u: goto label_2cec60;
        case 0x2cec9cu: goto label_2cec9c;
        case 0x2cecacu: goto label_2cecac;
        case 0x2cecb8u: goto label_2cecb8;
        case 0x2cecc4u: goto label_2cecc4;
        case 0x2cecd4u: goto label_2cecd4;
        case 0x2cecdcu: goto label_2cecdc;
        case 0x2ced14u: goto label_2ced14;
        case 0x2ced24u: goto label_2ced24;
        case 0x2ced30u: goto label_2ced30;
        case 0x2ced6cu: goto label_2ced6c;
        case 0x2ced7cu: goto label_2ced7c;
        case 0x2ced88u: goto label_2ced88;
        case 0x2ced90u: goto label_2ced90;
        case 0x2cedc8u: goto label_2cedc8;
        case 0x2cedd8u: goto label_2cedd8;
        case 0x2cede4u: goto label_2cede4;
        case 0x2cedf0u: goto label_2cedf0;
        case 0x2cedf8u: goto label_2cedf8;
        case 0x2cee30u: goto label_2cee30;
        case 0x2cee40u: goto label_2cee40;
        case 0x2cee4cu: goto label_2cee4c;
        case 0x2cee58u: goto label_2cee58;
        case 0x2cee60u: goto label_2cee60;
        case 0x2cee6cu: goto label_2cee6c;
        case 0x2cee7cu: goto label_2cee7c;
        case 0x2cee88u: goto label_2cee88;
        case 0x2cee94u: goto label_2cee94;
        case 0x2ceeb0u: goto label_2ceeb0;
        case 0x2ceec4u: goto label_2ceec4;
        case 0x2ceee8u: goto label_2ceee8;
        case 0x2ceefcu: goto label_2ceefc;
        case 0x2cef18u: goto label_2cef18;
        case 0x2cef70u: goto label_2cef70;
        case 0x2cef78u: goto label_2cef78;
        case 0x2cef90u: goto label_2cef90;
        case 0x2cef98u: goto label_2cef98;
        case 0x2cefdcu: goto label_2cefdc;
        case 0x2cf014u: goto label_2cf014;
        case 0x2cf018u: goto label_2cf018;
        case 0x2cf020u: goto label_2cf020;
        case 0x2cf03cu: goto label_2cf03c;
        case 0x2cf044u: goto label_2cf044;
        case 0x2cf050u: goto label_2cf050;
        case 0x2cf0a0u: goto label_2cf0a0;
        case 0x2cf0c0u: goto label_2cf0c0;
        case 0x2cf0d0u: goto label_2cf0d0;
        case 0x2cf0e8u: goto label_2cf0e8;
        case 0x2cf0f0u: goto label_2cf0f0;
        case 0x2cf10cu: goto label_2cf10c;
        case 0x2cf114u: goto label_2cf114;
        case 0x2cf144u: goto label_2cf144;
        case 0x2cf150u: goto label_2cf150;
        case 0x2cf17cu: goto label_2cf17c;
        case 0x2cf18cu: goto label_2cf18c;
        case 0x2cf194u: goto label_2cf194;
        case 0x2cf198u: goto label_2cf198;
        case 0x2cf1a8u: goto label_2cf1a8;
        case 0x2cf1c4u: goto label_2cf1c4;
        case 0x2cf1e0u: goto label_2cf1e0;
        case 0x2cf234u: goto label_2cf234;
        case 0x2cf240u: goto label_2cf240;
        case 0x2cf250u: goto label_2cf250;
        case 0x2cf258u: goto label_2cf258;
        case 0x2cf25cu: goto label_2cf25c;
        case 0x2cf26cu: goto label_2cf26c;
        case 0x2cf288u: goto label_2cf288;
        case 0x2cf2d0u: goto label_2cf2d0;
        case 0x2cf2ecu: goto label_2cf2ec;
        case 0x2cf2fcu: goto label_2cf2fc;
        case 0x2cf33cu: goto label_2cf33c;
        case 0x2cf34cu: goto label_2cf34c;
        case 0x2cf360u: goto label_2cf360;
        case 0x2cf38cu: goto label_2cf38c;
        case 0x2cf39cu: goto label_2cf39c;
        case 0x2cf3d8u: goto label_2cf3d8;
        case 0x2cf3f8u: goto label_2cf3f8;
        case 0x2cf408u: goto label_2cf408;
        case 0x2cf420u: goto label_2cf420;
        case 0x2cf428u: goto label_2cf428;
        case 0x2cf444u: goto label_2cf444;
        case 0x2cf44cu: goto label_2cf44c;
        case 0x2cf460u: goto label_2cf460;
        case 0x2cf484u: goto label_2cf484;
        case 0x2cf4b0u: goto label_2cf4b0;
        case 0x2cf4d8u: goto label_2cf4d8;
        case 0x2cf4f8u: goto label_2cf4f8;
        case 0x2cf508u: goto label_2cf508;
        case 0x2cf520u: goto label_2cf520;
        case 0x2cf528u: goto label_2cf528;
        case 0x2cf544u: goto label_2cf544;
        case 0x2cf54cu: goto label_2cf54c;
        case 0x2cf554u: goto label_2cf554;
        case 0x2cf55cu: goto label_2cf55c;
        case 0x2cf564u: goto label_2cf564;
        case 0x2cf5b4u: goto label_2cf5b4;
        case 0x2cf5c8u: goto label_2cf5c8;
        case 0x2cf5d8u: goto label_2cf5d8;
        case 0x2cf5e0u: goto label_2cf5e0;
        case 0x2cf5f0u: goto label_2cf5f0;
        case 0x2cf618u: goto label_2cf618;
        case 0x2cf634u: goto label_2cf634;
        case 0x2cf644u: goto label_2cf644;
        case 0x2cf654u: goto label_2cf654;
        case 0x2cf680u: goto label_2cf680;
        case 0x2cf694u: goto label_2cf694;
        case 0x2cf69cu: goto label_2cf69c;
        case 0x2cf6a0u: goto label_2cf6a0;
        case 0x2cf6b0u: goto label_2cf6b0;
        case 0x2cf6c0u: goto label_2cf6c0;
        case 0x2cf6ecu: goto label_2cf6ec;
        default: break;
    }

    ctx->pc = 0x2ceb20u;

    // 0x2ceb20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2ceb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2ceb24: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2ceb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ceb28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ceb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ceb2c: 0x27a30058  addiu       $v1, $sp, 0x58
    ctx->pc = 0x2ceb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2ceb30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ceb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ceb34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ceb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ceb38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ceb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ceb3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ceb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ceb40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ceb40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceb44: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CEB44u;
    {
        const bool branch_taken_0x2ceb44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEB44u;
        // 0x2ceb48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ceb44) {
            ctx->pc = 0x2CEB68u;
            goto label_2ceb68;
        }
    }
    ctx->pc = 0x2CEB4Cu;
label_2ceb4c:
    // 0x2ceb4c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2ceb4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ceb50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ceb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2ceb54: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ceb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ceb58: 0x0  nop
    ctx->pc = 0x2ceb58u;
    // NOP
    // 0x2ceb5c: 0x0  nop
    ctx->pc = 0x2ceb5cu;
    // NOP
    // 0x2ceb60: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2CEB60u;
    {
        const bool branch_taken_0x2ceb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ceb60) {
            ctx->pc = 0x2CEB4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ceb4c;
        }
    }
    ctx->pc = 0x2CEB68u;
label_2ceb68:
    // 0x2ceb68: 0x522000f0  beql        $s1, $zero, . + 4 + (0xF0 << 2)
    ctx->pc = 0x2CEB68u;
    {
        const bool branch_taken_0x2ceb68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ceb68) {
            ctx->pc = 0x2CEB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CEB68u;
            // 0x2ceb6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CEF2Cu;
            goto label_2cef2c;
        }
    }
    ctx->pc = 0x2CEB70u;
    // 0x2ceb70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ceb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ceb74: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2CEB74u;
    SET_GPR_U32(ctx, 31, 0x2CEB7Cu);
    ctx->pc = 0x2CEB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEB74u;
    // 0x2ceb78: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2CEB74u, 0x2CEB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEB7Cu;
label_2ceb7c:
    // 0x2ceb7c: 0x2a010014  slti        $at, $s0, 0x14
    ctx->pc = 0x2ceb7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2ceb80: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CEB80u;
    {
        const bool branch_taken_0x2ceb80 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEB80u;
        // 0x2ceb84: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ceb80) {
            ctx->pc = 0x2CEB90u;
            goto label_2ceb90;
        }
    }
    ctx->pc = 0x2CEB88u;
    // 0x2ceb88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CEB88u;
    {
        const bool branch_taken_0x2ceb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEB88u;
        // 0x2ceb8c: 0x24100013  addiu       $s0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ceb88) {
            ctx->pc = 0x2CEBA0u;
            goto label_2ceba0;
        }
    }
    ctx->pc = 0x2CEB90u;
label_2ceb90:
    // 0x2ceb90: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CEB90u;
    {
        const bool branch_taken_0x2ceb90 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x2ceb90) {
            ctx->pc = 0x2CEBA0u;
            goto label_2ceba0;
        }
    }
    ctx->pc = 0x2CEB98u;
    // 0x2ceb98: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2CEB98u;
    {
        const bool branch_taken_0x2ceb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEB98u;
        // 0x2ceb9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ceb98) {
            ctx->pc = 0x2CEBA0u;
            goto label_2ceba0;
        }
    }
    ctx->pc = 0x2CEBA0u;
label_2ceba0:
    // 0x2ceba0: 0xc07a170  jal         func_1E85C0
    ctx->pc = 0x2CEBA0u;
    SET_GPR_U32(ctx, 31, 0x2CEBA8u);
    ctx->pc = 0x2CEBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEBA0u;
    // 0x2ceba4: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85C0u, 0x2CEBA0u, 0x2CEBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEBA8u;
label_2ceba8:
    // 0x2ceba8: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x2ceba8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x2cebac: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x2cebacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x2cebb0: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CEBB0u;
    SET_GPR_U32(ctx, 31, 0x2CEBB8u);
    ctx->pc = 0x2CEBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEBB0u;
    // 0x2cebb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CEBB0u, 0x2CEBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEBB8u;
label_2cebb8:
    // 0x2cebb8: 0xc07a1c0  jal         func_1E8700
    ctx->pc = 0x2CEBB8u;
    SET_GPR_U32(ctx, 31, 0x2CEBC0u);
    ctx->pc = 0x2CEBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEBB8u;
    // 0x2cebbc: 0x8e640014  lw          $a0, 0x14($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8700u, 0x2CEBB8u, 0x2CEBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEBC0u;
label_2cebc0:
    // 0x2cebc0: 0xae620018  sw          $v0, 0x18($s3)
    ctx->pc = 0x2cebc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    // 0x2cebc4: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cebc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cebc8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CEBC8u;
    SET_GPR_U32(ctx, 31, 0x2CEBD0u);
    ctx->pc = 0x2CEBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEBC8u;
    // 0x2cebcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CEBC8u, 0x2CEBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEBD0u;
label_2cebd0:
    // 0x2cebd0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2cebd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cebd4: 0x2882000a  slti        $v0, $a0, 0xA
    ctx->pc = 0x2cebd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2cebd8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CEBD8u;
    {
        const bool branch_taken_0x2cebd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cebd8) {
            ctx->pc = 0x2CEBDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CEBD8u;
            // 0x2cebdc: 0x24100021  addiu       $s0, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CEBE4u;
            goto label_2cebe4;
        }
    }
    ctx->pc = 0x2CEBE0u;
    // 0x2cebe0: 0x24100017  addiu       $s0, $zero, 0x17
    ctx->pc = 0x2cebe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2cebe4:
    // 0x2cebe4: 0x2c810013  sltiu       $at, $a0, 0x13
    ctx->pc = 0x2cebe4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x2cebe8: 0x102000a5  beqz        $at, . + 4 + (0xA5 << 2)
    ctx->pc = 0x2CEBE8u;
    {
        const bool branch_taken_0x2cebe8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cebe8) {
            ctx->pc = 0x2CEE80u;
            goto label_2cee80;
        }
    }
    ctx->pc = 0x2CEBF0u;
    // 0x2cebf0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2cebf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2cebf4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2cebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cebf8: 0x2463cdc0  addiu       $v1, $v1, -0x3240
    ctx->pc = 0x2cebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954432));
    // 0x2cebfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cec00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2cec00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cec04: 0x400008  jr          $v0
    ctx->pc = 0x2CEC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2CEC0Cu: goto label_2cec0c;
            case 0x2CECDCu: goto label_2cecdc;
            case 0x2CED90u: goto label_2ced90;
            case 0x2CEDF8u: goto label_2cedf8;
            case 0x2CEE60u: goto label_2cee60;
            case 0x2CEE80u: goto label_2cee80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CEC04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2CEC0Cu;
label_2cec0c:
    // 0x2cec0c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CEC0Cu;
    {
        const bool branch_taken_0x2cec0c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2CEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEC0Cu;
        // 0x2cec10: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cec0c) {
            ctx->pc = 0x2CEC20u;
            goto label_2cec20;
        }
    }
    ctx->pc = 0x2CEC14u;
    // 0x2cec14: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CEC14u;
    {
        const bool branch_taken_0x2cec14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cec14) {
            ctx->pc = 0x2CEC20u;
            goto label_2cec20;
        }
    }
    ctx->pc = 0x2CEC1Cu;
    // 0x2cec1c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2cec1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2cec20:
    // 0x2cec20: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2cec20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2cec24: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cec24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cec28: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cec28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cec2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cec2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cec30: 0x244256c0  addiu       $v0, $v0, 0x56C0
    ctx->pc = 0x2cec30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22208));
    // 0x2cec34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cec38: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2cec38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cec3c: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2CEC3Cu;
    SET_GPR_U32(ctx, 31, 0x2CEC44u);
    ctx->pc = 0x2CEC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEC3Cu;
    // 0x2cec40: 0x27a60058  addiu       $a2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2CEC3Cu, 0x2CEC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEC44u;
label_2cec44:
    // 0x2cec44: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x2cec44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
    // 0x2cec48: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x2cec48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2cec4c: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2CEC4Cu;
    SET_GPR_U32(ctx, 31, 0x2CEC54u);
    ctx->pc = 0x2CEC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEC4Cu;
    // 0x2cec50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2CEC4Cu, 0x2CEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEC54u;
label_2cec54:
    // 0x2cec54: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x2cec54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2cec58: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2CEC58u;
    SET_GPR_U32(ctx, 31, 0x2CEC60u);
    ctx->pc = 0x2CEC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEC58u;
    // 0x2cec5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2CEC58u, 0x2CEC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEC60u;
label_2cec60:
    // 0x2cec60: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2cec60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cec64: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CEC64u;
    {
        const bool branch_taken_0x2cec64 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2CEC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEC64u;
        // 0x2cec68: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cec64) {
            ctx->pc = 0x2CEC78u;
            goto label_2cec78;
        }
    }
    ctx->pc = 0x2CEC6Cu;
    // 0x2cec6c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CEC6Cu;
    {
        const bool branch_taken_0x2cec6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cec6c) {
            ctx->pc = 0x2CEC78u;
            goto label_2cec78;
        }
    }
    ctx->pc = 0x2CEC74u;
    // 0x2cec74: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2cec74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2cec78:
    // 0x2cec78: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2cec78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2cec7c: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cec80: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cec80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cec84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cec84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cec88: 0x244256c4  addiu       $v0, $v0, 0x56C4
    ctx->pc = 0x2cec88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22212));
    // 0x2cec8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cec90: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2cec90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cec94: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2CEC94u;
    SET_GPR_U32(ctx, 31, 0x2CEC9Cu);
    ctx->pc = 0x2CEC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEC94u;
    // 0x2cec98: 0x27a60058  addiu       $a2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2CEC94u, 0x2CEC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEC9Cu;
label_2cec9c:
    // 0x2cec9c: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x2cec9cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    // 0x2ceca0: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x2ceca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x2ceca4: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2CECA4u;
    SET_GPR_U32(ctx, 31, 0x2CECACu);
    ctx->pc = 0x2CECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CECA4u;
    // 0x2ceca8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2CECA4u, 0x2CECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CECACu;
label_2cecac:
    // 0x2cecac: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x2cecacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x2cecb0: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2CECB0u;
    SET_GPR_U32(ctx, 31, 0x2CECB8u);
    ctx->pc = 0x2CECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CECB0u;
    // 0x2cecb4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2CECB0u, 0x2CECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CECB8u;
label_2cecb8:
    // 0x2cecb8: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cecb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cecbc: 0xc0d1d08  jal         func_347420
    ctx->pc = 0x2CECBCu;
    SET_GPR_U32(ctx, 31, 0x2CECC4u);
    ctx->pc = 0x2CECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CECBCu;
    // 0x2cecc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347420u, 0x2CECBCu, 0x2CECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CECC4u;
label_2cecc4:
    // 0x2cecc4: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x2cecc4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    // 0x2cecc8: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cecc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2ceccc: 0xc0d1d08  jal         func_347420
    ctx->pc = 0x2CECCCu;
    SET_GPR_U32(ctx, 31, 0x2CECD4u);
    ctx->pc = 0x2CECD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CECCCu;
    // 0x2cecd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347420u, 0x2CECCCu, 0x2CECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CECD4u;
label_2cecd4:
    // 0x2cecd4: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x2CECD4u;
    {
        const bool branch_taken_0x2cecd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CECD4u;
        // 0x2cecd8: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cecd4) {
            ctx->pc = 0x2CEE80u;
            goto label_2cee80;
        }
    }
    ctx->pc = 0x2CECDCu;
label_2cecdc:
    // 0x2cecdc: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CECDCu;
    {
        const bool branch_taken_0x2cecdc = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2CECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CECDCu;
        // 0x2cece0: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cecdc) {
            ctx->pc = 0x2CECF0u;
            goto label_2cecf0;
        }
    }
    ctx->pc = 0x2CECE4u;
    // 0x2cece4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CECE4u;
    {
        const bool branch_taken_0x2cece4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cece4) {
            ctx->pc = 0x2CECF0u;
            goto label_2cecf0;
        }
    }
    ctx->pc = 0x2CECECu;
    // 0x2cecec: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2cececu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2cecf0:
    // 0x2cecf0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2cecf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2cecf4: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cecf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cecf8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cecfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cecfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ced00: 0x244256c0  addiu       $v0, $v0, 0x56C0
    ctx->pc = 0x2ced00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22208));
    // 0x2ced04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ced04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ced08: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2ced08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ced0c: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2CED0Cu;
    SET_GPR_U32(ctx, 31, 0x2CED14u);
    ctx->pc = 0x2CED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CED0Cu;
    // 0x2ced10: 0x27a60058  addiu       $a2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2CED0Cu, 0x2CED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CED14u;
label_2ced14:
    // 0x2ced14: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x2ced14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
    // 0x2ced18: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x2ced18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2ced1c: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2CED1Cu;
    SET_GPR_U32(ctx, 31, 0x2CED24u);
    ctx->pc = 0x2CED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CED1Cu;
    // 0x2ced20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2CED1Cu, 0x2CED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CED24u;
label_2ced24:
    // 0x2ced24: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x2ced24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2ced28: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2CED28u;
    SET_GPR_U32(ctx, 31, 0x2CED30u);
    ctx->pc = 0x2CED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CED28u;
    // 0x2ced2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2CED28u, 0x2CED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CED30u;
label_2ced30:
    // 0x2ced30: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2ced30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ced34: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CED34u;
    {
        const bool branch_taken_0x2ced34 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2CED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CED34u;
        // 0x2ced38: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ced34) {
            ctx->pc = 0x2CED48u;
            goto label_2ced48;
        }
    }
    ctx->pc = 0x2CED3Cu;
    // 0x2ced3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CED3Cu;
    {
        const bool branch_taken_0x2ced3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ced3c) {
            ctx->pc = 0x2CED48u;
            goto label_2ced48;
        }
    }
    ctx->pc = 0x2CED44u;
    // 0x2ced44: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ced44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ced48:
    // 0x2ced48: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2ced48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2ced4c: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2ced4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2ced50: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ced50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ced54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ced54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ced58: 0x244256c4  addiu       $v0, $v0, 0x56C4
    ctx->pc = 0x2ced58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22212));
    // 0x2ced5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ced5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ced60: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2ced60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ced64: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2CED64u;
    SET_GPR_U32(ctx, 31, 0x2CED6Cu);
    ctx->pc = 0x2CED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CED64u;
    // 0x2ced68: 0x27a60058  addiu       $a2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2CED64u, 0x2CED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CED6Cu;
label_2ced6c:
    // 0x2ced6c: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x2ced6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    // 0x2ced70: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x2ced70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x2ced74: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2CED74u;
    SET_GPR_U32(ctx, 31, 0x2CED7Cu);
    ctx->pc = 0x2CED78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CED74u;
    // 0x2ced78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2CED74u, 0x2CED7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CED7Cu;
label_2ced7c:
    // 0x2ced7c: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x2ced7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x2ced80: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2CED80u;
    SET_GPR_U32(ctx, 31, 0x2CED88u);
    ctx->pc = 0x2CED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CED80u;
    // 0x2ced84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2CED80u, 0x2CED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CED88u;
label_2ced88:
    // 0x2ced88: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2CED88u;
    {
        const bool branch_taken_0x2ced88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CED88u;
        // 0x2ced8c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ced88) {
            ctx->pc = 0x2CEE84u;
            goto label_2cee84;
        }
    }
    ctx->pc = 0x2CED90u;
label_2ced90:
    // 0x2ced90: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CED90u;
    {
        const bool branch_taken_0x2ced90 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2CED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CED90u;
        // 0x2ced94: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ced90) {
            ctx->pc = 0x2CEDA4u;
            goto label_2ceda4;
        }
    }
    ctx->pc = 0x2CED98u;
    // 0x2ced98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CED98u;
    {
        const bool branch_taken_0x2ced98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ced98) {
            ctx->pc = 0x2CEDA4u;
            goto label_2ceda4;
        }
    }
    ctx->pc = 0x2CEDA0u;
    // 0x2ceda0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ceda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ceda4:
    // 0x2ceda4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2ceda4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2ceda8: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2ceda8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cedac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cedacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cedb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cedb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cedb4: 0x244256c0  addiu       $v0, $v0, 0x56C0
    ctx->pc = 0x2cedb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22208));
    // 0x2cedb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cedb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cedbc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2cedbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cedc0: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2CEDC0u;
    SET_GPR_U32(ctx, 31, 0x2CEDC8u);
    ctx->pc = 0x2CEDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEDC0u;
    // 0x2cedc4: 0x27a60058  addiu       $a2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2CEDC0u, 0x2CEDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEDC8u;
label_2cedc8:
    // 0x2cedc8: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x2cedc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
    // 0x2cedcc: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x2cedccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2cedd0: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2CEDD0u;
    SET_GPR_U32(ctx, 31, 0x2CEDD8u);
    ctx->pc = 0x2CEDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEDD0u;
    // 0x2cedd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2CEDD0u, 0x2CEDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEDD8u;
label_2cedd8:
    // 0x2cedd8: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x2cedd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2ceddc: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2CEDDCu;
    SET_GPR_U32(ctx, 31, 0x2CEDE4u);
    ctx->pc = 0x2CEDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEDDCu;
    // 0x2cede0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2CEDDCu, 0x2CEDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEDE4u;
label_2cede4:
    // 0x2cede4: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cede4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cede8: 0xc0d1d08  jal         func_347420
    ctx->pc = 0x2CEDE8u;
    SET_GPR_U32(ctx, 31, 0x2CEDF0u);
    ctx->pc = 0x2CEDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEDE8u;
    // 0x2cedec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347420u, 0x2CEDE8u, 0x2CEDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEDF0u;
label_2cedf0:
    // 0x2cedf0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2CEDF0u;
    {
        const bool branch_taken_0x2cedf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEDF0u;
        // 0x2cedf4: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cedf0) {
            ctx->pc = 0x2CEE80u;
            goto label_2cee80;
        }
    }
    ctx->pc = 0x2CEDF8u;
label_2cedf8:
    // 0x2cedf8: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CEDF8u;
    {
        const bool branch_taken_0x2cedf8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2CEDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEDF8u;
        // 0x2cedfc: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cedf8) {
            ctx->pc = 0x2CEE0Cu;
            goto label_2cee0c;
        }
    }
    ctx->pc = 0x2CEE00u;
    // 0x2cee00: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CEE00u;
    {
        const bool branch_taken_0x2cee00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cee00) {
            ctx->pc = 0x2CEE0Cu;
            goto label_2cee0c;
        }
    }
    ctx->pc = 0x2CEE08u;
    // 0x2cee08: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2cee08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2cee0c:
    // 0x2cee0c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2cee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2cee10: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cee10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cee14: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cee14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cee18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cee18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cee1c: 0x244256c0  addiu       $v0, $v0, 0x56C0
    ctx->pc = 0x2cee1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22208));
    // 0x2cee20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cee20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cee24: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2cee24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cee28: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2CEE28u;
    SET_GPR_U32(ctx, 31, 0x2CEE30u);
    ctx->pc = 0x2CEE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE28u;
    // 0x2cee2c: 0x27a60058  addiu       $a2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2CEE28u, 0x2CEE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE30u;
label_2cee30:
    // 0x2cee30: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x2cee30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
    // 0x2cee34: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x2cee34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2cee38: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2CEE38u;
    SET_GPR_U32(ctx, 31, 0x2CEE40u);
    ctx->pc = 0x2CEE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE38u;
    // 0x2cee3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2CEE38u, 0x2CEE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE40u;
label_2cee40:
    // 0x2cee40: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x2cee40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2cee44: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2CEE44u;
    SET_GPR_U32(ctx, 31, 0x2CEE4Cu);
    ctx->pc = 0x2CEE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE44u;
    // 0x2cee48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2CEE44u, 0x2CEE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE4Cu;
label_2cee4c:
    // 0x2cee4c: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cee4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cee50: 0xc0d1d08  jal         func_347420
    ctx->pc = 0x2CEE50u;
    SET_GPR_U32(ctx, 31, 0x2CEE58u);
    ctx->pc = 0x2CEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE50u;
    // 0x2cee54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347420u, 0x2CEE50u, 0x2CEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE58u;
label_2cee58:
    // 0x2cee58: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2CEE58u;
    {
        const bool branch_taken_0x2cee58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEE58u;
        // 0x2cee5c: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cee58) {
            ctx->pc = 0x2CEE80u;
            goto label_2cee80;
        }
    }
    ctx->pc = 0x2CEE60u;
label_2cee60:
    // 0x2cee60: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cee60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cee64: 0xc0d1d08  jal         func_347420
    ctx->pc = 0x2CEE64u;
    SET_GPR_U32(ctx, 31, 0x2CEE6Cu);
    ctx->pc = 0x2CEE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE64u;
    // 0x2cee68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347420u, 0x2CEE64u, 0x2CEE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE6Cu;
label_2cee6c:
    // 0x2cee6c: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x2cee6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    // 0x2cee70: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2cee70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2cee74: 0xc0d1d08  jal         func_347420
    ctx->pc = 0x2CEE74u;
    SET_GPR_U32(ctx, 31, 0x2CEE7Cu);
    ctx->pc = 0x2CEE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE74u;
    // 0x2cee78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347420u, 0x2CEE74u, 0x2CEE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE7Cu;
label_2cee7c:
    // 0x2cee7c: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x2cee7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
label_2cee80:
    // 0x2cee80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2cee80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cee84:
    // 0x2cee84: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2cee84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2cee88:
    // 0x2cee88: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2cee88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2cee8c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CEE8Cu;
    SET_GPR_U32(ctx, 31, 0x2CEE94u);
    ctx->pc = 0x2CEE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE8Cu;
    // 0x2cee90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CEE8Cu, 0x2CEE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE94u;
label_2cee94:
    // 0x2cee94: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2cee94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2cee98: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2cee98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cee9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2CEE9Cu;
    {
        const bool branch_taken_0x2cee9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CEEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEE9Cu;
        // 0x2ceea0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cee9c) {
            ctx->pc = 0x2CEE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cee88;
        }
    }
    ctx->pc = 0x2CEEA4u;
    // 0x2ceea4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2ceea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceea8: 0xc0b38c4  jal         func_2CE310
    ctx->pc = 0x2CEEA8u;
    SET_GPR_U32(ctx, 31, 0x2CEEB0u);
    ctx->pc = 0x2CEEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEEA8u;
    // 0x2ceeac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE310u, 0x2CEEA8u, 0x2CEEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEEB0u;
label_2ceeb0:
    // 0x2ceeb0: 0x1260001d  beqz        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x2CEEB0u;
    {
        const bool branch_taken_0x2ceeb0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ceeb0) {
            ctx->pc = 0x2CEF28u;
            goto label_2cef28;
        }
    }
    ctx->pc = 0x2CEEB8u;
    // 0x2ceeb8: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2ceeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2ceebc: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CEEBCu;
    SET_GPR_U32(ctx, 31, 0x2CEEC4u);
    ctx->pc = 0x2CEEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEEBCu;
    // 0x2ceec0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CEEBCu, 0x2CEEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEEC4u;
label_2ceec4:
    // 0x2ceec4: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x2ceec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x2ceec8: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x2ceec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2ceecc: 0x8c427290  lw          $v0, 0x7290($v0)
    ctx->pc = 0x2ceeccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D7290u));
    // 0x2ceed0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2ceed0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2ceed4: 0x1010  mfhi        $v0
    ctx->pc = 0x2ceed4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2ceed8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ceed8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceedc: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2ceedcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceee0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2ceee0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2ceee4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2ceee4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2ceee8:
    // 0x2ceee8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2ceee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2ceeec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2CEEECu;
    {
        const bool branch_taken_0x2ceeec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ceeec) {
            ctx->pc = 0x2CEF18u;
            goto label_2cef18;
        }
    }
    ctx->pc = 0x2CEEF4u;
    // 0x2ceef4: 0xc073800  jal         func_1CE000
    ctx->pc = 0x2CEEF4u;
    SET_GPR_U32(ctx, 31, 0x2CEEFCu);
    ctx->pc = 0x2CEEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEEF4u;
    // 0x2ceef8: 0x8c440048  lw          $a0, 0x48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE000u, 0x2CEEF4u, 0x2CEEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEEFCu;
label_2ceefc:
    // 0x2ceefc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ceefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cef00: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CEF00u;
    {
        const bool branch_taken_0x2cef00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2cef00) {
            ctx->pc = 0x2CEF18u;
            goto label_2cef18;
        }
    }
    ctx->pc = 0x2CEF08u;
    // 0x2cef08: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2cef08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2cef0c: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2cef0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2cef10: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2CEF10u;
    SET_GPR_U32(ctx, 31, 0x2CEF18u);
    ctx->pc = 0x2CEF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEF10u;
    // 0x2cef14: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2CEF10u, 0x2CEF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEF18u;
label_2cef18:
    // 0x2cef18: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2cef18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2cef1c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2cef1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cef20: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2CEF20u;
    {
        const bool branch_taken_0x2cef20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CEF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEF20u;
        // 0x2cef24: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cef20) {
            ctx->pc = 0x2CEEE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ceee8;
        }
    }
    ctx->pc = 0x2CEF28u;
label_2cef28:
    // 0x2cef28: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2cef28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2cef2c:
    // 0x2cef2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cef2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cef30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cef30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cef34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cef34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cef38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cef38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cef3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cef3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cef40: 0x3e00008  jr          $ra
    ctx->pc = 0x2CEF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CEF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEF40u;
        // 0x2cef44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CEF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CEF48u;
    // 0x2cef48: 0x0  nop
    ctx->pc = 0x2cef48u;
    // NOP
    // 0x2cef4c: 0x0  nop
    ctx->pc = 0x2cef4cu;
    // NOP
    // 0x2cef50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cef50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cef54: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CEF54u;
    {
        const bool branch_taken_0x2cef54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEF54u;
        // 0x2cef58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cef54) {
            ctx->pc = 0x2CEF98u;
            goto label_2cef98;
        }
    }
    ctx->pc = 0x2CEF5Cu;
    // 0x2cef5c: 0xa085000a  sb          $a1, 0xA($a0)
    ctx->pc = 0x2cef5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cef60: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2cef60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cef64: 0x84860008  lh          $a2, 0x8($a0)
    ctx->pc = 0x2cef64u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2cef68: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CEF68u;
    {
        const bool branch_taken_0x2cef68 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x2cef68) {
            ctx->pc = 0x2CEF78u;
            goto label_2cef78;
        }
    }
    ctx->pc = 0x2CEF70u;
label_2cef70:
    // 0x2cef70: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2CEF70u;
    {
        const bool branch_taken_0x2cef70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEF70u;
        // 0x2cef74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cef70) {
            ctx->pc = 0x2CEF9Cu;
            goto label_2cef9c;
        }
    }
    ctx->pc = 0x2CEF78u;
label_2cef78:
    // 0x2cef78: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x2cef78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2cef7c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2cef7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2cef80: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2cef80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2cef84: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2cef84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2cef88: 0xc0b3fec  jal         func_2CFFB0
    ctx->pc = 0x2CEF88u;
    SET_GPR_U32(ctx, 31, 0x2CEF90u);
    ctx->pc = 0x2CEF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEF88u;
    // 0x2cef8c: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CFFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CFFB0u, 0x2CEF88u, 0x2CEF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEF90u;
label_2cef90:
    // 0x2cef90: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2CEF90u;
    {
        const bool branch_taken_0x2cef90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cef90) {
            ctx->pc = 0x2CEF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cef70;
        }
    }
    ctx->pc = 0x2CEF98u;
label_2cef98:
    // 0x2cef98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cef98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2cef9c:
    // 0x2cef9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CEF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEF9Cu;
        // 0x2cefa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CEF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CEFA4u;
    // 0x2cefa4: 0x0  nop
    ctx->pc = 0x2cefa4u;
    // NOP
    // 0x2cefa8: 0x0  nop
    ctx->pc = 0x2cefa8u;
    // NOP
    // 0x2cefac: 0x0  nop
    ctx->pc = 0x2cefacu;
    // NOP
    // 0x2cefb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2cefb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2cefb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cefb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cefb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cefb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cefbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cefbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cefc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cefc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cefc4: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2CEFC4u;
    {
        const bool branch_taken_0x2cefc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEFC4u;
        // 0x2cefc8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cefc4) {
            ctx->pc = 0x2CF050u;
            goto label_2cf050;
        }
    }
    ctx->pc = 0x2CEFCCu;
    // 0x2cefcc: 0x86240008  lh          $a0, 0x8($s1)
    ctx->pc = 0x2cefccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2cefd0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2cefd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cefd4: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2CEFD4u;
    {
        const bool branch_taken_0x2cefd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2cefd4) {
            ctx->pc = 0x2CF020u;
            goto label_2cf020;
        }
    }
    ctx->pc = 0x2CEFDCu;
label_2cefdc:
    // 0x2cefdc: 0x6000019  bltz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2CEFDCu;
    {
        const bool branch_taken_0x2cefdc = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2cefdc) {
            ctx->pc = 0x2CF044u;
            goto label_2cf044;
        }
    }
    ctx->pc = 0x2CEFE4u;
    // 0x2cefe4: 0x8623001c  lh          $v1, 0x1C($s1)
    ctx->pc = 0x2cefe4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cefe8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2cefe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2cefec: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x2cefecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2ceff0: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2CEFF0u;
    {
        const bool branch_taken_0x2ceff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ceff0) {
            ctx->pc = 0x2CF044u;
            goto label_2cf044;
        }
    }
    ctx->pc = 0x2CEFF8u;
    // 0x2ceff8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2ceff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x2ceffc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2ceffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2cf000: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2cf000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2cf004: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2cf004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf008: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2cf008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2cf00c: 0xc0b3f7c  jal         func_2CFDF0
    ctx->pc = 0x2CF00Cu;
    SET_GPR_U32(ctx, 31, 0x2CF014u);
    ctx->pc = 0x2CF010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF00Cu;
    // 0x2cf010: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CFDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CFDF0u, 0x2CF00Cu, 0x2CF014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF014u;
label_2cf014:
    // 0x2cf014: 0xa6300008  sh          $s0, 0x8($s1)
    ctx->pc = 0x2cf014u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 16));
label_2cf018:
    // 0x2cf018: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2CF018u;
    {
        const bool branch_taken_0x2cf018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF018u;
        // 0x2cf01c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf018) {
            ctx->pc = 0x2CF054u;
            goto label_2cf054;
        }
    }
    ctx->pc = 0x2CF020u;
label_2cf020:
    // 0x2cf020: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2cf020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x2cf024: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2cf024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cf028: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cf028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cf02c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cf02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf030: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2cf030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2cf034: 0xc0b3f7c  jal         func_2CFDF0
    ctx->pc = 0x2CF034u;
    SET_GPR_U32(ctx, 31, 0x2CF03Cu);
    ctx->pc = 0x2CF038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF034u;
    // 0x2cf038: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CFDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CFDF0u, 0x2CF034u, 0x2CF03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF03Cu;
label_2cf03c:
    // 0x2cf03c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2CF03Cu;
    {
        const bool branch_taken_0x2cf03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf03c) {
            ctx->pc = 0x2CEFDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cefdc;
        }
    }
    ctx->pc = 0x2CF044u;
label_2cf044:
    // 0x2cf044: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2cf044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cf048: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2CF048u;
    {
        const bool branch_taken_0x2cf048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF048u;
        // 0x2cf04c: 0xa6230008  sh          $v1, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf048) {
            ctx->pc = 0x2CF018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf018;
        }
    }
    ctx->pc = 0x2CF050u;
label_2cf050:
    // 0x2cf050: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cf050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2cf054:
    // 0x2cf054: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cf054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf058: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cf058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf05c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF05Cu;
        // 0x2cf060: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF064u;
    // 0x2cf064: 0x0  nop
    ctx->pc = 0x2cf064u;
    // NOP
    // 0x2cf068: 0x0  nop
    ctx->pc = 0x2cf068u;
    // NOP
    // 0x2cf06c: 0x0  nop
    ctx->pc = 0x2cf06cu;
    // NOP
    // 0x2cf070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cf070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cf074: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2cf074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2cf078: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cf078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cf07c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cf07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cf080: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2cf080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf084: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cf084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cf088: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x2CF088u;
    {
        const bool branch_taken_0x2cf088 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF088u;
        // 0x2cf08c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf088) {
            ctx->pc = 0x2CF114u;
            goto label_2cf114;
        }
    }
    ctx->pc = 0x2CF090u;
    // 0x2cf090: 0x8644001c  lh          $a0, 0x1C($s2)
    ctx->pc = 0x2cf090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cf094: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x2cf094u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2cf098: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x2CF098u;
    {
        const bool branch_taken_0x2cf098 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF098u;
        // 0x2cf09c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf098) {
            ctx->pc = 0x2CF114u;
            goto label_2cf114;
        }
    }
    ctx->pc = 0x2CF0A0u;
label_2cf0a0:
    // 0x2cf0a0: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x2CF0A0u;
    {
        const bool branch_taken_0x2cf0a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf0a0) {
            ctx->pc = 0x2CF10Cu;
            goto label_2cf10c;
        }
    }
    ctx->pc = 0x2CF0A8u;
    // 0x2cf0a8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2cf0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2cf0ac: 0x90082a  slt         $at, $a0, $s0
    ctx->pc = 0x2cf0acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cf0b0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF0B0u;
    {
        const bool branch_taken_0x2cf0b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf0b0) {
            ctx->pc = 0x2CF0C0u;
            goto label_2cf0c0;
        }
    }
    ctx->pc = 0x2CF0B8u;
    // 0x2cf0b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CF0B8u;
    {
        const bool branch_taken_0x2cf0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF0B8u;
        // 0x2cf0bc: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf0b8) {
            ctx->pc = 0x2CF0D8u;
            goto label_2cf0d8;
        }
    }
    ctx->pc = 0x2CF0C0u;
label_2cf0c0:
    // 0x2cf0c0: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF0C0u;
    {
        const bool branch_taken_0x2cf0c0 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x2cf0c0) {
            ctx->pc = 0x2CF0D0u;
            goto label_2cf0d0;
        }
    }
    ctx->pc = 0x2CF0C8u;
    // 0x2cf0c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CF0C8u;
    {
        const bool branch_taken_0x2cf0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF0C8u;
        // 0x2cf0cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf0c8) {
            ctx->pc = 0x2CF0D4u;
            goto label_2cf0d4;
        }
    }
    ctx->pc = 0x2CF0D0u;
label_2cf0d0:
    // 0x2cf0d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2cf0d4:
    // 0x2cf0d4: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x2cf0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_2cf0d8:
    // 0x2cf0d8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2cf0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cf0dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cf0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cf0e0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2cf0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2cf0e4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2cf0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2cf0e8:
    // 0x2cf0e8: 0xc0b3fc0  jal         func_2CFF00
    ctx->pc = 0x2CF0E8u;
    SET_GPR_U32(ctx, 31, 0x2CF0F0u);
    ctx->pc = 0x2CF0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF0E8u;
    // 0x2cf0ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CFF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CFF00u, 0x2CF0E8u, 0x2CF0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF0F0u;
label_2cf0f0:
    // 0x2cf0f0: 0x8644001c  lh          $a0, 0x1C($s2)
    ctx->pc = 0x2cf0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cf0f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2cf0f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2cf0f8: 0x204182a  slt         $v1, $s0, $a0
    ctx->pc = 0x2cf0f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2cf0fc: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2CF0FCu;
    {
        const bool branch_taken_0x2cf0fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf0fc) {
            ctx->pc = 0x2CF0A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf0a0;
        }
    }
    ctx->pc = 0x2CF104u;
    // 0x2cf104: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CF104u;
    {
        const bool branch_taken_0x2cf104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF104u;
        // 0x2cf108: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf104) {
            ctx->pc = 0x2CF118u;
            goto label_2cf118;
        }
    }
    ctx->pc = 0x2CF10Cu;
label_2cf10c:
    // 0x2cf10c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2CF10Cu;
    {
        const bool branch_taken_0x2cf10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF10Cu;
        // 0x2cf110: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf10c) {
            ctx->pc = 0x2CF0E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf0e8;
        }
    }
    ctx->pc = 0x2CF114u;
label_2cf114:
    // 0x2cf114: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2cf114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2cf118:
    // 0x2cf118: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cf118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cf11c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cf11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf120: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cf120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf124: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF124u;
        // 0x2cf128: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF12Cu;
    // 0x2cf12c: 0x0  nop
    ctx->pc = 0x2cf12cu;
    // NOP
    // 0x2cf130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cf130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cf134: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF134u;
    {
        const bool branch_taken_0x2cf134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF134u;
        // 0x2cf138: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf134) {
            ctx->pc = 0x2CF144u;
            goto label_2cf144;
        }
    }
    ctx->pc = 0x2CF13Cu;
    // 0x2cf13c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CF13Cu;
    SET_GPR_U32(ctx, 31, 0x2CF144u);
    ctx->pc = 0x2CF140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF13Cu;
    // 0x2cf140: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CF13Cu, 0x2CF144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF144u;
label_2cf144:
    // 0x2cf144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cf144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf148: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF148u;
        // 0x2cf14c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF150u;
label_2cf150:
    // 0x2cf150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2cf150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2cf154: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2cf154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2cf158: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2cf158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2cf15c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2cf15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2cf160: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2cf160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2cf164: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cf164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf168: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2cf168u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2cf16c: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2CF16Cu;
    {
        const bool branch_taken_0x2cf16c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF16Cu;
        // 0x2cf170: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf16c) {
            ctx->pc = 0x2CF1C4u;
            goto label_2cf1c4;
        }
    }
    ctx->pc = 0x2CF174u;
    // 0x2cf174: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x2CF174u;
    SET_GPR_U32(ctx, 31, 0x2CF17Cu);
    ctx->pc = 0x2CF178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF174u;
    // 0x2cf178: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2CF174u, 0x2CF17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF17Cu;
label_2cf17c:
    // 0x2cf17c: 0x8623001c  lh          $v1, 0x1C($s1)
    ctx->pc = 0x2cf17cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cf180: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2cf180u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cf184: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF184u;
    {
        const bool branch_taken_0x2cf184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF184u;
        // 0x2cf188: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf184) {
            ctx->pc = 0x2CF194u;
            goto label_2cf194;
        }
    }
    ctx->pc = 0x2CF18Cu;
label_2cf18c:
    // 0x2cf18c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2CF18Cu;
    {
        const bool branch_taken_0x2cf18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF18Cu;
        // 0x2cf190: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf18c) {
            ctx->pc = 0x2CF1C8u;
            goto label_2cf1c8;
        }
    }
    ctx->pc = 0x2CF194u;
label_2cf194:
    // 0x2cf194: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2cf194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cf198:
    // 0x2cf198: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2cf198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x2cf19c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2cf19cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2cf1a0: 0xc0b4014  jal         func_2D0050
    ctx->pc = 0x2CF1A0u;
    SET_GPR_U32(ctx, 31, 0x2CF1A8u);
    ctx->pc = 0x2CF1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF1A0u;
    // 0x2cf1a4: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0050u, 0x2CF1A0u, 0x2CF1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF1A8u;
label_2cf1a8:
    // 0x2cf1a8: 0x8623001c  lh          $v1, 0x1C($s1)
    ctx->pc = 0x2cf1a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cf1ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2cf1acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2cf1b0: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x2cf1b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cf1b4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2CF1B4u;
    {
        const bool branch_taken_0x2cf1b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF1B4u;
        // 0x2cf1b8: 0x26520050  addiu       $s2, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf1b4) {
            ctx->pc = 0x2CF198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf198;
        }
    }
    ctx->pc = 0x2CF1BCu;
    // 0x2cf1bc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2CF1BCu;
    {
        const bool branch_taken_0x2cf1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf1bc) {
            ctx->pc = 0x2CF18Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf18c;
        }
    }
    ctx->pc = 0x2CF1C4u;
label_2cf1c4:
    // 0x2cf1c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cf1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2cf1c8:
    // 0x2cf1c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2cf1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cf1cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2cf1ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cf1d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2cf1d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cf1d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2cf1d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF1D8u;
        // 0x2cf1dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF1E0u;
label_2cf1e0:
    // 0x2cf1e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2cf1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2cf1e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2cf1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2cf1e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cf1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cf1ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cf1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cf1f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cf1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cf1f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2cf1f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf1f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cf1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cf1fc: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x2CF1FCu;
    {
        const bool branch_taken_0x2cf1fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF1FCu;
        // 0x2cf200: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf1fc) {
            ctx->pc = 0x2CF288u;
            goto label_2cf288;
        }
    }
    ctx->pc = 0x2CF204u;
    // 0x2cf204: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2CF204u;
    {
        const bool branch_taken_0x2cf204 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf204) {
            ctx->pc = 0x2CF288u;
            goto label_2cf288;
        }
    }
    ctx->pc = 0x2CF20Cu;
    // 0x2cf20c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2cf20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cf210: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2cf210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2cf214: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x2cf214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2cf218: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x2cf218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cf21c: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x2cf21cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2cf220: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x2cf220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x2cf224: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x2cf224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x2cf228: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x2cf228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x2cf22c: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CF22Cu;
    SET_GPR_U32(ctx, 31, 0x2CF234u);
    ctx->pc = 0x2CF230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF22Cu;
    // 0x2cf230: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CF22Cu, 0x2CF234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF234u;
label_2cf234:
    // 0x2cf234: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x2cf234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2cf238: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x2CF238u;
    SET_GPR_U32(ctx, 31, 0x2CF240u);
    ctx->pc = 0x2CF23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF238u;
    // 0x2cf23c: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2CF238u, 0x2CF240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF240u;
label_2cf240:
    // 0x2cf240: 0x8643001c  lh          $v1, 0x1C($s2)
    ctx->pc = 0x2cf240u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cf244: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2cf244u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cf248: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF248u;
    {
        const bool branch_taken_0x2cf248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF248u;
        // 0x2cf24c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf248) {
            ctx->pc = 0x2CF258u;
            goto label_2cf258;
        }
    }
    ctx->pc = 0x2CF250u;
label_2cf250:
    // 0x2cf250: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2CF250u;
    {
        const bool branch_taken_0x2cf250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF250u;
        // 0x2cf254: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf250) {
            ctx->pc = 0x2CF28Cu;
            goto label_2cf28c;
        }
    }
    ctx->pc = 0x2CF258u;
label_2cf258:
    // 0x2cf258: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2cf258u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cf25c:
    // 0x2cf25c: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x2cf25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x2cf260: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x2cf260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2cf264: 0xc0b4014  jal         func_2D0050
    ctx->pc = 0x2CF264u;
    SET_GPR_U32(ctx, 31, 0x2CF26Cu);
    ctx->pc = 0x2CF268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF264u;
    // 0x2cf268: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0050u, 0x2CF264u, 0x2CF26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF26Cu;
label_2cf26c:
    // 0x2cf26c: 0x8643001c  lh          $v1, 0x1C($s2)
    ctx->pc = 0x2cf26cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cf270: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2cf270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2cf274: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x2cf274u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cf278: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2CF278u;
    {
        const bool branch_taken_0x2cf278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF278u;
        // 0x2cf27c: 0x26730050  addiu       $s3, $s3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf278) {
            ctx->pc = 0x2CF25Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf25c;
        }
    }
    ctx->pc = 0x2CF280u;
    // 0x2cf280: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2CF280u;
    {
        const bool branch_taken_0x2cf280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf280) {
            ctx->pc = 0x2CF250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf250;
        }
    }
    ctx->pc = 0x2CF288u;
label_2cf288:
    // 0x2cf288: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cf288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2cf28c:
    // 0x2cf28c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cf28cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cf290: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cf290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cf294: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cf294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf298: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cf298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf29c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF29Cu;
        // 0x2cf2a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF2A4u;
    // 0x2cf2a4: 0x0  nop
    ctx->pc = 0x2cf2a4u;
    // NOP
    // 0x2cf2a8: 0x0  nop
    ctx->pc = 0x2cf2a8u;
    // NOP
    // 0x2cf2ac: 0x0  nop
    ctx->pc = 0x2cf2acu;
    // NOP
    // 0x2cf2b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2cf2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2cf2b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cf2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cf2b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cf2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cf2bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cf2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cf2c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cf2c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf2c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2cf2c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf2c8: 0xc0867b8  jal         func_219EE0
    ctx->pc = 0x2CF2C8u;
    SET_GPR_U32(ctx, 31, 0x2CF2D0u);
    ctx->pc = 0x2CF2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF2C8u;
    // 0x2cf2cc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EE0u, 0x2CF2C8u, 0x2CF2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF2D0u;
label_2cf2d0:
    // 0x2cf2d0: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x2CF2D0u;
    {
        const bool branch_taken_0x2cf2d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf2d0) {
            ctx->pc = 0x2CF308u;
            goto label_2cf308;
        }
    }
    ctx->pc = 0x2CF2D8u;
    // 0x2cf2d8: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2cf2d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cf2dc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF2DCu;
    {
        const bool branch_taken_0x2cf2dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf2dc) {
            ctx->pc = 0x2CF2ECu;
            goto label_2cf2ec;
        }
    }
    ctx->pc = 0x2CF2E4u;
    // 0x2cf2e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF2E4u;
    {
        const bool branch_taken_0x2cf2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF2E4u;
        // 0x2cf2e8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf2e4) {
            ctx->pc = 0x2CF2FCu;
            goto label_2cf2fc;
        }
    }
    ctx->pc = 0x2CF2ECu;
label_2cf2ec:
    // 0x2cf2ec: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF2ECu;
    {
        const bool branch_taken_0x2cf2ec = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x2cf2ec) {
            ctx->pc = 0x2CF2FCu;
            goto label_2cf2fc;
        }
    }
    ctx->pc = 0x2CF2F4u;
    // 0x2cf2f4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2CF2F4u;
    {
        const bool branch_taken_0x2cf2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF2F4u;
        // 0x2cf2f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf2f4) {
            ctx->pc = 0x2CF2FCu;
            goto label_2cf2fc;
        }
    }
    ctx->pc = 0x2CF2FCu;
label_2cf2fc:
    // 0x2cf2fc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2cf2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2cf300: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2cf300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2cf304: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x2cf304u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_2cf308:
    // 0x2cf308: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cf308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cf30c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cf30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf310: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cf310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf314: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF314u;
        // 0x2cf318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF31Cu;
    // 0x2cf31c: 0x0  nop
    ctx->pc = 0x2cf31cu;
    // NOP
    // 0x2cf320: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2CF320u;
    {
        const bool branch_taken_0x2cf320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf320) {
            ctx->pc = 0x2CF358u;
            goto label_2cf358;
        }
    }
    ctx->pc = 0x2CF328u;
    // 0x2cf328: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x2cf328u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cf32c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF32Cu;
    {
        const bool branch_taken_0x2cf32c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf32c) {
            ctx->pc = 0x2CF33Cu;
            goto label_2cf33c;
        }
    }
    ctx->pc = 0x2CF334u;
    // 0x2cf334: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF334u;
    {
        const bool branch_taken_0x2cf334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF334u;
        // 0x2cf338: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf334) {
            ctx->pc = 0x2CF34Cu;
            goto label_2cf34c;
        }
    }
    ctx->pc = 0x2CF33Cu;
label_2cf33c:
    // 0x2cf33c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF33Cu;
    {
        const bool branch_taken_0x2cf33c = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2cf33c) {
            ctx->pc = 0x2CF34Cu;
            goto label_2cf34c;
        }
    }
    ctx->pc = 0x2CF344u;
    // 0x2cf344: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2CF344u;
    {
        const bool branch_taken_0x2cf344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF344u;
        // 0x2cf348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf344) {
            ctx->pc = 0x2CF34Cu;
            goto label_2cf34c;
        }
    }
    ctx->pc = 0x2CF34Cu;
label_2cf34c:
    // 0x2cf34c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2cf34cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2cf350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cf350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cf354: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x2cf354u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
label_2cf358:
    // 0x2cf358: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF360u;
label_2cf360:
    // 0x2cf360: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2CF360u;
    {
        const bool branch_taken_0x2cf360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf360) {
            ctx->pc = 0x2CF3A0u;
            goto label_2cf3a0;
        }
    }
    ctx->pc = 0x2CF368u;
    // 0x2cf368: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x2cf368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cf36c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2cf36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cf370: 0x10c3000b  beq         $a2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2CF370u;
    {
        const bool branch_taken_0x2cf370 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cf370) {
            ctx->pc = 0x2CF3A0u;
            goto label_2cf3a0;
        }
    }
    ctx->pc = 0x2CF378u;
    // 0x2cf378: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x2cf378u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cf37c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF37Cu;
    {
        const bool branch_taken_0x2cf37c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf37c) {
            ctx->pc = 0x2CF38Cu;
            goto label_2cf38c;
        }
    }
    ctx->pc = 0x2CF384u;
    // 0x2cf384: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF384u;
    {
        const bool branch_taken_0x2cf384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF384u;
        // 0x2cf388: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf384) {
            ctx->pc = 0x2CF39Cu;
            goto label_2cf39c;
        }
    }
    ctx->pc = 0x2CF38Cu;
label_2cf38c:
    // 0x2cf38c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF38Cu;
    {
        const bool branch_taken_0x2cf38c = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2cf38c) {
            ctx->pc = 0x2CF39Cu;
            goto label_2cf39c;
        }
    }
    ctx->pc = 0x2CF394u;
    // 0x2cf394: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2CF394u;
    {
        const bool branch_taken_0x2cf394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF394u;
        // 0x2cf398: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf394) {
            ctx->pc = 0x2CF39Cu;
            goto label_2cf39c;
        }
    }
    ctx->pc = 0x2CF39Cu;
label_2cf39c:
    // 0x2cf39c: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x2cf39cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_2cf3a0:
    // 0x2cf3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF3A8u;
    // 0x2cf3a8: 0x0  nop
    ctx->pc = 0x2cf3a8u;
    // NOP
    // 0x2cf3ac: 0x0  nop
    ctx->pc = 0x2cf3acu;
    // NOP
    // 0x2cf3b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2cf3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2cf3b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cf3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cf3b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cf3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cf3bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cf3bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf3c0: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2CF3C0u;
    {
        const bool branch_taken_0x2cf3c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF3C0u;
        // 0x2cf3c4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf3c0) {
            ctx->pc = 0x2CF44Cu;
            goto label_2cf44c;
        }
    }
    ctx->pc = 0x2CF3C8u;
    // 0x2cf3c8: 0x8624001c  lh          $a0, 0x1C($s1)
    ctx->pc = 0x2cf3c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cf3cc: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x2cf3ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2cf3d0: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x2CF3D0u;
    {
        const bool branch_taken_0x2cf3d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF3D0u;
        // 0x2cf3d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf3d0) {
            ctx->pc = 0x2CF44Cu;
            goto label_2cf44c;
        }
    }
    ctx->pc = 0x2CF3D8u;
label_2cf3d8:
    // 0x2cf3d8: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2CF3D8u;
    {
        const bool branch_taken_0x2cf3d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf3d8) {
            ctx->pc = 0x2CF444u;
            goto label_2cf444;
        }
    }
    ctx->pc = 0x2CF3E0u;
    // 0x2cf3e0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2cf3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2cf3e4: 0x90082a  slt         $at, $a0, $s0
    ctx->pc = 0x2cf3e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cf3e8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF3E8u;
    {
        const bool branch_taken_0x2cf3e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf3e8) {
            ctx->pc = 0x2CF3F8u;
            goto label_2cf3f8;
        }
    }
    ctx->pc = 0x2CF3F0u;
    // 0x2cf3f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CF3F0u;
    {
        const bool branch_taken_0x2cf3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF3F0u;
        // 0x2cf3f4: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf3f0) {
            ctx->pc = 0x2CF410u;
            goto label_2cf410;
        }
    }
    ctx->pc = 0x2CF3F8u;
label_2cf3f8:
    // 0x2cf3f8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF3F8u;
    {
        const bool branch_taken_0x2cf3f8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x2cf3f8) {
            ctx->pc = 0x2CF408u;
            goto label_2cf408;
        }
    }
    ctx->pc = 0x2CF400u;
    // 0x2cf400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CF400u;
    {
        const bool branch_taken_0x2cf400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF400u;
        // 0x2cf404: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf400) {
            ctx->pc = 0x2CF40Cu;
            goto label_2cf40c;
        }
    }
    ctx->pc = 0x2CF408u;
label_2cf408:
    // 0x2cf408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2cf40c:
    // 0x2cf40c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2cf40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2cf410:
    // 0x2cf410: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2cf410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cf414: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cf414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cf418: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2cf418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2cf41c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2cf41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2cf420:
    // 0x2cf420: 0xc0b3e88  jal         func_2CFA20
    ctx->pc = 0x2CF420u;
    SET_GPR_U32(ctx, 31, 0x2CF428u);
    ctx->pc = 0x2CFA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CFA20u, 0x2CF420u, 0x2CF428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF428u;
label_2cf428:
    // 0x2cf428: 0x8624001c  lh          $a0, 0x1C($s1)
    ctx->pc = 0x2cf428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cf42c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2cf42cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2cf430: 0x204182a  slt         $v1, $s0, $a0
    ctx->pc = 0x2cf430u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2cf434: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2CF434u;
    {
        const bool branch_taken_0x2cf434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf434) {
            ctx->pc = 0x2CF3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf3d8;
        }
    }
    ctx->pc = 0x2CF43Cu;
    // 0x2cf43c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CF43Cu;
    {
        const bool branch_taken_0x2cf43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF43Cu;
        // 0x2cf440: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf43c) {
            ctx->pc = 0x2CF450u;
            goto label_2cf450;
        }
    }
    ctx->pc = 0x2CF444u;
label_2cf444:
    // 0x2cf444: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2CF444u;
    {
        const bool branch_taken_0x2cf444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF444u;
        // 0x2cf448: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf444) {
            ctx->pc = 0x2CF420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf420;
        }
    }
    ctx->pc = 0x2CF44Cu;
label_2cf44c:
    // 0x2cf44c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cf44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2cf450:
    // 0x2cf450: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cf450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf454: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cf454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf458: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF458u;
        // 0x2cf45c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF460u;
label_2cf460:
    // 0x2cf460: 0x50800011  beql        $a0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x2CF460u;
    {
        const bool branch_taken_0x2cf460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf460) {
            ctx->pc = 0x2CF464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CF460u;
            // 0x2cf464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CF4A8u;
            goto label_2cf4a8;
        }
    }
    ctx->pc = 0x2CF468u;
    // 0x2cf468: 0x8482001c  lh          $v0, 0x1C($a0)
    ctx->pc = 0x2cf468u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2cf46c: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x2cf46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2cf470: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x2cf470u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2cf474: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF474u;
    {
        const bool branch_taken_0x2cf474 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf474) {
            ctx->pc = 0x2CF484u;
            goto label_2cf484;
        }
    }
    ctx->pc = 0x2CF47Cu;
    // 0x2cf47c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CF47Cu;
    {
        const bool branch_taken_0x2cf47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF47Cu;
        // 0x2cf480: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf47c) {
            ctx->pc = 0x2CF498u;
            goto label_2cf498;
        }
    }
    ctx->pc = 0x2CF484u;
label_2cf484:
    // 0x2cf484: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CF484u;
    {
        const bool branch_taken_0x2cf484 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2cf484) {
            ctx->pc = 0x2CF490u;
            goto label_2cf490;
        }
    }
    ctx->pc = 0x2CF48Cu;
    // 0x2cf48c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cf48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cf490:
    // 0x2cf490: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2cf490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf494: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x2cf494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_2cf498:
    // 0x2cf498: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2cf498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2cf49c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2cf49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2cf4a0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2cf4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2cf4a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cf4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2cf4a8:
    // 0x2cf4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF4B0u;
label_2cf4b0:
    // 0x2cf4b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2cf4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2cf4b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cf4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cf4b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cf4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cf4bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cf4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf4c0: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2CF4C0u;
    {
        const bool branch_taken_0x2cf4c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF4C0u;
        // 0x2cf4c4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf4c0) {
            ctx->pc = 0x2CF564u;
            goto label_2cf564;
        }
    }
    ctx->pc = 0x2CF4C8u;
    // 0x2cf4c8: 0x8623001c  lh          $v1, 0x1C($s1)
    ctx->pc = 0x2cf4c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cf4cc: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2cf4ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cf4d0: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2CF4D0u;
    {
        const bool branch_taken_0x2cf4d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF4D0u;
        // 0x2cf4d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf4d0) {
            ctx->pc = 0x2CF53Cu;
            goto label_2cf53c;
        }
    }
    ctx->pc = 0x2CF4D8u;
label_2cf4d8:
    // 0x2cf4d8: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2CF4D8u;
    {
        const bool branch_taken_0x2cf4d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf4d8) {
            ctx->pc = 0x2CF55Cu;
            goto label_2cf55c;
        }
    }
    ctx->pc = 0x2CF4E0u;
    // 0x2cf4e0: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x2cf4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2cf4e4: 0x90082a  slt         $at, $a0, $s0
    ctx->pc = 0x2cf4e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cf4e8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF4E8u;
    {
        const bool branch_taken_0x2cf4e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf4e8) {
            ctx->pc = 0x2CF4F8u;
            goto label_2cf4f8;
        }
    }
    ctx->pc = 0x2CF4F0u;
    // 0x2cf4f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CF4F0u;
    {
        const bool branch_taken_0x2cf4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF4F0u;
        // 0x2cf4f4: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf4f0) {
            ctx->pc = 0x2CF510u;
            goto label_2cf510;
        }
    }
    ctx->pc = 0x2CF4F8u;
label_2cf4f8:
    // 0x2cf4f8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF4F8u;
    {
        const bool branch_taken_0x2cf4f8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x2cf4f8) {
            ctx->pc = 0x2CF508u;
            goto label_2cf508;
        }
    }
    ctx->pc = 0x2CF500u;
    // 0x2cf500: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CF500u;
    {
        const bool branch_taken_0x2cf500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF500u;
        // 0x2cf504: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf500) {
            ctx->pc = 0x2CF50Cu;
            goto label_2cf50c;
        }
    }
    ctx->pc = 0x2CF508u;
label_2cf508:
    // 0x2cf508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2cf50c:
    // 0x2cf50c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2cf50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2cf510:
    // 0x2cf510: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2cf510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2cf514: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cf514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cf518: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2cf518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2cf51c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2cf51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2cf520:
    // 0x2cf520: 0xc0b4018  jal         func_2D0060
    ctx->pc = 0x2CF520u;
    SET_GPR_U32(ctx, 31, 0x2CF528u);
    ctx->pc = 0x2D0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0060u, 0x2CF520u, 0x2CF528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF528u;
label_2cf528:
    // 0x2cf528: 0x8623001c  lh          $v1, 0x1C($s1)
    ctx->pc = 0x2cf528u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cf52c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2cf52cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2cf530: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x2cf530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cf534: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2CF534u;
    {
        const bool branch_taken_0x2cf534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf534) {
            ctx->pc = 0x2CF4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf4d8;
        }
    }
    ctx->pc = 0x2CF53Cu;
label_2cf53c:
    // 0x2cf53c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2CF53Cu;
    SET_GPR_U32(ctx, 31, 0x2CF544u);
    ctx->pc = 0x2CF540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF53Cu;
    // 0x2cf540: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2CF53Cu, 0x2CF544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF544u;
label_2cf544:
    // 0x2cf544: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x2CF544u;
    SET_GPR_U32(ctx, 31, 0x2CF54Cu);
    ctx->pc = 0x2CF548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF544u;
    // 0x2cf548: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x2CF544u, 0x2CF54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF54Cu;
label_2cf54c:
    // 0x2cf54c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2CF54Cu;
    SET_GPR_U32(ctx, 31, 0x2CF554u);
    ctx->pc = 0x2CF550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF54Cu;
    // 0x2cf550: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2CF54Cu, 0x2CF554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF554u;
label_2cf554:
    // 0x2cf554: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CF554u;
    {
        const bool branch_taken_0x2cf554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF554u;
        // 0x2cf558: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf554) {
            ctx->pc = 0x2CF568u;
            goto label_2cf568;
        }
    }
    ctx->pc = 0x2CF55Cu;
label_2cf55c:
    // 0x2cf55c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2CF55Cu;
    {
        const bool branch_taken_0x2cf55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF55Cu;
        // 0x2cf560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf55c) {
            ctx->pc = 0x2CF520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf520;
        }
    }
    ctx->pc = 0x2CF564u;
label_2cf564:
    // 0x2cf564: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cf564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2cf568:
    // 0x2cf568: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cf568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf56c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cf56cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf570: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF570u;
        // 0x2cf574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF578u;
    // 0x2cf578: 0x0  nop
    ctx->pc = 0x2cf578u;
    // NOP
    // 0x2cf57c: 0x0  nop
    ctx->pc = 0x2cf57cu;
    // NOP
    // 0x2cf580: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2cf580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2cf584: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2cf584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2cf588: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cf588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cf58c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cf58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cf590: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2cf590u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf594: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cf594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cf598: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cf598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cf59c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2cf59cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf5a0: 0x1220003c  beqz        $s1, . + 4 + (0x3C << 2)
    ctx->pc = 0x2CF5A0u;
    {
        const bool branch_taken_0x2cf5a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF5A0u;
        // 0x2cf5a4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf5a0) {
            ctx->pc = 0x2CF694u;
            goto label_2cf694;
        }
    }
    ctx->pc = 0x2CF5A8u;
    // 0x2cf5a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2cf5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf5ac: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2CF5ACu;
    SET_GPR_U32(ctx, 31, 0x2CF5B4u);
    ctx->pc = 0x2CF5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF5ACu;
    // 0x2cf5b0: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2CF5ACu, 0x2CF5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF5B4u;
label_2cf5b4:
    // 0x2cf5b4: 0x2a610003  slti        $at, $s3, 0x3
    ctx->pc = 0x2cf5b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2cf5b8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF5B8u;
    {
        const bool branch_taken_0x2cf5b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF5B8u;
        // 0x2cf5bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf5b8) {
            ctx->pc = 0x2CF5C8u;
            goto label_2cf5c8;
        }
    }
    ctx->pc = 0x2CF5C0u;
    // 0x2cf5c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF5C0u;
    {
        const bool branch_taken_0x2cf5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF5C0u;
        // 0x2cf5c4: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf5c0) {
            ctx->pc = 0x2CF5D8u;
            goto label_2cf5d8;
        }
    }
    ctx->pc = 0x2CF5C8u;
label_2cf5c8:
    // 0x2cf5c8: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF5C8u;
    {
        const bool branch_taken_0x2cf5c8 = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x2cf5c8) {
            ctx->pc = 0x2CF5D8u;
            goto label_2cf5d8;
        }
    }
    ctx->pc = 0x2CF5D0u;
    // 0x2cf5d0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2CF5D0u;
    {
        const bool branch_taken_0x2cf5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF5D0u;
        // 0x2cf5d4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf5d0) {
            ctx->pc = 0x2CF5D8u;
            goto label_2cf5d8;
        }
    }
    ctx->pc = 0x2CF5D8u;
label_2cf5d8:
    // 0x2cf5d8: 0xc07a170  jal         func_1E85C0
    ctx->pc = 0x2CF5D8u;
    SET_GPR_U32(ctx, 31, 0x2CF5E0u);
    ctx->pc = 0x2CF5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF5D8u;
    // 0x2cf5dc: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85C0u, 0x2CF5D8u, 0x2CF5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF5E0u;
label_2cf5e0:
    // 0x2cf5e0: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x2cf5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x2cf5e4: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x2cf5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x2cf5e8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CF5E8u;
    SET_GPR_U32(ctx, 31, 0x2CF5F0u);
    ctx->pc = 0x2CF5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF5E8u;
    // 0x2cf5ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CF5E8u, 0x2CF5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF5F0u;
label_2cf5f0:
    // 0x2cf5f0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2cf5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cf5f4: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2cf5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2cf5f8: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x2cf5f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2cf5fc: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x2cf5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cf600: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x2cf600u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x2cf604: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x2cf604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x2cf608: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x2cf608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x2cf60c: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x2cf60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x2cf610: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CF610u;
    SET_GPR_U32(ctx, 31, 0x2CF618u);
    ctx->pc = 0x2CF614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF610u;
    // 0x2cf614: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CF610u, 0x2CF618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF618u;
label_2cf618:
    // 0x2cf618: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x2cf618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cf61c: 0x34018000  ori         $at, $zero, 0x8000
    ctx->pc = 0x2cf61cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x2cf620: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x2cf620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2cf624: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF624u;
    {
        const bool branch_taken_0x2cf624 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF624u;
        // 0x2cf628: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf624) {
            ctx->pc = 0x2CF634u;
            goto label_2cf634;
        }
    }
    ctx->pc = 0x2CF62Cu;
    // 0x2cf62c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF62Cu;
    {
        const bool branch_taken_0x2cf62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF62Cu;
        // 0x2cf630: 0x24107fff  addiu       $s0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf62c) {
            ctx->pc = 0x2CF644u;
            goto label_2cf644;
        }
    }
    ctx->pc = 0x2CF634u;
label_2cf634:
    // 0x2cf634: 0x1e000003  bgtz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF634u;
    {
        const bool branch_taken_0x2cf634 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x2cf634) {
            ctx->pc = 0x2CF644u;
            goto label_2cf644;
        }
    }
    ctx->pc = 0x2CF63Cu;
    // 0x2cf63c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2CF63Cu;
    {
        const bool branch_taken_0x2cf63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF63Cu;
        // 0x2cf640: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf63c) {
            ctx->pc = 0x2CF644u;
            goto label_2cf644;
        }
    }
    ctx->pc = 0x2CF644u;
label_2cf644:
    // 0x2cf644: 0xa650001c  sh          $s0, 0x1C($s2)
    ctx->pc = 0x2cf644u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 16));
    // 0x2cf648: 0x8644001c  lh          $a0, 0x1C($s2)
    ctx->pc = 0x2cf648u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cf64c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2CF64Cu;
    SET_GPR_U32(ctx, 31, 0x2CF654u);
    ctx->pc = 0x2CF650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF64Cu;
    // 0x2cf650: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2CF64Cu, 0x2CF654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF654u;
label_2cf654:
    // 0x2cf654: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x2cf654u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x2cf658: 0x27b00054  addiu       $s0, $sp, 0x54
    ctx->pc = 0x2cf658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2cf65c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2cf65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2cf660: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2cf660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2cf664: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x2cf664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x2cf668: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x2cf668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x2cf66c: 0x8642001c  lh          $v0, 0x1C($s2)
    ctx->pc = 0x2cf66cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cf670: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x2cf670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cf674: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CF674u;
    {
        const bool branch_taken_0x2cf674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF674u;
        // 0x2cf678: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf674) {
            ctx->pc = 0x2CF69Cu;
            goto label_2cf69c;
        }
    }
    ctx->pc = 0x2CF67Cu;
    // 0x2cf67c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2cf67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2cf680:
    // 0x2cf680: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cf680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf684: 0xa6420008  sh          $v0, 0x8($s2)
    ctx->pc = 0x2cf684u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x2cf688: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2cf688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf68c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2CF68Cu;
    {
        const bool branch_taken_0x2cf68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF68Cu;
        // 0x2cf690: 0xa243000a  sb          $v1, 0xA($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf68c) {
            ctx->pc = 0x2CF6ECu;
            goto label_2cf6ec;
        }
    }
    ctx->pc = 0x2CF694u;
label_2cf694:
    // 0x2cf694: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2CF694u;
    {
        const bool branch_taken_0x2cf694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF694u;
        // 0x2cf698: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf694) {
            ctx->pc = 0x2CF6ECu;
            goto label_2cf6ec;
        }
    }
    ctx->pc = 0x2CF69Cu;
label_2cf69c:
    // 0x2cf69c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2cf69cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cf6a0:
    // 0x2cf6a0: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x2cf6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x2cf6a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cf6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf6a8: 0xc0b401c  jal         func_2D0070
    ctx->pc = 0x2CF6A8u;
    SET_GPR_U32(ctx, 31, 0x2CF6B0u);
    ctx->pc = 0x2CF6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF6A8u;
    // 0x2cf6ac: 0x512021  addu        $a0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0070u, 0x2CF6A8u, 0x2CF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF6B0u;
label_2cf6b0:
    // 0x2cf6b0: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x2cf6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x2cf6b4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2cf6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2cf6b8: 0xc0b3dc4  jal         func_2CF710
    ctx->pc = 0x2CF6B8u;
    SET_GPR_U32(ctx, 31, 0x2CF6C0u);
    ctx->pc = 0x2CF6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF6B8u;
    // 0x2cf6bc: 0x512021  addu        $a0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CF710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CF710u, 0x2CF6B8u, 0x2CF6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF6C0u;
label_2cf6c0:
    // 0x2cf6c0: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x2cf6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cf6c4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2cf6c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2cf6c8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2cf6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cf6cc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2cf6ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2cf6d0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2cf6d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2cf6d4: 0x8642001c  lh          $v0, 0x1C($s2)
    ctx->pc = 0x2cf6d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cf6d8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2cf6d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cf6dc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2CF6DCu;
    {
        const bool branch_taken_0x2cf6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF6DCu;
        // 0x2cf6e0: 0x26310050  addiu       $s1, $s1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf6dc) {
            ctx->pc = 0x2CF6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf6a0;
        }
    }
    ctx->pc = 0x2CF6E4u;
    // 0x2cf6e4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2CF6E4u;
    {
        const bool branch_taken_0x2cf6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF6E4u;
        // 0x2cf6e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf6e4) {
            ctx->pc = 0x2CF680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf680;
        }
    }
    ctx->pc = 0x2CF6ECu;
label_2cf6ec:
    // 0x2cf6ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cf6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cf6f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cf6f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cf6f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cf6f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cf6f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cf6f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf6fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cf6fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf700: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF700u;
        // 0x2cf704: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF708u;
    // 0x2cf708: 0x0  nop
    ctx->pc = 0x2cf708u;
    // NOP
    // 0x2cf70c: 0x0  nop
    ctx->pc = 0x2cf70cu;
    // NOP
    ctx->pc = 0x2cf710u;
}
