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

// Function: sub_0023BA00
// Address: 0x23ba00 - 0x23c300
void sub_0023BA00_0x23ba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BA00_0x23ba00");
#endif

    switch (ctx->pc) {
        case 0x23ba40u: goto label_23ba40;
        case 0x23ba48u: goto label_23ba48;
        case 0x23ba64u: goto label_23ba64;
        case 0x23ba78u: goto label_23ba78;
        case 0x23ba8cu: goto label_23ba8c;
        case 0x23baa4u: goto label_23baa4;
        case 0x23baacu: goto label_23baac;
        case 0x23bab4u: goto label_23bab4;
        case 0x23babcu: goto label_23babc;
        case 0x23bad0u: goto label_23bad0;
        case 0x23bad8u: goto label_23bad8;
        case 0x23baf8u: goto label_23baf8;
        case 0x23bb00u: goto label_23bb00;
        case 0x23bb20u: goto label_23bb20;
        case 0x23bb34u: goto label_23bb34;
        case 0x23bb48u: goto label_23bb48;
        case 0x23bb60u: goto label_23bb60;
        case 0x23bb68u: goto label_23bb68;
        case 0x23bb70u: goto label_23bb70;
        case 0x23bb78u: goto label_23bb78;
        case 0x23bb9cu: goto label_23bb9c;
        case 0x23bba4u: goto label_23bba4;
        case 0x23bbbcu: goto label_23bbbc;
        case 0x23bbc4u: goto label_23bbc4;
        case 0x23bbccu: goto label_23bbcc;
        case 0x23bbd8u: goto label_23bbd8;
        case 0x23bbf4u: goto label_23bbf4;
        case 0x23bc08u: goto label_23bc08;
        case 0x23bc1cu: goto label_23bc1c;
        case 0x23bc34u: goto label_23bc34;
        case 0x23bc3cu: goto label_23bc3c;
        case 0x23bc44u: goto label_23bc44;
        case 0x23bc4cu: goto label_23bc4c;
        case 0x23bc60u: goto label_23bc60;
        case 0x23bc6cu: goto label_23bc6c;
        case 0x23bc74u: goto label_23bc74;
        case 0x23bc84u: goto label_23bc84;
        case 0x23bc9cu: goto label_23bc9c;
        case 0x23bca4u: goto label_23bca4;
        case 0x23bcacu: goto label_23bcac;
        case 0x23bcbcu: goto label_23bcbc;
        case 0x23bcc8u: goto label_23bcc8;
        case 0x23bcd8u: goto label_23bcd8;
        case 0x23bce0u: goto label_23bce0;
        case 0x23bcfcu: goto label_23bcfc;
        case 0x23bd08u: goto label_23bd08;
        case 0x23bd28u: goto label_23bd28;
        case 0x23bd38u: goto label_23bd38;
        case 0x23bd40u: goto label_23bd40;
        case 0x23bd48u: goto label_23bd48;
        case 0x23bd58u: goto label_23bd58;
        case 0x23bd70u: goto label_23bd70;
        case 0x23bd78u: goto label_23bd78;
        case 0x23bd88u: goto label_23bd88;
        case 0x23bd90u: goto label_23bd90;
        case 0x23bda4u: goto label_23bda4;
        case 0x23bdacu: goto label_23bdac;
        case 0x23bdb4u: goto label_23bdb4;
        case 0x23bdc8u: goto label_23bdc8;
        case 0x23bdd8u: goto label_23bdd8;
        case 0x23bde4u: goto label_23bde4;
        case 0x23bdf0u: goto label_23bdf0;
        case 0x23bdfcu: goto label_23bdfc;
        case 0x23be04u: goto label_23be04;
        case 0x23be0cu: goto label_23be0c;
        case 0x23be14u: goto label_23be14;
        case 0x23be1cu: goto label_23be1c;
        case 0x23be24u: goto label_23be24;
        case 0x23be2cu: goto label_23be2c;
        case 0x23be34u: goto label_23be34;
        case 0x23be3cu: goto label_23be3c;
        case 0x23be44u: goto label_23be44;
        case 0x23be4cu: goto label_23be4c;
        case 0x23be54u: goto label_23be54;
        case 0x23be5cu: goto label_23be5c;
        case 0x23be64u: goto label_23be64;
        case 0x23be6cu: goto label_23be6c;
        case 0x23be74u: goto label_23be74;
        case 0x23be7cu: goto label_23be7c;
        case 0x23be8cu: goto label_23be8c;
        case 0x23be94u: goto label_23be94;
        case 0x23be9cu: goto label_23be9c;
        case 0x23bea4u: goto label_23bea4;
        case 0x23beacu: goto label_23beac;
        case 0x23beb4u: goto label_23beb4;
        case 0x23bebcu: goto label_23bebc;
        case 0x23bec4u: goto label_23bec4;
        case 0x23bef4u: goto label_23bef4;
        case 0x23c080u: goto label_23c080;
        case 0x23c088u: goto label_23c088;
        case 0x23c09cu: goto label_23c09c;
        case 0x23c0a4u: goto label_23c0a4;
        case 0x23c0b0u: goto label_23c0b0;
        case 0x23c0b8u: goto label_23c0b8;
        case 0x23c0c0u: goto label_23c0c0;
        case 0x23c0c8u: goto label_23c0c8;
        case 0x23c0d0u: goto label_23c0d0;
        case 0x23c0d8u: goto label_23c0d8;
        case 0x23c0e0u: goto label_23c0e0;
        case 0x23c0e8u: goto label_23c0e8;
        case 0x23c0f0u: goto label_23c0f0;
        case 0x23c0f8u: goto label_23c0f8;
        case 0x23c100u: goto label_23c100;
        case 0x23c108u: goto label_23c108;
        case 0x23c110u: goto label_23c110;
        case 0x23c118u: goto label_23c118;
        case 0x23c120u: goto label_23c120;
        case 0x23c128u: goto label_23c128;
        case 0x23c130u: goto label_23c130;
        case 0x23c13cu: goto label_23c13c;
        case 0x23c144u: goto label_23c144;
        case 0x23c14cu: goto label_23c14c;
        case 0x23c154u: goto label_23c154;
        case 0x23c15cu: goto label_23c15c;
        case 0x23c164u: goto label_23c164;
        case 0x23c16cu: goto label_23c16c;
        case 0x23c174u: goto label_23c174;
        case 0x23c190u: goto label_23c190;
        case 0x23c1a4u: goto label_23c1a4;
        case 0x23c1acu: goto label_23c1ac;
        case 0x23c1d0u: goto label_23c1d0;
        case 0x23c1e8u: goto label_23c1e8;
        case 0x23c1f0u: goto label_23c1f0;
        case 0x23c260u: goto label_23c260;
        case 0x23c27cu: goto label_23c27c;
        case 0x23c2b8u: goto label_23c2b8;
        case 0x23c2c0u: goto label_23c2c0;
        case 0x23c2e4u: goto label_23c2e4;
        default: break;
    }

    ctx->pc = 0x23ba00u;

    // 0x23ba00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23ba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23ba04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23ba04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23ba08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23ba0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23ba10: 0x83829dbc  lb          $v0, -0x6244($gp)
    ctx->pc = 0x23ba10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942140)));
    // 0x23ba14: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x23ba14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x23ba18: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x23ba18u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x23ba1c: 0x102000f9  beqz        $at, . + 4 + (0xF9 << 2)
    ctx->pc = 0x23BA1Cu;
    {
        const bool branch_taken_0x23ba1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA1Cu;
        // 0x23ba20: 0x2610bd00  addiu       $s0, $s0, -0x4300 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ba1c) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BA24u;
    // 0x23ba24: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23ba24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23ba28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23ba28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23ba2c: 0x24639960  addiu       $v1, $v1, -0x66A0
    ctx->pc = 0x23ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941024));
    // 0x23ba30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ba34: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23ba34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23ba38: 0x400008  jr          $v0
    ctx->pc = 0x23BA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23BA40u: goto label_23ba40;
            case 0x23BAD0u: goto label_23bad0;
            case 0x23BAF8u: goto label_23baf8;
            case 0x23BB9Cu: goto label_23bb9c;
            case 0x23BBBCu: goto label_23bbbc;
            case 0x23BC60u: goto label_23bc60;
            case 0x23BCBCu: goto label_23bcbc;
            case 0x23BCD8u: goto label_23bcd8;
            case 0x23BCFCu: goto label_23bcfc;
            case 0x23BD88u: goto label_23bd88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BA38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23BA40u;
