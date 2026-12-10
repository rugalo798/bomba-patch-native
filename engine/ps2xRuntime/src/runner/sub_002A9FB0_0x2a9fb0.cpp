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

// Function: sub_002A9FB0
// Address: 0x2a9fb0 - 0x2aa2b0
void sub_002A9FB0_0x2a9fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9FB0_0x2a9fb0");
#endif

    switch (ctx->pc) {
        case 0x2a9fb0u: goto label_2a9fb0;
        case 0x2a9fb4u: goto label_2a9fb4;
        case 0x2a9fb8u: goto label_2a9fb8;
        case 0x2a9fbcu: goto label_2a9fbc;
        case 0x2a9fc0u: goto label_2a9fc0;
        case 0x2a9fc4u: goto label_2a9fc4;
        case 0x2a9fc8u: goto label_2a9fc8;
        case 0x2a9fccu: goto label_2a9fcc;
        case 0x2a9fd0u: goto label_2a9fd0;
        case 0x2a9fd4u: goto label_2a9fd4;
        case 0x2a9fd8u: goto label_2a9fd8;
        case 0x2a9fdcu: goto label_2a9fdc;
        case 0x2a9fe0u: goto label_2a9fe0;
        case 0x2a9fe4u: goto label_2a9fe4;
        case 0x2a9fe8u: goto label_2a9fe8;
        case 0x2a9fecu: goto label_2a9fec;
        case 0x2a9ff0u: goto label_2a9ff0;
        case 0x2a9ff4u: goto label_2a9ff4;
        case 0x2a9ff8u: goto label_2a9ff8;
        case 0x2a9ffcu: goto label_2a9ffc;
        case 0x2aa000u: goto label_2aa000;
        case 0x2aa004u: goto label_2aa004;
        case 0x2aa008u: goto label_2aa008;
        case 0x2aa00cu: goto label_2aa00c;
        case 0x2aa010u: goto label_2aa010;
        case 0x2aa014u: goto label_2aa014;
        case 0x2aa018u: goto label_2aa018;
        case 0x2aa01cu: goto label_2aa01c;
        case 0x2aa020u: goto label_2aa020;
        case 0x2aa024u: goto label_2aa024;
        case 0x2aa028u: goto label_2aa028;
        case 0x2aa02cu: goto label_2aa02c;
        case 0x2aa030u: goto label_2aa030;
        case 0x2aa034u: goto label_2aa034;
        case 0x2aa038u: goto label_2aa038;
        case 0x2aa03cu: goto label_2aa03c;
        case 0x2aa040u: goto label_2aa040;
        case 0x2aa044u: goto label_2aa044;
        case 0x2aa048u: goto label_2aa048;
        case 0x2aa04cu: goto label_2aa04c;
        case 0x2aa050u: goto label_2aa050;
        case 0x2aa054u: goto label_2aa054;
        case 0x2aa058u: goto label_2aa058;
        case 0x2aa05cu: goto label_2aa05c;
        case 0x2aa060u: goto label_2aa060;
        case 0x2aa064u: goto label_2aa064;
        case 0x2aa068u: goto label_2aa068;
        case 0x2aa06cu: goto label_2aa06c;
        case 0x2aa070u: goto label_2aa070;
        case 0x2aa074u: goto label_2aa074;
        case 0x2aa078u: goto label_2aa078;
        case 0x2aa07cu: goto label_2aa07c;
        case 0x2aa080u: goto label_2aa080;
        case 0x2aa084u: goto label_2aa084;
        case 0x2aa088u: goto label_2aa088;
        case 0x2aa08cu: goto label_2aa08c;
        case 0x2aa090u: goto label_2aa090;
        case 0x2aa094u: goto label_2aa094;
        case 0x2aa098u: goto label_2aa098;
        case 0x2aa09cu: goto label_2aa09c;
        case 0x2aa0a0u: goto label_2aa0a0;
        case 0x2aa0a4u: goto label_2aa0a4;
        case 0x2aa0a8u: goto label_2aa0a8;
        case 0x2aa0acu: goto label_2aa0ac;
        case 0x2aa0b0u: goto label_2aa0b0;
        case 0x2aa0b4u: goto label_2aa0b4;
        case 0x2aa0b8u: goto label_2aa0b8;
        case 0x2aa0bcu: goto label_2aa0bc;
        case 0x2aa0c0u: goto label_2aa0c0;
        case 0x2aa0c4u: goto label_2aa0c4;
        case 0x2aa0c8u: goto label_2aa0c8;
        case 0x2aa0ccu: goto label_2aa0cc;
        case 0x2aa0d0u: goto label_2aa0d0;
        case 0x2aa0d4u: goto label_2aa0d4;
        case 0x2aa0d8u: goto label_2aa0d8;
        case 0x2aa0dcu: goto label_2aa0dc;
        case 0x2aa0e0u: goto label_2aa0e0;
        case 0x2aa0e4u: goto label_2aa0e4;
        case 0x2aa0e8u: goto label_2aa0e8;
        case 0x2aa0ecu: goto label_2aa0ec;
        case 0x2aa0f0u: goto label_2aa0f0;
        case 0x2aa0f4u: goto label_2aa0f4;
        case 0x2aa0f8u: goto label_2aa0f8;
        case 0x2aa0fcu: goto label_2aa0fc;
        case 0x2aa100u: goto label_2aa100;
        case 0x2aa104u: goto label_2aa104;
        case 0x2aa108u: goto label_2aa108;
        case 0x2aa10cu: goto label_2aa10c;
        case 0x2aa110u: goto label_2aa110;
        case 0x2aa114u: goto label_2aa114;
        case 0x2aa118u: goto label_2aa118;
        case 0x2aa11cu: goto label_2aa11c;
        case 0x2aa120u: goto label_2aa120;
        case 0x2aa124u: goto label_2aa124;
        case 0x2aa128u: goto label_2aa128;
        case 0x2aa12cu: goto label_2aa12c;
        case 0x2aa130u: goto label_2aa130;
        case 0x2aa134u: goto label_2aa134;
        case 0x2aa138u: goto label_2aa138;
        case 0x2aa13cu: goto label_2aa13c;
        case 0x2aa140u: goto label_2aa140;
        case 0x2aa144u: goto label_2aa144;
        case 0x2aa148u: goto label_2aa148;
        case 0x2aa14cu: goto label_2aa14c;
        case 0x2aa150u: goto label_2aa150;
        case 0x2aa154u: goto label_2aa154;
        case 0x2aa158u: goto label_2aa158;
        case 0x2aa15cu: goto label_2aa15c;
        case 0x2aa160u: goto label_2aa160;
        case 0x2aa164u: goto label_2aa164;
        case 0x2aa168u: goto label_2aa168;
        case 0x2aa16cu: goto label_2aa16c;
        case 0x2aa170u: goto label_2aa170;
        case 0x2aa174u: goto label_2aa174;
        case 0x2aa178u: goto label_2aa178;
        case 0x2aa17cu: goto label_2aa17c;
        case 0x2aa180u: goto label_2aa180;
        case 0x2aa184u: goto label_2aa184;
        case 0x2aa188u: goto label_2aa188;
        case 0x2aa18cu: goto label_2aa18c;
        case 0x2aa190u: goto label_2aa190;
        case 0x2aa194u: goto label_2aa194;
        case 0x2aa198u: goto label_2aa198;
        case 0x2aa19cu: goto label_2aa19c;
        case 0x2aa1a0u: goto label_2aa1a0;
        case 0x2aa1a4u: goto label_2aa1a4;
        case 0x2aa1a8u: goto label_2aa1a8;
        case 0x2aa1acu: goto label_2aa1ac;
        case 0x2aa1b0u: goto label_2aa1b0;
        case 0x2aa1b4u: goto label_2aa1b4;
        case 0x2aa1b8u: goto label_2aa1b8;
        case 0x2aa1bcu: goto label_2aa1bc;
        case 0x2aa1c0u: goto label_2aa1c0;
        case 0x2aa1c4u: goto label_2aa1c4;
        case 0x2aa1c8u: goto label_2aa1c8;
        case 0x2aa1ccu: goto label_2aa1cc;
        case 0x2aa1d0u: goto label_2aa1d0;
        case 0x2aa1d4u: goto label_2aa1d4;
        case 0x2aa1d8u: goto label_2aa1d8;
        case 0x2aa1dcu: goto label_2aa1dc;
        case 0x2aa1e0u: goto label_2aa1e0;
        case 0x2aa1e4u: goto label_2aa1e4;
        case 0x2aa1e8u: goto label_2aa1e8;
        case 0x2aa1ecu: goto label_2aa1ec;
        case 0x2aa1f0u: goto label_2aa1f0;
        case 0x2aa1f4u: goto label_2aa1f4;
        case 0x2aa1f8u: goto label_2aa1f8;
        case 0x2aa1fcu: goto label_2aa1fc;
        case 0x2aa200u: goto label_2aa200;
        case 0x2aa204u: goto label_2aa204;
        case 0x2aa208u: goto label_2aa208;
        case 0x2aa20cu: goto label_2aa20c;
        case 0x2aa210u: goto label_2aa210;
        case 0x2aa214u: goto label_2aa214;
        case 0x2aa218u: goto label_2aa218;
        case 0x2aa21cu: goto label_2aa21c;
        case 0x2aa220u: goto label_2aa220;
        case 0x2aa224u: goto label_2aa224;
        case 0x2aa228u: goto label_2aa228;
        case 0x2aa22cu: goto label_2aa22c;
        case 0x2aa230u: goto label_2aa230;
        case 0x2aa234u: goto label_2aa234;
        case 0x2aa238u: goto label_2aa238;
        case 0x2aa23cu: goto label_2aa23c;
        case 0x2aa240u: goto label_2aa240;
        case 0x2aa244u: goto label_2aa244;
        case 0x2aa248u: goto label_2aa248;
        case 0x2aa24cu: goto label_2aa24c;
        case 0x2aa250u: goto label_2aa250;
        case 0x2aa254u: goto label_2aa254;
        case 0x2aa258u: goto label_2aa258;
        case 0x2aa25cu: goto label_2aa25c;
        case 0x2aa260u: goto label_2aa260;
        case 0x2aa264u: goto label_2aa264;
        case 0x2aa268u: goto label_2aa268;
        case 0x2aa26cu: goto label_2aa26c;
        case 0x2aa270u: goto label_2aa270;
        case 0x2aa274u: goto label_2aa274;
        case 0x2aa278u: goto label_2aa278;
        case 0x2aa27cu: goto label_2aa27c;
        case 0x2aa280u: goto label_2aa280;
        case 0x2aa284u: goto label_2aa284;
        case 0x2aa288u: goto label_2aa288;
        case 0x2aa28cu: goto label_2aa28c;
        case 0x2aa290u: goto label_2aa290;
        case 0x2aa294u: goto label_2aa294;
        case 0x2aa298u: goto label_2aa298;
        case 0x2aa29cu: goto label_2aa29c;
        case 0x2aa2a0u: goto label_2aa2a0;
        case 0x2aa2a4u: goto label_2aa2a4;
        case 0x2aa2a8u: goto label_2aa2a8;
        case 0x2aa2acu: goto label_2aa2ac;
        default: break;
    }

    ctx->pc = 0x2a9fb0u;

