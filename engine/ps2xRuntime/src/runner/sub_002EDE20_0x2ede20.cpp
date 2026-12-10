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

// Function: sub_002EDE20
// Address: 0x2ede20 - 0x2ee170
void sub_002EDE20_0x2ede20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EDE20_0x2ede20");
#endif

    switch (ctx->pc) {
        case 0x2ede20u: goto label_2ede20;
        case 0x2ede24u: goto label_2ede24;
        case 0x2ede28u: goto label_2ede28;
        case 0x2ede2cu: goto label_2ede2c;
        case 0x2ede30u: goto label_2ede30;
        case 0x2ede34u: goto label_2ede34;
        case 0x2ede38u: goto label_2ede38;
        case 0x2ede3cu: goto label_2ede3c;
        case 0x2ede40u: goto label_2ede40;
        case 0x2ede44u: goto label_2ede44;
        case 0x2ede48u: goto label_2ede48;
        case 0x2ede4cu: goto label_2ede4c;
        case 0x2ede50u: goto label_2ede50;
        case 0x2ede54u: goto label_2ede54;
        case 0x2ede58u: goto label_2ede58;
        case 0x2ede5cu: goto label_2ede5c;
        case 0x2ede60u: goto label_2ede60;
        case 0x2ede64u: goto label_2ede64;
        case 0x2ede68u: goto label_2ede68;
        case 0x2ede6cu: goto label_2ede6c;
        case 0x2ede70u: goto label_2ede70;
        case 0x2ede74u: goto label_2ede74;
        case 0x2ede78u: goto label_2ede78;
        case 0x2ede7cu: goto label_2ede7c;
        case 0x2ede80u: goto label_2ede80;
        case 0x2ede84u: goto label_2ede84;
        case 0x2ede88u: goto label_2ede88;
        case 0x2ede8cu: goto label_2ede8c;
        case 0x2ede90u: goto label_2ede90;
        case 0x2ede94u: goto label_2ede94;
        case 0x2ede98u: goto label_2ede98;
        case 0x2ede9cu: goto label_2ede9c;
        case 0x2edea0u: goto label_2edea0;
        case 0x2edea4u: goto label_2edea4;
        case 0x2edea8u: goto label_2edea8;
        case 0x2edeacu: goto label_2edeac;
        case 0x2edeb0u: goto label_2edeb0;
        case 0x2edeb4u: goto label_2edeb4;
        case 0x2edeb8u: goto label_2edeb8;
        case 0x2edebcu: goto label_2edebc;
        case 0x2edec0u: goto label_2edec0;
        case 0x2edec4u: goto label_2edec4;
        case 0x2edec8u: goto label_2edec8;
        case 0x2edeccu: goto label_2edecc;
        case 0x2eded0u: goto label_2eded0;
        case 0x2eded4u: goto label_2eded4;
        case 0x2eded8u: goto label_2eded8;
        case 0x2ededcu: goto label_2ededc;
        case 0x2edee0u: goto label_2edee0;
        case 0x2edee4u: goto label_2edee4;
        case 0x2edee8u: goto label_2edee8;
        case 0x2edeecu: goto label_2edeec;
        case 0x2edef0u: goto label_2edef0;
        case 0x2edef4u: goto label_2edef4;
        case 0x2edef8u: goto label_2edef8;
        case 0x2edefcu: goto label_2edefc;
        case 0x2edf00u: goto label_2edf00;
        case 0x2edf04u: goto label_2edf04;
        case 0x2edf08u: goto label_2edf08;
        case 0x2edf0cu: goto label_2edf0c;
        case 0x2edf10u: goto label_2edf10;
        case 0x2edf14u: goto label_2edf14;
        case 0x2edf18u: goto label_2edf18;
        case 0x2edf1cu: goto label_2edf1c;
        case 0x2edf20u: goto label_2edf20;
        case 0x2edf24u: goto label_2edf24;
        case 0x2edf28u: goto label_2edf28;
        case 0x2edf2cu: goto label_2edf2c;
        case 0x2edf30u: goto label_2edf30;
        case 0x2edf34u: goto label_2edf34;
        case 0x2edf38u: goto label_2edf38;
        case 0x2edf3cu: goto label_2edf3c;
        case 0x2edf40u: goto label_2edf40;
        case 0x2edf44u: goto label_2edf44;
        case 0x2edf48u: goto label_2edf48;
        case 0x2edf4cu: goto label_2edf4c;
        case 0x2edf50u: goto label_2edf50;
        case 0x2edf54u: goto label_2edf54;
        case 0x2edf58u: goto label_2edf58;
        case 0x2edf5cu: goto label_2edf5c;
        case 0x2edf60u: goto label_2edf60;
        case 0x2edf64u: goto label_2edf64;
        case 0x2edf68u: goto label_2edf68;
        case 0x2edf6cu: goto label_2edf6c;
        case 0x2edf70u: goto label_2edf70;
        case 0x2edf74u: goto label_2edf74;
        case 0x2edf78u: goto label_2edf78;
        case 0x2edf7cu: goto label_2edf7c;
        case 0x2edf80u: goto label_2edf80;
        case 0x2edf84u: goto label_2edf84;
        case 0x2edf88u: goto label_2edf88;
        case 0x2edf8cu: goto label_2edf8c;
        case 0x2edf90u: goto label_2edf90;
        case 0x2edf94u: goto label_2edf94;
        case 0x2edf98u: goto label_2edf98;
        case 0x2edf9cu: goto label_2edf9c;
        case 0x2edfa0u: goto label_2edfa0;
        case 0x2edfa4u: goto label_2edfa4;
        case 0x2edfa8u: goto label_2edfa8;
        case 0x2edfacu: goto label_2edfac;
        case 0x2edfb0u: goto label_2edfb0;
        case 0x2edfb4u: goto label_2edfb4;
        case 0x2edfb8u: goto label_2edfb8;
        case 0x2edfbcu: goto label_2edfbc;
        case 0x2edfc0u: goto label_2edfc0;
        case 0x2edfc4u: goto label_2edfc4;
        case 0x2edfc8u: goto label_2edfc8;
        case 0x2edfccu: goto label_2edfcc;
        case 0x2edfd0u: goto label_2edfd0;
        case 0x2edfd4u: goto label_2edfd4;
        case 0x2edfd8u: goto label_2edfd8;
        case 0x2edfdcu: goto label_2edfdc;
        case 0x2edfe0u: goto label_2edfe0;
        case 0x2edfe4u: goto label_2edfe4;
        case 0x2edfe8u: goto label_2edfe8;
        case 0x2edfecu: goto label_2edfec;
        case 0x2edff0u: goto label_2edff0;
        case 0x2edff4u: goto label_2edff4;
        case 0x2edff8u: goto label_2edff8;
        case 0x2edffcu: goto label_2edffc;
        case 0x2ee000u: goto label_2ee000;
        case 0x2ee004u: goto label_2ee004;
        case 0x2ee008u: goto label_2ee008;
        case 0x2ee00cu: goto label_2ee00c;
        case 0x2ee010u: goto label_2ee010;
        case 0x2ee014u: goto label_2ee014;
        case 0x2ee018u: goto label_2ee018;
        case 0x2ee01cu: goto label_2ee01c;
        case 0x2ee020u: goto label_2ee020;
        case 0x2ee024u: goto label_2ee024;
        case 0x2ee028u: goto label_2ee028;
        case 0x2ee02cu: goto label_2ee02c;
        case 0x2ee030u: goto label_2ee030;
        case 0x2ee034u: goto label_2ee034;
        case 0x2ee038u: goto label_2ee038;
        case 0x2ee03cu: goto label_2ee03c;
        case 0x2ee040u: goto label_2ee040;
        case 0x2ee044u: goto label_2ee044;
        case 0x2ee048u: goto label_2ee048;
        case 0x2ee04cu: goto label_2ee04c;
        case 0x2ee050u: goto label_2ee050;
        case 0x2ee054u: goto label_2ee054;
        case 0x2ee058u: goto label_2ee058;
        case 0x2ee05cu: goto label_2ee05c;
        case 0x2ee060u: goto label_2ee060;
        case 0x2ee064u: goto label_2ee064;
        case 0x2ee068u: goto label_2ee068;
        case 0x2ee06cu: goto label_2ee06c;
        case 0x2ee070u: goto label_2ee070;
        case 0x2ee074u: goto label_2ee074;
        case 0x2ee078u: goto label_2ee078;
        case 0x2ee07cu: goto label_2ee07c;
        case 0x2ee080u: goto label_2ee080;
        case 0x2ee084u: goto label_2ee084;
        case 0x2ee088u: goto label_2ee088;
        case 0x2ee08cu: goto label_2ee08c;
        case 0x2ee090u: goto label_2ee090;
        case 0x2ee094u: goto label_2ee094;
        case 0x2ee098u: goto label_2ee098;
        case 0x2ee09cu: goto label_2ee09c;
        case 0x2ee0a0u: goto label_2ee0a0;
        case 0x2ee0a4u: goto label_2ee0a4;
        case 0x2ee0a8u: goto label_2ee0a8;
        case 0x2ee0acu: goto label_2ee0ac;
        case 0x2ee0b0u: goto label_2ee0b0;
        case 0x2ee0b4u: goto label_2ee0b4;
        case 0x2ee0b8u: goto label_2ee0b8;
        case 0x2ee0bcu: goto label_2ee0bc;
        case 0x2ee0c0u: goto label_2ee0c0;
        case 0x2ee0c4u: goto label_2ee0c4;
        case 0x2ee0c8u: goto label_2ee0c8;
        case 0x2ee0ccu: goto label_2ee0cc;
        case 0x2ee0d0u: goto label_2ee0d0;
        case 0x2ee0d4u: goto label_2ee0d4;
        case 0x2ee0d8u: goto label_2ee0d8;
        case 0x2ee0dcu: goto label_2ee0dc;
        case 0x2ee0e0u: goto label_2ee0e0;
        case 0x2ee0e4u: goto label_2ee0e4;
        case 0x2ee0e8u: goto label_2ee0e8;
        case 0x2ee0ecu: goto label_2ee0ec;
        case 0x2ee0f0u: goto label_2ee0f0;
        case 0x2ee0f4u: goto label_2ee0f4;
        case 0x2ee0f8u: goto label_2ee0f8;
        case 0x2ee0fcu: goto label_2ee0fc;
        case 0x2ee100u: goto label_2ee100;
        case 0x2ee104u: goto label_2ee104;
        case 0x2ee108u: goto label_2ee108;
        case 0x2ee10cu: goto label_2ee10c;
        case 0x2ee110u: goto label_2ee110;
        case 0x2ee114u: goto label_2ee114;
        case 0x2ee118u: goto label_2ee118;
        case 0x2ee11cu: goto label_2ee11c;
        case 0x2ee120u: goto label_2ee120;
        case 0x2ee124u: goto label_2ee124;
        case 0x2ee128u: goto label_2ee128;
        case 0x2ee12cu: goto label_2ee12c;
        case 0x2ee130u: goto label_2ee130;
        case 0x2ee134u: goto label_2ee134;
        case 0x2ee138u: goto label_2ee138;
        case 0x2ee13cu: goto label_2ee13c;
        case 0x2ee140u: goto label_2ee140;
        case 0x2ee144u: goto label_2ee144;
        case 0x2ee148u: goto label_2ee148;
        case 0x2ee14cu: goto label_2ee14c;
        case 0x2ee150u: goto label_2ee150;
        case 0x2ee154u: goto label_2ee154;
        case 0x2ee158u: goto label_2ee158;
        case 0x2ee15cu: goto label_2ee15c;
        case 0x2ee160u: goto label_2ee160;
        case 0x2ee164u: goto label_2ee164;
        case 0x2ee168u: goto label_2ee168;
        case 0x2ee16cu: goto label_2ee16c;
        default: break;
    }

    ctx->pc = 0x2ede20u;