label_23ba40:
    // 0x23ba40: 0xc08ee60  jal         func_23B980
    ctx->pc = 0x23BA40u;
    SET_GPR_U32(ctx, 31, 0x23BA48u);
    ctx->pc = 0x23B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B980u, 0x23BA40u, 0x23BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BA48u;
label_23ba48:
    // 0x23ba48: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23ba48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23ba4c: 0x8c43bd10  lw          $v1, -0x42F0($v0)
    ctx->pc = 0x23ba4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x51BD10u));
    // 0x23ba50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23ba50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23ba54: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x23ba54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x23ba58: 0x106200ec  beq         $v1, $v0, . + 4 + (0xEC << 2)
    ctx->pc = 0x23BA58u;
    {
        const bool branch_taken_0x23ba58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ba58) {
            ctx->pc = 0x23BE0Cu;
            goto label_23be0c;
        }
    }
    ctx->pc = 0x23BA60u;
    // 0x23ba60: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23ba60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23ba64:
    // 0x23ba64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23ba64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ba68: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x23ba68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x23ba6c: 0x106200eb  beq         $v1, $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x23BA6Cu;
    {
        const bool branch_taken_0x23ba6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ba6c) {
            ctx->pc = 0x23BE1Cu;
            goto label_23be1c;
        }
    }
    ctx->pc = 0x23BA74u;
    // 0x23ba74: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23ba74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23ba78:
    // 0x23ba78: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23ba7c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x23ba7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x23ba80: 0x106200ea  beq         $v1, $v0, . + 4 + (0xEA << 2)
    ctx->pc = 0x23BA80u;
    {
        const bool branch_taken_0x23ba80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ba80) {
            ctx->pc = 0x23BE2Cu;
            goto label_23be2c;
        }
    }
    ctx->pc = 0x23BA88u;
    // 0x23ba88: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23ba8c:
    // 0x23ba8c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23ba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23ba90: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x23ba90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x23ba94: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23BA94u;
    {
        const bool branch_taken_0x23ba94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23ba94) {
            ctx->pc = 0x23BAACu;
            goto label_23baac;
        }
    }
    ctx->pc = 0x23BA9Cu;
    // 0x23ba9c: 0xc223b3c  jal         func_88ECF0
    ctx->pc = 0x23BA9Cu;
    SET_GPR_U32(ctx, 31, 0x23BAA4u);
    ctx->pc = 0x88ECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88ECF0u, 0x23BA9Cu, 0x23BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BAA4u;
label_23baa4:
    // 0x23baa4: 0xc2239ec  jal         func_88E7B0
    ctx->pc = 0x23BAA4u;
    SET_GPR_U32(ctx, 31, 0x23BAACu);
    ctx->pc = 0x88E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E7B0u, 0x23BAA4u, 0x23BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BAACu;
label_23baac:
    // 0x23baac: 0xc2239b8  jal         func_88E6E0
    ctx->pc = 0x23BAACu;
    SET_GPR_U32(ctx, 31, 0x23BAB4u);
    ctx->pc = 0x88E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E6E0u, 0x23BAACu, 0x23BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BAB4u;
label_23bab4:
    // 0x23bab4: 0xc22390c  jal         func_88E430
    ctx->pc = 0x23BAB4u;
    SET_GPR_U32(ctx, 31, 0x23BABCu);
    ctx->pc = 0x88E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E430u, 0x23BAB4u, 0x23BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BABCu;
label_23babc:
    // 0x23babc: 0x83829dbc  lb          $v0, -0x6244($gp)
    ctx->pc = 0x23babcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942140)));
    // 0x23bac0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x23bac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x23bac4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23bac8: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x23BAC8u;
    {
        const bool branch_taken_0x23bac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAC8u;
        // 0x23bacc: 0xa3829dbc  sb          $v0, -0x6244($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bac8) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BAD0u;
label_23bad0:
    // 0x23bad0: 0xc06c824  jal         func_1B2090
    ctx->pc = 0x23BAD0u;
    SET_GPR_U32(ctx, 31, 0x23BAD8u);
    ctx->pc = 0x1B2090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2090u, 0x23BAD0u, 0x23BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BAD8u;
label_23bad8:
    // 0x23bad8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x23bad8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23badc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23badcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bae0: 0x146200c8  bne         $v1, $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x23BAE0u;
    {
        const bool branch_taken_0x23bae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23bae0) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BAE8u;
    // 0x23bae8: 0x83829dbc  lb          $v0, -0x6244($gp)
    ctx->pc = 0x23bae8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942140)));
    // 0x23baec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23baecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23baf0: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x23BAF0u;
    {
        const bool branch_taken_0x23baf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAF0u;
        // 0x23baf4: 0xa3829dbc  sb          $v0, -0x6244($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23baf0) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BAF8u;
label_23baf8:
    // 0x23baf8: 0xc08ee28  jal         func_23B8A0
    ctx->pc = 0x23BAF8u;
    SET_GPR_U32(ctx, 31, 0x23BB00u);
    ctx->pc = 0x23B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B8A0u, 0x23BAF8u, 0x23BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB00u;
label_23bb00:
    // 0x23bb00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23bb00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bb04: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23bb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23bb08: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23bb0c: 0x8c42bd10  lw          $v0, -0x42F0($v0)
    ctx->pc = 0x23bb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x51BD10u));
    // 0x23bb10: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x23bb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x23bb14: 0x104300cb  beq         $v0, $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x23BB14u;
    {
        const bool branch_taken_0x23bb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bb14) {
            ctx->pc = 0x23BE44u;
            goto label_23be44;
        }
    }
    ctx->pc = 0x23BB1Cu;
    // 0x23bb1c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23bb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23bb20:
    // 0x23bb20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bb24: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x23bb24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x23bb28: 0x106200ca  beq         $v1, $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x23BB28u;
    {
        const bool branch_taken_0x23bb28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23bb28) {
            ctx->pc = 0x23BE54u;
            goto label_23be54;
        }
    }
    ctx->pc = 0x23BB30u;
    // 0x23bb30: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23bb34:
    // 0x23bb34: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23bb38: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x23bb38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x23bb3c: 0x106200c9  beq         $v1, $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x23BB3Cu;
    {
        const bool branch_taken_0x23bb3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23bb3c) {
            ctx->pc = 0x23BE64u;
            goto label_23be64;
        }
    }
    ctx->pc = 0x23BB44u;
    // 0x23bb44: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23bb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23bb48:
    // 0x23bb48: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23bb4c: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x23bb4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x23bb50: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23BB50u;
    {
        const bool branch_taken_0x23bb50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23bb50) {
            ctx->pc = 0x23BB68u;
            goto label_23bb68;
        }
    }
    ctx->pc = 0x23BB58u;
    // 0x23bb58: 0xc223b3c  jal         func_88ECF0
    ctx->pc = 0x23BB58u;
    SET_GPR_U32(ctx, 31, 0x23BB60u);
    ctx->pc = 0x88ECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88ECF0u, 0x23BB58u, 0x23BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB60u;
label_23bb60:
    // 0x23bb60: 0xc2239ec  jal         func_88E7B0
    ctx->pc = 0x23BB60u;
    SET_GPR_U32(ctx, 31, 0x23BB68u);
    ctx->pc = 0x88E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E7B0u, 0x23BB60u, 0x23BB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB68u;
label_23bb68:
    // 0x23bb68: 0xc2239b8  jal         func_88E6E0
    ctx->pc = 0x23BB68u;
    SET_GPR_U32(ctx, 31, 0x23BB70u);
    ctx->pc = 0x88E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E6E0u, 0x23BB68u, 0x23BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB70u;
label_23bb70:
    // 0x23bb70: 0xc22390c  jal         func_88E430
    ctx->pc = 0x23BB70u;
    SET_GPR_U32(ctx, 31, 0x23BB78u);
    ctx->pc = 0x88E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E430u, 0x23BB70u, 0x23BB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB78u;
