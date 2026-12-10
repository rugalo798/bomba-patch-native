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

// Function: sub_0012EF20
// Address: 0x12ef20 - 0x12f0c0
void sub_0012EF20_0x12ef20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EF20_0x12ef20");
#endif

    switch (ctx->pc) {
        case 0x12ef20u: goto label_12ef20;
        case 0x12ef24u: goto label_12ef24;
        case 0x12ef28u: goto label_12ef28;
        case 0x12ef2cu: goto label_12ef2c;
        case 0x12ef30u: goto label_12ef30;
        case 0x12ef34u: goto label_12ef34;
        case 0x12ef38u: goto label_12ef38;
        case 0x12ef3cu: goto label_12ef3c;
        case 0x12ef40u: goto label_12ef40;
        case 0x12ef44u: goto label_12ef44;
        case 0x12ef48u: goto label_12ef48;
        case 0x12ef4cu: goto label_12ef4c;
        case 0x12ef50u: goto label_12ef50;
        case 0x12ef54u: goto label_12ef54;
        case 0x12ef58u: goto label_12ef58;
        case 0x12ef5cu: goto label_12ef5c;
        case 0x12ef60u: goto label_12ef60;
        case 0x12ef64u: goto label_12ef64;
        case 0x12ef68u: goto label_12ef68;
        case 0x12ef6cu: goto label_12ef6c;
        case 0x12ef70u: goto label_12ef70;
        case 0x12ef74u: goto label_12ef74;
        case 0x12ef78u: goto label_12ef78;
        case 0x12ef7cu: goto label_12ef7c;
        case 0x12ef80u: goto label_12ef80;
        case 0x12ef84u: goto label_12ef84;
        case 0x12ef88u: goto label_12ef88;
        case 0x12ef8cu: goto label_12ef8c;
        case 0x12ef90u: goto label_12ef90;
        case 0x12ef94u: goto label_12ef94;
        case 0x12ef98u: goto label_12ef98;
        case 0x12ef9cu: goto label_12ef9c;
        case 0x12efa0u: goto label_12efa0;
        case 0x12efa4u: goto label_12efa4;
        case 0x12efa8u: goto label_12efa8;
        case 0x12efacu: goto label_12efac;
        case 0x12efb0u: goto label_12efb0;
        case 0x12efb4u: goto label_12efb4;
        case 0x12efb8u: goto label_12efb8;
        case 0x12efbcu: goto label_12efbc;
        case 0x12efc0u: goto label_12efc0;
        case 0x12efc4u: goto label_12efc4;
        case 0x12efc8u: goto label_12efc8;
        case 0x12efccu: goto label_12efcc;
        case 0x12efd0u: goto label_12efd0;
        case 0x12efd4u: goto label_12efd4;
        case 0x12efd8u: goto label_12efd8;
        case 0x12efdcu: goto label_12efdc;
        case 0x12efe0u: goto label_12efe0;
        case 0x12efe4u: goto label_12efe4;
        case 0x12efe8u: goto label_12efe8;
        case 0x12efecu: goto label_12efec;
        case 0x12eff0u: goto label_12eff0;
        case 0x12eff4u: goto label_12eff4;
        case 0x12eff8u: goto label_12eff8;
        case 0x12effcu: goto label_12effc;
        case 0x12f000u: goto label_12f000;
        case 0x12f004u: goto label_12f004;
        case 0x12f008u: goto label_12f008;
        case 0x12f00cu: goto label_12f00c;
        case 0x12f010u: goto label_12f010;
        case 0x12f014u: goto label_12f014;
        case 0x12f018u: goto label_12f018;
        case 0x12f01cu: goto label_12f01c;
        case 0x12f020u: goto label_12f020;
        case 0x12f024u: goto label_12f024;
        case 0x12f028u: goto label_12f028;
        case 0x12f02cu: goto label_12f02c;
        case 0x12f030u: goto label_12f030;
        case 0x12f034u: goto label_12f034;
        case 0x12f038u: goto label_12f038;
        case 0x12f03cu: goto label_12f03c;
        case 0x12f040u: goto label_12f040;
        case 0x12f044u: goto label_12f044;
        case 0x12f048u: goto label_12f048;
        case 0x12f04cu: goto label_12f04c;
        case 0x12f050u: goto label_12f050;
        case 0x12f054u: goto label_12f054;
        case 0x12f058u: goto label_12f058;
        case 0x12f05cu: goto label_12f05c;
        case 0x12f060u: goto label_12f060;
        case 0x12f064u: goto label_12f064;
        case 0x12f068u: goto label_12f068;
        case 0x12f06cu: goto label_12f06c;
        case 0x12f070u: goto label_12f070;
        case 0x12f074u: goto label_12f074;
        case 0x12f078u: goto label_12f078;
        case 0x12f07cu: goto label_12f07c;
        case 0x12f080u: goto label_12f080;
        case 0x12f084u: goto label_12f084;
        case 0x12f088u: goto label_12f088;
        case 0x12f08cu: goto label_12f08c;
        case 0x12f090u: goto label_12f090;
        case 0x12f094u: goto label_12f094;
        case 0x12f098u: goto label_12f098;
        case 0x12f09cu: goto label_12f09c;
        case 0x12f0a0u: goto label_12f0a0;
        case 0x12f0a4u: goto label_12f0a4;
        case 0x12f0a8u: goto label_12f0a8;
        case 0x12f0acu: goto label_12f0ac;
        case 0x12f0b0u: goto label_12f0b0;
        case 0x12f0b4u: goto label_12f0b4;
        case 0x12f0b8u: goto label_12f0b8;
        case 0x12f0bcu: goto label_12f0bc;
        default: break;
    }

    ctx->pc = 0x12ef20u;