label_2ede20:
    // 0x2ede20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ede20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2ede24:
    // 0x2ede24: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2ede24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_2ede28:
    // 0x2ede28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ede28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_2ede2c:
    // 0x2ede2c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2ede2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2ede30:
    // 0x2ede30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ede30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2ede34:
    // 0x2ede34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ede34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2ede38:
    // 0x2ede38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ede38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ede3c:
    // 0x2ede3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ede3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2ede40:
    // 0x2ede40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ede40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ede44:
    // 0x2ede44: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ede44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2ede48:
    // 0x2ede48: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x2ede48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_2ede4c:
    // 0x2ede4c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ede4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ede50:
    // 0x2ede50: 0xae040028  sw          $a0, 0x28($s0)
    ctx->pc = 0x2ede50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 4));
label_2ede54:
    // 0x2ede54: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x2ede54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2640)));
label_2ede58:
    // 0x2ede58: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
label_2ede5c:
    if (ctx->pc == 0x2EDE5Cu) {
        ctx->pc = 0x2EDE60u;
        goto label_2ede60;
    }
    ctx->pc = 0x2EDE58u;
    {
        const bool branch_taken_0x2ede58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ede58) {
            ctx->pc = 0x2EDE74u;
            goto label_2ede74;
        }
    }
    ctx->pc = 0x2EDE60u;