label_2a9fb0:
    // 0x2a9fb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a9fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2a9fb4:
    // 0x2a9fb4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a9fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_2a9fb8:
    // 0x2a9fb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a9fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2a9fbc:
    // 0x2a9fbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a9fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2a9fc0:
    // 0x2a9fc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a9fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2a9fc4:
    // 0x2a9fc4: 0x1080007a  beqz        $a0, . + 4 + (0x7A << 2)
label_2a9fc8:
    if (ctx->pc == 0x2A9FC8u) {
        ctx->pc = 0x2A9FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9FC4u;
        // 0x2a9fc8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2A9FCCu;
        goto label_2a9fcc;
    }
    ctx->pc = 0x2A9FC4u;
    {
        const bool branch_taken_0x2a9fc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9FC4u;
        // 0x2a9fc8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9fc4) {
            ctx->pc = 0x2AA1B0u;
            goto label_2aa1b0;
        }
    }
    ctx->pc = 0x2A9FCCu;
label_2a9fcc:
    // 0x2a9fcc: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x2a9fccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2a9fd0:
    // 0x2a9fd0: 0x12400077  beqz        $s2, . + 4 + (0x77 << 2)
label_2a9fd4:
    if (ctx->pc == 0x2A9FD4u) {
        ctx->pc = 0x2A9FD8u;
        goto label_2a9fd8;
    }
    ctx->pc = 0x2A9FD0u;
    {
        const bool branch_taken_0x2a9fd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a9fd0) {
            ctx->pc = 0x2AA1B0u;
            goto label_2aa1b0;
        }
    }
    ctx->pc = 0x2A9FD8u;