label_23bb78:
    // 0x23bb78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bb7c: 0x122200bf  beq         $s1, $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x23BB7Cu;
    {
        const bool branch_taken_0x23bb7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x23BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB7Cu;
        // 0x23bb80: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bb7c) {
            ctx->pc = 0x23BE7Cu;
            goto label_23be7c;
        }
    }
    ctx->pc = 0x23BB84u;
    // 0x23bb84: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x23bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23bb88: 0x1622009e  bne         $s1, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x23BB88u;
    {
        const bool branch_taken_0x23bb88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x23bb88) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BB90u;
    // 0x23bb90: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23bb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23bb94: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x23BB94u;
    {
        const bool branch_taken_0x23bb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB94u;
        // 0x23bb98: 0xa3829dbc  sb          $v0, -0x6244($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bb94) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BB9Cu;
label_23bb9c:
    // 0x23bb9c: 0xc08ed70  jal         func_23B5C0
    ctx->pc = 0x23BB9Cu;
    SET_GPR_U32(ctx, 31, 0x23BBA4u);
    ctx->pc = 0x23B5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B5C0u, 0x23BB9Cu, 0x23BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BBA4u;
label_23bba4:
    // 0x23bba4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23bba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bba8: 0x14430096  bne         $v0, $v1, . + 4 + (0x96 << 2)
    ctx->pc = 0x23BBA8u;
    {
        const bool branch_taken_0x23bba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23bba8) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BBB0u;
    // 0x23bbb0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x23bbb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bbb4: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x23BBB4u;
    {
        const bool branch_taken_0x23bbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BBB4u;
        // 0x23bbb8: 0xa3809dbc  sb          $zero, -0x6244($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bbb4) {
            ctx->pc = 0x23BEC4u;
            goto label_23bec4;
        }
    }
    ctx->pc = 0x23BBBCu;
label_23bbbc:
    // 0x23bbbc: 0xc0b4de0  jal         func_2D3780
    ctx->pc = 0x23BBBCu;
    SET_GPR_U32(ctx, 31, 0x23BBC4u);
    ctx->pc = 0x23BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BBBCu;
    // 0x23bbc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3780u, 0x23BBBCu, 0x23BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BBC4u;
label_23bbc4:
    // 0x23bbc4: 0xc08d05c  jal         func_234170
    ctx->pc = 0x23BBC4u;
    SET_GPR_U32(ctx, 31, 0x23BBCCu);
    ctx->pc = 0x23BBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BBC4u;
    // 0x23bbc8: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x23BBC4u, 0x23BBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BBCCu;
label_23bbcc:
    // 0x23bbcc: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x23bbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x23bbd0: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23BBD0u;
    SET_GPR_U32(ctx, 31, 0x23BBD8u);
    ctx->pc = 0x23BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BBD0u;
    // 0x23bbd4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23BBD0u, 0x23BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BBD8u;
label_23bbd8:
    // 0x23bbd8: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23bbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23bbdc: 0x8c43bd10  lw          $v1, -0x42F0($v0)
    ctx->pc = 0x23bbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x51BD10u));
    // 0x23bbe0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23bbe4: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x23bbe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x23bbe8: 0x106200a8  beq         $v1, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x23BBE8u;
    {
        const bool branch_taken_0x23bbe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23bbe8) {
            ctx->pc = 0x23BE8Cu;
            goto label_23be8c;
        }
    }
    ctx->pc = 0x23BBF0u;
    // 0x23bbf0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23bbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23bbf4:
    // 0x23bbf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bbf8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x23bbf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x23bbfc: 0x106200a7  beq         $v1, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x23BBFCu;
    {
        const bool branch_taken_0x23bbfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23bbfc) {
            ctx->pc = 0x23BE9Cu;
            goto label_23be9c;
        }
    }
    ctx->pc = 0x23BC04u;
    // 0x23bc04: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23bc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23bc08:
    // 0x23bc08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23bc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23bc0c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x23bc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x23bc10: 0x106200a6  beq         $v1, $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x23BC10u;
    {
        const bool branch_taken_0x23bc10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23bc10) {
            ctx->pc = 0x23BEACu;
            goto label_23beac;
        }
    }
    ctx->pc = 0x23BC18u;
    // 0x23bc18: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23bc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23bc1c:
    // 0x23bc1c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23bc20: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x23bc20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x23bc24: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23BC24u;
    {
        const bool branch_taken_0x23bc24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23bc24) {
            ctx->pc = 0x23BC3Cu;
            goto label_23bc3c;
        }
    }
    ctx->pc = 0x23BC2Cu;
    // 0x23bc2c: 0xc223b3c  jal         func_88ECF0
    ctx->pc = 0x23BC2Cu;
    SET_GPR_U32(ctx, 31, 0x23BC34u);
    ctx->pc = 0x88ECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88ECF0u, 0x23BC2Cu, 0x23BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC34u;
label_23bc34:
    // 0x23bc34: 0xc2239ec  jal         func_88E7B0
    ctx->pc = 0x23BC34u;
    SET_GPR_U32(ctx, 31, 0x23BC3Cu);
    ctx->pc = 0x88E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E7B0u, 0x23BC34u, 0x23BC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC3Cu;
label_23bc3c:
    // 0x23bc3c: 0xc2239b8  jal         func_88E6E0
    ctx->pc = 0x23BC3Cu;
    SET_GPR_U32(ctx, 31, 0x23BC44u);
    ctx->pc = 0x88E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E6E0u, 0x23BC3Cu, 0x23BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC44u;
label_23bc44:
    // 0x23bc44: 0xc22390c  jal         func_88E430
    ctx->pc = 0x23BC44u;
    SET_GPR_U32(ctx, 31, 0x23BC4Cu);
    ctx->pc = 0x88E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E430u, 0x23BC44u, 0x23BC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC4Cu;
label_23bc4c:
    // 0x23bc4c: 0x83829dbc  lb          $v0, -0x6244($gp)
    ctx->pc = 0x23bc4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942140)));
    // 0x23bc50: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x23bc50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x23bc54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23bc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23bc58: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x23BC58u;
    {
        const bool branch_taken_0x23bc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC58u;
        // 0x23bc5c: 0xa3829dbc  sb          $v0, -0x6244($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bc58) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BC60u;
label_23bc60:
    // 0x23bc60: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x23bc60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x23bc64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23bc64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bc68: 0x2610bdc0  addiu       $s0, $s0, -0x4240
    ctx->pc = 0x23bc68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950336));
label_23bc6c:
    // 0x23bc6c: 0xc08ecd0  jal         func_23B340
    ctx->pc = 0x23BC6Cu;
    SET_GPR_U32(ctx, 31, 0x23BC74u);
    ctx->pc = 0x23BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC6Cu;
    // 0x23bc70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B340u, 0x23BC6Cu, 0x23BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC74u;
label_23bc74:
    // 0x23bc74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23bc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bc78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23bc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bc7c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x23BC7Cu;
    SET_GPR_U32(ctx, 31, 0x23BC84u);
    ctx->pc = 0x23BC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC7Cu;
    // 0x23bc80: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x23BC7Cu, 0x23BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC84u;
label_23bc84:
    // 0x23bc84: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23bc84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23bc88: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x23bc88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23bc8c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x23BC8Cu;
    {
        const bool branch_taken_0x23bc8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC8Cu;
        // 0x23bc90: 0x26100036  addiu       $s0, $s0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bc8c) {
            ctx->pc = 0x23BC6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bc6c;
        }
    }
    ctx->pc = 0x23BC94u;
    // 0x23bc94: 0xc08d278  jal         func_2349E0
    ctx->pc = 0x23BC94u;
    SET_GPR_U32(ctx, 31, 0x23BC9Cu);
    ctx->pc = 0x23BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC94u;
    // 0x23bc98: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2349E0u, 0x23BC94u, 0x23BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC9Cu;
label_23bc9c:
    // 0x23bc9c: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x23BC9Cu;
    SET_GPR_U32(ctx, 31, 0x23BCA4u);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x23BC9Cu, 0x23BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BCA4u;
label_23bca4:
    // 0x23bca4: 0xc0d1760  jal         func_345D80
    ctx->pc = 0x23BCA4u;
    SET_GPR_U32(ctx, 31, 0x23BCACu);
    ctx->pc = 0x345D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345D80u, 0x23BCA4u, 0x23BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BCACu;
label_23bcac:
    // 0x23bcac: 0x83829dbc  lb          $v0, -0x6244($gp)
    ctx->pc = 0x23bcacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942140)));
    // 0x23bcb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23bcb4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x23BCB4u;
    {
        const bool branch_taken_0x23bcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BCB4u;
        // 0x23bcb8: 0xa3829dbc  sb          $v0, -0x6244($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bcb4) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BCBCu;
label_23bcbc:
    // 0x23bcbc: 0x83859dd8  lb          $a1, -0x6228($gp)
    ctx->pc = 0x23bcbcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942168)));
    // 0x23bcc0: 0xc0b4cd8  jal         func_2D3360
    ctx->pc = 0x23BCC0u;
    SET_GPR_U32(ctx, 31, 0x23BCC8u);
    ctx->pc = 0x23BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BCC0u;
    // 0x23bcc4: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3360u, 0x23BCC0u, 0x23BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BCC8u;