label_2ede60:
    // 0x2ede60: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ede60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2ede64:
    // 0x2ede64: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_2ede68:
    if (ctx->pc == 0x2EDE68u) {
        ctx->pc = 0x2EDE6Cu;
        goto label_2ede6c;
    }
    ctx->pc = 0x2EDE64u;
    {
        const bool branch_taken_0x2ede64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ede64) {
            ctx->pc = 0x2EDE74u;
            goto label_2ede74;
        }
    }
    ctx->pc = 0x2EDE6Cu;
label_2ede6c:
    // 0x2ede6c: 0x10000015  b           . + 4 + (0x15 << 2)
label_2ede70:
    if (ctx->pc == 0x2EDE70u) {
        ctx->pc = 0x2EDE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE6Cu;
        // 0x2ede70: 0x8e030040  lw          $v1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDE74u;
        goto label_2ede74;
    }
    ctx->pc = 0x2EDE6Cu;
    {
        const bool branch_taken_0x2ede6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE6Cu;
        // 0x2ede70: 0x8e030040  lw          $v1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ede6c) {
            ctx->pc = 0x2EDEC4u;
            goto label_2edec4;
        }
    }
    ctx->pc = 0x2EDE74u;
label_2ede74:
    // 0x2ede74: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2ede74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_2ede78:
    // 0x2ede78: 0x8c4236dc  lw          $v0, 0x36DC($v0)
    ctx->pc = 0x2ede78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14044)));
label_2ede7c:
    // 0x2ede7c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_2ede80:
    if (ctx->pc == 0x2EDE80u) {
        ctx->pc = 0x2EDE84u;
        goto label_2ede84;
    }
    ctx->pc = 0x2EDE7Cu;
    {
        const bool branch_taken_0x2ede7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ede7c) {
            ctx->pc = 0x2EDEC0u;
            goto label_2edec0;
        }
    }
    ctx->pc = 0x2EDE84u;
label_2ede84:
    // 0x2ede84: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ede84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2ede88:
    // 0x2ede88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ede88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ede8c:
    // 0x2ede8c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2ede8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2ede90:
    // 0x2ede90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ede90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ede94:
    // 0x2ede94: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2ede94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_2ede98:
    // 0x2ede98: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2ede98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_2ede9c:
    // 0x2ede9c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2ede9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_2edea0:
    // 0x2edea0: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2edea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_2edea4:
    // 0x2edea4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2edea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_2edea8:
    // 0x2edea8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2edea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_2edeac:
    // 0x2edeac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2edeacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2edeb0:
    // 0x2edeb0: 0xc0bb38c  jal         func_2ECE30
label_2edeb4:
    if (ctx->pc == 0x2EDEB4u) {
        ctx->pc = 0x2EDEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEB0u;
        // 0x2edeb4: 0xa2020054  sb          $v0, 0x54($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDEB8u;
        goto label_2edeb8;
    }
    ctx->pc = 0x2EDEB0u;
    SET_GPR_U32(ctx, 31, 0x2EDEB8u);
    ctx->pc = 0x2EDEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDEB0u;
    // 0x2edeb4: 0xa2020054  sb          $v0, 0x54($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ECE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ECE30u, 0x2EDEB0u, 0x2EDEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDEB8u;
label_2edeb8:
    // 0x2edeb8: 0x100000a5  b           . + 4 + (0xA5 << 2)
label_2edebc:
    if (ctx->pc == 0x2EDEBCu) {
        ctx->pc = 0x2EDEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEB8u;
        // 0x2edebc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDEC0u;
        goto label_2edec0;
    }
    ctx->pc = 0x2EDEB8u;
    {
        const bool branch_taken_0x2edeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEB8u;
        // 0x2edebc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edeb8) {
            ctx->pc = 0x2EE150u;
            goto label_2ee150;
        }
    }
    ctx->pc = 0x2EDEC0u;