label_2a9fd8:
    // 0x2a9fd8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2a9fdc:
    // 0x2a9fdc: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x2a9fdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_2a9fe0:
    // 0x2a9fe0: 0x8c492438  lw          $t1, 0x2438($v0)
    ctx->pc = 0x2a9fe0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9272)));
label_2a9fe4:
    // 0x2a9fe4: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2a9fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
label_2a9fe8:
    // 0x2a9fe8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2a9fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
label_2a9fec:
    // 0x2a9fec: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2a9fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_2a9ff0:
    // 0x2a9ff0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_2a9ff4:
    // 0x2a9ff4: 0x24e7245c  addiu       $a3, $a3, 0x245C
    ctx->pc = 0x2a9ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9308));
label_2a9ff8:
    // 0x2a9ff8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a9ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a9ffc:
    // 0x2a9ffc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2aa000:
    // 0x2aa000: 0x24c6243c  addiu       $a2, $a2, 0x243C
    ctx->pc = 0x2aa000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9276));
label_2aa004:
    // 0x2aa004: 0x24a5244c  addiu       $a1, $a1, 0x244C
    ctx->pc = 0x2aa004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9292));
label_2aa008:
    // 0x2aa008: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2aa008u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_2aa00c:
    // 0x2aa00c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2aa010:
    // 0x2aa010: 0xac892438  sw          $t1, 0x2438($a0)
    ctx->pc = 0x2aa010u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 9272), GPR_U32(ctx, 9));