label_23bcc8:
    // 0x23bcc8: 0x83829dbc  lb          $v0, -0x6244($gp)
    ctx->pc = 0x23bcc8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942140)));
    // 0x23bccc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23bcd0: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x23BCD0u;
    {
        const bool branch_taken_0x23bcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BCD0u;
        // 0x23bcd4: 0xa3829dbc  sb          $v0, -0x6244($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bcd0) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BCD8u;
label_23bcd8:
    // 0x23bcd8: 0xc0b4cc4  jal         func_2D3310
    ctx->pc = 0x23BCD8u;
    SET_GPR_U32(ctx, 31, 0x23BCE0u);
    ctx->pc = 0x2D3310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3310u, 0x23BCD8u, 0x23BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BCE0u;
label_23bce0:
    // 0x23bce0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23bce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bce4: 0x14430047  bne         $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x23BCE4u;
    {
        const bool branch_taken_0x23bce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23bce4) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BCECu;
    // 0x23bcec: 0x83829dbc  lb          $v0, -0x6244($gp)
    ctx->pc = 0x23bcecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942140)));
    // 0x23bcf0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23bcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23bcf4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x23BCF4u;
    {
        const bool branch_taken_0x23bcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BCF4u;
        // 0x23bcf8: 0xa3829dbc  sb          $v0, -0x6244($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bcf4) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BCFCu;
label_23bcfc:
    // 0x23bcfc: 0x3c110052  lui         $s1, 0x52
    ctx->pc = 0x23bcfcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)82 << 16));
    // 0x23bd00: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23bd00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd04: 0x2631bdc0  addiu       $s1, $s1, -0x4240
    ctx->pc = 0x23bd04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294950336));
label_23bd08:
    // 0x23bd08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23bd0c: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x23bd0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x23bd10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23bd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23bd14: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x23bd14u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23bd18: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x23BD18u;
    {
        const bool branch_taken_0x23bd18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bd18) {
            ctx->pc = 0x23BD40u;
            goto label_23bd40;
        }
    }
    ctx->pc = 0x23BD20u;
    // 0x23bd20: 0xc08ecd0  jal         func_23B340
    ctx->pc = 0x23BD20u;
    SET_GPR_U32(ctx, 31, 0x23BD28u);
    ctx->pc = 0x23BD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BD20u;
    // 0x23bd24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B340u, 0x23BD20u, 0x23BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD28u;
label_23bd28:
    // 0x23bd28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23bd28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23bd2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd30: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x23BD30u;
    SET_GPR_U32(ctx, 31, 0x23BD38u);
    ctx->pc = 0x23BD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BD30u;
    // 0x23bd34: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x23BD30u, 0x23BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD38u;
label_23bd38:
    // 0x23bd38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23BD38u;
    {
        const bool branch_taken_0x23bd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bd38) {
            ctx->pc = 0x23BD58u;
            goto label_23bd58;
        }
    }
    ctx->pc = 0x23BD40u;
label_23bd40:
    // 0x23bd40: 0xc0863e4  jal         func_218F90
    ctx->pc = 0x23BD40u;
    SET_GPR_U32(ctx, 31, 0x23BD48u);
    ctx->pc = 0x23BD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BD40u;
    // 0x23bd44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F90u, 0x23BD40u, 0x23BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD48u;
label_23bd48:
    // 0x23bd48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23bd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23bd4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd50: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x23BD50u;
    SET_GPR_U32(ctx, 31, 0x23BD58u);
    ctx->pc = 0x23BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BD50u;
    // 0x23bd54: 0x24060036  addiu       $a2, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x23BD50u, 0x23BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD58u;
label_23bd58:
    // 0x23bd58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x23bd58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23bd5c: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x23bd5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23bd60: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x23BD60u;
    {
        const bool branch_taken_0x23bd60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD60u;
        // 0x23bd64: 0x26310036  addiu       $s1, $s1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bd60) {
            ctx->pc = 0x23BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bd08;
        }
    }
    ctx->pc = 0x23BD68u;
    // 0x23bd68: 0xc223f2c  jal         func_88FCB0
    ctx->pc = 0x23BD68u;
    SET_GPR_U32(ctx, 31, 0x23BD70u);
    ctx->pc = 0x88FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88FCB0u, 0x23BD68u, 0x23BD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD70u;
label_23bd70:
    // 0x23bd70: 0xc0d177c  jal         func_345DF0
    ctx->pc = 0x23BD70u;
    SET_GPR_U32(ctx, 31, 0x23BD78u);
    ctx->pc = 0x345DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345DF0u, 0x23BD70u, 0x23BD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD78u;
label_23bd78:
    // 0x23bd78: 0x83829dbc  lb          $v0, -0x6244($gp)
    ctx->pc = 0x23bd78u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942140)));
    // 0x23bd7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23bd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23bd80: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x23BD80u;
    {
        const bool branch_taken_0x23bd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD80u;
        // 0x23bd84: 0xa3829dbc  sb          $v0, -0x6244($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bd80) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BD88u;
label_23bd88:
    // 0x23bd88: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x23BD88u;
    SET_GPR_U32(ctx, 31, 0x23BD90u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x23BD88u, 0x23BD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD90u;
label_23bd90:
    // 0x23bd90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23bd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bd94: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x23BD94u;
    {
        const bool branch_taken_0x23bd94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23bd94) {
            ctx->pc = 0x23BE04u;
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BD9Cu;
    // 0x23bd9c: 0xc2229c0  jal         func_88A700
    ctx->pc = 0x23BD9Cu;
    SET_GPR_U32(ctx, 31, 0x23BDA4u);
    ctx->pc = 0x88A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A700u, 0x23BD9Cu, 0x23BDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDA4u;
label_23bda4:
    // 0x23bda4: 0xc224070  jal         func_8901C0
    ctx->pc = 0x23BDA4u;
    SET_GPR_U32(ctx, 31, 0x23BDACu);
    ctx->pc = 0x8901C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8901C0u, 0x23BDA4u, 0x23BDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDACu;
label_23bdac:
    // 0x23bdac: 0xc0b4df0  jal         func_2D37C0
    ctx->pc = 0x23BDACu;
    SET_GPR_U32(ctx, 31, 0x23BDB4u);
    ctx->pc = 0x2D37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D37C0u, 0x23BDACu, 0x23BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDB4u;
label_23bdb4:
    // 0x23bdb4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x23bdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23bdb8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23BDB8u;
    {
        const bool branch_taken_0x23bdb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23bdb8) {
            ctx->pc = 0x23BDC8u;
            goto label_23bdc8;
        }
    }
    ctx->pc = 0x23BDC0u;
    // 0x23bdc0: 0xc223f2c  jal         func_88FCB0
    ctx->pc = 0x23BDC0u;
    SET_GPR_U32(ctx, 31, 0x23BDC8u);
    ctx->pc = 0x88FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88FCB0u, 0x23BDC0u, 0x23BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDC8u;
label_23bdc8:
    // 0x23bdc8: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23bdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23bdcc: 0x8042c393  lb          $v0, -0x3C6D($v0)
    ctx->pc = 0x23bdccu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x51C393u));
    // 0x23bdd0: 0xc08d05c  jal         func_234170
    ctx->pc = 0x23BDD0u;
    SET_GPR_U32(ctx, 31, 0x23BDD8u);
    ctx->pc = 0x23BDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BDD0u;
    // 0x23bdd4: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x23BDD0u, 0x23BDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDD8u;
label_23bdd8:
    // 0x23bdd8: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x23bdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x23bddc: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23BDDCu;
    SET_GPR_U32(ctx, 31, 0x23BDE4u);
    ctx->pc = 0x23BDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BDDCu;
    // 0x23bde0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23BDDCu, 0x23BDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDE4u;
label_23bde4:
    // 0x23bde4: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x23bde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x23bde8: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23BDE8u;
    SET_GPR_U32(ctx, 31, 0x23BDF0u);
    ctx->pc = 0x23BDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BDE8u;
    // 0x23bdec: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23BDE8u, 0x23BDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDF0u;
label_23bdf0:
    // 0x23bdf0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x23bdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x23bdf4: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23BDF4u;
    SET_GPR_U32(ctx, 31, 0x23BDFCu);
    ctx->pc = 0x23BDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BDF4u;
    // 0x23bdf8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23BDF4u, 0x23BDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDFCu;