label_2edec0:
    // 0x2edec0: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x2edec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_2edec4:
    // 0x2edec4: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x2edec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_2edec8:
    // 0x2edec8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2edec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2edecc:
    // 0x2edecc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2edeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2eded0:
    // 0x2eded0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2eded0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eded4:
    // 0x2eded4: 0x5440005b  bnel        $v0, $zero, . + 4 + (0x5B << 2)
label_2eded8:
    if (ctx->pc == 0x2EDED8u) {
        ctx->pc = 0x2EDED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDED4u;
        // 0x2eded8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDEDCu;
        goto label_2ededc;
    }
    ctx->pc = 0x2EDED4u;
    {
        const bool branch_taken_0x2eded4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eded4) {
            ctx->pc = 0x2EDED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDED4u;
            // 0x2eded8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE044u;
            goto label_2ee044;
        }
    }
    ctx->pc = 0x2EDEDCu;
label_2ededc:
    // 0x2ededc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2ededcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2edee0:
    // 0x2edee0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2edee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2edee4:
    // 0x2edee4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2edee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2edee8:
    // 0x2edee8: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
label_2edeec:
    if (ctx->pc == 0x2EDEECu) {
        ctx->pc = 0x2EDEF0u;
        goto label_2edef0;
    }
    ctx->pc = 0x2EDEE8u;
    {
        const bool branch_taken_0x2edee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edee8) {
            ctx->pc = 0x2EE0A8u;
            goto label_2ee0a8;
        }
    }
    ctx->pc = 0x2EDEF0u;
label_2edef0:
    // 0x2edef0: 0x40f809  jalr        $v0
label_2edef4:
    if (ctx->pc == 0x2EDEF4u) {
        ctx->pc = 0x2EDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEF0u;
        // 0x2edef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDEF8u;
        goto label_2edef8;
    }
    ctx->pc = 0x2EDEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EDEF8u);
        ctx->pc = 0x2EDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDEF0u;
        // 0x2edef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDEF0u, 0x2EDEF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EDEF8u;
label_2edef8:
    // 0x2edef8: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
label_2edefc:
    if (ctx->pc == 0x2EDEFCu) {
        ctx->pc = 0x2EDF00u;
        goto label_2edf00;
    }
    ctx->pc = 0x2EDEF8u;
    {
        const bool branch_taken_0x2edef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edef8) {
            ctx->pc = 0x2EE0A8u;
            goto label_2ee0a8;
        }
    }
    ctx->pc = 0x2EDF00u;
label_2edf00:
    // 0x2edf00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2edf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2edf04:
    // 0x2edf04: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_2edf08:
    if (ctx->pc == 0x2EDF08u) {
        ctx->pc = 0x2EDF0Cu;
        goto label_2edf0c;
    }
    ctx->pc = 0x2EDF04u;
    {
        const bool branch_taken_0x2edf04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edf04) {
            ctx->pc = 0x2EE03Cu;
            goto label_2ee03c;
        }
    }
    ctx->pc = 0x2EDF0Cu;
label_2edf0c:
    // 0x2edf0c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2edf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
label_2edf10:
    // 0x2edf10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2edf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2edf14:
    // 0x2edf14: 0x8c4288a4  lw          $v0, -0x775C($v0)
    ctx->pc = 0x2edf14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936740)));
label_2edf18:
    // 0x2edf18: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_2edf1c:
    if (ctx->pc == 0x2EDF1Cu) {
        ctx->pc = 0x2EDF20u;
        goto label_2edf20;
    }
    ctx->pc = 0x2EDF18u;
    {
        const bool branch_taken_0x2edf18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2edf18) {
            ctx->pc = 0x2EDF40u;
            goto label_2edf40;
        }
    }
    ctx->pc = 0x2EDF20u;
label_2edf20:
    // 0x2edf20: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2edf20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
label_2edf24:
    // 0x2edf24: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2edf24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2edf28:
    // 0x2edf28: 0x904488c5  lbu         $a0, -0x773B($v0)
    ctx->pc = 0x2edf28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294936773)));
label_2edf2c:
    // 0x2edf2c: 0x10830064  beq         $a0, $v1, . + 4 + (0x64 << 2)
label_2edf30:
    if (ctx->pc == 0x2EDF30u) {
        ctx->pc = 0x2EDF34u;
        goto label_2edf34;
    }
    ctx->pc = 0x2EDF2Cu;
    {
        const bool branch_taken_0x2edf2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2edf2c) {
            ctx->pc = 0x2EE0C0u;
            goto label_2ee0c0;
        }
    }
    ctx->pc = 0x2EDF34u;
label_2edf34:
    // 0x2edf34: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2edf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2edf38:
    // 0x2edf38: 0x10820061  beq         $a0, $v0, . + 4 + (0x61 << 2)
label_2edf3c:
    if (ctx->pc == 0x2EDF3Cu) {
        ctx->pc = 0x2EDF40u;
        goto label_2edf40;
    }
    ctx->pc = 0x2EDF38u;
    {
        const bool branch_taken_0x2edf38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2edf38) {
            ctx->pc = 0x2EE0C0u;
            goto label_2ee0c0;
        }
    }
    ctx->pc = 0x2EDF40u;
label_2edf40:
    // 0x2edf40: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x2edf40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_2edf44:
    // 0x2edf44: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x2edf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2edf48:
    // 0x2edf48: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2edf48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2edf4c:
    // 0x2edf4c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_2edf50:
    if (ctx->pc == 0x2EDF50u) {
        ctx->pc = 0x2EDF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDF4Cu;
        // 0x2edf50: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDF54u;
        goto label_2edf54;
    }
    ctx->pc = 0x2EDF4Cu;
    {
        const bool branch_taken_0x2edf4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2edf4c) {
            ctx->pc = 0x2EDF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDF4Cu;
            // 0x2edf50: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDF58u;
            goto label_2edf58;
        }
    }
    ctx->pc = 0x2EDF54u;