label_12ef20:
    // 0x12ef20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x12ef20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_12ef24:
    // 0x12ef24: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x12ef24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_12ef28:
    // 0x12ef28: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x12ef28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_12ef2c:
    // 0x12ef2c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12ef2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_12ef30:
    // 0x12ef30: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x12ef30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12ef34:
    // 0x12ef34: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12ef34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_12ef38:
    // 0x12ef38: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12ef38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_12ef3c:
    // 0x12ef3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12ef3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_12ef40:
    // 0x12ef40: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x12ef40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12ef44:
    // 0x12ef44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12ef44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_12ef48:
    // 0x12ef48: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x12ef48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ef4c:
    // 0x12ef4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12ef4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_12ef50:
    // 0x12ef50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12ef50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_12ef54:
    // 0x12ef54: 0x12a0002e  beqz        $s5, . + 4 + (0x2E << 2)
label_12ef58:
    if (ctx->pc == 0x12EF58u) {
        ctx->pc = 0x12EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF54u;
        // 0x12ef58: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12EF5Cu;
        goto label_12ef5c;
    }
    ctx->pc = 0x12EF54u;
    {
        const bool branch_taken_0x12ef54 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF54u;
        // 0x12ef58: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ef54) {
            ctx->pc = 0x12F010u;
            goto label_12f010;
        }
    }
    ctx->pc = 0x12EF5Cu;
label_12ef5c:
    // 0x12ef5c: 0x92a20004  lbu         $v0, 0x4($s5)
    ctx->pc = 0x12ef5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
label_12ef60:
    // 0x12ef60: 0x5040004a  beql        $v0, $zero, . + 4 + (0x4A << 2)
label_12ef64:
    if (ctx->pc == 0x12EF64u) {
        ctx->pc = 0x12EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF60u;
        // 0x12ef64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12EF68u;
        goto label_12ef68;
    }
    ctx->pc = 0x12EF60u;
    {
        const bool branch_taken_0x12ef60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ef60) {
            ctx->pc = 0x12EF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EF60u;
            // 0x12ef64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F08Cu;
            goto label_12f08c;
        }
    }
    ctx->pc = 0x12EF68u;
label_12ef68:
    // 0x12ef68: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x12ef68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_12ef6c:
    // 0x12ef6c: 0x50800047  beql        $a0, $zero, . + 4 + (0x47 << 2)
label_12ef70:
    if (ctx->pc == 0x12EF70u) {
        ctx->pc = 0x12EF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF6Cu;
        // 0x12ef70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12EF74u;
        goto label_12ef74;
    }
    ctx->pc = 0x12EF6Cu;
    {
        const bool branch_taken_0x12ef6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ef6c) {
            ctx->pc = 0x12EF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EF6Cu;
            // 0x12ef70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F08Cu;
            goto label_12f08c;
        }
    }
    ctx->pc = 0x12EF74u;
label_12ef74:
    // 0x12ef74: 0x92a20007  lbu         $v0, 0x7($s5)
    ctx->pc = 0x12ef74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