label_2aa014:
    // 0x2aa014: 0xe92021  addu        $a0, $a3, $t1
    ctx->pc = 0x2aa014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_2aa018:
    // 0x2aa018: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x2aa018u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
label_2aa01c:
    // 0x2aa01c: 0x8c632438  lw          $v1, 0x2438($v1)
    ctx->pc = 0x2aa01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9272)));
label_2aa020:
    // 0x2aa020: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2aa020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2aa024:
    // 0x2aa024: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2aa024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_2aa028:
    // 0x2aa028: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2aa028u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_2aa02c:
    // 0x2aa02c: 0x8c422438  lw          $v0, 0x2438($v0)
    ctx->pc = 0x2aa02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9272)));
label_2aa030:
    // 0x2aa030: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2aa030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2aa034:
    // 0x2aa034: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2aa034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2aa038:
    // 0x2aa038: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2aa038u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2aa03c:
    // 0x2aa03c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2aa040:
    // 0x2aa040: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2aa040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2aa044:
    // 0x2aa044: 0x8c432438  lw          $v1, 0x2438($v0)
    ctx->pc = 0x2aa044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9272)));
label_2aa048:
    // 0x2aa048: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2aa048u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aa04c:
    // 0x2aa04c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2aa050:
    // 0x2aa050: 0x24422430  addiu       $v0, $v0, 0x2430
    ctx->pc = 0x2aa050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9264));
label_2aa054:
    // 0x2aa054: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2aa054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2aa058:
    // 0x2aa058: 0xa044002c  sb          $a0, 0x2C($v0)
    ctx->pc = 0x2aa058u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 4));
label_2aa05c:
    // 0x2aa05c: 0x0  nop
    ctx->pc = 0x2aa05cu;
    // NOP
label_2aa060:
    // 0x2aa060: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2aa060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2aa064:
    // 0x2aa064: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x2aa064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_2aa068:
    // 0x2aa068: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2aa068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2aa06c:
    // 0x2aa06c: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x2aa06cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2aa070:
    // 0x2aa070: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2aa070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_2aa074:
    // 0x2aa074: 0x2442eaa0  addiu       $v0, $v0, -0x1560
    ctx->pc = 0x2aa074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961824));
label_2aa078:
    // 0x2aa078: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x2aa078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_2aa07c:
    // 0x2aa07c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2aa07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2aa080:
    // 0x2aa080: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2aa080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2aa084:
    // 0x2aa084: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2aa084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2aa088:
    // 0x2aa088: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2aa088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2aa08c:
    // 0x2aa08c: 0x40f809  jalr        $v0
label_2aa090:
    if (ctx->pc == 0x2AA090u) {
        ctx->pc = 0x2AA094u;
        goto label_2aa094;
    }
    ctx->pc = 0x2AA08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2AA094u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA08Cu, 0x2AA094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2AA094u;
label_2aa094:
    // 0x2aa094: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2aa094u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2aa098:
    // 0x2aa098: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2aa098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_2aa09c:
    // 0x2aa09c: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
label_2aa0a0:
    if (ctx->pc == 0x2AA0A0u) {
        ctx->pc = 0x2AA0A4u;
        goto label_2aa0a4;
    }
    ctx->pc = 0x2AA09Cu;
    {
        const bool branch_taken_0x2aa09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa09c) {
            ctx->pc = 0x2AA120u;
            goto label_2aa120;
        }
    }
    ctx->pc = 0x2AA0A4u;
label_2aa0a4:
    // 0x2aa0a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2aa0a8:
    // 0x2aa0a8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_2aa0ac:
    // 0x2aa0ac: 0x8c632438  lw          $v1, 0x2438($v1)
    ctx->pc = 0x2aa0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9272)));
label_2aa0b0:
    // 0x2aa0b0: 0x24842430  addiu       $a0, $a0, 0x2430
    ctx->pc = 0x2aa0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9264));
label_2aa0b4:
    // 0x2aa0b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2aa0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2aa0b8:
    // 0x2aa0b8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2aa0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2aa0bc:
    // 0x2aa0bc: 0x2467001c  addiu       $a3, $v1, 0x1C
    ctx->pc = 0x2aa0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_2aa0c0:
    // 0x2aa0c0: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x2aa0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2aa0c4:
    // 0x2aa0c4: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
label_2aa0c8:
    if (ctx->pc == 0x2AA0C8u) {
        ctx->pc = 0x2AA0CCu;
        goto label_2aa0cc;
    }
    ctx->pc = 0x2AA0C4u;
    {
        const bool branch_taken_0x2aa0c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa0c4) {
            ctx->pc = 0x2AA140u;
            goto label_2aa140;
        }
    }
    ctx->pc = 0x2AA0CCu;