label_2edf54:
    // 0x2edf54: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x2edf54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_2edf58:
    // 0x2edf58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2edf58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_2edf5c:
    // 0x2edf5c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2edf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_2edf60:
    // 0x2edf60: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2edf60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5604)));
label_2edf64:
    // 0x2edf64: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2edf64u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2edf68:
    // 0x2edf68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2edf68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2edf6c:
    // 0x2edf6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2edf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2edf70:
    // 0x2edf70: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2edf70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2edf74:
    // 0x2edf74: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2edf74u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2edf78:
    // 0x2edf78: 0x2812  mflo        $a1
    ctx->pc = 0x2edf78u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_2edf7c:
    // 0x2edf7c: 0xc0b0518  jal         func_2C1460
label_2edf80:
    if (ctx->pc == 0x2EDF80u) {
        ctx->pc = 0x2EDF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDF7Cu;
        // 0x2edf80: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDF84u;
        goto label_2edf84;
    }
    ctx->pc = 0x2EDF7Cu;
    SET_GPR_U32(ctx, 31, 0x2EDF84u);
    ctx->pc = 0x2EDF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDF7Cu;
    // 0x2edf80: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1460u, 0x2EDF7Cu, 0x2EDF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDF84u;
label_2edf84:
    // 0x2edf84: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2edf84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2edf88:
    // 0x2edf88: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2edf88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_2edf8c:
    // 0x2edf8c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2edf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2edf90:
    // 0x2edf90: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2edf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2edf94:
    // 0x2edf94: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2edf94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_2edf98:
    // 0x2edf98: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2edf98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_2edf9c:
    // 0x2edf9c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2edf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_2edfa0:
    // 0x2edfa0: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2edfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_2edfa4:
    // 0x2edfa4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2edfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_2edfa8:
    // 0x2edfa8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2edfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_2edfac:
    // 0x2edfac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2edfacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2edfb0:
    // 0x2edfb0: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x2edfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2640)));
label_2edfb4:
    // 0x2edfb4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
label_2edfb8:
    if (ctx->pc == 0x2EDFB8u) {
        ctx->pc = 0x2EDFBCu;
        goto label_2edfbc;
    }
    ctx->pc = 0x2EDFB4u;
    {
        const bool branch_taken_0x2edfb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2edfb4) {
            ctx->pc = 0x2EDFD0u;
            goto label_2edfd0;
        }
    }
    ctx->pc = 0x2EDFBCu;
label_2edfbc:
    // 0x2edfbc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2edfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2edfc0:
    // 0x2edfc0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_2edfc4:
    if (ctx->pc == 0x2EDFC4u) {
        ctx->pc = 0x2EDFC8u;
        goto label_2edfc8;
    }
    ctx->pc = 0x2EDFC0u;
    {
        const bool branch_taken_0x2edfc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2edfc0) {
            ctx->pc = 0x2EDFD0u;
            goto label_2edfd0;
        }
    }
    ctx->pc = 0x2EDFC8u;
label_2edfc8:
    // 0x2edfc8: 0x1000003f  b           . + 4 + (0x3F << 2)
label_2edfcc:
    if (ctx->pc == 0x2EDFCCu) {
        ctx->pc = 0x2EDFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDFC8u;
        // 0x2edfcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDFD0u;
        goto label_2edfd0;
    }
    ctx->pc = 0x2EDFC8u;
    {
        const bool branch_taken_0x2edfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDFC8u;
        // 0x2edfcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edfc8) {
            ctx->pc = 0x2EE0C8u;
            goto label_2ee0c8;
        }
    }
    ctx->pc = 0x2EDFD0u;
label_2edfd0:
    // 0x2edfd0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2edfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2edfd4:
    // 0x2edfd4: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2edfd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_2edfd8:
    // 0x2edfd8: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
label_2edfdc:
    if (ctx->pc == 0x2EDFDCu) {
        ctx->pc = 0x2EDFE0u;
        goto label_2edfe0;
    }
    ctx->pc = 0x2EDFD8u;
    {
        const bool branch_taken_0x2edfd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edfd8) {
            ctx->pc = 0x2EE028u;
            goto label_2ee028;
        }
    }
    ctx->pc = 0x2EDFE0u;
label_2edfe0:
    // 0x2edfe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2edfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2edfe4:
    // 0x2edfe4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2edfe4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2edfe8:
    // 0x2edfe8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2edfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2edfec:
    // 0x2edfec: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2edff0:
    if (ctx->pc == 0x2EDFF0u) {
        ctx->pc = 0x2EDFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDFECu;
        // 0x2edff0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDFF4u;
        goto label_2edff4;
    }
    ctx->pc = 0x2EDFECu;
    {
        const bool branch_taken_0x2edfec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2edfec) {
            ctx->pc = 0x2EDFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDFECu;
            // 0x2edff0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE018u;
            goto label_2ee018;
        }
    }
    ctx->pc = 0x2EDFF4u;
label_2edff4:
    // 0x2edff4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2edff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2edff8:
    // 0x2edff8: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2edff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
label_2edffc:
    // 0x2edffc: 0x2463d510  addiu       $v1, $v1, -0x2AF0
    ctx->pc = 0x2edffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956304));
label_2ee000:
    // 0x2ee000: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2ee000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ee004:
    // 0x2ee004: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ee004u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_2ee008:
    // 0x2ee008: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ee008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ee00c:
    // 0x2ee00c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ee00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ee010:
    // 0x2ee010: 0x10000005  b           . + 4 + (0x5 << 2)