label_12ef78:
    // 0x12ef78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_12ef7c:
    if (ctx->pc == 0x12EF7Cu) {
        ctx->pc = 0x12EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF78u;
        // 0x12ef7c: 0x94970006  lhu         $s7, 0x6($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12EF80u;
        goto label_12ef80;
    }
    ctx->pc = 0x12EF78u;
    {
        const bool branch_taken_0x12ef78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF78u;
        // 0x12ef7c: 0x94970006  lhu         $s7, 0x6($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ef78) {
            ctx->pc = 0x12EF88u;
            goto label_12ef88;
        }
    }
    ctx->pc = 0x12EF80u;
label_12ef80:
    // 0x12ef80: 0x10000004  b           . + 4 + (0x4 << 2)
label_12ef84:
    if (ctx->pc == 0x12EF84u) {
        ctx->pc = 0x12EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF80u;
        // 0x12ef84: 0xa2a00007  sb          $zero, 0x7($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12EF88u;
        goto label_12ef88;
    }
    ctx->pc = 0x12EF80u;
    {
        const bool branch_taken_0x12ef80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF80u;
        // 0x12ef84: 0xa2a00007  sb          $zero, 0x7($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ef80) {
            ctx->pc = 0x12EF94u;
            goto label_12ef94;
        }
    }
    ctx->pc = 0x12EF88u;
label_12ef88:
    // 0x12ef88: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x12ef88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_12ef8c:
    // 0x12ef8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12ef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_12ef90:
    // 0x12ef90: 0xaea20008  sw          $v0, 0x8($s5)
    ctx->pc = 0x12ef90u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
label_12ef94:
    // 0x12ef94: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x12ef94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_12ef98:
    // 0x12ef98: 0x57082a  slt         $at, $v0, $s7
    ctx->pc = 0x12ef98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_12ef9c:
    // 0x12ef9c: 0x5020001e  beql        $at, $zero, . + 4 + (0x1E << 2)
label_12efa0:
    if (ctx->pc == 0x12EFA0u) {
        ctx->pc = 0x12EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF9Cu;
        // 0x12efa0: 0x26e2ffff  addiu       $v0, $s7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12EFA4u;
        goto label_12efa4;
    }
    ctx->pc = 0x12EF9Cu;
    {
        const bool branch_taken_0x12ef9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ef9c) {
            ctx->pc = 0x12EFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EF9Cu;
            // 0x12efa0: 0x26e2ffff  addiu       $v0, $s7, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F018u;
            goto label_12f018;
        }
    }
    ctx->pc = 0x12EFA4u;
label_12efa4:
    // 0x12efa4: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x12efa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_12efa8:
    // 0x12efa8: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
label_12efac:
    if (ctx->pc == 0x12EFACu) {
        ctx->pc = 0x12EFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EFA8u;
        // 0x12efac: 0xaea00008  sw          $zero, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12EFB0u;
        goto label_12efb0;
    }
    ctx->pc = 0x12EFA8u;
    {
        const bool branch_taken_0x12efa8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12efa8) {
            ctx->pc = 0x12EFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EFA8u;
            // 0x12efac: 0xaea00008  sw          $zero, 0x8($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12EFB0u;
            goto label_12efb0;
        }
    }
    ctx->pc = 0x12EFB0u;
label_12efb0:
    // 0x12efb0: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x12efb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
label_12efb4:
    // 0x12efb4: 0x2c410005  sltiu       $at, $v0, 0x5
    ctx->pc = 0x12efb4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_12efb8:
    // 0x12efb8: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
label_12efbc:
    if (ctx->pc == 0x12EFBCu) {
        ctx->pc = 0x12EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EFB8u;
        // 0x12efbc: 0x8eb60008  lw          $s6, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12EFC0u;
        goto label_12efc0;
    }
    ctx->pc = 0x12EFB8u;
    {
        const bool branch_taken_0x12efb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EFB8u;
        // 0x12efbc: 0x8eb60008  lw          $s6, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12efb8) {
            ctx->pc = 0x12EFD4u;
            goto label_12efd4;
        }
    }
    ctx->pc = 0x12EFC0u;
label_12efc0:
    // 0x12efc0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12efc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12efc4:
    // 0x12efc4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12efc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_12efc8:
    // 0x12efc8: 0x244283b0  addiu       $v0, $v0, -0x7C50
    ctx->pc = 0x12efc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935472));