label_2aa0cc:
    // 0x2aa0cc: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x2aa0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2aa0d0:
    // 0x2aa0d0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2aa0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2aa0d4:
    // 0x2aa0d4: 0xd14021  addu        $t0, $a2, $s1
    ctx->pc = 0x2aa0d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
label_2aa0d8:
    // 0x2aa0d8: 0x25080014  addiu       $t0, $t0, 0x14
    ctx->pc = 0x2aa0d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
label_2aa0dc:
    // 0x2aa0dc: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x2aa0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_2aa0e0:
    // 0x2aa0e0: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x2aa0e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_2aa0e4:
    // 0x2aa0e4: 0x14650008  bne         $v1, $a1, . + 4 + (0x8 << 2)
label_2aa0e8:
    if (ctx->pc == 0x2AA0E8u) {
        ctx->pc = 0x2AA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA0E4u;
        // 0x2aa0e8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA0ECu;
        goto label_2aa0ec;
    }
    ctx->pc = 0x2AA0E4u;
    {
        const bool branch_taken_0x2aa0e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2AA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA0E4u;
        // 0x2aa0e8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa0e4) {
            ctx->pc = 0x2AA108u;
            goto label_2aa108;
        }
    }
    ctx->pc = 0x2AA0ECu;
label_2aa0ec:
    // 0x2aa0ec: 0xd11821  addu        $v1, $a2, $s1
    ctx->pc = 0x2aa0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
label_2aa0f0:
    // 0x2aa0f0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2aa0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2aa0f4:
    // 0x2aa0f4: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x2aa0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2aa0f8:
    // 0x2aa0f8: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_2aa0fc:
    if (ctx->pc == 0x2AA0FCu) {
        ctx->pc = 0x2AA100u;
        goto label_2aa100;
    }
    ctx->pc = 0x2AA0F8u;
    {
        const bool branch_taken_0x2aa0f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2aa0f8) {
            ctx->pc = 0x2AA108u;
            goto label_2aa108;
        }
    }
    ctx->pc = 0x2AA100u;
label_2aa100:
    // 0x2aa100: 0x10000007  b           . + 4 + (0x7 << 2)
label_2aa104:
    if (ctx->pc == 0x2AA104u) {
        ctx->pc = 0x2AA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA100u;
        // 0x2aa104: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA108u;
        goto label_2aa108;
    }
    ctx->pc = 0x2AA100u;
    {
        const bool branch_taken_0x2aa100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA100u;
        // 0x2aa104: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa100) {
            ctx->pc = 0x2AA120u;
            goto label_2aa120;
        }
    }
    ctx->pc = 0x2AA108u;
label_2aa108:
    // 0x2aa108: 0xd11821  addu        $v1, $a2, $s1
    ctx->pc = 0x2aa108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
label_2aa10c:
    // 0x2aa10c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2aa10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2aa110:
    // 0x2aa110: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
label_2aa114:
    if (ctx->pc == 0x2AA114u) {
        ctx->pc = 0x2AA118u;
        goto label_2aa118;
    }
    ctx->pc = 0x2AA110u;
    {
        const bool branch_taken_0x2aa110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa110) {
            ctx->pc = 0x2AA0D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa0d8;
        }
    }
    ctx->pc = 0x2AA118u;
label_2aa118:
    // 0x2aa118: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x2aa118u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_2aa11c:
    // 0x2aa11c: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x2aa11cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_2aa120:
    // 0x2aa120: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2aa124:
    // 0x2aa124: 0x8c632460  lw          $v1, 0x2460($v1)
    ctx->pc = 0x2aa124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9312)));
label_2aa128:
    // 0x2aa128: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x2aa128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_2aa12c:
    // 0x2aa12c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_2aa130:
    if (ctx->pc == 0x2AA130u) {
        ctx->pc = 0x2AA134u;
        goto label_2aa134;
    }
    ctx->pc = 0x2AA12Cu;
    {
        const bool branch_taken_0x2aa12c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa12c) {
            ctx->pc = 0x2AA140u;
            goto label_2aa140;
        }
    }
    ctx->pc = 0x2AA134u;
label_2aa134:
    // 0x2aa134: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_2aa138:
    if (ctx->pc == 0x2AA138u) {
        ctx->pc = 0x2AA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA134u;
        // 0x2aa138: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA13Cu;
        goto label_2aa13c;
    }
    ctx->pc = 0x2AA134u;
    {
        const bool branch_taken_0x2aa134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA134u;
        // 0x2aa138: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa134) {
            ctx->pc = 0x2AA060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa060;
        }
    }
    ctx->pc = 0x2AA13Cu;
label_2aa13c:
    // 0x2aa13c: 0x0  nop
    ctx->pc = 0x2aa13cu;
    // NOP
label_2aa140:
    // 0x2aa140: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x2aa140u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2aa144:
    // 0x2aa144: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