label_2ee014:
    if (ctx->pc == 0x2EE014u) {
        ctx->pc = 0x2EE014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE010u;
        // 0x2ee014: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE018u;
        goto label_2ee018;
    }
    ctx->pc = 0x2EE010u;
    {
        const bool branch_taken_0x2ee010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE010u;
        // 0x2ee014: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee010) {
            ctx->pc = 0x2EE028u;
            goto label_2ee028;
        }
    }
    ctx->pc = 0x2EE018u;
label_2ee018:
    // 0x2ee018: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x2ee018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee01c:
    // 0x2ee01c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_2ee020:
    if (ctx->pc == 0x2EE020u) {
        ctx->pc = 0x2EE020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE01Cu;
        // 0x2ee020: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE024u;
        goto label_2ee024;
    }
    ctx->pc = 0x2EE01Cu;
    {
        const bool branch_taken_0x2ee01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE01Cu;
        // 0x2ee020: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee01c) {
            ctx->pc = 0x2EDFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edfe8;
        }
    }
    ctx->pc = 0x2EE024u;
label_2ee024:
    // 0x2ee024: 0x0  nop
    ctx->pc = 0x2ee024u;
    // NOP
label_2ee028:
    // 0x2ee028: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ee028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
label_2ee02c:
    // 0x2ee02c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ee02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ee030:
    // 0x2ee030: 0x24a5dba0  addiu       $a1, $a1, -0x2460
    ctx->pc = 0x2ee030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957984));
label_2ee034:
    // 0x2ee034: 0xc0bbb44  jal         func_2EED10
label_2ee038:
    if (ctx->pc == 0x2EE038u) {
        ctx->pc = 0x2EE038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE034u;
        // 0x2ee038: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE03Cu;
        goto label_2ee03c;
    }
    ctx->pc = 0x2EE034u;
    SET_GPR_U32(ctx, 31, 0x2EE03Cu);
    ctx->pc = 0x2EE038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE034u;
    // 0x2ee038: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EE034u, 0x2EE03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE03Cu;
label_2ee03c:
    // 0x2ee03c: 0x10000044  b           . + 4 + (0x44 << 2)
label_2ee040:
    if (ctx->pc == 0x2EE040u) {
        ctx->pc = 0x2EE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE03Cu;
        // 0x2ee040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE044u;
        goto label_2ee044;
    }
    ctx->pc = 0x2EE03Cu;
    {
        const bool branch_taken_0x2ee03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE03Cu;
        // 0x2ee040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee03c) {
            ctx->pc = 0x2EE150u;
            goto label_2ee150;
        }
    }
    ctx->pc = 0x2EE044u;
label_2ee044:
    // 0x2ee044: 0xc26d06c  jal         func_9B41B0
label_2ee048:
    if (ctx->pc == 0x2EE048u) {
        ctx->pc = 0x2EE04Cu;
        goto label_2ee04c;
    }
    ctx->pc = 0x2EE044u;
    SET_GPR_U32(ctx, 31, 0x2EE04Cu);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EE044u, 0x2EE04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE04Cu;
label_2ee04c:
    // 0x2ee04c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ee04cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2ee050:
    // 0x2ee050: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ee050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2ee054:
    // 0x2ee054: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_2ee058:
    if (ctx->pc == 0x2EE058u) {
        ctx->pc = 0x2EE05Cu;
        goto label_2ee05c;
    }
    ctx->pc = 0x2EE054u;
    {
        const bool branch_taken_0x2ee054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee054) {
            ctx->pc = 0x2EE070u;
            goto label_2ee070;
        }
    }
    ctx->pc = 0x2EE05Cu;
label_2ee05c:
    // 0x2ee05c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2ee05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2ee060:
    // 0x2ee060: 0x1062ff9e  beq         $v1, $v0, . + 4 + (-0x62 << 2)
label_2ee064:
    if (ctx->pc == 0x2EE064u) {
        ctx->pc = 0x2EE068u;
        goto label_2ee068;
    }
    ctx->pc = 0x2EE060u;
    {
        const bool branch_taken_0x2ee060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee060) {
            ctx->pc = 0x2EDEDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ededc;
        }
    }
    ctx->pc = 0x2EE068u;
label_2ee068:
    // 0x2ee068: 0x1000000d  b           . + 4 + (0xD << 2)
label_2ee06c:
    if (ctx->pc == 0x2EE06Cu) {
        ctx->pc = 0x2EE06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE068u;
        // 0x2ee06c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE070u;
        goto label_2ee070;
    }
    ctx->pc = 0x2EE068u;
    {
        const bool branch_taken_0x2ee068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE068u;
        // 0x2ee06c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee068) {
            ctx->pc = 0x2EE0A0u;
            goto label_2ee0a0;
        }
    }
    ctx->pc = 0x2EE070u;
label_2ee070:
    // 0x2ee070: 0xc2f0128  jal         func_BC04A0
label_2ee074:
    if (ctx->pc == 0x2EE074u) {
        ctx->pc = 0x2EE078u;
        goto label_2ee078;
    }
    ctx->pc = 0x2EE070u;
    SET_GPR_U32(ctx, 31, 0x2EE078u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2EE070u, 0x2EE078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE078u;
label_2ee078:
    // 0x2ee078: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2ee078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2ee07c:
    // 0x2ee07c: 0x1043ff97  beq         $v0, $v1, . + 4 + (-0x69 << 2)
label_2ee080:
    if (ctx->pc == 0x2EE080u) {
        ctx->pc = 0x2EE084u;
        goto label_2ee084;
    }
    ctx->pc = 0x2EE07Cu;
    {
        const bool branch_taken_0x2ee07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ee07c) {
            ctx->pc = 0x2EDEDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ededc;
        }
    }
    ctx->pc = 0x2EE084u;