label_23bdfc:
    // 0x23bdfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23bdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23be00: 0xa3829dbc  sb          $v0, -0x6244($gp)
    ctx->pc = 0x23be00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
label_23be04:
    // 0x23be04: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x23BE04u;
    {
        const bool branch_taken_0x23be04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE04u;
        // 0x23be08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be04) {
            ctx->pc = 0x23BEC4u;
            goto label_23bec4;
        }
    }
    ctx->pc = 0x23BE0Cu;
label_23be0c:
    // 0x23be0c: 0xc223ac0  jal         func_88EB00
    ctx->pc = 0x23BE0Cu;
    SET_GPR_U32(ctx, 31, 0x23BE14u);
    ctx->pc = 0x88EB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88EB00u, 0x23BE0Cu, 0x23BE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE14u;
label_23be14:
    // 0x23be14: 0x1000ff13  b           . + 4 + (-0xED << 2)
    ctx->pc = 0x23BE14u;
    {
        const bool branch_taken_0x23be14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE14u;
        // 0x23be18: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be14) {
            ctx->pc = 0x23BA64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ba64;
        }
    }
    ctx->pc = 0x23BE1Cu;
label_23be1c:
    // 0x23be1c: 0xc223b74  jal         func_88EDD0
    ctx->pc = 0x23BE1Cu;
    SET_GPR_U32(ctx, 31, 0x23BE24u);
    ctx->pc = 0x88EDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88EDD0u, 0x23BE1Cu, 0x23BE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE24u;
label_23be24:
    // 0x23be24: 0x1000ff14  b           . + 4 + (-0xEC << 2)
    ctx->pc = 0x23BE24u;
    {
        const bool branch_taken_0x23be24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE24u;
        // 0x23be28: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be24) {
            ctx->pc = 0x23BA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ba78;
        }
    }
    ctx->pc = 0x23BE2Cu;
label_23be2c:
    // 0x23be2c: 0xc223aa8  jal         func_88EAA0
    ctx->pc = 0x23BE2Cu;
    SET_GPR_U32(ctx, 31, 0x23BE34u);
    ctx->pc = 0x88EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88EAA0u, 0x23BE2Cu, 0x23BE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE34u;
label_23be34:
    // 0x23be34: 0xc2239ec  jal         func_88E7B0
    ctx->pc = 0x23BE34u;
    SET_GPR_U32(ctx, 31, 0x23BE3Cu);
    ctx->pc = 0x88E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E7B0u, 0x23BE34u, 0x23BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE3Cu;
label_23be3c:
    // 0x23be3c: 0x1000ff13  b           . + 4 + (-0xED << 2)
    ctx->pc = 0x23BE3Cu;
    {
        const bool branch_taken_0x23be3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE3Cu;
        // 0x23be40: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be3c) {
            ctx->pc = 0x23BA8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ba8c;
        }
    }
    ctx->pc = 0x23BE44u;
label_23be44:
    // 0x23be44: 0xc223ac0  jal         func_88EB00
    ctx->pc = 0x23BE44u;
    SET_GPR_U32(ctx, 31, 0x23BE4Cu);
    ctx->pc = 0x88EB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88EB00u, 0x23BE44u, 0x23BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE4Cu;
label_23be4c:
    // 0x23be4c: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x23BE4Cu;
    {
        const bool branch_taken_0x23be4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE4Cu;
        // 0x23be50: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be4c) {
            ctx->pc = 0x23BB20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bb20;
        }
    }
    ctx->pc = 0x23BE54u;
label_23be54:
    // 0x23be54: 0xc223b74  jal         func_88EDD0
    ctx->pc = 0x23BE54u;
    SET_GPR_U32(ctx, 31, 0x23BE5Cu);
    ctx->pc = 0x88EDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88EDD0u, 0x23BE54u, 0x23BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE5Cu;
label_23be5c:
    // 0x23be5c: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x23BE5Cu;
    {
        const bool branch_taken_0x23be5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE5Cu;
        // 0x23be60: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be5c) {
            ctx->pc = 0x23BB34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bb34;
        }
    }
    ctx->pc = 0x23BE64u;
label_23be64:
    // 0x23be64: 0xc223aa8  jal         func_88EAA0
    ctx->pc = 0x23BE64u;
    SET_GPR_U32(ctx, 31, 0x23BE6Cu);
    ctx->pc = 0x88EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88EAA0u, 0x23BE64u, 0x23BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE6Cu;
label_23be6c:
    // 0x23be6c: 0xc2239ec  jal         func_88E7B0
    ctx->pc = 0x23BE6Cu;
    SET_GPR_U32(ctx, 31, 0x23BE74u);
    ctx->pc = 0x88E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E7B0u, 0x23BE6Cu, 0x23BE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE74u;
label_23be74:
    // 0x23be74: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x23BE74u;
    {
        const bool branch_taken_0x23be74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE74u;
        // 0x23be78: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be74) {
            ctx->pc = 0x23BB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bb48;
        }
    }
    ctx->pc = 0x23BE7Cu;
label_23be7c:
    // 0x23be7c: 0x83829dbc  lb          $v0, -0x6244($gp)
    ctx->pc = 0x23be7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942140)));
    // 0x23be80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23be80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23be84: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x23BE84u;
    {
        const bool branch_taken_0x23be84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE84u;
        // 0x23be88: 0xa3829dbc  sb          $v0, -0x6244($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942140), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be84) {
            ctx->pc = 0x23BE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23be04;
        }
    }
    ctx->pc = 0x23BE8Cu;
label_23be8c:
    // 0x23be8c: 0xc223ac0  jal         func_88EB00
    ctx->pc = 0x23BE8Cu;
    SET_GPR_U32(ctx, 31, 0x23BE94u);
    ctx->pc = 0x88EB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88EB00u, 0x23BE8Cu, 0x23BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE94u;
label_23be94:
    // 0x23be94: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x23BE94u;
    {
        const bool branch_taken_0x23be94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE94u;
        // 0x23be98: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be94) {
            ctx->pc = 0x23BBF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bbf4;
        }
    }
    ctx->pc = 0x23BE9Cu;
label_23be9c:
    // 0x23be9c: 0xc223b74  jal         func_88EDD0
    ctx->pc = 0x23BE9Cu;
    SET_GPR_U32(ctx, 31, 0x23BEA4u);
    ctx->pc = 0x88EDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88EDD0u, 0x23BE9Cu, 0x23BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BEA4u;
label_23bea4:
    // 0x23bea4: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
    ctx->pc = 0x23BEA4u;
    {
        const bool branch_taken_0x23bea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BEA4u;
        // 0x23bea8: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bea4) {
            ctx->pc = 0x23BC08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bc08;
        }
    }
    ctx->pc = 0x23BEACu;
label_23beac:
    // 0x23beac: 0xc223aa8  jal         func_88EAA0
    ctx->pc = 0x23BEACu;
    SET_GPR_U32(ctx, 31, 0x23BEB4u);
    ctx->pc = 0x88EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88EAA0u, 0x23BEACu, 0x23BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BEB4u;
label_23beb4:
    // 0x23beb4: 0xc2239ec  jal         func_88E7B0
    ctx->pc = 0x23BEB4u;
    SET_GPR_U32(ctx, 31, 0x23BEBCu);
    ctx->pc = 0x88E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E7B0u, 0x23BEB4u, 0x23BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BEBCu;
label_23bebc:
    // 0x23bebc: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x23BEBCu;
    {
        const bool branch_taken_0x23bebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BEBCu;
        // 0x23bec0: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bebc) {
            ctx->pc = 0x23BC1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23bc1c;
        }
    }
    ctx->pc = 0x23BEC4u;
label_23bec4:
    // 0x23bec4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23bec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23bec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23bec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23becc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23beccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bed0: 0x3e00008  jr          $ra
    ctx->pc = 0x23BED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BED0u;
        // 0x23bed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BED8u;
    // 0x23bed8: 0x0  nop
    ctx->pc = 0x23bed8u;
    // NOP
    // 0x23bedc: 0x0  nop
    ctx->pc = 0x23bedcu;
    // NOP
    // 0x23bee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23bee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23bee4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23bee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23bee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23bee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23beec: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x23BEECu;
    SET_GPR_U32(ctx, 31, 0x23BEF4u);
    ctx->pc = 0x23BEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BEECu;
    // 0x23bef0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x23BEECu, 0x23BEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BEF4u;