label_2aa148:
    if (ctx->pc == 0x2AA148u) {
        ctx->pc = 0x2AA14Cu;
        goto label_2aa14c;
    }
    ctx->pc = 0x2AA144u;
    {
        const bool branch_taken_0x2aa144 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa144) {
            ctx->pc = 0x2AA190u;
            goto label_2aa190;
        }
    }
    ctx->pc = 0x2AA14Cu;
label_2aa14c:
    // 0x2aa14c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x2aa14cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_2aa150:
    // 0x2aa150: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_2aa154:
    if (ctx->pc == 0x2AA154u) {
        ctx->pc = 0x2AA158u;
        goto label_2aa158;
    }
    ctx->pc = 0x2AA150u;
    {
        const bool branch_taken_0x2aa150 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa150) {
            ctx->pc = 0x2AA178u;
            goto label_2aa178;
        }
    }
    ctx->pc = 0x2AA158u;
label_2aa158:
    // 0x2aa158: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2aa15c:
    // 0x2aa15c: 0x8c632460  lw          $v1, 0x2460($v1)
    ctx->pc = 0x2aa15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9312)));
label_2aa160:
    // 0x2aa160: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x2aa160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_2aa164:
    // 0x2aa164: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2aa164u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_2aa168:
    // 0x2aa168: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2aa168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_2aa16c:
    // 0x2aa16c: 0x1460ffb3  bnez        $v1, . + 4 + (-0x4D << 2)
label_2aa170:
    if (ctx->pc == 0x2AA170u) {
        ctx->pc = 0x2AA174u;
        goto label_2aa174;
    }
    ctx->pc = 0x2AA16Cu;
    {
        const bool branch_taken_0x2aa16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa16c) {
            ctx->pc = 0x2AA03Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa03c;
        }
    }
    ctx->pc = 0x2AA174u;
label_2aa174:
    // 0x2aa174: 0x0  nop
    ctx->pc = 0x2aa174u;
    // NOP
label_2aa178:
    // 0x2aa178: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2aa17c:
    // 0x2aa17c: 0x8c642438  lw          $a0, 0x2438($v1)
    ctx->pc = 0x2aa17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9272)));
label_2aa180:
    // 0x2aa180: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2aa184:
    // 0x2aa184: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2aa184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_2aa188:
    // 0x2aa188: 0x10000009  b           . + 4 + (0x9 << 2)
label_2aa18c:
    if (ctx->pc == 0x2AA18Cu) {
        ctx->pc = 0x2AA18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA188u;
        // 0x2aa18c: 0xac642438  sw          $a0, 0x2438($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 9272), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA190u;
        goto label_2aa190;
    }
    ctx->pc = 0x2AA188u;
    {
        const bool branch_taken_0x2aa188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA188u;
        // 0x2aa18c: 0xac642438  sw          $a0, 0x2438($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 9272), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa188) {
            ctx->pc = 0x2AA1B0u;
            goto label_2aa1b0;
        }
    }
    ctx->pc = 0x2AA190u;
label_2aa190:
    // 0x2aa190: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_2aa194:
    // 0x2aa194: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_2aa198:
    // 0x2aa198: 0x8c632438  lw          $v1, 0x2438($v1)
    ctx->pc = 0x2aa198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9272)));
label_2aa19c:
    // 0x2aa19c: 0x24842430  addiu       $a0, $a0, 0x2430
    ctx->pc = 0x2aa19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9264));
label_2aa1a0:
    // 0x2aa1a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2aa1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2aa1a4:
    // 0x2aa1a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2aa1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2aa1a8:
    // 0x2aa1a8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_2aa1ac:
    if (ctx->pc == 0x2AA1ACu) {
        ctx->pc = 0x2AA1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA1A8u;
        // 0x2aa1ac: 0x8c72000c  lw          $s2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA1B0u;
        goto label_2aa1b0;
    }
    ctx->pc = 0x2AA1A8u;
    {
        const bool branch_taken_0x2aa1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA1A8u;
        // 0x2aa1ac: 0x8c72000c  lw          $s2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa1a8) {
            ctx->pc = 0x2AA150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa150;
        }
    }
    ctx->pc = 0x2AA1B0u;
label_2aa1b0:
    // 0x2aa1b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2aa1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2aa1b4:
    // 0x2aa1b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2aa1b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2aa1b8:
    // 0x2aa1b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2aa1b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2aa1bc:
    // 0x2aa1bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aa1bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2aa1c0:
    // 0x2aa1c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aa1c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2aa1c4:
    // 0x2aa1c4: 0x3e00008  jr          $ra
label_2aa1c8:
    if (ctx->pc == 0x2AA1C8u) {
        ctx->pc = 0x2AA1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA1C4u;
        // 0x2aa1c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA1CCu;
        goto label_2aa1cc;
    }
    ctx->pc = 0x2AA1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA1C4u;
        // 0x2aa1c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA1CCu;