label_2ee084:
    // 0x2ee084: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ee084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ee088:
    // 0x2ee088: 0x1043ff94  beq         $v0, $v1, . + 4 + (-0x6C << 2)
label_2ee08c:
    if (ctx->pc == 0x2EE08Cu) {
        ctx->pc = 0x2EE090u;
        goto label_2ee090;
    }
    ctx->pc = 0x2EE088u;
    {
        const bool branch_taken_0x2ee088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ee088) {
            ctx->pc = 0x2EDEDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ededc;
        }
    }
    ctx->pc = 0x2EE090u;
label_2ee090:
    // 0x2ee090: 0x1040ff92  beqz        $v0, . + 4 + (-0x6E << 2)
label_2ee094:
    if (ctx->pc == 0x2EE094u) {
        ctx->pc = 0x2EE098u;
        goto label_2ee098;
    }
    ctx->pc = 0x2EE090u;
    {
        const bool branch_taken_0x2ee090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee090) {
            ctx->pc = 0x2EDEDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ededc;
        }
    }
    ctx->pc = 0x2EE098u;
label_2ee098:
    // 0x2ee098: 0x1000002d  b           . + 4 + (0x2D << 2)
label_2ee09c:
    if (ctx->pc == 0x2EE09Cu) {
        ctx->pc = 0x2EE09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE098u;
        // 0x2ee09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE0A0u;
        goto label_2ee0a0;
    }
    ctx->pc = 0x2EE098u;
    {
        const bool branch_taken_0x2ee098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE098u;
        // 0x2ee09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee098) {
            ctx->pc = 0x2EE150u;
            goto label_2ee150;
        }
    }
    ctx->pc = 0x2EE0A0u;
label_2ee0a0:
    // 0x2ee0a0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_2ee0a4:
    if (ctx->pc == 0x2EE0A4u) {
        ctx->pc = 0x2EE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0A0u;
        // 0x2ee0a4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE0A8u;
        goto label_2ee0a8;
    }
    ctx->pc = 0x2EE0A0u;
    {
        const bool branch_taken_0x2ee0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0A0u;
        // 0x2ee0a4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee0a0) {
            ctx->pc = 0x2EE154u;
            goto label_2ee154;
        }
    }
    ctx->pc = 0x2EE0A8u;
label_2ee0a8:
    // 0x2ee0a8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2ee0a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2ee0ac:
    // 0x2ee0ac: 0x2a620008  slti        $v0, $s3, 0x8
    ctx->pc = 0x2ee0acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee0b0:
    // 0x2ee0b0: 0x1440ff8c  bnez        $v0, . + 4 + (-0x74 << 2)
label_2ee0b4:
    if (ctx->pc == 0x2EE0B4u) {
        ctx->pc = 0x2EE0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0B0u;
        // 0x2ee0b4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE0B8u;
        goto label_2ee0b8;
    }
    ctx->pc = 0x2EE0B0u;
    {
        const bool branch_taken_0x2ee0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0B0u;
        // 0x2ee0b4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee0b0) {
            ctx->pc = 0x2EDEE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edee4;
        }
    }
    ctx->pc = 0x2EE0B8u;
label_2ee0b8:
    // 0x2ee0b8: 0x1000ff92  b           . + 4 + (-0x6E << 2)
label_2ee0bc:
    if (ctx->pc == 0x2EE0BCu) {
        ctx->pc = 0x2EE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0B8u;
        // 0x2ee0bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE0C0u;
        goto label_2ee0c0;
    }
    ctx->pc = 0x2EE0B8u;
    {
        const bool branch_taken_0x2ee0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0B8u;
        // 0x2ee0bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee0b8) {
            ctx->pc = 0x2EDF04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edf04;
        }
    }
    ctx->pc = 0x2EE0C0u;
label_2ee0c0:
    // 0x2ee0c0: 0x10000023  b           . + 4 + (0x23 << 2)
label_2ee0c4:
    if (ctx->pc == 0x2EE0C4u) {
        ctx->pc = 0x2EE0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0C0u;
        // 0x2ee0c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE0C8u;
        goto label_2ee0c8;
    }
    ctx->pc = 0x2EE0C0u;
    {
        const bool branch_taken_0x2ee0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0C0u;
        // 0x2ee0c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee0c0) {
            ctx->pc = 0x2EE150u;
            goto label_2ee150;
        }
    }
    ctx->pc = 0x2EE0C8u;
label_2ee0c8:
    // 0x2ee0c8: 0xc26d06c  jal         func_9B41B0
label_2ee0cc:
    if (ctx->pc == 0x2EE0CCu) {
        ctx->pc = 0x2EE0D0u;
        goto label_2ee0d0;
    }
    ctx->pc = 0x2EE0C8u;
    SET_GPR_U32(ctx, 31, 0x2EE0D0u);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EE0C8u, 0x2EE0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE0D0u;
label_2ee0d0:
    // 0x2ee0d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ee0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2ee0d4:
    // 0x2ee0d4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2ee0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2ee0d8:
    // 0x2ee0d8: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
label_2ee0dc:
    if (ctx->pc == 0x2EE0DCu) {
        ctx->pc = 0x2EE0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0D8u;
        // 0x2ee0dc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE0E0u;
        goto label_2ee0e0;
    }
    ctx->pc = 0x2EE0D8u;
    {
        const bool branch_taken_0x2ee0d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee0d8) {
            ctx->pc = 0x2EE0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE0D8u;
            // 0x2ee0dc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE0E8u;
            goto label_2ee0e8;
        }
    }
    ctx->pc = 0x2EE0E0u;