label_12efcc:
    // 0x12efcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12efccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_12efd0:
    // 0x12efd0: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x12efd0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12efd4:
    // 0x12efd4: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
label_12efd8:
    if (ctx->pc == 0x12EFD8u) {
        ctx->pc = 0x12EFDCu;
        goto label_12efdc;
    }
    ctx->pc = 0x12EFD4u;
    {
        const bool branch_taken_0x12efd4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x12efd4) {
            ctx->pc = 0x12F020u;
            goto label_12f020;
        }
    }
    ctx->pc = 0x12EFDCu;
label_12efdc:
    // 0x12efdc: 0x90900005  lbu         $s0, 0x5($a0)
    ctx->pc = 0x12efdcu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
label_12efe0:
    // 0x12efe0: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x12efe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_12efe4:
    // 0x12efe4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_12efe8:
    if (ctx->pc == 0x12EFE8u) {
        ctx->pc = 0x12EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EFE4u;
        // 0x12efe8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12EFECu;
        goto label_12efec;
    }
    ctx->pc = 0x12EFE4u;
    {
        const bool branch_taken_0x12efe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EFE4u;
        // 0x12efe8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12efe4) {
            ctx->pc = 0x12F02Cu;
            goto label_12f02c;
        }
    }
    ctx->pc = 0x12EFECu;
label_12efec:
    // 0x12efec: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x12efecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_12eff0:
    // 0x12eff0: 0x26e2ffff  addiu       $v0, $s7, -0x1
    ctx->pc = 0x12eff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_12eff4:
    // 0x12eff4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x12eff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_12eff8:
    // 0x12eff8: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_12effc:
    if (ctx->pc == 0x12EFFCu) {
        ctx->pc = 0x12F000u;
        goto label_12f000;
    }
    ctx->pc = 0x12EFF8u;
    {
        const bool branch_taken_0x12eff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12eff8) {
            ctx->pc = 0x12F088u;
            goto label_12f088;
        }
    }
    ctx->pc = 0x12F000u;
label_12f000:
    // 0x12f000: 0x57c0001f  bnel        $fp, $zero, . + 4 + (0x1F << 2)
label_12f004:
    if (ctx->pc == 0x12F004u) {
        ctx->pc = 0x12F004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F000u;
        // 0x12f004: 0xaea00008  sw          $zero, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F008u;
        goto label_12f008;
    }
    ctx->pc = 0x12F000u;
    {
        const bool branch_taken_0x12f000 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f000) {
            ctx->pc = 0x12F004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F000u;
            // 0x12f004: 0xaea00008  sw          $zero, 0x8($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F080u;
            goto label_12f080;
        }
    }
    ctx->pc = 0x12F008u;
label_12f008:
    // 0x12f008: 0x10000020  b           . + 4 + (0x20 << 2)
label_12f00c:
    if (ctx->pc == 0x12F00Cu) {
        ctx->pc = 0x12F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F008u;
        // 0x12f00c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F010u;
        goto label_12f010;
    }
    ctx->pc = 0x12F008u;
    {
        const bool branch_taken_0x12f008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F008u;
        // 0x12f00c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f008) {
            ctx->pc = 0x12F08Cu;
            goto label_12f08c;
        }
    }
    ctx->pc = 0x12F010u;
label_12f010:
    // 0x12f010: 0x1000001e  b           . + 4 + (0x1E << 2)
label_12f014:
    if (ctx->pc == 0x12F014u) {
        ctx->pc = 0x12F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F010u;
        // 0x12f014: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F018u;
        goto label_12f018;
    }
    ctx->pc = 0x12F010u;
    {
        const bool branch_taken_0x12f010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F010u;
        // 0x12f014: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f010) {
            ctx->pc = 0x12F08Cu;
            goto label_12f08c;
        }
    }
    ctx->pc = 0x12F018u;
label_12f018:
    // 0x12f018: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_12f01c:
    if (ctx->pc == 0x12F01Cu) {
        ctx->pc = 0x12F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F018u;
        // 0x12f01c: 0xaea20008  sw          $v0, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F020u;
        goto label_12f020;
    }
    ctx->pc = 0x12F018u;
    {
        const bool branch_taken_0x12f018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F018u;
        // 0x12f01c: 0xaea20008  sw          $v0, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f018) {
            ctx->pc = 0x12EFA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12efa4;
        }
    }
    ctx->pc = 0x12F020u;