label_2aa1cc:
    // 0x2aa1cc: 0x0  nop
    ctx->pc = 0x2aa1ccu;
    // NOP
label_2aa1d0:
    // 0x2aa1d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2aa1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2aa1d4:
    // 0x2aa1d4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2aa1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2aa1d8:
    // 0x2aa1d8: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x2aa1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_2aa1dc:
    // 0x2aa1dc: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_2aa1e0:
    if (ctx->pc == 0x2AA1E0u) {
        ctx->pc = 0x2AA1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA1DCu;
        // 0x2aa1e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA1E4u;
        goto label_2aa1e4;
    }
    ctx->pc = 0x2AA1DCu;
    {
        const bool branch_taken_0x2aa1dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA1DCu;
        // 0x2aa1e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa1dc) {
            ctx->pc = 0x2AA200u;
            goto label_2aa200;
        }
    }
    ctx->pc = 0x2AA1E4u;
label_2aa1e4:
    // 0x2aa1e4: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x2aa1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_2aa1e8:
    // 0x2aa1e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2aa1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2aa1ec:
    // 0x2aa1ec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2aa1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2aa1f0:
    // 0x2aa1f0: 0x0  nop
    ctx->pc = 0x2aa1f0u;
    // NOP
label_2aa1f4:
    // 0x2aa1f4: 0x0  nop
    ctx->pc = 0x2aa1f4u;
    // NOP
label_2aa1f8:
    // 0x2aa1f8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_2aa1fc:
    if (ctx->pc == 0x2AA1FCu) {
        ctx->pc = 0x2AA200u;
        goto label_2aa200;
    }
    ctx->pc = 0x2AA1F8u;
    {
        const bool branch_taken_0x2aa1f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa1f8) {
            ctx->pc = 0x2AA1E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa1e4;
        }
    }
    ctx->pc = 0x2AA200u;
label_2aa200:
    // 0x2aa200: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
label_2aa204:
    if (ctx->pc == 0x2AA204u) {
        ctx->pc = 0x2AA208u;
        goto label_2aa208;
    }
    ctx->pc = 0x2AA200u;
    {
        const bool branch_taken_0x2aa200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa200) {
            ctx->pc = 0x2AA2A0u;
            goto label_2aa2a0;
        }
    }
    ctx->pc = 0x2AA208u;
label_2aa208:
    // 0x2aa208: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2aa20c:
    // 0x2aa20c: 0x8c422434  lw          $v0, 0x2434($v0)
    ctx->pc = 0x2aa20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9268)));
label_2aa210:
    // 0x2aa210: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aa210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2aa214:
    // 0x2aa214: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_2aa218:
    if (ctx->pc == 0x2AA218u) {
        ctx->pc = 0x2AA218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA214u;
        // 0x2aa218: 0xafa40018  sw          $a0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA21Cu;
        goto label_2aa21c;
    }
    ctx->pc = 0x2AA214u;
    {
        const bool branch_taken_0x2aa214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA214u;
        // 0x2aa218: 0xafa40018  sw          $a0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa214) {
            ctx->pc = 0x2AA280u;
            goto label_2aa280;
        }
    }
    ctx->pc = 0x2AA21Cu;
label_2aa21c:
    // 0x2aa21c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2aa220:
    // 0x2aa220: 0x8c422434  lw          $v0, 0x2434($v0)
    ctx->pc = 0x2aa220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9268)));
label_2aa224:
    // 0x2aa224: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2aa224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_2aa228:
    // 0x2aa228: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_2aa22c:
    if (ctx->pc == 0x2AA22Cu) {
        ctx->pc = 0x2AA230u;
        goto label_2aa230;
    }
    ctx->pc = 0x2AA228u;
    {
        const bool branch_taken_0x2aa228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa228) {
            ctx->pc = 0x2AA248u;
            goto label_2aa248;
        }
    }
    ctx->pc = 0x2AA230u;
label_2aa230:
    // 0x2aa230: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_2aa234:
    // 0x2aa234: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2aa234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_2aa238:
    // 0x2aa238: 0x248427a7  addiu       $a0, $a0, 0x27A7
    ctx->pc = 0x2aa238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10151));
label_2aa23c:
    // 0x2aa23c: 0x24a5278a  addiu       $a1, $a1, 0x278A
    ctx->pc = 0x2aa23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10122));
label_2aa240:
    // 0x2aa240: 0xc0a8a60  jal         func_2A2980
label_2aa244:
    if (ctx->pc == 0x2AA244u) {
        ctx->pc = 0x2AA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA240u;
        // 0x2aa244: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA248u;
        goto label_2aa248;
    }
    ctx->pc = 0x2AA240u;
    SET_GPR_U32(ctx, 31, 0x2AA248u);
    ctx->pc = 0x2AA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA240u;
    // 0x2aa244: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2980u, 0x2AA240u, 0x2AA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA248u;