label_23bef4:
    // 0x23bef4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23bef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23bef8: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x23bef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x23befc: 0x5043009d  beql        $v0, $v1, . + 4 + (0x9D << 2)
    ctx->pc = 0x23BEFCu;
    {
        const bool branch_taken_0x23befc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23befc) {
            ctx->pc = 0x23BF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BEFCu;
            // 0x23bf00: 0x3c100800  lui         $s0, 0x800 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2048 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C174u;
            goto label_23c174;
        }
    }
    ctx->pc = 0x23BF04u;
    // 0x23bf04: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x23bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x23bf08: 0x50430098  beql        $v0, $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x23BF08u;
    {
        const bool branch_taken_0x23bf08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bf08) {
            ctx->pc = 0x23BF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF08u;
            // 0x23bf0c: 0x3c100400  lui         $s0, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C16Cu;
            goto label_23c16c;
        }
    }
    ctx->pc = 0x23BF10u;
    // 0x23bf10: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x23bf10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23bf14: 0x50450093  beql        $v0, $a1, . + 4 + (0x93 << 2)
    ctx->pc = 0x23BF14u;
    {
        const bool branch_taken_0x23bf14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x23bf14) {
            ctx->pc = 0x23BF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF14u;
            // 0x23bf18: 0x3c100200  lui         $s0, 0x200 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)512 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C164u;
            goto label_23c164;
        }
    }
    ctx->pc = 0x23BF1Cu;
    // 0x23bf1c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x23bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x23bf20: 0x5043008e  beql        $v0, $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x23BF20u;
    {
        const bool branch_taken_0x23bf20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bf20) {
            ctx->pc = 0x23BF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF20u;
            // 0x23bf24: 0x3c100100  lui         $s0, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C15Cu;
            goto label_23c15c;
        }
    }
    ctx->pc = 0x23BF28u;
    // 0x23bf28: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x23bf28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x23bf2c: 0x50440089  beql        $v0, $a0, . + 4 + (0x89 << 2)
    ctx->pc = 0x23BF2Cu;
    {
        const bool branch_taken_0x23bf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x23bf2c) {
            ctx->pc = 0x23BF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF2Cu;
            // 0x23bf30: 0x3c100080  lui         $s0, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C154u;
            goto label_23c154;
        }
    }
    ctx->pc = 0x23BF34u;
    // 0x23bf34: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x23bf34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x23bf38: 0x50430084  beql        $v0, $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x23BF38u;
    {
        const bool branch_taken_0x23bf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bf38) {
            ctx->pc = 0x23BF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF38u;
            // 0x23bf3c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C14Cu;
            goto label_23c14c;
        }
    }
    ctx->pc = 0x23BF40u;
    // 0x23bf40: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x23bf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x23bf44: 0x5043007f  beql        $v0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x23BF44u;
    {
        const bool branch_taken_0x23bf44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bf44) {
            ctx->pc = 0x23BF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF44u;
            // 0x23bf48: 0x3c100020  lui         $s0, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C144u;
            goto label_23c144;
        }
    }
    ctx->pc = 0x23BF4Cu;
    // 0x23bf4c: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x23bf4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x23bf50: 0x5048007a  beql        $v0, $t0, . + 4 + (0x7A << 2)
    ctx->pc = 0x23BF50u;
    {
        const bool branch_taken_0x23bf50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x23bf50) {
            ctx->pc = 0x23BF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF50u;
            // 0x23bf54: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C13Cu;
            goto label_23c13c;
        }
    }
    ctx->pc = 0x23BF58u;
    // 0x23bf58: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x23bf58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23bf5c: 0x10470074  beq         $v0, $a3, . + 4 + (0x74 << 2)
    ctx->pc = 0x23BF5Cu;
    {
        const bool branch_taken_0x23bf5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x23bf5c) {
            ctx->pc = 0x23C130u;
            goto label_23c130;
        }
    }
    ctx->pc = 0x23BF64u;
    // 0x23bf64: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x23bf64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23bf68: 0x10440071  beq         $v0, $a0, . + 4 + (0x71 << 2)
    ctx->pc = 0x23BF68u;
    {
        const bool branch_taken_0x23bf68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x23bf68) {
            ctx->pc = 0x23C130u;
            goto label_23c130;
        }
    }
    ctx->pc = 0x23BF70u;
    // 0x23bf70: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x23bf70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x23bf74: 0x5043006c  beql        $v0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x23BF74u;
    {
        const bool branch_taken_0x23bf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bf74) {
            ctx->pc = 0x23BF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF74u;
            // 0x23bf78: 0x24100800  addiu       $s0, $zero, 0x800 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C128u;
            goto label_23c128;
        }
    }
    ctx->pc = 0x23BF7Cu;
    // 0x23bf7c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x23bf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x23bf80: 0x50430067  beql        $v0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x23BF80u;
    {
        const bool branch_taken_0x23bf80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bf80) {
            ctx->pc = 0x23BF84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF80u;
            // 0x23bf84: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C120u;
            goto label_23c120;
        }
    }
    ctx->pc = 0x23BF88u;
    // 0x23bf88: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x23bf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x23bf8c: 0x50430062  beql        $v0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x23BF8Cu;
    {
        const bool branch_taken_0x23bf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bf8c) {
            ctx->pc = 0x23BF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF8Cu;
            // 0x23bf90: 0x24100200  addiu       $s0, $zero, 0x200 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C118u;
            goto label_23c118;
        }
    }
    ctx->pc = 0x23BF94u;
    // 0x23bf94: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x23bf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23bf98: 0x5043005d  beql        $v0, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x23BF98u;
    {
        const bool branch_taken_0x23bf98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bf98) {
            ctx->pc = 0x23BF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF98u;
            // 0x23bf9c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C110u;
            goto label_23c110;
        }
    }
    ctx->pc = 0x23BFA0u;
    // 0x23bfa0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x23bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x23bfa4: 0x50430058  beql        $v0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x23BFA4u;
    {
        const bool branch_taken_0x23bfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bfa4) {
            ctx->pc = 0x23BFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BFA4u;
            // 0x23bfa8: 0x24100080  addiu       $s0, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C108u;
            goto label_23c108;
        }
    }
    ctx->pc = 0x23BFACu;
    // 0x23bfac: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x23bfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x23bfb0: 0x50460053  beql        $v0, $a2, . + 4 + (0x53 << 2)
    ctx->pc = 0x23BFB0u;
    {
        const bool branch_taken_0x23bfb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x23bfb0) {
            ctx->pc = 0x23BFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BFB0u;
            // 0x23bfb4: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C100u;
            goto label_23c100;
        }
    }
    ctx->pc = 0x23BFB8u;
    // 0x23bfb8: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x23bfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x23bfbc: 0x5043004e  beql        $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x23BFBCu;
    {
        const bool branch_taken_0x23bfbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bfbc) {
            ctx->pc = 0x23BFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BFBCu;
            // 0x23bfc0: 0x3c100002  lui         $s0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C0F8u;
            goto label_23c0f8;
        }
    }
    ctx->pc = 0x23BFC4u;
    // 0x23bfc4: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x23bfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x23bfc8: 0x50430049  beql        $v0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x23BFC8u;
    {
        const bool branch_taken_0x23bfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bfc8) {
            ctx->pc = 0x23BFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BFC8u;
            // 0x23bfcc: 0x3c100004  lui         $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C0F0u;
            goto label_23c0f0;
        }
    }
    ctx->pc = 0x23BFD0u;
    // 0x23bfd0: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x23bfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x23bfd4: 0x50430044  beql        $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x23BFD4u;
    {
        const bool branch_taken_0x23bfd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bfd4) {
            ctx->pc = 0x23BFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BFD4u;
            // 0x23bfd8: 0x24104000  addiu       $s0, $zero, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C0E8u;
            goto label_23c0e8;
        }
    }
    ctx->pc = 0x23BFDCu;
    // 0x23bfdc: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x23bfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x23bfe0: 0x5043003f  beql        $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x23BFE0u;
    {
        const bool branch_taken_0x23bfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bfe0) {
            ctx->pc = 0x23BFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BFE0u;
            // 0x23bfe4: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C0E0u;
            goto label_23c0e0;
        }
    }
    ctx->pc = 0x23BFE8u;
    // 0x23bfe8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23bfec: 0x5043003a  beql        $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x23BFECu;
    {
        const bool branch_taken_0x23bfec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bfec) {
            ctx->pc = 0x23BFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BFECu;
            // 0x23bff0: 0x24102000  addiu       $s0, $zero, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C0D8u;
            goto label_23c0d8;
        }
    }
    ctx->pc = 0x23BFF4u;
    // 0x23bff4: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x23bff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x23bff8: 0x50430035  beql        $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x23BFF8u;
    {
        const bool branch_taken_0x23bff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bff8) {
            ctx->pc = 0x23BFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BFF8u;
            // 0x23bffc: 0x34108000  ori         $s0, $zero, 0x8000 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C0D0u;
            goto label_23c0d0;
        }
    }
    ctx->pc = 0x23C000u;
    // 0x23c000: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23c000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23c004: 0x50450030  beql        $v0, $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x23C004u;
    {
        const bool branch_taken_0x23c004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x23c004) {
            ctx->pc = 0x23C008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C004u;
            // 0x23c008: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C0C8u;
            goto label_23c0c8;
        }
    }
    ctx->pc = 0x23C00Cu;
    // 0x23c00c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23c00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23c010: 0x5043002b  beql        $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x23C010u;
    {
        const bool branch_taken_0x23c010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23c010) {
            ctx->pc = 0x23C014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C010u;
            // 0x23c014: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C0C0u;
            goto label_23c0c0;
        }
    }
    ctx->pc = 0x23C018u;
    // 0x23c018: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23c018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23c01c: 0x50440026  beql        $v0, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x23C01Cu;
    {
        const bool branch_taken_0x23c01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x23c01c) {
            ctx->pc = 0x23C020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C01Cu;
            // 0x23c020: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C0B8u;
            goto label_23c0b8;
        }
    }
    ctx->pc = 0x23C024u;
    // 0x23c024: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23c024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23c028: 0x50430021  beql        $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x23C028u;
    {
        const bool branch_taken_0x23c028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23c028) {
            ctx->pc = 0x23C02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C028u;
            // 0x23c02c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C0B0u;
            goto label_23c0b0;
        }
    }
    ctx->pc = 0x23C030u;
    // 0x23c030: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x23c030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23c034: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x23C034u;
    {
        const bool branch_taken_0x23c034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23c034) {
            ctx->pc = 0x23C0A4u;
            goto label_23c0a4;
        }
    }
    ctx->pc = 0x23C03Cu;
    // 0x23c03c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x23c03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x23c040: 0x10440018  beq         $v0, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x23C040u;
    {
        const bool branch_taken_0x23c040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x23c040) {
            ctx->pc = 0x23C0A4u;
            goto label_23c0a4;
        }
    }
    ctx->pc = 0x23C048u;
    // 0x23c048: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x23c048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x23c04c: 0x50430013  beql        $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x23C04Cu;
    {
        const bool branch_taken_0x23c04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23c04c) {
            ctx->pc = 0x23C050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C04Cu;
            // 0x23c050: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C09Cu;
            goto label_23c09c;
        }
    }
    ctx->pc = 0x23C054u;
    // 0x23c054: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x23c054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23c058: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x23C058u;
    {
        const bool branch_taken_0x23c058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23c058) {
            ctx->pc = 0x23C080u;
            goto label_23c080;
        }
    }
    ctx->pc = 0x23C060u;
    // 0x23c060: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23c060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23c064: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23C064u;
    {
        const bool branch_taken_0x23c064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23c064) {
            ctx->pc = 0x23C080u;
            goto label_23c080;
        }
    }
    ctx->pc = 0x23C06Cu;
    // 0x23c06c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x23c06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23c070: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C070u;
    {
        const bool branch_taken_0x23c070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23c070) {
            ctx->pc = 0x23C080u;
            goto label_23c080;
        }
    }
    ctx->pc = 0x23C078u;
    // 0x23c078: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x23C078u;
    {
        const bool branch_taken_0x23c078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C078u;
        // 0x23c07c: 0x3c023dcc  lui         $v0, 0x3DCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c078) {
            ctx->pc = 0x23C17Cu;
            goto label_23c17c;
        }
    }
    ctx->pc = 0x23C080u;