label_12f020:
    // 0x12f020: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x12f020u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
label_12f024:
    // 0x12f024: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_12f028:
    if (ctx->pc == 0x12F028u) {
        ctx->pc = 0x12F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F024u;
        // 0x12f028: 0x2694f5d0  addiu       $s4, $s4, -0xA30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294964688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F02Cu;
        goto label_12f02c;
    }
    ctx->pc = 0x12F024u;
    {
        const bool branch_taken_0x12f024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F024u;
        // 0x12f028: 0x2694f5d0  addiu       $s4, $s4, -0xA30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294964688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f024) {
            ctx->pc = 0x12EFDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12efdc;
        }
    }
    ctx->pc = 0x12F02Cu;
label_12f02c:
    // 0x12f02c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12f02cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12f030:
    // 0x12f030: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12f030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12f034:
    // 0x12f034: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x12f034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_12f038:
    // 0x12f038: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x12f038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_12f03c:
    // 0x12f03c: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x12f03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_12f040:
    // 0x12f040: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x12f040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_12f044:
    // 0x12f044: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x12f044u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_12f048:
    // 0x12f048: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12f048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12f04c:
    // 0x12f04c: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x12f04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_12f050:
    // 0x12f050: 0x280f809  jalr        $s4
label_12f054:
    if (ctx->pc == 0x12F054u) {
        ctx->pc = 0x12F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F050u;
        // 0x12f054: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F058u;
        goto label_12f058;
    }
    ctx->pc = 0x12F050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x12F058u);
        ctx->pc = 0x12F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F050u;
        // 0x12f054: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F050u, 0x12F058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12F058u;
label_12f058:
    // 0x12f058: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x12f058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_12f05c:
    // 0x12f05c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x12f05cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_12f060:
    // 0x12f060: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x12f060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_12f064:
    // 0x12f064: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x12f064u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
label_12f068:
    // 0x12f068: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12f068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_12f06c:
    // 0x12f06c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x12f06cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_12f070:
    // 0x12f070: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_12f074:
    if (ctx->pc == 0x12F074u) {
        ctx->pc = 0x12F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F070u;
        // 0x12f074: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F078u;
        goto label_12f078;
    }
    ctx->pc = 0x12F070u;
    {
        const bool branch_taken_0x12f070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F070u;
        // 0x12f074: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f070) {
            ctx->pc = 0x12F034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f034;
        }
    }
    ctx->pc = 0x12F078u;
label_12f078:
    // 0x12f078: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_12f07c:
    if (ctx->pc == 0x12F07Cu) {
        ctx->pc = 0x12F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F078u;
        // 0x12f07c: 0x8ea30008  lw          $v1, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F080u;
        goto label_12f080;
    }
    ctx->pc = 0x12F078u;
    {
        const bool branch_taken_0x12f078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F078u;
        // 0x12f07c: 0x8ea30008  lw          $v1, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f078) {
            ctx->pc = 0x12EFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12eff0;
        }
    }
    ctx->pc = 0x12F080u;
label_12f080:
    // 0x12f080: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12f080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12f084:
    // 0x12f084: 0xa2a20007  sb          $v0, 0x7($s5)
    ctx->pc = 0x12f084u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 2));
label_12f088:
    // 0x12f088: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12f088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12f08c:
    // 0x12f08c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x12f08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_12f090:
    // 0x12f090: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x12f090u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_12f094:
    // 0x12f094: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x12f094u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_12f098:
    // 0x12f098: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12f098u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_12f09c:
    // 0x12f09c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12f09cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_12f0a0:
    // 0x12f0a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12f0a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_12f0a4:
    // 0x12f0a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12f0a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12f0a8:
    // 0x12f0a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12f0a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12f0ac:
    // 0x12f0ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12f0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12f0b0:
    // 0x12f0b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f0b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_12f0b4:
    // 0x12f0b4: 0x3e00008  jr          $ra
label_12f0b8:
    if (ctx->pc == 0x12F0B8u) {
        ctx->pc = 0x12F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F0B4u;
        // 0x12f0b8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F0BCu;
        goto label_12f0bc;
    }
    ctx->pc = 0x12F0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F0B4u;
        // 0x12f0b8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F0BCu;
label_12f0bc:
    // 0x12f0bc: 0x0  nop
    ctx->pc = 0x12f0bcu;
    // NOP
    ctx->pc = 0x12f0c0u;
}