label_2aa248:
    // 0x2aa248: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2aa24c:
    // 0x2aa24c: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x2aa24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_2aa250:
    // 0x2aa250: 0x8c442434  lw          $a0, 0x2434($v0)
    ctx->pc = 0x2aa250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9268)));
label_2aa254:
    // 0x2aa254: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2aa258:
    // 0x2aa258: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2aa258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_2aa25c:
    // 0x2aa25c: 0xc0aa9fc  jal         func_2AA7F0
label_2aa260:
    if (ctx->pc == 0x2AA260u) {
        ctx->pc = 0x2AA260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA25Cu;
        // 0x2aa260: 0xac432434  sw          $v1, 0x2434($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 9268), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA264u;
        goto label_2aa264;
    }
    ctx->pc = 0x2AA25Cu;
    SET_GPR_U32(ctx, 31, 0x2AA264u);
    ctx->pc = 0x2AA260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA25Cu;
    // 0x2aa260: 0xac432434  sw          $v1, 0x2434($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 9268), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7F0u, 0x2AA25Cu, 0x2AA264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA264u;
label_2aa264:
    // 0x2aa264: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2aa264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2aa268:
    // 0x2aa268: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2aa26c:
    // 0x2aa26c: 0xac432438  sw          $v1, 0x2438($v0)
    ctx->pc = 0x2aa26cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 9272), GPR_U32(ctx, 3));
label_2aa270:
    // 0x2aa270: 0xc0aa7ec  jal         func_2A9FB0
label_2aa274:
    if (ctx->pc == 0x2AA274u) {
        ctx->pc = 0x2AA274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA270u;
        // 0x2aa274: 0x27a40018  addiu       $a0, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA278u;
        goto label_2aa278;
    }
    ctx->pc = 0x2AA270u;
    SET_GPR_U32(ctx, 31, 0x2AA278u);
    ctx->pc = 0x2AA274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA270u;
    // 0x2aa274: 0x27a40018  addiu       $a0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9FB0u;
    goto label_2a9fb0;
    ctx->pc = 0x2AA278u;
label_2aa278:
    // 0x2aa278: 0x1000000a  b           . + 4 + (0xA << 2)
label_2aa27c:
    if (ctx->pc == 0x2AA27Cu) {
        ctx->pc = 0x2AA27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA278u;
        // 0x2aa27c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA280u;
        goto label_2aa280;
    }
    ctx->pc = 0x2AA278u;
    {
        const bool branch_taken_0x2aa278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA278u;
        // 0x2aa27c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa278) {
            ctx->pc = 0x2AA2A4u;
            goto label_2aa2a4;
        }
    }
    ctx->pc = 0x2AA280u;
label_2aa280:
    // 0x2aa280: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2aa280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_2aa284:
    // 0x2aa284: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2aa284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_2aa288:
    // 0x2aa288: 0x2484276d  addiu       $a0, $a0, 0x276D
    ctx->pc = 0x2aa288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10093));
label_2aa28c:
    // 0x2aa28c: 0x24a52750  addiu       $a1, $a1, 0x2750
    ctx->pc = 0x2aa28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10064));
label_2aa290:
    // 0x2aa290: 0xc0a8a60  jal         func_2A2980
label_2aa294:
    if (ctx->pc == 0x2AA294u) {
        ctx->pc = 0x2AA294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA290u;
        // 0x2aa294: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA298u;
        goto label_2aa298;
    }
    ctx->pc = 0x2AA290u;
    SET_GPR_U32(ctx, 31, 0x2AA298u);
    ctx->pc = 0x2AA294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA290u;
    // 0x2aa294: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2980u, 0x2AA290u, 0x2AA298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA298u;
label_2aa298:
    // 0x2aa298: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_2aa29c:
    if (ctx->pc == 0x2AA29Cu) {
        ctx->pc = 0x2AA2A0u;
        goto label_2aa2a0;
    }
    ctx->pc = 0x2AA298u;
    {
        const bool branch_taken_0x2aa298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa298) {
            ctx->pc = 0x2AA21Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa21c;
        }
    }
    ctx->pc = 0x2AA2A0u;
label_2aa2a0:
    // 0x2aa2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aa2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2aa2a4:
    // 0x2aa2a4: 0x3e00008  jr          $ra
label_2aa2a8:
    if (ctx->pc == 0x2AA2A8u) {
        ctx->pc = 0x2AA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA2A4u;
        // 0x2aa2a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2AA2ACu;
        goto label_2aa2ac;
    }
    ctx->pc = 0x2AA2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA2A4u;
        // 0x2aa2a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA2ACu;
label_2aa2ac:
    // 0x2aa2ac: 0x0  nop
    ctx->pc = 0x2aa2acu;
    // NOP
    ctx->pc = 0x2aa2b0u;
}