label_2ee0e0:
    // 0x2ee0e0: 0x10000017  b           . + 4 + (0x17 << 2)
label_2ee0e4:
    if (ctx->pc == 0x2EE0E4u) {
        ctx->pc = 0x2EE0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0E0u;
        // 0x2ee0e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE0E8u;
        goto label_2ee0e8;
    }
    ctx->pc = 0x2EE0E0u;
    {
        const bool branch_taken_0x2ee0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE0E0u;
        // 0x2ee0e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee0e0) {
            ctx->pc = 0x2EE140u;
            goto label_2ee140;
        }
    }
    ctx->pc = 0x2EE0E8u;
label_2ee0e8:
    // 0x2ee0e8: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ee0e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee0ec:
    // 0x2ee0ec: 0x1020ffce  beqz        $at, . + 4 + (-0x32 << 2)
label_2ee0f0:
    if (ctx->pc == 0x2EE0F0u) {
        ctx->pc = 0x2EE0F4u;
        goto label_2ee0f4;
    }
    ctx->pc = 0x2EE0ECu;
    {
        const bool branch_taken_0x2ee0ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee0ec) {
            ctx->pc = 0x2EE028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee028;
        }
    }
    ctx->pc = 0x2EE0F4u;
label_2ee0f4:
    // 0x2ee0f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ee0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee0f8:
    // 0x2ee0f8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2ee0f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ee0fc:
    // 0x2ee0fc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ee0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ee100:
    // 0x2ee100: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2ee104:
    if (ctx->pc == 0x2EE104u) {
        ctx->pc = 0x2EE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE100u;
        // 0x2ee104: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE108u;
        goto label_2ee108;
    }
    ctx->pc = 0x2EE100u;
    {
        const bool branch_taken_0x2ee100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee100) {
            ctx->pc = 0x2EE104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE100u;
            // 0x2ee104: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE12Cu;
            goto label_2ee12c;
        }
    }
    ctx->pc = 0x2EE108u;
label_2ee108:
    // 0x2ee108: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ee108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ee10c:
    // 0x2ee10c: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ee10cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
label_2ee110:
    // 0x2ee110: 0x2463d590  addiu       $v1, $v1, -0x2A70
    ctx->pc = 0x2ee110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956432));
label_2ee114:
    // 0x2ee114: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2ee114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ee118:
    // 0x2ee118: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ee118u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_2ee11c:
    // 0x2ee11c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ee11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ee120:
    // 0x2ee120: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ee120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ee124:
    // 0x2ee124: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
label_2ee128:
    if (ctx->pc == 0x2EE128u) {
        ctx->pc = 0x2EE128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE124u;
        // 0x2ee128: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE12Cu;
        goto label_2ee12c;
    }
    ctx->pc = 0x2EE124u;
    {
        const bool branch_taken_0x2ee124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE124u;
        // 0x2ee128: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee124) {
            ctx->pc = 0x2EE028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee028;
        }
    }
    ctx->pc = 0x2EE12Cu;
label_2ee12c:
    // 0x2ee12c: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x2ee12cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
label_2ee130:
    // 0x2ee130: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_2ee134:
    if (ctx->pc == 0x2EE134u) {
        ctx->pc = 0x2EE134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE130u;
        // 0x2ee134: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE138u;
        goto label_2ee138;
    }
    ctx->pc = 0x2EE130u;
    {
        const bool branch_taken_0x2ee130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE130u;
        // 0x2ee134: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee130) {
            ctx->pc = 0x2EE0FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee0fc;
        }
    }
    ctx->pc = 0x2EE138u;
label_2ee138:
    // 0x2ee138: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
label_2ee13c:
    if (ctx->pc == 0x2EE13Cu) {
        ctx->pc = 0x2EE140u;
        goto label_2ee140;
    }
    ctx->pc = 0x2EE138u;
    {
        const bool branch_taken_0x2ee138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee138) {
            ctx->pc = 0x2EE028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee028;
        }
    }
    ctx->pc = 0x2EE140u;
label_2ee140:
    // 0x2ee140: 0xc0bb4e4  jal         func_2ED390
label_2ee144:
    if (ctx->pc == 0x2EE144u) {
        ctx->pc = 0x2EE148u;
        goto label_2ee148;
    }
    ctx->pc = 0x2EE140u;
    SET_GPR_U32(ctx, 31, 0x2EE148u);
    ctx->pc = 0x2ED390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ED390u, 0x2EE140u, 0x2EE148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE148u;
label_2ee148:
    // 0x2ee148: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_2ee14c:
    if (ctx->pc == 0x2EE14Cu) {
        ctx->pc = 0x2EE150u;
        goto label_2ee150;
    }
    ctx->pc = 0x2EE148u;
    {
        const bool branch_taken_0x2ee148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee148) {
            ctx->pc = 0x2EE028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee028;
        }
    }
    ctx->pc = 0x2EE150u;
label_2ee150:
    // 0x2ee150: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2ee150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2ee154:
    // 0x2ee154: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ee154u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ee158:
    // 0x2ee158: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ee158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ee15c:
    // 0x2ee15c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ee15cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ee160:
    // 0x2ee160: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ee160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2ee164:
    // 0x2ee164: 0x3e00008  jr          $ra
label_2ee168:
    if (ctx->pc == 0x2EE168u) {
        ctx->pc = 0x2EE168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE164u;
        // 0x2ee168: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE16Cu;
        goto label_2ee16c;
    }
    ctx->pc = 0x2EE164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EE168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE164u;
        // 0x2ee168: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EE16Cu;
label_2ee16c:
    // 0x2ee16c: 0x0  nop
    ctx->pc = 0x2ee16cu;
    // NOP
    ctx->pc = 0x2ee170u;
}