label_23c080:
    // 0x23c080: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C080u;
    SET_GPR_U32(ctx, 31, 0x23C088u);
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C080u, 0x23C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C088u;
label_23c088:
    // 0x23c088: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x23c088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x23c08c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x23c08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x23c090: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x23c090u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x23c094: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x23C094u;
    {
        const bool branch_taken_0x23c094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C094u;
        // 0x23c098: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c094) {
            ctx->pc = 0x23C1BCu;
            goto label_23c1bc;
        }
    }
    ctx->pc = 0x23C09Cu;
label_23c09c:
    // 0x23c09c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x23C09Cu;
    {
        const bool branch_taken_0x23c09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C09Cu;
        // 0x23c0a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c09c) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0A4u;
label_23c0a4:
    // 0x23c0a4: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x23c0a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x23c0a8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x23C0A8u;
    {
        const bool branch_taken_0x23c0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0A8u;
        // 0x23c0ac: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0a8) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0B0u;
label_23c0b0:
    // 0x23c0b0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x23C0B0u;
    {
        const bool branch_taken_0x23c0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0B0u;
        // 0x23c0b4: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0b0) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0B8u;
label_23c0b8:
    // 0x23c0b8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x23C0B8u;
    {
        const bool branch_taken_0x23c0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0B8u;
        // 0x23c0bc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0b8) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0C0u;
label_23c0c0:
    // 0x23c0c0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x23C0C0u;
    {
        const bool branch_taken_0x23c0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0C0u;
        // 0x23c0c4: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0c0) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0C8u;
label_23c0c8:
    // 0x23c0c8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x23C0C8u;
    {
        const bool branch_taken_0x23c0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0C8u;
        // 0x23c0cc: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0c8) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0D0u;
label_23c0d0:
    // 0x23c0d0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x23C0D0u;
    {
        const bool branch_taken_0x23c0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0D0u;
        // 0x23c0d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0d0) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0D8u;
label_23c0d8:
    // 0x23c0d8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x23C0D8u;
    {
        const bool branch_taken_0x23c0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0D8u;
        // 0x23c0dc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0d8) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0E0u;
label_23c0e0:
    // 0x23c0e0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x23C0E0u;
    {
        const bool branch_taken_0x23c0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0E0u;
        // 0x23c0e4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0e0) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0E8u;
label_23c0e8:
    // 0x23c0e8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x23C0E8u;
    {
        const bool branch_taken_0x23c0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0E8u;
        // 0x23c0ec: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0e8) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0F0u;
label_23c0f0:
    // 0x23c0f0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x23C0F0u;
    {
        const bool branch_taken_0x23c0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0F0u;
        // 0x23c0f4: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0f0) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C0F8u;
label_23c0f8:
    // 0x23c0f8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x23C0F8u;
    {
        const bool branch_taken_0x23c0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0F8u;
        // 0x23c0fc: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0f8) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C100u;
label_23c100:
    // 0x23c100: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x23C100u;
    {
        const bool branch_taken_0x23c100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C100u;
        // 0x23c104: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c100) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C108u;
label_23c108:
    // 0x23c108: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x23C108u;
    {
        const bool branch_taken_0x23c108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C108u;
        // 0x23c10c: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c108) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C110u;
label_23c110:
    // 0x23c110: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x23C110u;
    {
        const bool branch_taken_0x23c110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C110u;
        // 0x23c114: 0x24101000  addiu       $s0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c110) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C118u;
label_23c118:
    // 0x23c118: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x23C118u;
    {
        const bool branch_taken_0x23c118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C118u;
        // 0x23c11c: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c118) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C120u;
label_23c120:
    // 0x23c120: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23C120u;
    {
        const bool branch_taken_0x23c120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C120u;
        // 0x23c124: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c120) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C128u;
label_23c128:
    // 0x23c128: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23C128u;
    {
        const bool branch_taken_0x23c128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C128u;
        // 0x23c12c: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c128) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C130u;
label_23c130:
    // 0x23c130: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x23c130u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
    // 0x23c134: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23C134u;
    {
        const bool branch_taken_0x23c134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C134u;
        // 0x23c138: 0x24110013  addiu       $s1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c134) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C13Cu;
label_23c13c:
    // 0x23c13c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23C13Cu;
    {
        const bool branch_taken_0x23c13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C13Cu;
        // 0x23c140: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c13c) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C144u;
label_23c144:
    // 0x23c144: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23C144u;
    {
        const bool branch_taken_0x23c144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C144u;
        // 0x23c148: 0x24110014  addiu       $s1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c144) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C14Cu;
label_23c14c:
    // 0x23c14c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23C14Cu;
    {
        const bool branch_taken_0x23c14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C14Cu;
        // 0x23c150: 0x3c100040  lui         $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c14c) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C154u;
label_23c154:
    // 0x23c154: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23C154u;
    {
        const bool branch_taken_0x23c154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C154u;
        // 0x23c158: 0x24110016  addiu       $s1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c154) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C15Cu;
label_23c15c:
    // 0x23c15c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23C15Cu;
    {
        const bool branch_taken_0x23c15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C15Cu;
        // 0x23c160: 0x24110018  addiu       $s1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c15c) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C164u;
label_23c164:
    // 0x23c164: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23C164u;
    {
        const bool branch_taken_0x23c164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C164u;
        // 0x23c168: 0x24110019  addiu       $s1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c164) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C16Cu;
label_23c16c:
    // 0x23c16c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23C16Cu;
    {
        const bool branch_taken_0x23c16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C16Cu;
        // 0x23c170: 0x2411001a  addiu       $s1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c16c) {
            ctx->pc = 0x23C178u;
            goto label_23c178;
        }
    }
    ctx->pc = 0x23C174u;
label_23c174:
    // 0x23c174: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x23c174u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_23c178:
    // 0x23c178: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x23c178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
label_23c17c:
    // 0x23c17c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23c17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c180: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x23c180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x23c184: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x23c184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x23c188: 0xc08f130  jal         func_23C4C0
    ctx->pc = 0x23C188u;
    SET_GPR_U32(ctx, 31, 0x23C190u);
    ctx->pc = 0x23C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C188u;
    // 0x23c18c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C4C0u, 0x23C188u, 0x23C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C190u;
label_23c190:
    // 0x23c190: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23c190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c194: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C194u;
    {
        const bool branch_taken_0x23c194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23c194) {
            ctx->pc = 0x23C1A4u;
            goto label_23c1a4;
        }
    }
    ctx->pc = 0x23C19Cu;
    // 0x23c19c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23C19Cu;
    {
        const bool branch_taken_0x23c19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C19Cu;
        // 0x23c1a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c19c) {
            ctx->pc = 0x23C1BCu;
            goto label_23c1bc;
        }
    }
    ctx->pc = 0x23C1A4u;
label_23c1a4:
    // 0x23c1a4: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C1A4u;
    SET_GPR_U32(ctx, 31, 0x23C1ACu);
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C1A4u, 0x23C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1ACu;
label_23c1ac:
    // 0x23c1ac: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x23c1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x23c1b0: 0x701825  or          $v1, $v1, $s0
    ctx->pc = 0x23c1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
    // 0x23c1b4: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x23c1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x23c1b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23c1bc:
    // 0x23c1bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23c1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c1c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23c1c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c1c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23c1c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x23C1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C1C8u;
        // 0x23c1cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C1D0u;
label_23c1d0:
    // 0x23c1d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23c1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23c1d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23c1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23c1d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23c1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23c1dc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x23c1dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x23c1e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23c1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c1e4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x23c1e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_23c1e8:
    // 0x23c1e8: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C1E8u;
    SET_GPR_U32(ctx, 31, 0x23C1F0u);
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C1E8u, 0x23C1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1F0u;
label_23c1f0:
    // 0x23c1f0: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C1F0u;
    {
        const bool branch_taken_0x23c1f0 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x23C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C1F0u;
        // 0x23c1f4: 0x101943  sra         $v1, $s0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c1f0) {
            ctx->pc = 0x23C200u;
            goto label_23c200;
        }
    }
    ctx->pc = 0x23C1F8u;
    // 0x23c1f8: 0x2603001f  addiu       $v1, $s0, 0x1F
    ctx->pc = 0x23c1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 31));
    // 0x23c1fc: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x23c1fcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_23c200:
    // 0x23c200: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23c200u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c204: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x23c204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x23c208: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23c208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23c20c: 0x2032023  subu        $a0, $s0, $v1
    ctx->pc = 0x23c20cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23c210: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23c210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c214: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x23c214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23c218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c21c: 0x822004  sllv        $a0, $v0, $a0
    ctx->pc = 0x23c21cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x23c220: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x23c220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x23c224: 0x2a0200cf  slti        $v0, $s0, 0xCF
    ctx->pc = 0x23c224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)207) ? 1 : 0);
    // 0x23c228: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x23c228u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x23c22c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x23c22cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x23c230: 0x0  nop
    ctx->pc = 0x23c230u;
    // NOP
    // 0x23c234: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x23c234u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x23c238: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x23C238u;
    {
        const bool branch_taken_0x23c238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C238u;
        // 0x23c23c: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c238) {
            ctx->pc = 0x23C1E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c1e8;
        }
    }
    ctx->pc = 0x23C240u;
    // 0x23c240: 0x3c02434e  lui         $v0, 0x434E
    ctx->pc = 0x23c240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17230 << 16));
    // 0x23c244: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23c244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c248: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x23c248u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x23c24c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23c24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c250: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x23c250u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x23c254: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x23c254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x23c258: 0x3e00008  jr          $ra
    ctx->pc = 0x23C258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C258u;
        // 0x23c25c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C260u;
label_23c260:
    // 0x23c260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23c260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23c264: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23c264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23c268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23c268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23c26c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23c26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23c270: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23c270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c274: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C274u;
    SET_GPR_U32(ctx, 31, 0x23C27Cu);
    ctx->pc = 0x23C278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C274u;
    // 0x23c278: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C274u, 0x23C27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C27Cu;
label_23c27c:
    // 0x23c27c: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C27Cu;
    {
        const bool branch_taken_0x23c27c = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x23C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C27Cu;
        // 0x23c280: 0x111943  sra         $v1, $s1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c27c) {
            ctx->pc = 0x23C28Cu;
            goto label_23c28c;
        }
    }
    ctx->pc = 0x23C284u;
    // 0x23c284: 0x2623001f  addiu       $v1, $s1, 0x1F
    ctx->pc = 0x23c284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 31));
    // 0x23c288: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x23c288u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_23c28c:
    // 0x23c28c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23c28cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c290: 0x5606000b  bnel        $s0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x23C290u;
    {
        const bool branch_taken_0x23c290 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 6));
        if (branch_taken_0x23c290) {
            ctx->pc = 0x23C294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C290u;
            // 0x23c294: 0x32140  sll         $a0, $v1, 5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C2C0u;
            goto label_23c2c0;
        }
    }
    ctx->pc = 0x23C298u;
    // 0x23c298: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x23c298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x23c29c: 0x2242823  subu        $a1, $s1, $a0
    ctx->pc = 0x23c29cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x23c2a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23c2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c2a4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x23c2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c2a8: 0xb02804  sllv        $a1, $s0, $a1
    ctx->pc = 0x23c2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 5) & 0x1F));
    // 0x23c2ac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x23c2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23c2b0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x23c2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x23c2b4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x23c2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_23c2b8:
    // 0x23c2b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23C2B8u;
    {
        const bool branch_taken_0x23c2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C2B8u;
        // 0x23c2bc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c2b8) {
            ctx->pc = 0x23C2E4u;
            goto label_23c2e4;
        }
    }
    ctx->pc = 0x23C2C0u;
label_23c2c0:
    // 0x23c2c0: 0x2242823  subu        $a1, $s1, $a0
    ctx->pc = 0x23c2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x23c2c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c2c8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x23c2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c2cc: 0xa62804  sllv        $a1, $a2, $a1
    ctx->pc = 0x23c2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 5) & 0x1F));
    // 0x23c2d0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x23c2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23c2d4: 0xa02827  not         $a1, $a1
    ctx->pc = 0x23c2d4u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 0)));
    // 0x23c2d8: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x23c2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x23c2dc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x23C2DCu;
    {
        const bool branch_taken_0x23c2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C2DCu;
        // 0x23c2e0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c2dc) {
            ctx->pc = 0x23C2B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c2b8;
        }
    }
    ctx->pc = 0x23C2E4u;
label_23c2e4:
    // 0x23c2e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23c2e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c2e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23c2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x23C2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C2ECu;
        // 0x23c2f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C2F4u;
    // 0x23c2f4: 0x0  nop
    ctx->pc = 0x23c2f4u;
    // NOP
    // 0x23c2f8: 0x0  nop
    ctx->pc = 0x23c2f8u;
    // NOP
    // 0x23c2fc: 0x0  nop
    ctx->pc = 0x23c2fcu;
    // NOP
    ctx->pc = 0x23c300u;
}
