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

// Function: sub_002BEDB0
// Address: 0x2bedb0 - 0x2c0560
void sub_002BEDB0_0x2bedb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BEDB0_0x2bedb0");
#endif

    switch (ctx->pc) {
        case 0x2bedd8u: goto label_2bedd8;
        case 0x2bede8u: goto label_2bede8;
        case 0x2bee0cu: goto label_2bee0c;
        case 0x2bee2cu: goto label_2bee2c;
        case 0x2bee48u: goto label_2bee48;
        case 0x2bee6cu: goto label_2bee6c;
        case 0x2bee74u: goto label_2bee74;
        case 0x2bee88u: goto label_2bee88;
        case 0x2beeb4u: goto label_2beeb4;
        case 0x2beebcu: goto label_2beebc;
        case 0x2beec8u: goto label_2beec8;
        case 0x2beee8u: goto label_2beee8;
        case 0x2beef0u: goto label_2beef0;
        case 0x2beefcu: goto label_2beefc;
        case 0x2bef04u: goto label_2bef04;
        case 0x2bef14u: goto label_2bef14;
        case 0x2bef28u: goto label_2bef28;
        case 0x2bef48u: goto label_2bef48;
        case 0x2bef50u: goto label_2bef50;
        case 0x2bef60u: goto label_2bef60;
        case 0x2bef68u: goto label_2bef68;
        case 0x2bef84u: goto label_2bef84;
        case 0x2befa4u: goto label_2befa4;
        case 0x2befacu: goto label_2befac;
        case 0x2befbcu: goto label_2befbc;
        case 0x2befdcu: goto label_2befdc;
        case 0x2befe4u: goto label_2befe4;
        case 0x2beff4u: goto label_2beff4;
        case 0x2bf008u: goto label_2bf008;
        case 0x2bf010u: goto label_2bf010;
        case 0x2bf020u: goto label_2bf020;
        case 0x2bf034u: goto label_2bf034;
        case 0x2bf048u: goto label_2bf048;
        case 0x2bf068u: goto label_2bf068;
        case 0x2bf070u: goto label_2bf070;
        case 0x2bf080u: goto label_2bf080;
        case 0x2bf0a0u: goto label_2bf0a0;
        case 0x2bf0a8u: goto label_2bf0a8;
        case 0x2bf0b8u: goto label_2bf0b8;
        case 0x2bf0ccu: goto label_2bf0cc;
        case 0x2bf0e0u: goto label_2bf0e0;
        case 0x2bf0f0u: goto label_2bf0f0;
        case 0x2bf118u: goto label_2bf118;
        case 0x2bf11cu: goto label_2bf11c;
        case 0x2bf140u: goto label_2bf140;
        case 0x2bf148u: goto label_2bf148;
        case 0x2bf15cu: goto label_2bf15c;
        case 0x2bf170u: goto label_2bf170;
        case 0x2bf180u: goto label_2bf180;
        case 0x2bf190u: goto label_2bf190;
        case 0x2bf1a4u: goto label_2bf1a4;
        case 0x2bf1b8u: goto label_2bf1b8;
        case 0x2bf1d8u: goto label_2bf1d8;
        case 0x2bf1e0u: goto label_2bf1e0;
        case 0x2bf1f4u: goto label_2bf1f4;
        case 0x2bf210u: goto label_2bf210;
        case 0x2bf218u: goto label_2bf218;
        case 0x2bf224u: goto label_2bf224;
        case 0x2bf238u: goto label_2bf238;
        case 0x2bf248u: goto label_2bf248;
        case 0x2bf264u: goto label_2bf264;
        case 0x2bf274u: goto label_2bf274;
        case 0x2bf290u: goto label_2bf290;
        case 0x2bf298u: goto label_2bf298;
        case 0x2bf2b4u: goto label_2bf2b4;
        case 0x2bf2bcu: goto label_2bf2bc;
        case 0x2bf2c8u: goto label_2bf2c8;
        case 0x2bf2f0u: goto label_2bf2f0;
        case 0x2bf2f8u: goto label_2bf2f8;
        case 0x2bf30cu: goto label_2bf30c;
        case 0x2bf324u: goto label_2bf324;
        case 0x2bf350u: goto label_2bf350;
        case 0x2bf358u: goto label_2bf358;
        case 0x2bf364u: goto label_2bf364;
        case 0x2bf36cu: goto label_2bf36c;
        case 0x2bf378u: goto label_2bf378;
        case 0x2bf380u: goto label_2bf380;
        case 0x2bf38cu: goto label_2bf38c;
        case 0x2bf3bcu: goto label_2bf3bc;
        case 0x2bf3c0u: goto label_2bf3c0;
        case 0x2bf3d4u: goto label_2bf3d4;
        case 0x2bf400u: goto label_2bf400;
        case 0x2bf408u: goto label_2bf408;
        case 0x2bf418u: goto label_2bf418;
        case 0x2bf428u: goto label_2bf428;
        case 0x2bf440u: goto label_2bf440;
        case 0x2bf460u: goto label_2bf460;
        case 0x2bf46cu: goto label_2bf46c;
        case 0x2bf488u: goto label_2bf488;
        case 0x2bf49cu: goto label_2bf49c;
        case 0x2bf4d0u: goto label_2bf4d0;
        case 0x2bf4e0u: goto label_2bf4e0;
        case 0x2bf4f8u: goto label_2bf4f8;
        case 0x2bf504u: goto label_2bf504;
        case 0x2bf510u: goto label_2bf510;
        case 0x2bf518u: goto label_2bf518;
        case 0x2bf528u: goto label_2bf528;
        case 0x2bf530u: goto label_2bf530;
        case 0x2bf540u: goto label_2bf540;
        case 0x2bf548u: goto label_2bf548;
        case 0x2bf55cu: goto label_2bf55c;
        case 0x2bf56cu: goto label_2bf56c;
        case 0x2bf574u: goto label_2bf574;
        case 0x2bf584u: goto label_2bf584;
        case 0x2bf58cu: goto label_2bf58c;
        case 0x2bf598u: goto label_2bf598;
        case 0x2bf5a0u: goto label_2bf5a0;
        case 0x2bf5acu: goto label_2bf5ac;
        case 0x2bf5b4u: goto label_2bf5b4;
        case 0x2bf5c4u: goto label_2bf5c4;
        case 0x2bf5ccu: goto label_2bf5cc;
        case 0x2bf5dcu: goto label_2bf5dc;
        case 0x2bf5e4u: goto label_2bf5e4;
        case 0x2bf5f0u: goto label_2bf5f0;
        case 0x2bf5f8u: goto label_2bf5f8;
        case 0x2bf604u: goto label_2bf604;
        case 0x2bf60cu: goto label_2bf60c;
        case 0x2bf618u: goto label_2bf618;
        case 0x2bf620u: goto label_2bf620;
        case 0x2bf62cu: goto label_2bf62c;
        case 0x2bf634u: goto label_2bf634;
        case 0x2bf640u: goto label_2bf640;
        case 0x2bf648u: goto label_2bf648;
        case 0x2bf660u: goto label_2bf660;
        case 0x2bf66cu: goto label_2bf66c;
        case 0x2bf674u: goto label_2bf674;
        case 0x2bf680u: goto label_2bf680;
        case 0x2bf688u: goto label_2bf688;
        case 0x2bf694u: goto label_2bf694;
        case 0x2bf69cu: goto label_2bf69c;
        case 0x2bf6dcu: goto label_2bf6dc;
        case 0x2bf6ecu: goto label_2bf6ec;
        case 0x2bf6fcu: goto label_2bf6fc;
        case 0x2bf70cu: goto label_2bf70c;
        case 0x2bf71cu: goto label_2bf71c;
        case 0x2bf74cu: goto label_2bf74c;
        case 0x2bf784u: goto label_2bf784;
        case 0x2bf794u: goto label_2bf794;
        case 0x2bf7b4u: goto label_2bf7b4;
        case 0x2bf7c4u: goto label_2bf7c4;
        case 0x2bf7e4u: goto label_2bf7e4;
        case 0x2bf7f4u: goto label_2bf7f4;
        case 0x2bf800u: goto label_2bf800;
        case 0x2bf80cu: goto label_2bf80c;
        case 0x2bf894u: goto label_2bf894;
        case 0x2bf89cu: goto label_2bf89c;
        case 0x2bf8a4u: goto label_2bf8a4;
        case 0x2bf8acu: goto label_2bf8ac;
        case 0x2bf8e0u: goto label_2bf8e0;
        case 0x2bf928u: goto label_2bf928;
        case 0x2bf93cu: goto label_2bf93c;
        case 0x2bf950u: goto label_2bf950;
        case 0x2bf960u: goto label_2bf960;
        case 0x2bf970u: goto label_2bf970;
        case 0x2bf980u: goto label_2bf980;
        case 0x2bf9a8u: goto label_2bf9a8;
        case 0x2bf9d0u: goto label_2bf9d0;
        case 0x2bf9e0u: goto label_2bf9e0;
        case 0x2bf9f0u: goto label_2bf9f0;
        case 0x2bf9f8u: goto label_2bf9f8;
        case 0x2bfa08u: goto label_2bfa08;
        case 0x2bfa2cu: goto label_2bfa2c;
        case 0x2bfa4cu: goto label_2bfa4c;
        case 0x2bfa54u: goto label_2bfa54;
        case 0x2bfa64u: goto label_2bfa64;
        case 0x2bfa78u: goto label_2bfa78;
        case 0x2bfa8cu: goto label_2bfa8c;
        case 0x2bfaa0u: goto label_2bfaa0;
        case 0x2bfab0u: goto label_2bfab0;
        case 0x2bfabcu: goto label_2bfabc;
        case 0x2bfac8u: goto label_2bfac8;
        case 0x2bfad0u: goto label_2bfad0;
        case 0x2bfb24u: goto label_2bfb24;
        case 0x2bfb88u: goto label_2bfb88;
        case 0x2bfbb8u: goto label_2bfbb8;
        case 0x2bfc04u: goto label_2bfc04;
        case 0x2bfc68u: goto label_2bfc68;
        case 0x2bfc98u: goto label_2bfc98;
        case 0x2bfce4u: goto label_2bfce4;
        case 0x2bfd48u: goto label_2bfd48;
        case 0x2bfd78u: goto label_2bfd78;
        case 0x2bfdc4u: goto label_2bfdc4;
        case 0x2bfe20u: goto label_2bfe20;
        case 0x2bfe50u: goto label_2bfe50;
        case 0x2bfe94u: goto label_2bfe94;
        case 0x2bfef0u: goto label_2bfef0;
        case 0x2bff20u: goto label_2bff20;
        case 0x2bff5cu: goto label_2bff5c;
        case 0x2bff64u: goto label_2bff64;
        case 0x2bff6cu: goto label_2bff6c;
        case 0x2bff74u: goto label_2bff74;
        case 0x2bff84u: goto label_2bff84;
        case 0x2bffc0u: goto label_2bffc0;
        case 0x2c0008u: goto label_2c0008;
        case 0x2c003cu: goto label_2c003c;
        case 0x2c0058u: goto label_2c0058;
        case 0x2c006cu: goto label_2c006c;
        case 0x2c0090u: goto label_2c0090;
        case 0x2c00a0u: goto label_2c00a0;
        case 0x2c00b0u: goto label_2c00b0;
        case 0x2c00c0u: goto label_2c00c0;
        case 0x2c00c4u: goto label_2c00c4;
        case 0x2c00d4u: goto label_2c00d4;
        case 0x2c00f8u: goto label_2c00f8;
        case 0x2c010cu: goto label_2c010c;
        case 0x2c0120u: goto label_2c0120;
        case 0x2c0134u: goto label_2c0134;
        case 0x2c0148u: goto label_2c0148;
        case 0x2c015cu: goto label_2c015c;
        case 0x2c0170u: goto label_2c0170;
        case 0x2c0184u: goto label_2c0184;
        case 0x2c0198u: goto label_2c0198;
        case 0x2c01acu: goto label_2c01ac;
        case 0x2c01c0u: goto label_2c01c0;
        case 0x2c01d0u: goto label_2c01d0;
        case 0x2c01dcu: goto label_2c01dc;
        case 0x2c01e8u: goto label_2c01e8;
        case 0x2c0284u: goto label_2c0284;
        case 0x2c0298u: goto label_2c0298;
        case 0x2c02a8u: goto label_2c02a8;
        case 0x2c02b0u: goto label_2c02b0;
        case 0x2c02f0u: goto label_2c02f0;
        case 0x2c0314u: goto label_2c0314;
        case 0x2c0324u: goto label_2c0324;
        case 0x2c0348u: goto label_2c0348;
        case 0x2c0374u: goto label_2c0374;
        case 0x2c0384u: goto label_2c0384;
        case 0x2c03b0u: goto label_2c03b0;
        case 0x2c03c0u: goto label_2c03c0;
        case 0x2c03c8u: goto label_2c03c8;
        case 0x2c03e0u: goto label_2c03e0;
        case 0x2c03f4u: goto label_2c03f4;
        case 0x2c0400u: goto label_2c0400;
        case 0x2c040cu: goto label_2c040c;
        case 0x2c0418u: goto label_2c0418;
        case 0x2c0428u: goto label_2c0428;
        case 0x2c0438u: goto label_2c0438;
        case 0x2c048cu: goto label_2c048c;
        case 0x2c04a8u: goto label_2c04a8;
        case 0x2c04b0u: goto label_2c04b0;
        case 0x2c04b8u: goto label_2c04b8;
        case 0x2c050cu: goto label_2c050c;
        case 0x2c054cu: goto label_2c054c;
        default: break;
    }

    ctx->pc = 0x2bedb0u;

    // 0x2bedb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2bedb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2bedb4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2bedb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2bedb8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2bedb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2bedbc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bedbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bedc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bedc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bedc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bedc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bedc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2bedc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bedcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bedccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bedd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bedd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bedd4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2bedd4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2bedd8:
    // 0x2bedd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bedd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beddc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2beddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bede0: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEDE0u;
    SET_GPR_U32(ctx, 31, 0x2BEDE8u);
    ctx->pc = 0x2BEDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEDE0u;
    // 0x2bede4: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEDE0u, 0x2BEDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEDE8u;
label_2bede8:
    // 0x2bede8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2bede8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2bedec: 0x2a420036  slti        $v0, $s2, 0x36
    ctx->pc = 0x2bedecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)54) ? 1 : 0);
    // 0x2bedf0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BEDF0u;
    {
        const bool branch_taken_0x2bedf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bedf0) {
            ctx->pc = 0x2BEDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bedd8;
        }
    }
    ctx->pc = 0x2BEDF8u;
    // 0x2bedf8: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bedf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2bedfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bedfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bee00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bee00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bee04: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEE04u;
    SET_GPR_U32(ctx, 31, 0x2BEE0Cu);
    ctx->pc = 0x2BEE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEE04u;
    // 0x2bee08: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEE04u, 0x2BEE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEE0Cu;
label_2bee0c:
    // 0x2bee0c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x2bee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2bee10: 0x50600055  beql        $v1, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x2BEE10u;
    {
        const bool branch_taken_0x2bee10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bee10) {
            ctx->pc = 0x2BEE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEE10u;
            // 0x2bee14: 0x922201ff  lbu         $v0, 0x1FF($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 511)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BEF68u;
            goto label_2bef68;
        }
    }
    ctx->pc = 0x2BEE18u;
    // 0x2bee18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bee18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bee1c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BEE1Cu;
    {
        const bool branch_taken_0x2bee1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bee1c) {
            ctx->pc = 0x2BEE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEE1Cu;
            // 0x2bee20: 0x922201ff  lbu         $v0, 0x1FF($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 511)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BEE2Cu;
            goto label_2bee2c;
        }
    }
    ctx->pc = 0x2BEE24u;
    // 0x2bee24: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x2BEE24u;
    {
        const bool branch_taken_0x2bee24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEE24u;
        // 0x2bee28: 0x92230204  lbu         $v1, 0x204($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bee24) {
            ctx->pc = 0x2BF0D0u;
            goto label_2bf0d0;
        }
    }
    ctx->pc = 0x2BEE2Cu;
label_2bee2c:
    // 0x2bee2c: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x2BEE2Cu;
    {
        const bool branch_taken_0x2bee2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bee2c) {
            ctx->pc = 0x2BEE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEE2Cu;
            // 0x2bee30: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BEF04u;
            goto label_2bef04;
        }
    }
    ctx->pc = 0x2BEE34u;
    // 0x2bee34: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bee34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2bee38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bee38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bee3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2bee3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bee40: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEE40u;
    SET_GPR_U32(ctx, 31, 0x2BEE48u);
    ctx->pc = 0x2BEE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEE40u;
    // 0x2bee44: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEE40u, 0x2BEE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEE48u;
label_2bee48:
    // 0x2bee48: 0x92220207  lbu         $v0, 0x207($s1)
    ctx->pc = 0x2bee48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 519)));
    // 0x2bee4c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BEE4Cu;
    {
        const bool branch_taken_0x2bee4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bee4c) {
            ctx->pc = 0x2BEE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEE4Cu;
            // 0x2bee50: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BEE74u;
            goto label_2bee74;
        }
    }
    ctx->pc = 0x2BEE54u;
    // 0x2bee54: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2bee54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2bee58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bee58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bee5c: 0x34520011  ori         $s2, $v0, 0x11
    ctx->pc = 0x2bee5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x2bee60: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x2bee60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2bee64: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEE64u;
    SET_GPR_U32(ctx, 31, 0x2BEE6Cu);
    ctx->pc = 0x2BEE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEE64u;
    // 0x2bee68: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEE64u, 0x2BEE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEE6Cu;
label_2bee6c:
    // 0x2bee6c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BEE6Cu;
    {
        const bool branch_taken_0x2bee6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEE6Cu;
        // 0x2bee70: 0x922201fe  lbu         $v0, 0x1FE($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 510)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bee6c) {
            ctx->pc = 0x2BEE8Cu;
            goto label_2bee8c;
        }
    }
    ctx->pc = 0x2BEE74u;
label_2bee74:
    // 0x2bee74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bee74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bee78: 0x34520011  ori         $s2, $v0, 0x11
    ctx->pc = 0x2bee78u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x2bee7c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2bee7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2bee80: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEE80u;
    SET_GPR_U32(ctx, 31, 0x2BEE88u);
    ctx->pc = 0x2BEE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEE80u;
    // 0x2bee84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEE80u, 0x2BEE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEE88u;
label_2bee88:
    // 0x2bee88: 0x922201fe  lbu         $v0, 0x1FE($s1)
    ctx->pc = 0x2bee88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 510)));
label_2bee8c:
    // 0x2bee8c: 0x5440019d  bnel        $v0, $zero, . + 4 + (0x19D << 2)
    ctx->pc = 0x2BEE8Cu;
    {
        const bool branch_taken_0x2bee8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bee8c) {
            ctx->pc = 0x2BEE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEE8Cu;
            // 0x2bee90: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF504u;
            goto label_2bf504;
        }
    }
    ctx->pc = 0x2BEE94u;
    // 0x2bee94: 0x92220208  lbu         $v0, 0x208($s1)
    ctx->pc = 0x2bee94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 520)));
    // 0x2bee98: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2bee98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2bee9c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BEE9Cu;
    {
        const bool branch_taken_0x2bee9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bee9c) {
            ctx->pc = 0x2BEEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEE9Cu;
            // 0x2beea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BEEBCu;
            goto label_2beebc;
        }
    }
    ctx->pc = 0x2BEEA4u;
    // 0x2beea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2beea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beea8: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2beea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2beeac: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEEACu;
    SET_GPR_U32(ctx, 31, 0x2BEEB4u);
    ctx->pc = 0x2BEEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEEACu;
    // 0x2beeb0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEEACu, 0x2BEEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEEB4u;
label_2beeb4:
    // 0x2beeb4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BEEB4u;
    {
        const bool branch_taken_0x2beeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEEB4u;
        // 0x2beeb8: 0x92220208  lbu         $v0, 0x208($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2beeb4) {
            ctx->pc = 0x2BEECCu;
            goto label_2beecc;
        }
    }
    ctx->pc = 0x2BEEBCu;
label_2beebc:
    // 0x2beebc: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x2beebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2beec0: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEEC0u;
    SET_GPR_U32(ctx, 31, 0x2BEEC8u);
    ctx->pc = 0x2BEEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEEC0u;
    // 0x2beec4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEEC0u, 0x2BEEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEEC8u;
label_2beec8:
    // 0x2beec8: 0x92220208  lbu         $v0, 0x208($s1)
    ctx->pc = 0x2beec8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 520)));
label_2beecc:
    // 0x2beecc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2beeccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2beed0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BEED0u;
    {
        const bool branch_taken_0x2beed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2beed0) {
            ctx->pc = 0x2BEED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEED0u;
            // 0x2beed4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BEEF0u;
            goto label_2beef0;
        }
    }
    ctx->pc = 0x2BEED8u;
    // 0x2beed8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2beed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2beedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beee0: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEEE0u;
    SET_GPR_U32(ctx, 31, 0x2BEEE8u);
    ctx->pc = 0x2BEEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEEE0u;
    // 0x2beee4: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEEE0u, 0x2BEEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEEE8u;
label_2beee8:
    // 0x2beee8: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x2BEEE8u;
    {
        const bool branch_taken_0x2beee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2beee8) {
            ctx->pc = 0x2BF0CCu;
            goto label_2bf0cc;
        }
    }
    ctx->pc = 0x2BEEF0u;
label_2beef0:
    // 0x2beef0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2beef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beef4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEEF4u;
    SET_GPR_U32(ctx, 31, 0x2BEEFCu);
    ctx->pc = 0x2BEEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEEF4u;
    // 0x2beef8: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEEF4u, 0x2BEEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEEFCu;
label_2beefc:
    // 0x2beefc: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x2BEEFCu;
    {
        const bool branch_taken_0x2beefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2beefc) {
            ctx->pc = 0x2BF0CCu;
            goto label_2bf0cc;
        }
    }
    ctx->pc = 0x2BEF04u;
label_2bef04:
    // 0x2bef04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bef04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bef08: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2bef08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2bef0c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEF0Cu;
    SET_GPR_U32(ctx, 31, 0x2BEF14u);
    ctx->pc = 0x2BEF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF0Cu;
    // 0x2bef10: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEF0Cu, 0x2BEF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF14u;
label_2bef14:
    // 0x2bef14: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bef14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2bef18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bef18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bef1c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2bef1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2bef20: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEF20u;
    SET_GPR_U32(ctx, 31, 0x2BEF28u);
    ctx->pc = 0x2BEF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF20u;
    // 0x2bef24: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEF20u, 0x2BEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF28u;
label_2bef28:
    // 0x2bef28: 0x92220207  lbu         $v0, 0x207($s1)
    ctx->pc = 0x2bef28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 519)));
    // 0x2bef2c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BEF2Cu;
    {
        const bool branch_taken_0x2bef2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bef2c) {
            ctx->pc = 0x2BEF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEF2Cu;
            // 0x2bef30: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BEF50u;
            goto label_2bef50;
        }
    }
    ctx->pc = 0x2BEF34u;
    // 0x2bef34: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2bef34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2bef38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bef38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bef3c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x2bef3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2bef40: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEF40u;
    SET_GPR_U32(ctx, 31, 0x2BEF48u);
    ctx->pc = 0x2BEF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF40u;
    // 0x2bef44: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEF40u, 0x2BEF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF48u;
label_2bef48:
    // 0x2bef48: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x2BEF48u;
    {
        const bool branch_taken_0x2bef48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bef48) {
            ctx->pc = 0x2BF0CCu;
            goto label_2bf0cc;
        }
    }
    ctx->pc = 0x2BEF50u;
label_2bef50:
    // 0x2bef50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bef50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bef54: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2bef54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2bef58: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEF58u;
    SET_GPR_U32(ctx, 31, 0x2BEF60u);
    ctx->pc = 0x2BEF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF58u;
    // 0x2bef5c: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEF58u, 0x2BEF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF60u;
label_2bef60:
    // 0x2bef60: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x2BEF60u;
    {
        const bool branch_taken_0x2bef60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bef60) {
            ctx->pc = 0x2BF0CCu;
            goto label_2bf0cc;
        }
    }
    ctx->pc = 0x2BEF68u;
label_2bef68:
    // 0x2bef68: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x2BEF68u;
    {
        const bool branch_taken_0x2bef68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bef68) {
            ctx->pc = 0x2BEF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEF68u;
            // 0x2bef6c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF010u;
            goto label_2bf010;
        }
    }
    ctx->pc = 0x2BEF70u;
    // 0x2bef70: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bef70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2bef74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bef74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bef78: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2bef78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bef7c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEF7Cu;
    SET_GPR_U32(ctx, 31, 0x2BEF84u);
    ctx->pc = 0x2BEF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF7Cu;
    // 0x2bef80: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEF7Cu, 0x2BEF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF84u;
label_2bef84:
    // 0x2bef84: 0x92220207  lbu         $v0, 0x207($s1)
    ctx->pc = 0x2bef84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 519)));
    // 0x2bef88: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BEF88u;
    {
        const bool branch_taken_0x2bef88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bef88) {
            ctx->pc = 0x2BEF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEF88u;
            // 0x2bef8c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BEFACu;
            goto label_2befac;
        }
    }
    ctx->pc = 0x2BEF90u;
    // 0x2bef90: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2bef90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2bef94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bef94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bef98: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x2bef98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2bef9c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEF9Cu;
    SET_GPR_U32(ctx, 31, 0x2BEFA4u);
    ctx->pc = 0x2BEFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF9Cu;
    // 0x2befa0: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEF9Cu, 0x2BEFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEFA4u;
label_2befa4:
    // 0x2befa4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BEFA4u;
    {
        const bool branch_taken_0x2befa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEFA4u;
        // 0x2befa8: 0x922201fe  lbu         $v0, 0x1FE($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 510)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2befa4) {
            ctx->pc = 0x2BEFC0u;
            goto label_2befc0;
        }
    }
    ctx->pc = 0x2BEFACu;
label_2befac:
    // 0x2befac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2befacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2befb0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2befb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2befb4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEFB4u;
    SET_GPR_U32(ctx, 31, 0x2BEFBCu);
    ctx->pc = 0x2BEFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEFB4u;
    // 0x2befb8: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEFB4u, 0x2BEFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEFBCu;
label_2befbc:
    // 0x2befbc: 0x922201fe  lbu         $v0, 0x1FE($s1)
    ctx->pc = 0x2befbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 510)));
label_2befc0:
    // 0x2befc0: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BEFC0u;
    {
        const bool branch_taken_0x2befc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2befc0) {
            ctx->pc = 0x2BEFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BEFC0u;
            // 0x2befc4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BEFE4u;
            goto label_2befe4;
        }
    }
    ctx->pc = 0x2BEFC8u;
    // 0x2befc8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2befc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2befcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2befccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2befd0: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x2befd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2befd4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEFD4u;
    SET_GPR_U32(ctx, 31, 0x2BEFDCu);
    ctx->pc = 0x2BEFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEFD4u;
    // 0x2befd8: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEFD4u, 0x2BEFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEFDCu;
label_2befdc:
    // 0x2befdc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2BEFDCu;
    {
        const bool branch_taken_0x2befdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2befdc) {
            ctx->pc = 0x2BF0CCu;
            goto label_2bf0cc;
        }
    }
    ctx->pc = 0x2BEFE4u;
label_2befe4:
    // 0x2befe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2befe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2befe8: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x2befe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2befec: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BEFECu;
    SET_GPR_U32(ctx, 31, 0x2BEFF4u);
    ctx->pc = 0x2BEFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEFECu;
    // 0x2beff0: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BEFECu, 0x2BEFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEFF4u;
label_2beff4:
    // 0x2beff4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2beff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2beff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2beff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beffc: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2beffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2bf000: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF000u;
    SET_GPR_U32(ctx, 31, 0x2BF008u);
    ctx->pc = 0x2BF004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF000u;
    // 0x2bf004: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF000u, 0x2BF008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF008u;
label_2bf008:
    // 0x2bf008: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2BF008u;
    {
        const bool branch_taken_0x2bf008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf008) {
            ctx->pc = 0x2BF0CCu;
            goto label_2bf0cc;
        }
    }
    ctx->pc = 0x2BF010u;
label_2bf010:
    // 0x2bf010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf014: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2bf014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2bf018: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF018u;
    SET_GPR_U32(ctx, 31, 0x2BF020u);
    ctx->pc = 0x2BF01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF018u;
    // 0x2bf01c: 0x34460010  ori         $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF018u, 0x2BF020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF020u;
label_2bf020:
    // 0x2bf020: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2bf020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2bf024: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf028: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x2bf028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2bf02c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF02Cu;
    SET_GPR_U32(ctx, 31, 0x2BF034u);
    ctx->pc = 0x2BF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF02Cu;
    // 0x2bf030: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF02Cu, 0x2BF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF034u;
label_2bf034:
    // 0x2bf034: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bf034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2bf038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf03c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2bf03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2bf040: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF040u;
    SET_GPR_U32(ctx, 31, 0x2BF048u);
    ctx->pc = 0x2BF044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF040u;
    // 0x2bf044: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF040u, 0x2BF048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF048u;
label_2bf048:
    // 0x2bf048: 0x92220207  lbu         $v0, 0x207($s1)
    ctx->pc = 0x2bf048u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 519)));
    // 0x2bf04c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BF04Cu;
    {
        const bool branch_taken_0x2bf04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf04c) {
            ctx->pc = 0x2BF050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF04Cu;
            // 0x2bf050: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF070u;
            goto label_2bf070;
        }
    }
    ctx->pc = 0x2BF054u;
    // 0x2bf054: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2bf054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2bf058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf05c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x2bf05cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2bf060: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF060u;
    SET_GPR_U32(ctx, 31, 0x2BF068u);
    ctx->pc = 0x2BF064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF060u;
    // 0x2bf064: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF060u, 0x2BF068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF068u;
label_2bf068:
    // 0x2bf068: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BF068u;
    {
        const bool branch_taken_0x2bf068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF068u;
        // 0x2bf06c: 0x922201fe  lbu         $v0, 0x1FE($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 510)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf068) {
            ctx->pc = 0x2BF084u;
            goto label_2bf084;
        }
    }
    ctx->pc = 0x2BF070u;
label_2bf070:
    // 0x2bf070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf074: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2bf074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2bf078: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF078u;
    SET_GPR_U32(ctx, 31, 0x2BF080u);
    ctx->pc = 0x2BF07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF078u;
    // 0x2bf07c: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF078u, 0x2BF080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF080u;
label_2bf080:
    // 0x2bf080: 0x922201fe  lbu         $v0, 0x1FE($s1)
    ctx->pc = 0x2bf080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 510)));
label_2bf084:
    // 0x2bf084: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BF084u;
    {
        const bool branch_taken_0x2bf084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf084) {
            ctx->pc = 0x2BF088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF084u;
            // 0x2bf088: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF0A8u;
            goto label_2bf0a8;
        }
    }
    ctx->pc = 0x2BF08Cu;
    // 0x2bf08c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2bf08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2bf090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf094: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x2bf094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2bf098: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF098u;
    SET_GPR_U32(ctx, 31, 0x2BF0A0u);
    ctx->pc = 0x2BF09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF098u;
    // 0x2bf09c: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF098u, 0x2BF0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF0A0u;
label_2bf0a0:
    // 0x2bf0a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BF0A0u;
    {
        const bool branch_taken_0x2bf0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf0a0) {
            ctx->pc = 0x2BF0CCu;
            goto label_2bf0cc;
        }
    }
    ctx->pc = 0x2BF0A8u;
label_2bf0a8:
    // 0x2bf0a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf0ac: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x2bf0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2bf0b0: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF0B0u;
    SET_GPR_U32(ctx, 31, 0x2BF0B8u);
    ctx->pc = 0x2BF0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF0B0u;
    // 0x2bf0b4: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF0B0u, 0x2BF0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF0B8u;
label_2bf0b8:
    // 0x2bf0b8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2bf0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2bf0bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf0c0: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2bf0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2bf0c4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF0C4u;
    SET_GPR_U32(ctx, 31, 0x2BF0CCu);
    ctx->pc = 0x2BF0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF0C4u;
    // 0x2bf0c8: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF0C4u, 0x2BF0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF0CCu;
label_2bf0cc:
    // 0x2bf0cc: 0x92230204  lbu         $v1, 0x204($s1)
    ctx->pc = 0x2bf0ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 516)));
label_2bf0d0:
    // 0x2bf0d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bf0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf0d4: 0x50620110  beql        $v1, $v0, . + 4 + (0x110 << 2)
    ctx->pc = 0x2BF0D4u;
    {
        const bool branch_taken_0x2bf0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bf0d4) {
            ctx->pc = 0x2BF0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF0D4u;
            // 0x2bf0d8: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF518u;
            goto label_2bf518;
        }
    }
    ctx->pc = 0x2BF0DCu;
    // 0x2bf0dc: 0x92230204  lbu         $v1, 0x204($s1)
    ctx->pc = 0x2bf0dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 516)));
label_2bf0e0:
    // 0x2bf0e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bf0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bf0e4: 0x50620112  beql        $v1, $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x2BF0E4u;
    {
        const bool branch_taken_0x2bf0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bf0e4) {
            ctx->pc = 0x2BF0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF0E4u;
            // 0x2bf0e8: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF530u;
            goto label_2bf530;
        }
    }
    ctx->pc = 0x2BF0ECu;
    // 0x2bf0ec: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2bf0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2bf0f0:
    // 0x2bf0f0: 0x14400115  bnez        $v0, . + 4 + (0x115 << 2)
    ctx->pc = 0x2BF0F0u;
    {
        const bool branch_taken_0x2bf0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf0f0) {
            ctx->pc = 0x2BF548u;
            goto label_2bf548;
        }
    }
    ctx->pc = 0x2BF0F8u;
    // 0x2bf0f8: 0x922201fe  lbu         $v0, 0x1FE($s1)
    ctx->pc = 0x2bf0f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 510)));
    // 0x2bf0fc: 0x10400112  beqz        $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x2BF0FCu;
    {
        const bool branch_taken_0x2bf0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf0fc) {
            ctx->pc = 0x2BF548u;
            goto label_2bf548;
        }
    }
    ctx->pc = 0x2BF104u;
    // 0x2bf104: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bf104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2bf108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf10c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bf10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf110: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF110u;
    SET_GPR_U32(ctx, 31, 0x2BF118u);
    ctx->pc = 0x2BF114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF110u;
    // 0x2bf114: 0x34461110  ori         $a2, $v0, 0x1110 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4368);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF110u, 0x2BF118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF118u;
label_2bf118:
    // 0x2bf118: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x2bf118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf11c:
    // 0x2bf11c: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x2bf11cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2bf120: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BF120u;
    {
        const bool branch_taken_0x2bf120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf120) {
            ctx->pc = 0x2BF124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF120u;
            // 0x2bf124: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF148u;
            goto label_2bf148;
        }
    }
    ctx->pc = 0x2BF128u;
    // 0x2bf128: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2bf128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2bf12c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf130: 0x34540001  ori         $s4, $v0, 0x1
    ctx->pc = 0x2bf130u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2bf134: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x2bf134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2bf138: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF138u;
    SET_GPR_U32(ctx, 31, 0x2BF140u);
    ctx->pc = 0x2BF13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF138u;
    // 0x2bf13c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF138u, 0x2BF140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF140u;
label_2bf140:
    // 0x2bf140: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF140u;
    {
        const bool branch_taken_0x2bf140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF140u;
        // 0x2bf144: 0x92230202  lbu         $v1, 0x202($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 514)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf140) {
            ctx->pc = 0x2BF160u;
            goto label_2bf160;
        }
    }
    ctx->pc = 0x2BF148u;
label_2bf148:
    // 0x2bf148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf14c: 0x34540001  ori         $s4, $v0, 0x1
    ctx->pc = 0x2bf14cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2bf150: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x2bf150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2bf154: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF154u;
    SET_GPR_U32(ctx, 31, 0x2BF15Cu);
    ctx->pc = 0x2BF158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF154u;
    // 0x2bf158: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF154u, 0x2BF15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF15Cu;
label_2bf15c:
    // 0x2bf15c: 0x92230202  lbu         $v1, 0x202($s1)
    ctx->pc = 0x2bf15cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 514)));
label_2bf160:
    // 0x2bf160: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bf160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf164: 0x50620103  beql        $v1, $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x2BF164u;
    {
        const bool branch_taken_0x2bf164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bf164) {
            ctx->pc = 0x2BF168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF164u;
            // 0x2bf168: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF574u;
            goto label_2bf574;
        }
    }
    ctx->pc = 0x2BF16Cu;
    // 0x2bf16c: 0x92230203  lbu         $v1, 0x203($s1)
    ctx->pc = 0x2bf16cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 515)));
label_2bf170:
    // 0x2bf170: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bf170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf174: 0x50620105  beql        $v1, $v0, . + 4 + (0x105 << 2)
    ctx->pc = 0x2BF174u;
    {
        const bool branch_taken_0x2bf174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bf174) {
            ctx->pc = 0x2BF178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF174u;
            // 0x2bf178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF58Cu;
            goto label_2bf58c;
        }
    }
    ctx->pc = 0x2BF17Cu;
    // 0x2bf17c: 0x92230203  lbu         $v1, 0x203($s1)
    ctx->pc = 0x2bf17cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 515)));
label_2bf180:
    // 0x2bf180: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bf180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bf184: 0x50620106  beql        $v1, $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x2BF184u;
    {
        const bool branch_taken_0x2bf184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bf184) {
            ctx->pc = 0x2BF188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF184u;
            // 0x2bf188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF5A0u;
            goto label_2bf5a0;
        }
    }
    ctx->pc = 0x2BF18Cu;
    // 0x2bf18c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x2bf18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf190:
    // 0x2bf190: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x2bf190u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2bf194: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2bf194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2bf198: 0x54400106  bnel        $v0, $zero, . + 4 + (0x106 << 2)
    ctx->pc = 0x2BF198u;
    {
        const bool branch_taken_0x2bf198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf198) {
            ctx->pc = 0x2BF19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF198u;
            // 0x2bf19c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF5B4u;
            goto label_2bf5b4;
        }
    }
    ctx->pc = 0x2BF1A0u;
    // 0x2bf1a0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x2bf1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf1a4:
    // 0x2bf1a4: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x2bf1a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2bf1a8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2bf1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2bf1ac: 0x54400107  bnel        $v0, $zero, . + 4 + (0x107 << 2)
    ctx->pc = 0x2BF1ACu;
    {
        const bool branch_taken_0x2bf1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf1ac) {
            ctx->pc = 0x2BF1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF1ACu;
            // 0x2bf1b0: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF5CCu;
            goto label_2bf5cc;
        }
    }
    ctx->pc = 0x2BF1B4u;
    // 0x2bf1b4: 0x92220201  lbu         $v0, 0x201($s1)
    ctx->pc = 0x2bf1b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 513)));
label_2bf1b8:
    // 0x2bf1b8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BF1B8u;
    {
        const bool branch_taken_0x2bf1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf1b8) {
            ctx->pc = 0x2BF1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF1B8u;
            // 0x2bf1bc: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF1E0u;
            goto label_2bf1e0;
        }
    }
    ctx->pc = 0x2BF1C0u;
    // 0x2bf1c0: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2bf1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2bf1c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf1c8: 0x34531111  ori         $s3, $v0, 0x1111
    ctx->pc = 0x2bf1c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    // 0x2bf1cc: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2bf1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2bf1d0: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF1D0u;
    SET_GPR_U32(ctx, 31, 0x2BF1D8u);
    ctx->pc = 0x2BF1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF1D0u;
    // 0x2bf1d4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF1D0u, 0x2BF1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF1D8u;
label_2bf1d8:
    // 0x2bf1d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF1D8u;
    {
        const bool branch_taken_0x2bf1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF1D8u;
        // 0x2bf1dc: 0x92220206  lbu         $v0, 0x206($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 518)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf1d8) {
            ctx->pc = 0x2BF1F8u;
            goto label_2bf1f8;
        }
    }
    ctx->pc = 0x2BF1E0u;
label_2bf1e0:
    // 0x2bf1e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf1e4: 0x34531111  ori         $s3, $v0, 0x1111
    ctx->pc = 0x2bf1e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    // 0x2bf1e8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2bf1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2bf1ec: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF1ECu;
    SET_GPR_U32(ctx, 31, 0x2BF1F4u);
    ctx->pc = 0x2BF1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF1ECu;
    // 0x2bf1f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF1ECu, 0x2BF1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF1F4u;
label_2bf1f4:
    // 0x2bf1f4: 0x92220206  lbu         $v0, 0x206($s1)
    ctx->pc = 0x2bf1f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 518)));
label_2bf1f8:
    // 0x2bf1f8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF1F8u;
    {
        const bool branch_taken_0x2bf1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf1f8) {
            ctx->pc = 0x2BF1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF1F8u;
            // 0x2bf1fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF218u;
            goto label_2bf218;
        }
    }
    ctx->pc = 0x2BF200u;
    // 0x2bf200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf204: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2bf204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2bf208: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF208u;
    SET_GPR_U32(ctx, 31, 0x2BF210u);
    ctx->pc = 0x2BF20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF208u;
    // 0x2bf20c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF208u, 0x2BF210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF210u;
label_2bf210:
    // 0x2bf210: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BF210u;
    {
        const bool branch_taken_0x2bf210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF210u;
        // 0x2bf214: 0x92220209  lbu         $v0, 0x209($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 521)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf210) {
            ctx->pc = 0x2BF228u;
            goto label_2bf228;
        }
    }
    ctx->pc = 0x2BF218u;
label_2bf218:
    // 0x2bf218: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2bf218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2bf21c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF21Cu;
    SET_GPR_U32(ctx, 31, 0x2BF224u);
    ctx->pc = 0x2BF220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF21Cu;
    // 0x2bf220: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF21Cu, 0x2BF224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF224u;
label_2bf224:
    // 0x2bf224: 0x92220209  lbu         $v0, 0x209($s1)
    ctx->pc = 0x2bf224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 521)));
label_2bf228:
    // 0x2bf228: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2bf228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2bf22c: 0x544000ed  bnel        $v0, $zero, . + 4 + (0xED << 2)
    ctx->pc = 0x2BF22Cu;
    {
        const bool branch_taken_0x2bf22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf22c) {
            ctx->pc = 0x2BF230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF22Cu;
            // 0x2bf230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF5E4u;
            goto label_2bf5e4;
        }
    }
    ctx->pc = 0x2BF234u;
    // 0x2bf234: 0x92220209  lbu         $v0, 0x209($s1)
    ctx->pc = 0x2bf234u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 521)));
label_2bf238:
    // 0x2bf238: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2bf238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2bf23c: 0x544000ee  bnel        $v0, $zero, . + 4 + (0xEE << 2)
    ctx->pc = 0x2BF23Cu;
    {
        const bool branch_taken_0x2bf23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf23c) {
            ctx->pc = 0x2BF240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF23Cu;
            // 0x2bf240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF5F8u;
            goto label_2bf5f8;
        }
    }
    ctx->pc = 0x2BF244u;
    // 0x2bf244: 0x92230030  lbu         $v1, 0x30($s1)
    ctx->pc = 0x2bf244u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
label_2bf248:
    // 0x2bf248: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x2bf248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2bf24c: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2BF24Cu;
    {
        const bool branch_taken_0x2bf24c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bf24c) {
            ctx->pc = 0x2BF250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF24Cu;
            // 0x2bf250: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF298u;
            goto label_2bf298;
        }
    }
    ctx->pc = 0x2BF254u;
    // 0x2bf254: 0x922201fd  lbu         $v0, 0x1FD($s1)
    ctx->pc = 0x2bf254u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 509)));
    // 0x2bf258: 0x504000ec  beql        $v0, $zero, . + 4 + (0xEC << 2)
    ctx->pc = 0x2BF258u;
    {
        const bool branch_taken_0x2bf258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf258) {
            ctx->pc = 0x2BF25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF258u;
            // 0x2bf25c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF60Cu;
            goto label_2bf60c;
        }
    }
    ctx->pc = 0x2BF260u;
    // 0x2bf260: 0x922301fd  lbu         $v1, 0x1FD($s1)
    ctx->pc = 0x2bf260u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 509)));
label_2bf264:
    // 0x2bf264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bf264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf268: 0x506200ed  beql        $v1, $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x2BF268u;
    {
        const bool branch_taken_0x2bf268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bf268) {
            ctx->pc = 0x2BF26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF268u;
            // 0x2bf26c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF620u;
            goto label_2bf620;
        }
    }
    ctx->pc = 0x2BF270u;
    // 0x2bf270: 0x922301fd  lbu         $v1, 0x1FD($s1)
    ctx->pc = 0x2bf270u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 509)));
label_2bf274:
    // 0x2bf274: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bf274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bf278: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2BF278u;
    {
        const bool branch_taken_0x2bf278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bf278) {
            ctx->pc = 0x2BF2C8u;
            goto label_2bf2c8;
        }
    }
    ctx->pc = 0x2BF280u;
    // 0x2bf280: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf284: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2bf284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2bf288: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF288u;
    SET_GPR_U32(ctx, 31, 0x2BF290u);
    ctx->pc = 0x2BF28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF288u;
    // 0x2bf28c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF288u, 0x2BF290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF290u;
label_2bf290:
    // 0x2bf290: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2BF290u;
    {
        const bool branch_taken_0x2bf290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF290u;
        // 0x2bf294: 0x9222020a  lbu         $v0, 0x20A($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 522)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf290) {
            ctx->pc = 0x2BF2CCu;
            goto label_2bf2cc;
        }
    }
    ctx->pc = 0x2BF298u;
label_2bf298:
    // 0x2bf298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bf298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf29c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF29Cu;
    {
        const bool branch_taken_0x2bf29c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bf29c) {
            ctx->pc = 0x2BF2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF29Cu;
            // 0x2bf2a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF2BCu;
            goto label_2bf2bc;
        }
    }
    ctx->pc = 0x2BF2A4u;
    // 0x2bf2a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf2a8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2bf2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2bf2ac: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF2ACu;
    SET_GPR_U32(ctx, 31, 0x2BF2B4u);
    ctx->pc = 0x2BF2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF2ACu;
    // 0x2bf2b0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF2ACu, 0x2BF2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF2B4u;
label_2bf2b4:
    // 0x2bf2b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BF2B4u;
    {
        const bool branch_taken_0x2bf2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf2b4) {
            ctx->pc = 0x2BF2C8u;
            goto label_2bf2c8;
        }
    }
    ctx->pc = 0x2BF2BCu;
label_2bf2bc:
    // 0x2bf2bc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2bf2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bf2c0: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF2C0u;
    SET_GPR_U32(ctx, 31, 0x2BF2C8u);
    ctx->pc = 0x2BF2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF2C0u;
    // 0x2bf2c4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF2C0u, 0x2BF2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF2C8u;
label_2bf2c8:
    // 0x2bf2c8: 0x9222020a  lbu         $v0, 0x20A($s1)
    ctx->pc = 0x2bf2c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 522)));
label_2bf2cc:
    // 0x2bf2cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2bf2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2bf2d0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BF2D0u;
    {
        const bool branch_taken_0x2bf2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf2d0) {
            ctx->pc = 0x2BF2D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF2D0u;
            // 0x2bf2d4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF2F8u;
            goto label_2bf2f8;
        }
    }
    ctx->pc = 0x2BF2D8u;
    // 0x2bf2d8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2bf2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2bf2dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf2e0: 0x34520011  ori         $s2, $v0, 0x11
    ctx->pc = 0x2bf2e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x2bf2e4: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2bf2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2bf2e8: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF2E8u;
    SET_GPR_U32(ctx, 31, 0x2BF2F0u);
    ctx->pc = 0x2BF2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF2E8u;
    // 0x2bf2ec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF2E8u, 0x2BF2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF2F0u;
label_2bf2f0:
    // 0x2bf2f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF2F0u;
    {
        const bool branch_taken_0x2bf2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF2F0u;
        // 0x2bf2f4: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf2f0) {
            ctx->pc = 0x2BF310u;
            goto label_2bf310;
        }
    }
    ctx->pc = 0x2BF2F8u;
label_2bf2f8:
    // 0x2bf2f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf2fc: 0x34520011  ori         $s2, $v0, 0x11
    ctx->pc = 0x2bf2fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x2bf300: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x2bf300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2bf304: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF304u;
    SET_GPR_U32(ctx, 31, 0x2BF30Cu);
    ctx->pc = 0x2BF308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF304u;
    // 0x2bf308: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF304u, 0x2BF30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF30Cu;
label_2bf30c:
    // 0x2bf30c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x2bf30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf310:
    // 0x2bf310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bf310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf314: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x2bf314u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2bf318: 0x506200c6  beql        $v1, $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x2BF318u;
    {
        const bool branch_taken_0x2bf318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bf318) {
            ctx->pc = 0x2BF31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF318u;
            // 0x2bf31c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF634u;
            goto label_2bf634;
        }
    }
    ctx->pc = 0x2BF320u;
    // 0x2bf320: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x2bf320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf324:
    // 0x2bf324: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bf324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bf328: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x2bf328u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2bf32c: 0x146200c6  bne         $v1, $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x2BF32Cu;
    {
        const bool branch_taken_0x2bf32c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bf32c) {
            ctx->pc = 0x2BF648u;
            goto label_2bf648;
        }
    }
    ctx->pc = 0x2BF334u;
    // 0x2bf334: 0x92220201  lbu         $v0, 0x201($s1)
    ctx->pc = 0x2bf334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 513)));
    // 0x2bf338: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF338u;
    {
        const bool branch_taken_0x2bf338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf338) {
            ctx->pc = 0x2BF33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF338u;
            // 0x2bf33c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF358u;
            goto label_2bf358;
        }
    }
    ctx->pc = 0x2BF340u;
    // 0x2bf340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf344: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2bf344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2bf348: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF348u;
    SET_GPR_U32(ctx, 31, 0x2BF350u);
    ctx->pc = 0x2BF34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF348u;
    // 0x2bf34c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF348u, 0x2BF350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF350u;
label_2bf350:
    // 0x2bf350: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x2BF350u;
    {
        const bool branch_taken_0x2bf350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF350u;
        // 0x2bf354: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf350) {
            ctx->pc = 0x2BF64Cu;
            goto label_2bf64c;
        }
    }
    ctx->pc = 0x2BF358u;
label_2bf358:
    // 0x2bf358: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x2bf358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2bf35c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF35Cu;
    SET_GPR_U32(ctx, 31, 0x2BF364u);
    ctx->pc = 0x2BF360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF35Cu;
    // 0x2bf360: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF35Cu, 0x2BF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF364u;
label_2bf364:
    // 0x2bf364: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x2BF364u;
    {
        const bool branch_taken_0x2bf364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf364) {
            ctx->pc = 0x2BF648u;
            goto label_2bf648;
        }
    }
    ctx->pc = 0x2BF36Cu;
label_2bf36c:
    // 0x2bf36c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2bf36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2bf370: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF370u;
    SET_GPR_U32(ctx, 31, 0x2BF378u);
    ctx->pc = 0x2BF374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF370u;
    // 0x2bf374: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF370u, 0x2BF378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF378u;
label_2bf378:
    // 0x2bf378: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BF378u;
    {
        const bool branch_taken_0x2bf378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF378u;
        // 0x2bf37c: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf378) {
            ctx->pc = 0x2BF390u;
            goto label_2bf390;
        }
    }
    ctx->pc = 0x2BF380u;
label_2bf380:
    // 0x2bf380: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2bf380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2bf384: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF384u;
    SET_GPR_U32(ctx, 31, 0x2BF38Cu);
    ctx->pc = 0x2BF388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF384u;
    // 0x2bf388: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF384u, 0x2BF38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF38Cu;
label_2bf38c:
    // 0x2bf38c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x2bf38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf390:
    // 0x2bf390: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bf390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf394: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x2bf394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2bf398: 0x506200b1  beql        $v1, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x2BF398u;
    {
        const bool branch_taken_0x2bf398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bf398) {
            ctx->pc = 0x2BF39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF398u;
            // 0x2bf39c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF660u;
            goto label_2bf660;
        }
    }
    ctx->pc = 0x2BF3A0u;
    // 0x2bf3a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bf3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bf3a4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BF3A4u;
    {
        const bool branch_taken_0x2bf3a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bf3a4) {
            ctx->pc = 0x2BF3BCu;
            goto label_2bf3bc;
        }
    }
    ctx->pc = 0x2BF3ACu;
    // 0x2bf3ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf3b0: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x2bf3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2bf3b4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF3B4u;
    SET_GPR_U32(ctx, 31, 0x2BF3BCu);
    ctx->pc = 0x2BF3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF3B4u;
    // 0x2bf3b8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF3B4u, 0x2BF3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF3BCu;
label_2bf3bc:
    // 0x2bf3bc: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x2bf3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf3c0:
    // 0x2bf3c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bf3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf3c4: 0x9063000c  lbu         $v1, 0xC($v1)
    ctx->pc = 0x2bf3c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2bf3c8: 0x506200aa  beql        $v1, $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x2BF3C8u;
    {
        const bool branch_taken_0x2bf3c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bf3c8) {
            ctx->pc = 0x2BF3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF3C8u;
            // 0x2bf3cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF674u;
            goto label_2bf674;
        }
    }
    ctx->pc = 0x2BF3D0u;
    // 0x2bf3d0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x2bf3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf3d4:
    // 0x2bf3d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bf3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bf3d8: 0x9063000c  lbu         $v1, 0xC($v1)
    ctx->pc = 0x2bf3d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2bf3dc: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2BF3DCu;
    {
        const bool branch_taken_0x2bf3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bf3dc) {
            ctx->pc = 0x2BF428u;
            goto label_2bf428;
        }
    }
    ctx->pc = 0x2BF3E4u;
    // 0x2bf3e4: 0x92220201  lbu         $v0, 0x201($s1)
    ctx->pc = 0x2bf3e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 513)));
    // 0x2bf3e8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF3E8u;
    {
        const bool branch_taken_0x2bf3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf3e8) {
            ctx->pc = 0x2BF3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF3E8u;
            // 0x2bf3ec: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF408u;
            goto label_2bf408;
        }
    }
    ctx->pc = 0x2BF3F0u;
    // 0x2bf3f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2bf3f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf3f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf3f8: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF3F8u;
    SET_GPR_U32(ctx, 31, 0x2BF400u);
    ctx->pc = 0x2BF3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF3F8u;
    // 0x2bf3fc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF3F8u, 0x2BF400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF400u;
label_2bf400:
    // 0x2bf400: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BF400u;
    {
        const bool branch_taken_0x2bf400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF400u;
        // 0x2bf404: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf400) {
            ctx->pc = 0x2BF42Cu;
            goto label_2bf42c;
        }
    }
    ctx->pc = 0x2BF408u;
label_2bf408:
    // 0x2bf408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf40c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2bf40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2bf410: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF410u;
    SET_GPR_U32(ctx, 31, 0x2BF418u);
    ctx->pc = 0x2BF414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF410u;
    // 0x2bf414: 0x34461100  ori         $a2, $v0, 0x1100 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4352);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF410u, 0x2BF418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF418u;
label_2bf418:
    // 0x2bf418: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2bf418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf41c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf420: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF420u;
    SET_GPR_U32(ctx, 31, 0x2BF428u);
    ctx->pc = 0x2BF424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF420u;
    // 0x2bf424: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF420u, 0x2BF428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF428u;
label_2bf428:
    // 0x2bf428: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x2bf428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf42c:
    // 0x2bf42c: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x2bf42cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x2bf430: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2bf430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2bf434: 0x54400094  bnel        $v0, $zero, . + 4 + (0x94 << 2)
    ctx->pc = 0x2BF434u;
    {
        const bool branch_taken_0x2bf434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf434) {
            ctx->pc = 0x2BF438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF434u;
            // 0x2bf438: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF688u;
            goto label_2bf688;
        }
    }
    ctx->pc = 0x2BF43Cu;
    // 0x2bf43c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x2bf43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf440:
    // 0x2bf440: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x2bf440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x2bf444: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2bf444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2bf448: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BF448u;
    {
        const bool branch_taken_0x2bf448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf448) {
            ctx->pc = 0x2BF460u;
            goto label_2bf460;
        }
    }
    ctx->pc = 0x2BF450u;
    // 0x2bf450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf454: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x2bf454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2bf458: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF458u;
    SET_GPR_U32(ctx, 31, 0x2BF460u);
    ctx->pc = 0x2BF45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF458u;
    // 0x2bf45c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF458u, 0x2BF460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF460u;
label_2bf460:
    // 0x2bf460: 0x9224003e  lbu         $a0, 0x3E($s1)
    ctx->pc = 0x2bf460u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x2bf464: 0xc06bd90  jal         func_1AF640
    ctx->pc = 0x2BF464u;
    SET_GPR_U32(ctx, 31, 0x2BF46Cu);
    ctx->pc = 0x2BF468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF464u;
    // 0x2bf468: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF640u, 0x2BF464u, 0x2BF46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF46Cu;
label_2bf46c:
    // 0x2bf46c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2bf46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2bf470: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2bf470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf474: 0x246336f0  addiu       $v1, $v1, 0x36F0
    ctx->pc = 0x2bf474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14064));
    // 0x2bf478: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2bf478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bf47c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x2bf47cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bf480: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF480u;
    SET_GPR_U32(ctx, 31, 0x2BF488u);
    ctx->pc = 0x2BF484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF480u;
    // 0x2bf484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF480u, 0x2BF488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF488u;
label_2bf488:
    // 0x2bf488: 0x82320211  lb          $s2, 0x211($s1)
    ctx->pc = 0x2bf488u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 529)));
    // 0x2bf48c: 0x52400008  beql        $s2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BF48Cu;
    {
        const bool branch_taken_0x2bf48c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf48c) {
            ctx->pc = 0x2BF490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF48Cu;
            // 0x2bf490: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF4B0u;
            goto label_2bf4b0;
        }
    }
    ctx->pc = 0x2BF494u;
    // 0x2bf494: 0xc069510  jal         func_1A5440
    ctx->pc = 0x2BF494u;
    SET_GPR_U32(ctx, 31, 0x2BF49Cu);
    ctx->pc = 0x2BF498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF494u;
    // 0x2bf498: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5440u, 0x2BF494u, 0x2BF49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF49Cu;
label_2bf49c:
    // 0x2bf49c: 0x24440007  addiu       $a0, $v0, 0x7
    ctx->pc = 0x2bf49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x2bf4a0: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x2bf4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x2bf4a4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2bf4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2bf4a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bf4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bf4ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2bf4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2bf4b0:
    // 0x2bf4b0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2bf4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2bf4b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf4b8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bf4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bf4bc: 0x24421780  addiu       $v0, $v0, 0x1780
    ctx->pc = 0x2bf4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6016));
    // 0x2bf4c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bf4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bf4c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2bf4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bf4c8: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2BF4C8u;
    SET_GPR_U32(ctx, 31, 0x2BF4D0u);
    ctx->pc = 0x2BF4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF4C8u;
    // 0x2bf4cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2BF4C8u, 0x2BF4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF4D0u;
label_2bf4d0:
    // 0x2bf4d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf4d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bf4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf4d8: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2BF4D8u;
    SET_GPR_U32(ctx, 31, 0x2BF4E0u);
    ctx->pc = 0x2BF4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF4D8u;
    // 0x2bf4dc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2BF4D8u, 0x2BF4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF4E0u;
label_2bf4e0:
    // 0x2bf4e0: 0x52400005  beql        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BF4E0u;
    {
        const bool branch_taken_0x2bf4e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf4e0) {
            ctx->pc = 0x2BF4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF4E0u;
            // 0x2bf4e4: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF4F8u;
            goto label_2bf4f8;
        }
    }
    ctx->pc = 0x2BF4E8u;
    // 0x2bf4e8: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2bf4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bf4ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2bf4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf4f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BF4F0u;
    {
        const bool branch_taken_0x2bf4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF4F0u;
        // 0x2bf4f4: 0xac640014  sw          $a0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf4f0) {
            ctx->pc = 0x2BF4FCu;
            goto label_2bf4fc;
        }
    }
    ctx->pc = 0x2BF4F8u;
label_2bf4f8:
    // 0x2bf4f8: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x2bf4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
label_2bf4fc:
    // 0x2bf4fc: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x2BF4FCu;
    {
        const bool branch_taken_0x2bf4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF4FCu;
        // 0x2bf500: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf4fc) {
            ctx->pc = 0x2BF69Cu;
            goto label_2bf69c;
        }
    }
    ctx->pc = 0x2BF504u;
label_2bf504:
    // 0x2bf504: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf508: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF508u;
    SET_GPR_U32(ctx, 31, 0x2BF510u);
    ctx->pc = 0x2BF50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF508u;
    // 0x2bf50c: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF508u, 0x2BF510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF510u;
label_2bf510:
    // 0x2bf510: 0x1000feee  b           . + 4 + (-0x112 << 2)
    ctx->pc = 0x2BF510u;
    {
        const bool branch_taken_0x2bf510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf510) {
            ctx->pc = 0x2BF0CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf0cc;
        }
    }
    ctx->pc = 0x2BF518u;
label_2bf518:
    // 0x2bf518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf51c: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x2bf51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2bf520: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF520u;
    SET_GPR_U32(ctx, 31, 0x2BF528u);
    ctx->pc = 0x2BF524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF520u;
    // 0x2bf524: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF520u, 0x2BF528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF528u;
label_2bf528:
    // 0x2bf528: 0x1000feed  b           . + 4 + (-0x113 << 2)
    ctx->pc = 0x2BF528u;
    {
        const bool branch_taken_0x2bf528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF528u;
        // 0x2bf52c: 0x92230204  lbu         $v1, 0x204($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf528) {
            ctx->pc = 0x2BF0E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf0e0;
        }
    }
    ctx->pc = 0x2BF530u;
label_2bf530:
    // 0x2bf530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf534: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x2bf534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2bf538: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF538u;
    SET_GPR_U32(ctx, 31, 0x2BF540u);
    ctx->pc = 0x2BF53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF538u;
    // 0x2bf53c: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF538u, 0x2BF540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF540u;
label_2bf540:
    // 0x2bf540: 0x1000feeb  b           . + 4 + (-0x115 << 2)
    ctx->pc = 0x2BF540u;
    {
        const bool branch_taken_0x2bf540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF540u;
        // 0x2bf544: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf540) {
            ctx->pc = 0x2BF0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf0f0;
        }
    }
    ctx->pc = 0x2BF548u;
label_2bf548:
    // 0x2bf548: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bf548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2bf54c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf550: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2bf550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bf554: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF554u;
    SET_GPR_U32(ctx, 31, 0x2BF55Cu);
    ctx->pc = 0x2BF558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF554u;
    // 0x2bf558: 0x34461110  ori         $a2, $v0, 0x1110 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4368);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF554u, 0x2BF55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF55Cu;
label_2bf55c:
    // 0x2bf55c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf560: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x2bf560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x2bf564: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF564u;
    SET_GPR_U32(ctx, 31, 0x2BF56Cu);
    ctx->pc = 0x2BF568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF564u;
    // 0x2bf568: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF564u, 0x2BF56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF56Cu;
label_2bf56c:
    // 0x2bf56c: 0x1000feeb  b           . + 4 + (-0x115 << 2)
    ctx->pc = 0x2BF56Cu;
    {
        const bool branch_taken_0x2bf56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF56Cu;
        // 0x2bf570: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf56c) {
            ctx->pc = 0x2BF11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf11c;
        }
    }
    ctx->pc = 0x2BF574u;
label_2bf574:
    // 0x2bf574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf578: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2bf578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2bf57c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF57Cu;
    SET_GPR_U32(ctx, 31, 0x2BF584u);
    ctx->pc = 0x2BF580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF57Cu;
    // 0x2bf580: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF57Cu, 0x2BF584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF584u;
label_2bf584:
    // 0x2bf584: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x2BF584u;
    {
        const bool branch_taken_0x2bf584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF584u;
        // 0x2bf588: 0x92230203  lbu         $v1, 0x203($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 515)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf584) {
            ctx->pc = 0x2BF170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf170;
        }
    }
    ctx->pc = 0x2BF58Cu;
label_2bf58c:
    // 0x2bf58c: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x2bf58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x2bf590: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF590u;
    SET_GPR_U32(ctx, 31, 0x2BF598u);
    ctx->pc = 0x2BF594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF590u;
    // 0x2bf594: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF590u, 0x2BF598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF598u;
label_2bf598:
    // 0x2bf598: 0x1000fef9  b           . + 4 + (-0x107 << 2)
    ctx->pc = 0x2BF598u;
    {
        const bool branch_taken_0x2bf598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF598u;
        // 0x2bf59c: 0x92230203  lbu         $v1, 0x203($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 515)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf598) {
            ctx->pc = 0x2BF180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf180;
        }
    }
    ctx->pc = 0x2BF5A0u;
label_2bf5a0:
    // 0x2bf5a0: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x2bf5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2bf5a4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF5A4u;
    SET_GPR_U32(ctx, 31, 0x2BF5ACu);
    ctx->pc = 0x2BF5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF5A4u;
    // 0x2bf5a8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF5A4u, 0x2BF5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF5ACu;
label_2bf5ac:
    // 0x2bf5ac: 0x1000fef8  b           . + 4 + (-0x108 << 2)
    ctx->pc = 0x2BF5ACu;
    {
        const bool branch_taken_0x2bf5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF5ACu;
        // 0x2bf5b0: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf5ac) {
            ctx->pc = 0x2BF190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf190;
        }
    }
    ctx->pc = 0x2BF5B4u;
label_2bf5b4:
    // 0x2bf5b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf5b8: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2bf5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2bf5bc: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF5BCu;
    SET_GPR_U32(ctx, 31, 0x2BF5C4u);
    ctx->pc = 0x2BF5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF5BCu;
    // 0x2bf5c0: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF5BCu, 0x2BF5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF5C4u;
label_2bf5c4:
    // 0x2bf5c4: 0x1000fef7  b           . + 4 + (-0x109 << 2)
    ctx->pc = 0x2BF5C4u;
    {
        const bool branch_taken_0x2bf5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF5C4u;
        // 0x2bf5c8: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf5c4) {
            ctx->pc = 0x2BF1A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf1a4;
        }
    }
    ctx->pc = 0x2BF5CCu;
label_2bf5cc:
    // 0x2bf5cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf5d0: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2bf5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2bf5d4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF5D4u;
    SET_GPR_U32(ctx, 31, 0x2BF5DCu);
    ctx->pc = 0x2BF5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF5D4u;
    // 0x2bf5d8: 0x34460011  ori         $a2, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF5D4u, 0x2BF5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF5DCu;
label_2bf5dc:
    // 0x2bf5dc: 0x1000fef6  b           . + 4 + (-0x10A << 2)
    ctx->pc = 0x2BF5DCu;
    {
        const bool branch_taken_0x2bf5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF5DCu;
        // 0x2bf5e0: 0x92220201  lbu         $v0, 0x201($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 513)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf5dc) {
            ctx->pc = 0x2BF1B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf1b8;
        }
    }
    ctx->pc = 0x2BF5E4u;
label_2bf5e4:
    // 0x2bf5e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2bf5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2bf5e8: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF5E8u;
    SET_GPR_U32(ctx, 31, 0x2BF5F0u);
    ctx->pc = 0x2BF5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF5E8u;
    // 0x2bf5ec: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF5E8u, 0x2BF5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF5F0u;
label_2bf5f0:
    // 0x2bf5f0: 0x1000ff11  b           . + 4 + (-0xEF << 2)
    ctx->pc = 0x2BF5F0u;
    {
        const bool branch_taken_0x2bf5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF5F0u;
        // 0x2bf5f4: 0x92220209  lbu         $v0, 0x209($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 521)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf5f0) {
            ctx->pc = 0x2BF238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf238;
        }
    }
    ctx->pc = 0x2BF5F8u;
label_2bf5f8:
    // 0x2bf5f8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2bf5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2bf5fc: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF5FCu;
    SET_GPR_U32(ctx, 31, 0x2BF604u);
    ctx->pc = 0x2BF600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF5FCu;
    // 0x2bf600: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF5FCu, 0x2BF604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF604u;
label_2bf604:
    // 0x2bf604: 0x1000ff10  b           . + 4 + (-0xF0 << 2)
    ctx->pc = 0x2BF604u;
    {
        const bool branch_taken_0x2bf604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF604u;
        // 0x2bf608: 0x92230030  lbu         $v1, 0x30($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf604) {
            ctx->pc = 0x2BF248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf248;
        }
    }
    ctx->pc = 0x2BF60Cu;
label_2bf60c:
    // 0x2bf60c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2bf60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2bf610: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF610u;
    SET_GPR_U32(ctx, 31, 0x2BF618u);
    ctx->pc = 0x2BF614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF610u;
    // 0x2bf614: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF610u, 0x2BF618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF618u;
label_2bf618:
    // 0x2bf618: 0x1000ff12  b           . + 4 + (-0xEE << 2)
    ctx->pc = 0x2BF618u;
    {
        const bool branch_taken_0x2bf618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF618u;
        // 0x2bf61c: 0x922301fd  lbu         $v1, 0x1FD($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 509)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf618) {
            ctx->pc = 0x2BF264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf264;
        }
    }
    ctx->pc = 0x2BF620u;
label_2bf620:
    // 0x2bf620: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2bf620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bf624: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF624u;
    SET_GPR_U32(ctx, 31, 0x2BF62Cu);
    ctx->pc = 0x2BF628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF624u;
    // 0x2bf628: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF624u, 0x2BF62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF62Cu;
label_2bf62c:
    // 0x2bf62c: 0x1000ff11  b           . + 4 + (-0xEF << 2)
    ctx->pc = 0x2BF62Cu;
    {
        const bool branch_taken_0x2bf62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF62Cu;
        // 0x2bf630: 0x922301fd  lbu         $v1, 0x1FD($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 509)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf62c) {
            ctx->pc = 0x2BF274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf274;
        }
    }
    ctx->pc = 0x2BF634u;
label_2bf634:
    // 0x2bf634: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2bf634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2bf638: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF638u;
    SET_GPR_U32(ctx, 31, 0x2BF640u);
    ctx->pc = 0x2BF63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF638u;
    // 0x2bf63c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF638u, 0x2BF640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF640u;
label_2bf640:
    // 0x2bf640: 0x1000ff38  b           . + 4 + (-0xC8 << 2)
    ctx->pc = 0x2BF640u;
    {
        const bool branch_taken_0x2bf640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF640u;
        // 0x2bf644: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf640) {
            ctx->pc = 0x2BF324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf324;
        }
    }
    ctx->pc = 0x2BF648u;
label_2bf648:
    // 0x2bf648: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x2bf648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_2bf64c:
    // 0x2bf64c: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x2bf64cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x2bf650: 0x5440ff4b  bnel        $v0, $zero, . + 4 + (-0xB5 << 2)
    ctx->pc = 0x2BF650u;
    {
        const bool branch_taken_0x2bf650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bf650) {
            ctx->pc = 0x2BF654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF650u;
            // 0x2bf654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf380;
        }
    }
    ctx->pc = 0x2BF658u;
    // 0x2bf658: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x2BF658u;
    {
        const bool branch_taken_0x2bf658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF658u;
        // 0x2bf65c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf658) {
            ctx->pc = 0x2BF36Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf36c;
        }
    }
    ctx->pc = 0x2BF660u;
label_2bf660:
    // 0x2bf660: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2bf660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2bf664: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF664u;
    SET_GPR_U32(ctx, 31, 0x2BF66Cu);
    ctx->pc = 0x2BF668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF664u;
    // 0x2bf668: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF664u, 0x2BF66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF66Cu;
label_2bf66c:
    // 0x2bf66c: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x2BF66Cu;
    {
        const bool branch_taken_0x2bf66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF66Cu;
        // 0x2bf670: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf66c) {
            ctx->pc = 0x2BF3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf3c0;
        }
    }
    ctx->pc = 0x2BF674u;
label_2bf674:
    // 0x2bf674: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2bf674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2bf678: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF678u;
    SET_GPR_U32(ctx, 31, 0x2BF680u);
    ctx->pc = 0x2BF67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF678u;
    // 0x2bf67c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF678u, 0x2BF680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF680u;
label_2bf680:
    // 0x2bf680: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x2BF680u;
    {
        const bool branch_taken_0x2bf680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF680u;
        // 0x2bf684: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf680) {
            ctx->pc = 0x2BF3D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf3d4;
        }
    }
    ctx->pc = 0x2BF688u;
label_2bf688:
    // 0x2bf688: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x2bf688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2bf68c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BF68Cu;
    SET_GPR_U32(ctx, 31, 0x2BF694u);
    ctx->pc = 0x2BF690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF68Cu;
    // 0x2bf690: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BF68Cu, 0x2BF694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF694u;
label_2bf694:
    // 0x2bf694: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x2BF694u;
    {
        const bool branch_taken_0x2bf694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF694u;
        // 0x2bf698: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf694) {
            ctx->pc = 0x2BF440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf440;
        }
    }
    ctx->pc = 0x2BF69Cu;
label_2bf69c:
    // 0x2bf69c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2bf69cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bf6a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bf6a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bf6a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bf6a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bf6a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bf6a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bf6ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bf6acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF6B0u;
        // 0x2bf6b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF6B8u;
    // 0x2bf6b8: 0x0  nop
    ctx->pc = 0x2bf6b8u;
    // NOP
    // 0x2bf6bc: 0x0  nop
    ctx->pc = 0x2bf6bcu;
    // NOP
    // 0x2bf6c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bf6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bf6c4: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x2bf6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x2bf6c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bf6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bf6cc: 0x240626b0  addiu       $a2, $zero, 0x26B0
    ctx->pc = 0x2bf6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9904));
    // 0x2bf6d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bf6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bf6d4: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x2BF6D4u;
    SET_GPR_U32(ctx, 31, 0x2BF6DCu);
    ctx->pc = 0x2BF6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF6D4u;
    // 0x2bf6d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x2BF6D4u, 0x2BF6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF6DCu;
label_2bf6dc:
    // 0x2bf6dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf6e0: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x2bf6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x2bf6e4: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x2BF6E4u;
    SET_GPR_U32(ctx, 31, 0x2BF6ECu);
    ctx->pc = 0x2BF6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF6E4u;
    // 0x2bf6e8: 0x240626b0  addiu       $a2, $zero, 0x26B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x2BF6E4u, 0x2BF6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF6ECu;
label_2bf6ec:
    // 0x2bf6ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf6f0: 0x24050066  addiu       $a1, $zero, 0x66
    ctx->pc = 0x2bf6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x2bf6f4: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x2BF6F4u;
    SET_GPR_U32(ctx, 31, 0x2BF6FCu);
    ctx->pc = 0x2BF6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF6F4u;
    // 0x2bf6f8: 0x240626b1  addiu       $a2, $zero, 0x26B1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9905));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x2BF6F4u, 0x2BF6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF6FCu;
label_2bf6fc:
    // 0x2bf6fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf700: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x2bf700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2bf704: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x2BF704u;
    SET_GPR_U32(ctx, 31, 0x2BF70Cu);
    ctx->pc = 0x2BF708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF704u;
    // 0x2bf708: 0x240626b2  addiu       $a2, $zero, 0x26B2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9906));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x2BF704u, 0x2BF70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF70Cu;
label_2bf70c:
    // 0x2bf70c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf710: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x2bf710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x2bf714: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x2BF714u;
    SET_GPR_U32(ctx, 31, 0x2BF71Cu);
    ctx->pc = 0x2BF718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF714u;
    // 0x2bf718: 0x240626b3  addiu       $a2, $zero, 0x26B3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9907));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x2BF714u, 0x2BF71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF71Cu;
label_2bf71c:
    // 0x2bf71c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bf71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bf720: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bf720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf724: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF724u;
        // 0x2bf728: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF72Cu;
    // 0x2bf72c: 0x0  nop
    ctx->pc = 0x2bf72cu;
    // NOP
    // 0x2bf730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bf730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bf734: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bf734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bf738: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bf738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bf73c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bf73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bf740: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2bf740u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2bf744: 0xc069a04  jal         func_1A6810
    ctx->pc = 0x2BF744u;
    SET_GPR_U32(ctx, 31, 0x2BF74Cu);
    ctx->pc = 0x2BF748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF744u;
    // 0x2bf748: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6810u, 0x2BF744u, 0x2BF74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF74Cu;
label_2bf74c:
    // 0x2bf74c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2bf74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bf750: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf754: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bf754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bf758: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x2bf758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2bf75c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x2bf75cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x2bf760: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2bf760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bf764: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bf764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bf768: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x2bf768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2bf76c: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x2bf76cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x2bf770: 0x8f82a024  lw          $v0, -0x5FDC($gp)
    ctx->pc = 0x2bf770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942756)));
    // 0x2bf774: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2bf774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2bf778: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2bf778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bf77c: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2BF77Cu;
    SET_GPR_U32(ctx, 31, 0x2BF784u);
    ctx->pc = 0x2BF780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF77Cu;
    // 0x2bf780: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2BF77Cu, 0x2BF784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF784u;
label_2bf784:
    // 0x2bf784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bf788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf78c: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2BF78Cu;
    SET_GPR_U32(ctx, 31, 0x2BF794u);
    ctx->pc = 0x2BF790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF78Cu;
    // 0x2bf790: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2BF78Cu, 0x2BF794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF794u;
label_2bf794:
    // 0x2bf794: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bf794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bf798: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bf798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf79c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2bf79cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x2bf7a0: 0x8f82a024  lw          $v0, -0x5FDC($gp)
    ctx->pc = 0x2bf7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942756)));
    // 0x2bf7a4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2bf7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2bf7a8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2bf7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2bf7ac: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2BF7ACu;
    SET_GPR_U32(ctx, 31, 0x2BF7B4u);
    ctx->pc = 0x2BF7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF7ACu;
    // 0x2bf7b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2BF7ACu, 0x2BF7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF7B4u;
label_2bf7b4:
    // 0x2bf7b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf7b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bf7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf7bc: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2BF7BCu;
    SET_GPR_U32(ctx, 31, 0x2BF7C4u);
    ctx->pc = 0x2BF7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF7BCu;
    // 0x2bf7c0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2BF7BCu, 0x2BF7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF7C4u;
label_2bf7c4:
    // 0x2bf7c4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bf7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bf7c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2bf7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf7cc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x2bf7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x2bf7d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bf7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf7d4: 0x24a5a360  addiu       $a1, $a1, -0x5CA0
    ctx->pc = 0x2bf7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943584));
    // 0x2bf7d8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x2bf7d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2bf7dc: 0xc0698ac  jal         func_1A62B0
    ctx->pc = 0x2BF7DCu;
    SET_GPR_U32(ctx, 31, 0x2BF7E4u);
    ctx->pc = 0x2BF7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF7DCu;
    // 0x2bf7e0: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62B0u, 0x2BF7DCu, 0x2BF7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF7E4u;
label_2bf7e4:
    // 0x2bf7e4: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2bf7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2bf7e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bf7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf7ec: 0xc0698a8  jal         func_1A62A0
    ctx->pc = 0x2BF7ECu;
    SET_GPR_U32(ctx, 31, 0x2BF7F4u);
    ctx->pc = 0x2BF7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF7ECu;
    // 0x2bf7f0: 0x24a53730  addiu       $a1, $a1, 0x3730 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62A0u, 0x2BF7ECu, 0x2BF7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF7F4u;
label_2bf7f4:
    // 0x2bf7f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bf7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf7f8: 0xc0698b0  jal         func_1A62C0
    ctx->pc = 0x2BF7F8u;
    SET_GPR_U32(ctx, 31, 0x2BF800u);
    ctx->pc = 0x2BF7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF7F8u;
    // 0x2bf7fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62C0u, 0x2BF7F8u, 0x2BF800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF800u;
label_2bf800:
    // 0x2bf800: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bf800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf804: 0xc0698b4  jal         func_1A62D0
    ctx->pc = 0x2BF804u;
    SET_GPR_U32(ctx, 31, 0x2BF80Cu);
    ctx->pc = 0x2BF808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF804u;
    // 0x2bf808: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62D0u, 0x2BF804u, 0x2BF80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF80Cu;
label_2bf80c:
    // 0x2bf80c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x2bf80cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x2bf810: 0x24631d50  addiu       $v1, $v1, 0x1D50
    ctx->pc = 0x2bf810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7504));
    // 0x2bf814: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x2bf814u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x2bf818: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bf818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bf81c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bf81cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bf820: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bf820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf824: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF824u;
        // 0x2bf828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF82Cu;
    // 0x2bf82c: 0x0  nop
    ctx->pc = 0x2bf82cu;
    // NOP
    // 0x2bf830: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2bf830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2bf834: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF834u;
        // 0x2bf838: 0xa08301ba  sb          $v1, 0x1BA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 442), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF83Cu;
    // 0x2bf83c: 0x0  nop
    ctx->pc = 0x2bf83cu;
    // NOP
    // 0x2bf840: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2bf840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bf844: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF844u;
        // 0x2bf848: 0xa08301ba  sb          $v1, 0x1BA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 442), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF84Cu;
    // 0x2bf84c: 0x0  nop
    ctx->pc = 0x2bf84cu;
    // NOP
    // 0x2bf850: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2bf850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bf854: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF854u;
        // 0x2bf858: 0xa08301ba  sb          $v1, 0x1BA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 442), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF85Cu;
    // 0x2bf85c: 0x0  nop
    ctx->pc = 0x2bf85cu;
    // NOP
    // 0x2bf860: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2bf860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf864: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF864u;
        // 0x2bf868: 0xa08301ba  sb          $v1, 0x1BA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 442), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF86Cu;
    // 0x2bf86c: 0x0  nop
    ctx->pc = 0x2bf86cu;
    // NOP
    // 0x2bf870: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF870u;
        // 0x2bf874: 0xa08001ba  sb          $zero, 0x1BA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 442), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF878u;
    // 0x2bf878: 0x0  nop
    ctx->pc = 0x2bf878u;
    // NOP
    // 0x2bf87c: 0x0  nop
    ctx->pc = 0x2bf87cu;
    // NOP
    // 0x2bf880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bf880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bf884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bf884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bf888: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bf888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bf88c: 0xc06a05c  jal         func_1A8170
    ctx->pc = 0x2BF88Cu;
    SET_GPR_U32(ctx, 31, 0x2BF894u);
    ctx->pc = 0x2BF890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF88Cu;
    // 0x2bf890: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8170u, 0x2BF88Cu, 0x2BF894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF894u;
label_2bf894:
    // 0x2bf894: 0xc06a1e0  jal         func_1A8780
    ctx->pc = 0x2BF894u;
    SET_GPR_U32(ctx, 31, 0x2BF89Cu);
    ctx->pc = 0x2BF898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF894u;
    // 0x2bf898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8780u, 0x2BF894u, 0x2BF89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF89Cu;
label_2bf89c:
    // 0x2bf89c: 0xc069fd0  jal         func_1A7F40
    ctx->pc = 0x2BF89Cu;
    SET_GPR_U32(ctx, 31, 0x2BF8A4u);
    ctx->pc = 0x2BF8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF89Cu;
    // 0x2bf8a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7F40u, 0x2BF89Cu, 0x2BF8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF8A4u;
label_2bf8a4:
    // 0x2bf8a4: 0xc06a574  jal         func_1A95D0
    ctx->pc = 0x2BF8A4u;
    SET_GPR_U32(ctx, 31, 0x2BF8ACu);
    ctx->pc = 0x2BF8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF8A4u;
    // 0x2bf8a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A95D0u, 0x2BF8A4u, 0x2BF8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF8ACu;
label_2bf8ac:
    // 0x2bf8ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bf8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bf8b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bf8b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF8B4u;
        // 0x2bf8b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF8BCu;
    // 0x2bf8bc: 0x0  nop
    ctx->pc = 0x2bf8bcu;
    // NOP
    // 0x2bf8c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2bf8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2bf8c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2bf8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2bf8c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bf8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bf8cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bf8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bf8d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bf8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bf8d4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2bf8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2bf8d8: 0xc069a04  jal         func_1A6810
    ctx->pc = 0x2BF8D8u;
    SET_GPR_U32(ctx, 31, 0x2BF8E0u);
    ctx->pc = 0x2BF8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF8D8u;
    // 0x2bf8dc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6810u, 0x2BF8D8u, 0x2BF8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF8E0u;
label_2bf8e0:
    // 0x2bf8e0: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x2bf8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bf8e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bf8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bf8e8: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2bf8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bf8ec: 0x24421070  addiu       $v0, $v0, 0x1070
    ctx->pc = 0x2bf8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4208));
    // 0x2bf8f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf8f4: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x2bf8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2bf8f8: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x2bf8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x2bf8fc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x2bf8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bf900: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2bf900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bf904: 0x8cc6000c  lw          $a2, 0xC($a2)
    ctx->pc = 0x2bf904u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2bf908: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x2bf908u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x2bf90c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bf90cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bf910: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bf910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bf914: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bf914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bf918: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bf918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bf91c: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x2bf91cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2bf920: 0xc05e150  jal         func_178540
    ctx->pc = 0x2BF920u;
    SET_GPR_U32(ctx, 31, 0x2BF928u);
    ctx->pc = 0x2BF924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF920u;
    // 0x2bf924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2BF920u, 0x2BF928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF928u;
label_2bf928:
    // 0x2bf928: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bf928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bf92c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf930: 0x8c4617b8  lw          $a2, 0x17B8($v0)
    ctx->pc = 0x2bf930u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017B8u));
    // 0x2bf934: 0xc05e150  jal         func_178540
    ctx->pc = 0x2BF934u;
    SET_GPR_U32(ctx, 31, 0x2BF93Cu);
    ctx->pc = 0x2BF938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF934u;
    // 0x2bf938: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2BF934u, 0x2BF93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF93Cu;
label_2bf93c:
    // 0x2bf93c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bf93cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bf940: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf944: 0x8c4617b4  lw          $a2, 0x17B4($v0)
    ctx->pc = 0x2bf944u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017B4u));
    // 0x2bf948: 0xc05e150  jal         func_178540
    ctx->pc = 0x2BF948u;
    SET_GPR_U32(ctx, 31, 0x2BF950u);
    ctx->pc = 0x2BF94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF948u;
    // 0x2bf94c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2BF948u, 0x2BF950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF950u;
label_2bf950:
    // 0x2bf950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf954: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bf954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf958: 0xc05e124  jal         func_178490
    ctx->pc = 0x2BF958u;
    SET_GPR_U32(ctx, 31, 0x2BF960u);
    ctx->pc = 0x2BF95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF958u;
    // 0x2bf95c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2BF958u, 0x2BF960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF960u;
label_2bf960:
    // 0x2bf960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf964: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bf964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf968: 0xc05e124  jal         func_178490
    ctx->pc = 0x2BF968u;
    SET_GPR_U32(ctx, 31, 0x2BF970u);
    ctx->pc = 0x2BF96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF968u;
    // 0x2bf96c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2BF968u, 0x2BF970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF970u;
label_2bf970:
    // 0x2bf970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf974: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2bf974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bf978: 0xc05e124  jal         func_178490
    ctx->pc = 0x2BF978u;
    SET_GPR_U32(ctx, 31, 0x2BF980u);
    ctx->pc = 0x2BF97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF978u;
    // 0x2bf97c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2BF978u, 0x2BF980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF980u;
label_2bf980:
    // 0x2bf980: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bf980u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bf984: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bf984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bf988: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2bf988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2bf98c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf990: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bf990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bf994: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bf994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bf998: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bf998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bf99c: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x2bf99cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2bf9a0: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2BF9A0u;
    SET_GPR_U32(ctx, 31, 0x2BF9A8u);
    ctx->pc = 0x2BF9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF9A0u;
    // 0x2bf9a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2BF9A0u, 0x2BF9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF9A8u;
label_2bf9a8:
    // 0x2bf9a8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bf9a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bf9ac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bf9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bf9b0: 0x24421070  addiu       $v0, $v0, 0x1070
    ctx->pc = 0x2bf9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4208));
    // 0x2bf9b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf9b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bf9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bf9bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bf9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bf9c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bf9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bf9c4: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x2bf9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2bf9c8: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2BF9C8u;
    SET_GPR_U32(ctx, 31, 0x2BF9D0u);
    ctx->pc = 0x2BF9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF9C8u;
    // 0x2bf9cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2BF9C8u, 0x2BF9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF9D0u;
label_2bf9d0:
    // 0x2bf9d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf9d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bf9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf9d8: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2BF9D8u;
    SET_GPR_U32(ctx, 31, 0x2BF9E0u);
    ctx->pc = 0x2BF9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF9D8u;
    // 0x2bf9dc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2BF9D8u, 0x2BF9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF9E0u;
label_2bf9e0:
    // 0x2bf9e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf9e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bf9e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf9e8: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2BF9E8u;
    SET_GPR_U32(ctx, 31, 0x2BF9F0u);
    ctx->pc = 0x2BF9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF9E8u;
    // 0x2bf9ec: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2BF9E8u, 0x2BF9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF9F0u;
label_2bf9f0:
    // 0x2bf9f0: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x2bf9f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2bf9f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2bf9f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bf9f8:
    // 0x2bf9f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bf9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf9fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2bf9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfa00: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BFA00u;
    SET_GPR_U32(ctx, 31, 0x2BFA08u);
    ctx->pc = 0x2BFA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFA00u;
    // 0x2bfa04: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BFA00u, 0x2BFA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFA08u;
label_2bfa08:
    // 0x2bfa08: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2bfa08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2bfa0c: 0x2a42000d  slti        $v0, $s2, 0xD
    ctx->pc = 0x2bfa0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2bfa10: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BFA10u;
    {
        const bool branch_taken_0x2bfa10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bfa10) {
            ctx->pc = 0x2BF9F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bf9f8;
        }
    }
    ctx->pc = 0x2BFA18u;
    // 0x2bfa18: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bfa18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2bfa1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfa20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bfa20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfa24: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BFA24u;
    SET_GPR_U32(ctx, 31, 0x2BFA2Cu);
    ctx->pc = 0x2BFA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFA24u;
    // 0x2bfa28: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BFA24u, 0x2BFA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFA2Cu;
label_2bfa2c:
    // 0x2bfa2c: 0x922201ff  lbu         $v0, 0x1FF($s1)
    ctx->pc = 0x2bfa2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 511)));
    // 0x2bfa30: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BFA30u;
    {
        const bool branch_taken_0x2bfa30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bfa30) {
            ctx->pc = 0x2BFA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BFA30u;
            // 0x2bfa34: 0x3c022001  lui         $v0, 0x2001 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BFA54u;
            goto label_2bfa54;
        }
    }
    ctx->pc = 0x2BFA38u;
    // 0x2bfa38: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bfa38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2bfa3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfa40: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2bfa40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2bfa44: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BFA44u;
    SET_GPR_U32(ctx, 31, 0x2BFA4Cu);
    ctx->pc = 0x2BFA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFA44u;
    // 0x2bfa48: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BFA44u, 0x2BFA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFA4Cu;
label_2bfa4c:
    // 0x2bfa4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BFA4Cu;
    {
        const bool branch_taken_0x2bfa4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFA4Cu;
        // 0x2bfa50: 0x3c022001  lui         $v0, 0x2001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bfa4c) {
            ctx->pc = 0x2BFA68u;
            goto label_2bfa68;
        }
    }
    ctx->pc = 0x2BFA54u;
label_2bfa54:
    // 0x2bfa54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfa54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfa58: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2bfa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2bfa5c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BFA5Cu;
    SET_GPR_U32(ctx, 31, 0x2BFA64u);
    ctx->pc = 0x2BFA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFA5Cu;
    // 0x2bfa60: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BFA5Cu, 0x2BFA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFA64u;
label_2bfa64:
    // 0x2bfa64: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bfa64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
label_2bfa68:
    // 0x2bfa68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfa68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfa6c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2bfa6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2bfa70: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BFA70u;
    SET_GPR_U32(ctx, 31, 0x2BFA78u);
    ctx->pc = 0x2BFA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFA70u;
    // 0x2bfa74: 0x34461110  ori         $a2, $v0, 0x1110 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4368);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BFA70u, 0x2BFA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFA78u;
label_2bfa78:
    // 0x2bfa78: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2bfa78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2bfa7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfa80: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2bfa80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2bfa84: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2BFA84u;
    SET_GPR_U32(ctx, 31, 0x2BFA8Cu);
    ctx->pc = 0x2BFA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFA84u;
    // 0x2bfa88: 0x34461110  ori         $a2, $v0, 0x1110 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4368);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2BFA84u, 0x2BFA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFA8Cu;
label_2bfa8c:
    // 0x2bfa8c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x2bfa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x2bfa90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bfa90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfa94: 0x24a5a360  addiu       $a1, $a1, -0x5CA0
    ctx->pc = 0x2bfa94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943584));
    // 0x2bfa98: 0xc0698ac  jal         func_1A62B0
    ctx->pc = 0x2BFA98u;
    SET_GPR_U32(ctx, 31, 0x2BFAA0u);
    ctx->pc = 0x2BFA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFA98u;
    // 0x2bfa9c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62B0u, 0x2BFA98u, 0x2BFAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFAA0u;
label_2bfaa0:
    // 0x2bfaa0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2bfaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2bfaa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bfaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfaa8: 0xc0698a8  jal         func_1A62A0
    ctx->pc = 0x2BFAA8u;
    SET_GPR_U32(ctx, 31, 0x2BFAB0u);
    ctx->pc = 0x2BFAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFAA8u;
    // 0x2bfaac: 0x24a537b0  addiu       $a1, $a1, 0x37B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62A0u, 0x2BFAA8u, 0x2BFAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFAB0u;
label_2bfab0:
    // 0x2bfab0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bfab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfab4: 0xc0698b0  jal         func_1A62C0
    ctx->pc = 0x2BFAB4u;
    SET_GPR_U32(ctx, 31, 0x2BFABCu);
    ctx->pc = 0x2BFAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFAB4u;
    // 0x2bfab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62C0u, 0x2BFAB4u, 0x2BFABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFABCu;
label_2bfabc:
    // 0x2bfabc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bfabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfac0: 0xc0698b4  jal         func_1A62D0
    ctx->pc = 0x2BFAC0u;
    SET_GPR_U32(ctx, 31, 0x2BFAC8u);
    ctx->pc = 0x2BFAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFAC0u;
    // 0x2bfac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62D0u, 0x2BFAC0u, 0x2BFAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFAC8u;
label_2bfac8:
    // 0x2bfac8: 0xc069850  jal         func_1A6140
    ctx->pc = 0x2BFAC8u;
    SET_GPR_U32(ctx, 31, 0x2BFAD0u);
    ctx->pc = 0x2BFACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFAC8u;
    // 0x2bfacc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6140u, 0x2BFAC8u, 0x2BFAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFAD0u;
label_2bfad0:
    // 0x2bfad0: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x2bfad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x2bfad4: 0x24631d50  addiu       $v1, $v1, 0x1D50
    ctx->pc = 0x2bfad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7504));
    // 0x2bfad8: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x2bfad8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x2bfadc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2bfadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bfae0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bfae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bfae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bfae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bfae8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bfae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bfaec: 0x3e00008  jr          $ra
    ctx->pc = 0x2BFAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFAECu;
        // 0x2bfaf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BFAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BFAF4u;
    // 0x2bfaf4: 0x0  nop
    ctx->pc = 0x2bfaf4u;
    // NOP
    // 0x2bfaf8: 0x0  nop
    ctx->pc = 0x2bfaf8u;
    // NOP
    // 0x2bfafc: 0x0  nop
    ctx->pc = 0x2bfafcu;
    // NOP
    // 0x2bfb00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bfb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bfb04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bfb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bfb08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bfb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bfb0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bfb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bfb10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bfb10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfb14: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2bfb14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2bfb18: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2bfb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfb1c: 0xc04f120  jal         func_13C480
    ctx->pc = 0x2BFB1Cu;
    SET_GPR_U32(ctx, 31, 0x2BFB24u);
    ctx->pc = 0x2BFB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFB1Cu;
    // 0x2bfb20: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x2BFB1Cu, 0x2BFB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFB24u;
label_2bfb24:
    // 0x2bfb24: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2bfb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfb28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bfb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bfb2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfb30: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x2bfb30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x2bfb34: 0x2407044e  addiu       $a3, $zero, 0x44E
    ctx->pc = 0x2bfb34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1102));
    // 0x2bfb38: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2bfb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2bfb3c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x2bfb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x2bfb40: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bfb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bfb44: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x2bfb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x2bfb48: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x2bfb48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x2bfb4c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2bfb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfb50: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bfb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bfb54: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x2bfb54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2bfb58: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x2bfb58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x2bfb5c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfb60: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2bfb60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2bfb64: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfb68: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x2bfb68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x2bfb6c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfb70: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x2bfb70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
    // 0x2bfb74: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bfb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bfb78: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2bfb78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2bfb7c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bfb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bfb80: 0xc05e4b0  jal         func_1792C0
    ctx->pc = 0x2BFB80u;
    SET_GPR_U32(ctx, 31, 0x2BFB88u);
    ctx->pc = 0x2BFB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFB80u;
    // 0x2bfb84: 0xac450014  sw          $a1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x2BFB80u, 0x2BFB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFB88u;
label_2bfb88:
    // 0x2bfb88: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bfb88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bfb8c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bfb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bfb90: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2bfb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2bfb94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfb98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bfb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bfb9c: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x2bfb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x2bfba0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bfba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bfba4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bfba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bfba8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bfba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bfbac: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x2bfbacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2bfbb0: 0xc05e4b0  jal         func_1792C0
    ctx->pc = 0x2BFBB0u;
    SET_GPR_U32(ctx, 31, 0x2BFBB8u);
    ctx->pc = 0x2BFBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFBB0u;
    // 0x2bfbb4: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x2BFBB0u, 0x2BFBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFBB8u;
label_2bfbb8:
    // 0x2bfbb8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2bfbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bfbbc: 0xa22301ba  sb          $v1, 0x1BA($s1)
    ctx->pc = 0x2bfbbcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 442), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bfbc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bfbc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bfbc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bfbc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bfbc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bfbc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bfbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x2BFBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BFBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFBCCu;
        // 0x2bfbd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BFBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BFBD4u;
    // 0x2bfbd4: 0x0  nop
    ctx->pc = 0x2bfbd4u;
    // NOP
    // 0x2bfbd8: 0x0  nop
    ctx->pc = 0x2bfbd8u;
    // NOP
    // 0x2bfbdc: 0x0  nop
    ctx->pc = 0x2bfbdcu;
    // NOP
    // 0x2bfbe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bfbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bfbe4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bfbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bfbe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bfbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bfbec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bfbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bfbf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bfbf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfbf4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2bfbf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2bfbf8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2bfbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfbfc: 0xc04f120  jal         func_13C480
    ctx->pc = 0x2BFBFCu;
    SET_GPR_U32(ctx, 31, 0x2BFC04u);
    ctx->pc = 0x2BFC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFBFCu;
    // 0x2bfc00: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x2BFBFCu, 0x2BFC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFC04u;
label_2bfc04:
    // 0x2bfc04: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2bfc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfc08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bfc08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bfc0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfc10: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x2bfc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x2bfc14: 0x2407044e  addiu       $a3, $zero, 0x44E
    ctx->pc = 0x2bfc14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1102));
    // 0x2bfc18: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x2bfc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2bfc1c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x2bfc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x2bfc20: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bfc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bfc24: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x2bfc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x2bfc28: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x2bfc28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x2bfc2c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2bfc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfc30: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bfc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bfc34: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x2bfc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2bfc38: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x2bfc38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x2bfc3c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfc40: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2bfc40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2bfc44: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfc48: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x2bfc48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x2bfc4c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfc50: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x2bfc50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
    // 0x2bfc54: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bfc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bfc58: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2bfc58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2bfc5c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bfc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bfc60: 0xc05e4b0  jal         func_1792C0
    ctx->pc = 0x2BFC60u;
    SET_GPR_U32(ctx, 31, 0x2BFC68u);
    ctx->pc = 0x2BFC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFC60u;
    // 0x2bfc64: 0xac450014  sw          $a1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x2BFC60u, 0x2BFC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFC68u;
label_2bfc68:
    // 0x2bfc68: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bfc68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bfc6c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bfc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bfc70: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2bfc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2bfc74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfc78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bfc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bfc7c: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x2bfc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x2bfc80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bfc80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bfc84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bfc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bfc88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bfc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bfc8c: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x2bfc8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2bfc90: 0xc05e4b0  jal         func_1792C0
    ctx->pc = 0x2BFC90u;
    SET_GPR_U32(ctx, 31, 0x2BFC98u);
    ctx->pc = 0x2BFC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFC90u;
    // 0x2bfc94: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x2BFC90u, 0x2BFC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFC98u;
label_2bfc98:
    // 0x2bfc98: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2bfc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2bfc9c: 0xa22301ba  sb          $v1, 0x1BA($s1)
    ctx->pc = 0x2bfc9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 442), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bfca0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bfca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bfca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bfca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bfca8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bfca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bfcac: 0x3e00008  jr          $ra
    ctx->pc = 0x2BFCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFCACu;
        // 0x2bfcb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BFCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BFCB4u;
    // 0x2bfcb4: 0x0  nop
    ctx->pc = 0x2bfcb4u;
    // NOP
    // 0x2bfcb8: 0x0  nop
    ctx->pc = 0x2bfcb8u;
    // NOP
    // 0x2bfcbc: 0x0  nop
    ctx->pc = 0x2bfcbcu;
    // NOP
    // 0x2bfcc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bfcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bfcc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bfcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bfcc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bfcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bfccc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bfcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bfcd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bfcd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfcd4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2bfcd4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2bfcd8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2bfcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfcdc: 0xc04f120  jal         func_13C480
    ctx->pc = 0x2BFCDCu;
    SET_GPR_U32(ctx, 31, 0x2BFCE4u);
    ctx->pc = 0x2BFCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFCDCu;
    // 0x2bfce0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x2BFCDCu, 0x2BFCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFCE4u;
label_2bfce4:
    // 0x2bfce4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2bfce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfce8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bfce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bfcec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfcf0: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x2bfcf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x2bfcf4: 0x2407044d  addiu       $a3, $zero, 0x44D
    ctx->pc = 0x2bfcf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1101));
    // 0x2bfcf8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2bfcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2bfcfc: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x2bfcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x2bfd00: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bfd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bfd04: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x2bfd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x2bfd08: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x2bfd08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x2bfd0c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2bfd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfd10: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bfd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bfd14: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x2bfd14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2bfd18: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x2bfd18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x2bfd1c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfd20: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2bfd20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2bfd24: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfd28: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x2bfd28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x2bfd2c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfd30: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x2bfd30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
    // 0x2bfd34: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bfd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bfd38: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2bfd38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x2bfd3c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bfd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bfd40: 0xc05e4b0  jal         func_1792C0
    ctx->pc = 0x2BFD40u;
    SET_GPR_U32(ctx, 31, 0x2BFD48u);
    ctx->pc = 0x2BFD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFD40u;
    // 0x2bfd44: 0xac450014  sw          $a1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x2BFD40u, 0x2BFD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFD48u;
label_2bfd48:
    // 0x2bfd48: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bfd48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bfd4c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bfd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bfd50: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2bfd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2bfd54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfd58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bfd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bfd5c: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x2bfd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x2bfd60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bfd60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bfd64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bfd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bfd68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bfd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bfd6c: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x2bfd6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2bfd70: 0xc05e4b0  jal         func_1792C0
    ctx->pc = 0x2BFD70u;
    SET_GPR_U32(ctx, 31, 0x2BFD78u);
    ctx->pc = 0x2BFD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFD70u;
    // 0x2bfd74: 0x244705aa  addiu       $a3, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x2BFD70u, 0x2BFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFD78u;
label_2bfd78:
    // 0x2bfd78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2bfd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bfd7c: 0xa22301ba  sb          $v1, 0x1BA($s1)
    ctx->pc = 0x2bfd7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 442), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bfd80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bfd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bfd84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bfd84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bfd88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bfd88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bfd8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BFD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFD8Cu;
        // 0x2bfd90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BFD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BFD94u;
    // 0x2bfd94: 0x0  nop
    ctx->pc = 0x2bfd94u;
    // NOP
    // 0x2bfd98: 0x0  nop
    ctx->pc = 0x2bfd98u;
    // NOP
    // 0x2bfd9c: 0x0  nop
    ctx->pc = 0x2bfd9cu;
    // NOP
    // 0x2bfda0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bfda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bfda4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bfda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bfda8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bfda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bfdac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bfdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bfdb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bfdb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfdb4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2bfdb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2bfdb8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2bfdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfdbc: 0xc04f120  jal         func_13C480
    ctx->pc = 0x2BFDBCu;
    SET_GPR_U32(ctx, 31, 0x2BFDC4u);
    ctx->pc = 0x2BFDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFDBCu;
    // 0x2bfdc0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x2BFDBCu, 0x2BFDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFDC4u;
label_2bfdc4:
    // 0x2bfdc4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2bfdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfdc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bfdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bfdcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfdd0: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x2bfdd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x2bfdd4: 0x2407044c  addiu       $a3, $zero, 0x44C
    ctx->pc = 0x2bfdd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
    // 0x2bfdd8: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x2bfdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x2bfddc: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bfddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bfde0: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x2bfde0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x2bfde4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2bfde4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfde8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bfde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bfdec: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x2bfdecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2bfdf0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x2bfdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x2bfdf4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfdf8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2bfdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x2bfdfc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfe00: 0xac45001c  sw          $a1, 0x1C($v0)
    ctx->pc = 0x2bfe00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 5));
    // 0x2bfe04: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfe04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfe08: 0xac450038  sw          $a1, 0x38($v0)
    ctx->pc = 0x2bfe08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 5));
    // 0x2bfe0c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bfe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bfe10: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2bfe10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2bfe14: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bfe14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bfe18: 0xc05e4b0  jal         func_1792C0
    ctx->pc = 0x2BFE18u;
    SET_GPR_U32(ctx, 31, 0x2BFE20u);
    ctx->pc = 0x2BFE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFE18u;
    // 0x2bfe1c: 0xac450014  sw          $a1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x2BFE18u, 0x2BFE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFE20u;
label_2bfe20:
    // 0x2bfe20: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bfe20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bfe24: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bfe24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bfe28: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2bfe28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2bfe2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfe2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfe30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bfe30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bfe34: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x2bfe34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x2bfe38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bfe38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bfe3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bfe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bfe40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bfe40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bfe44: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x2bfe44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2bfe48: 0xc05e4b0  jal         func_1792C0
    ctx->pc = 0x2BFE48u;
    SET_GPR_U32(ctx, 31, 0x2BFE50u);
    ctx->pc = 0x2BFE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFE48u;
    // 0x2bfe4c: 0x24470578  addiu       $a3, $v0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x2BFE48u, 0x2BFE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFE50u;
label_2bfe50:
    // 0x2bfe50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2bfe50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bfe54: 0xa22301ba  sb          $v1, 0x1BA($s1)
    ctx->pc = 0x2bfe54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 442), (uint8_t)GPR_U32(ctx, 3));
    // 0x2bfe58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bfe58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bfe5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bfe5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bfe60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bfe60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bfe64: 0x3e00008  jr          $ra
    ctx->pc = 0x2BFE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFE64u;
        // 0x2bfe68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BFE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BFE6Cu;
    // 0x2bfe6c: 0x0  nop
    ctx->pc = 0x2bfe6cu;
    // NOP
    // 0x2bfe70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bfe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bfe74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bfe74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bfe78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bfe78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bfe7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bfe7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bfe80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bfe80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfe84: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2bfe84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2bfe88: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2bfe88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfe8c: 0xc04f120  jal         func_13C480
    ctx->pc = 0x2BFE8Cu;
    SET_GPR_U32(ctx, 31, 0x2BFE94u);
    ctx->pc = 0x2BFE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFE8Cu;
    // 0x2bfe90: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x2BFE8Cu, 0x2BFE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFE94u;
label_2bfe94:
    // 0x2bfe94: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2bfe94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfe98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bfe98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bfe9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfe9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfea0: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x2bfea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x2bfea4: 0x2407044c  addiu       $a3, $zero, 0x44C
    ctx->pc = 0x2bfea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
    // 0x2bfea8: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x2bfea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x2bfeac: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bfeacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bfeb0: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x2bfeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x2bfeb4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2bfeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bfeb8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2bfeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bfebc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x2bfebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2bfec0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x2bfec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x2bfec4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfec8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2bfec8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x2bfecc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfeccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfed0: 0xac45001c  sw          $a1, 0x1C($v0)
    ctx->pc = 0x2bfed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 5));
    // 0x2bfed4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2bfed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2bfed8: 0xac450038  sw          $a1, 0x38($v0)
    ctx->pc = 0x2bfed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 5));
    // 0x2bfedc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bfedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bfee0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2bfee0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2bfee4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2bfee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2bfee8: 0xc05e4b0  jal         func_1792C0
    ctx->pc = 0x2BFEE8u;
    SET_GPR_U32(ctx, 31, 0x2BFEF0u);
    ctx->pc = 0x2BFEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFEE8u;
    // 0x2bfeec: 0xac450014  sw          $a1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x2BFEE8u, 0x2BFEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFEF0u;
label_2bfef0:
    // 0x2bfef0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bfef0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bfef4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bfef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bfef8: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2bfef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2bfefc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bfefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bff00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bff00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bff04: 0x24060072  addiu       $a2, $zero, 0x72
    ctx->pc = 0x2bff04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x2bff08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bff08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bff0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bff0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bff10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bff10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bff14: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x2bff14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2bff18: 0xc05e4b0  jal         func_1792C0
    ctx->pc = 0x2BFF18u;
    SET_GPR_U32(ctx, 31, 0x2BFF20u);
    ctx->pc = 0x2BFF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF18u;
    // 0x2bff1c: 0x24470578  addiu       $a3, $v0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792C0u, 0x2BFF18u, 0x2BFF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF20u;
label_2bff20:
    // 0x2bff20: 0xa22001ba  sb          $zero, 0x1BA($s1)
    ctx->pc = 0x2bff20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 442), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bff24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bff24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bff28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bff28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bff2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bff2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bff30: 0x3e00008  jr          $ra
    ctx->pc = 0x2BFF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFF30u;
        // 0x2bff34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BFF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BFF38u;
    // 0x2bff38: 0x0  nop
    ctx->pc = 0x2bff38u;
    // NOP
    // 0x2bff3c: 0x0  nop
    ctx->pc = 0x2bff3cu;
    // NOP
    // 0x2bff40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bff40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bff44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2bff44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bff48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bff48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bff4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bff4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bff50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2bff50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bff54: 0xc06a05c  jal         func_1A8170
    ctx->pc = 0x2BFF54u;
    SET_GPR_U32(ctx, 31, 0x2BFF5Cu);
    ctx->pc = 0x2BFF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF54u;
    // 0x2bff58: 0xa08201f9  sb          $v0, 0x1F9($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 505), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8170u, 0x2BFF54u, 0x2BFF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF5Cu;
label_2bff5c:
    // 0x2bff5c: 0xc06a1e0  jal         func_1A8780
    ctx->pc = 0x2BFF5Cu;
    SET_GPR_U32(ctx, 31, 0x2BFF64u);
    ctx->pc = 0x2BFF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF5Cu;
    // 0x2bff60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8780u, 0x2BFF5Cu, 0x2BFF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF64u;
label_2bff64:
    // 0x2bff64: 0xc069fd0  jal         func_1A7F40
    ctx->pc = 0x2BFF64u;
    SET_GPR_U32(ctx, 31, 0x2BFF6Cu);
    ctx->pc = 0x2BFF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF64u;
    // 0x2bff68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7F40u, 0x2BFF64u, 0x2BFF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF6Cu;
label_2bff6c:
    // 0x2bff6c: 0xc06a574  jal         func_1A95D0
    ctx->pc = 0x2BFF6Cu;
    SET_GPR_U32(ctx, 31, 0x2BFF74u);
    ctx->pc = 0x2BFF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF6Cu;
    // 0x2bff70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A95D0u, 0x2BFF6Cu, 0x2BFF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF74u;
label_2bff74:
    // 0x2bff74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bff74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bff78: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x2bff78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x2bff7c: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x2BFF7Cu;
    SET_GPR_U32(ctx, 31, 0x2BFF84u);
    ctx->pc = 0x2BFF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF7Cu;
    // 0x2bff80: 0x240626ae  addiu       $a2, $zero, 0x26AE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9902));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x2BFF7Cu, 0x2BFF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF84u;
label_2bff84:
    // 0x2bff84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bff84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bff88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bff88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bff8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BFF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BFF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFF8Cu;
        // 0x2bff90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BFF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BFF94u;
    // 0x2bff94: 0x0  nop
    ctx->pc = 0x2bff94u;
    // NOP
    // 0x2bff98: 0x0  nop
    ctx->pc = 0x2bff98u;
    // NOP
    // 0x2bff9c: 0x0  nop
    ctx->pc = 0x2bff9cu;
    // NOP
    // 0x2bffa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2bffa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2bffa4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2bffa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2bffa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bffa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bffac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bffacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bffb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bffb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bffb4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2bffb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2bffb8: 0xc069a04  jal         func_1A6810
    ctx->pc = 0x2BFFB8u;
    SET_GPR_U32(ctx, 31, 0x2BFFC0u);
    ctx->pc = 0x2BFFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFFB8u;
    // 0x2bffbc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6810u, 0x2BFFB8u, 0x2BFFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFFC0u;
label_2bffc0:
    // 0x2bffc0: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x2bffc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bffc4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2bffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2bffc8: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2bffc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bffcc: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2bffccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2bffd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bffd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bffd4: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x2bffd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2bffd8: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x2bffd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x2bffdc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x2bffdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2bffe0: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2bffe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2bffe4: 0x8cc60014  lw          $a2, 0x14($a2)
    ctx->pc = 0x2bffe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2bffe8: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x2bffe8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x2bffec: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2bffecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2bfff0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bfff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bfff4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bfff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bfff8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bfff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bfffc: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x2bfffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2c0000: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2C0000u;
    SET_GPR_U32(ctx, 31, 0x2C0008u);
    ctx->pc = 0x2C0004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0000u;
    // 0x2c0004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2C0000u, 0x2C0008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0008u;
label_2c0008:
    // 0x2c0008: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2c0008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2c000c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c000cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0010: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2c0010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2c0014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0018: 0x24421070  addiu       $v0, $v0, 0x1070
    ctx->pc = 0x2c0018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4208));
    // 0x2c001c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2c001cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x2c0020: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2c0020u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c0024: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c0024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c0028: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c0028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c002c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2c002cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c0030: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x2c0030u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2c0034: 0xc05e150  jal         func_178540
    ctx->pc = 0x2C0034u;
    SET_GPR_U32(ctx, 31, 0x2C003Cu);
    ctx->pc = 0x2C0038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0034u;
    // 0x2c0038: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2C0034u, 0x2C003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C003Cu;
label_2c003c:
    // 0x2c003c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2c003cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2c0040: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c0040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0044: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2c0044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2c0048: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x2c0048u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x2c004c: 0x8c4617b8  lw          $a2, 0x17B8($v0)
    ctx->pc = 0x2c004cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017B8u));
    // 0x2c0050: 0xc05e150  jal         func_178540
    ctx->pc = 0x2C0050u;
    SET_GPR_U32(ctx, 31, 0x2C0058u);
    ctx->pc = 0x2C0054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0050u;
    // 0x2c0054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2C0050u, 0x2C0058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0058u;
label_2c0058:
    // 0x2c0058: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2c0058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2c005c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c005cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0060: 0x8c4617b4  lw          $a2, 0x17B4($v0)
    ctx->pc = 0x2c0060u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017B4u));
    // 0x2c0064: 0xc05e150  jal         func_178540
    ctx->pc = 0x2C0064u;
    SET_GPR_U32(ctx, 31, 0x2C006Cu);
    ctx->pc = 0x2C0068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0064u;
    // 0x2c0068: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2C0064u, 0x2C006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C006Cu;
label_2c006c:
    // 0x2c006c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2c006cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2c0070: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c0070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0078: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c0078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c007c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2c007cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2c0080: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x2c0080u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x2c0084: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2c0084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2c0088: 0xc05e124  jal         func_178490
    ctx->pc = 0x2C0088u;
    SET_GPR_U32(ctx, 31, 0x2C0090u);
    ctx->pc = 0x2C008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0088u;
    // 0x2c008c: 0xac430038  sw          $v1, 0x38($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2C0088u, 0x2C0090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0090u;
label_2c0090:
    // 0x2c0090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0094: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c0094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0098: 0xc05e124  jal         func_178490
    ctx->pc = 0x2C0098u;
    SET_GPR_U32(ctx, 31, 0x2C00A0u);
    ctx->pc = 0x2C009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0098u;
    // 0x2c009c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2C0098u, 0x2C00A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C00A0u;
label_2c00a0:
    // 0x2c00a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c00a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c00a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c00a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c00a8: 0xc05e124  jal         func_178490
    ctx->pc = 0x2C00A8u;
    SET_GPR_U32(ctx, 31, 0x2C00B0u);
    ctx->pc = 0x2C00ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C00A8u;
    // 0x2c00ac: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2C00A8u, 0x2C00B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C00B0u;
label_2c00b0:
    // 0x2c00b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c00b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c00b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c00b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c00b8: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2C00B8u;
    SET_GPR_U32(ctx, 31, 0x2C00C0u);
    ctx->pc = 0x2C00BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C00B8u;
    // 0x2c00bc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2C00B8u, 0x2C00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C00C0u;
label_2c00c0:
    // 0x2c00c0: 0x2412000b  addiu       $s2, $zero, 0xB
    ctx->pc = 0x2c00c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2c00c4:
    // 0x2c00c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c00c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c00c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c00c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c00cc: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C00CCu;
    SET_GPR_U32(ctx, 31, 0x2C00D4u);
    ctx->pc = 0x2C00D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C00CCu;
    // 0x2c00d0: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C00CCu, 0x2C00D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C00D4u;
label_2c00d4:
    // 0x2c00d4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c00d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c00d8: 0x2a410011  slti        $at, $s2, 0x11
    ctx->pc = 0x2c00d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2c00dc: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C00DCu;
    {
        const bool branch_taken_0x2c00dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c00dc) {
            ctx->pc = 0x2C00C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c00c4;
        }
    }
    ctx->pc = 0x2C00E4u;
    // 0x2c00e4: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2c00e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2c00e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c00e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c00ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c00ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c00f0: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C00F0u;
    SET_GPR_U32(ctx, 31, 0x2C00F8u);
    ctx->pc = 0x2C00F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C00F0u;
    // 0x2c00f4: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C00F0u, 0x2C00F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C00F8u;
label_2c00f8:
    // 0x2c00f8: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2c00f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2c00fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c00fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0100: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x2c0100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2c0104: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C0104u;
    SET_GPR_U32(ctx, 31, 0x2C010Cu);
    ctx->pc = 0x2C0108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0104u;
    // 0x2c0108: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C0104u, 0x2C010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C010Cu;
label_2c010c:
    // 0x2c010c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2c010cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2c0110: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0114: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x2c0114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2c0118: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C0118u;
    SET_GPR_U32(ctx, 31, 0x2C0120u);
    ctx->pc = 0x2C011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0118u;
    // 0x2c011c: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C0118u, 0x2C0120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0120u;
label_2c0120:
    // 0x2c0120: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2c0120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2c0124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0128: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c0128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c012c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C012Cu;
    SET_GPR_U32(ctx, 31, 0x2C0134u);
    ctx->pc = 0x2C0130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C012Cu;
    // 0x2c0130: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C012Cu, 0x2C0134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0134u;
label_2c0134:
    // 0x2c0134: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2c0134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2c0138: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c013c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x2c013cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2c0140: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C0140u;
    SET_GPR_U32(ctx, 31, 0x2C0148u);
    ctx->pc = 0x2C0144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0140u;
    // 0x2c0144: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C0140u, 0x2C0148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0148u;
label_2c0148:
    // 0x2c0148: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2c0148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2c014c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c014cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0150: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x2c0150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2c0154: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C0154u;
    SET_GPR_U32(ctx, 31, 0x2C015Cu);
    ctx->pc = 0x2C0158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0154u;
    // 0x2c0158: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C0154u, 0x2C015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C015Cu;
label_2c015c:
    // 0x2c015c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2c015cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2c0160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0164: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2c0164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c0168: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C0168u;
    SET_GPR_U32(ctx, 31, 0x2C0170u);
    ctx->pc = 0x2C016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0168u;
    // 0x2c016c: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C0168u, 0x2C0170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0170u;
label_2c0170:
    // 0x2c0170: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2c0170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2c0174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0178: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2c0178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2c017c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C017Cu;
    SET_GPR_U32(ctx, 31, 0x2C0184u);
    ctx->pc = 0x2C0180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C017Cu;
    // 0x2c0180: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C017Cu, 0x2C0184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0184u;
label_2c0184:
    // 0x2c0184: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2c0184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2c0188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c018c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2c018cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2c0190: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C0190u;
    SET_GPR_U32(ctx, 31, 0x2C0198u);
    ctx->pc = 0x2C0194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0190u;
    // 0x2c0194: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C0190u, 0x2C0198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0198u;
label_2c0198:
    // 0x2c0198: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2c0198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2c019c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c019cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c01a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c01a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c01a4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C01A4u;
    SET_GPR_U32(ctx, 31, 0x2C01ACu);
    ctx->pc = 0x2C01A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C01A4u;
    // 0x2c01a8: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C01A4u, 0x2C01ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C01ACu;
label_2c01ac:
    // 0x2c01ac: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x2c01acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x2c01b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c01b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c01b4: 0x24a5a360  addiu       $a1, $a1, -0x5CA0
    ctx->pc = 0x2c01b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943584));
    // 0x2c01b8: 0xc0698ac  jal         func_1A62B0
    ctx->pc = 0x2C01B8u;
    SET_GPR_U32(ctx, 31, 0x2C01C0u);
    ctx->pc = 0x2C01BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C01B8u;
    // 0x2c01bc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62B0u, 0x2C01B8u, 0x2C01C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C01C0u;
label_2c01c0:
    // 0x2c01c0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2c01c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2c01c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c01c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c01c8: 0xc0698a8  jal         func_1A62A0
    ctx->pc = 0x2C01C8u;
    SET_GPR_U32(ctx, 31, 0x2C01D0u);
    ctx->pc = 0x2C01CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C01C8u;
    // 0x2c01cc: 0x24a537f0  addiu       $a1, $a1, 0x37F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62A0u, 0x2C01C8u, 0x2C01D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C01D0u;
label_2c01d0:
    // 0x2c01d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c01d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c01d4: 0xc0698b0  jal         func_1A62C0
    ctx->pc = 0x2C01D4u;
    SET_GPR_U32(ctx, 31, 0x2C01DCu);
    ctx->pc = 0x2C01D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C01D4u;
    // 0x2c01d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62C0u, 0x2C01D4u, 0x2C01DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C01DCu;
label_2c01dc:
    // 0x2c01dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c01dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c01e0: 0xc0698b4  jal         func_1A62D0
    ctx->pc = 0x2C01E0u;
    SET_GPR_U32(ctx, 31, 0x2C01E8u);
    ctx->pc = 0x2C01E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C01E0u;
    // 0x2c01e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62D0u, 0x2C01E0u, 0x2C01E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C01E8u;
label_2c01e8:
    // 0x2c01e8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x2c01e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x2c01ec: 0x24631d50  addiu       $v1, $v1, 0x1D50
    ctx->pc = 0x2c01ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7504));
    // 0x2c01f0: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x2c01f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x2c01f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c01f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c01f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c01f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c01fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c01fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0200: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c0200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0204: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0204u;
        // 0x2c0208: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C020Cu;
    // 0x2c020c: 0x0  nop
    ctx->pc = 0x2c020cu;
    // NOP
    // 0x2c0210: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c0210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c0214: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0214u;
        // 0x2c0218: 0xa08301ba  sb          $v1, 0x1BA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 442), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C021Cu;
    // 0x2c021c: 0x0  nop
    ctx->pc = 0x2c021cu;
    // NOP
    // 0x2c0220: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2c0220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c0224: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0224u;
        // 0x2c0228: 0xa08301ba  sb          $v1, 0x1BA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 442), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C022Cu;
    // 0x2c022c: 0x0  nop
    ctx->pc = 0x2c022cu;
    // NOP
    // 0x2c0230: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c0230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c0234: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0234u;
        // 0x2c0238: 0xa08301ba  sb          $v1, 0x1BA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 442), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C023Cu;
    // 0x2c023c: 0x0  nop
    ctx->pc = 0x2c023cu;
    // NOP
    // 0x2c0240: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c0240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0244: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0244u;
        // 0x2c0248: 0xa08301ba  sb          $v1, 0x1BA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 442), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C024Cu;
    // 0x2c024c: 0x0  nop
    ctx->pc = 0x2c024cu;
    // NOP
    // 0x2c0250: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0250u;
        // 0x2c0254: 0xa08001ba  sb          $zero, 0x1BA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 442), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0258u;
    // 0x2c0258: 0x0  nop
    ctx->pc = 0x2c0258u;
    // NOP
    // 0x2c025c: 0x0  nop
    ctx->pc = 0x2c025cu;
    // NOP
    // 0x2c0260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c0260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c0264: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c0264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c0268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c0268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c026c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c026cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c0270: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c0270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0274: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2c0274u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c0278: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2c0278u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2c027c: 0xc06a090  jal         func_1A8240
    ctx->pc = 0x2C027Cu;
    SET_GPR_U32(ctx, 31, 0x2C0284u);
    ctx->pc = 0x2C0280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C027Cu;
    // 0x2c0280: 0x244523be  addiu       $a1, $v0, 0x23BE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 9150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8240u, 0x2C027Cu, 0x2C0284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0284u;
label_2c0284:
    // 0x2c0284: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2c0284u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c0288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c028c: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x2c028cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x2c0290: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x2C0290u;
    SET_GPR_U32(ctx, 31, 0x2C0298u);
    ctx->pc = 0x2C0294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0290u;
    // 0x2c0294: 0x244623be  addiu       $a2, $v0, 0x23BE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x2C0290u, 0x2C0298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0298u;
label_2c0298:
    // 0x2c0298: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c029c: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x2c029cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x2c02a0: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x2C02A0u;
    SET_GPR_U32(ctx, 31, 0x2C02A8u);
    ctx->pc = 0x2C02A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C02A0u;
    // 0x2c02a4: 0x2406044c  addiu       $a2, $zero, 0x44C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x2C02A0u, 0x2C02A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C02A8u;
label_2c02a8:
    // 0x2c02a8: 0xc06a574  jal         func_1A95D0
    ctx->pc = 0x2C02A8u;
    SET_GPR_U32(ctx, 31, 0x2C02B0u);
    ctx->pc = 0x2C02ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C02A8u;
    // 0x2c02ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A95D0u, 0x2C02A8u, 0x2C02B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C02B0u;
label_2c02b0:
    // 0x2c02b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c02b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c02b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c02b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c02b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c02b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c02bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C02BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C02BCu;
        // 0x2c02c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C02BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C02C4u;
    // 0x2c02c4: 0x0  nop
    ctx->pc = 0x2c02c4u;
    // NOP
    // 0x2c02c8: 0x0  nop
    ctx->pc = 0x2c02c8u;
    // NOP
    // 0x2c02cc: 0x0  nop
    ctx->pc = 0x2c02ccu;
    // NOP
    // 0x2c02d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c02d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c02d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c02d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c02d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c02d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c02dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c02dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c02e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c02e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c02e4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2c02e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2c02e8: 0xc069a04  jal         func_1A6810
    ctx->pc = 0x2C02E8u;
    SET_GPR_U32(ctx, 31, 0x2C02F0u);
    ctx->pc = 0x2C02ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C02E8u;
    // 0x2c02ec: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6810u, 0x2C02E8u, 0x2C02F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C02F0u;
label_2c02f0:
    // 0x2c02f0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2c02f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2c02f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c02f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c02f8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2c02f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2c02fc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x2c02fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2c0300: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x2c0300u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x2c0304: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2c0304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2c0308: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2c0308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2c030c: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x2c030cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2c0310: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x2c0310u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_2c0314:
    // 0x2c0314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0318: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c0318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c031c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C031Cu;
    SET_GPR_U32(ctx, 31, 0x2C0324u);
    ctx->pc = 0x2C0320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C031Cu;
    // 0x2c0320: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C031Cu, 0x2C0324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0324u;
label_2c0324:
    // 0x2c0324: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c0324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c0328: 0x2a220007  slti        $v0, $s1, 0x7
    ctx->pc = 0x2c0328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2c032c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C032Cu;
    {
        const bool branch_taken_0x2c032c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c032c) {
            ctx->pc = 0x2C0314u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c0314;
        }
    }
    ctx->pc = 0x2C0334u;
    // 0x2c0334: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2c0334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2c0338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c033c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c033cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0340: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C0340u;
    SET_GPR_U32(ctx, 31, 0x2C0348u);
    ctx->pc = 0x2C0344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0340u;
    // 0x2c0344: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C0340u, 0x2C0348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0348u;
label_2c0348:
    // 0x2c0348: 0x96430040  lhu         $v1, 0x40($s2)
    ctx->pc = 0x2c0348u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x2c034c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C034Cu;
    {
        const bool branch_taken_0x2c034c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2C0350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C034Cu;
        // 0x2c0350: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c034c) {
            ctx->pc = 0x2C0360u;
            goto label_2c0360;
        }
    }
    ctx->pc = 0x2C0354u;
    // 0x2c0354: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0354u;
    {
        const bool branch_taken_0x2c0354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0354) {
            ctx->pc = 0x2C0360u;
            goto label_2c0360;
        }
    }
    ctx->pc = 0x2C035Cu;
    // 0x2c035c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x2c035cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_2c0360:
    // 0x2c0360: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x2c0360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2c0364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0368: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2c0368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2c036c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C036Cu;
    SET_GPR_U32(ctx, 31, 0x2C0374u);
    ctx->pc = 0x2C0370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C036Cu;
    // 0x2c0370: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C036Cu, 0x2C0374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0374u;
label_2c0374:
    // 0x2c0374: 0x92430031  lbu         $v1, 0x31($s2)
    ctx->pc = 0x2c0374u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 49)));
    // 0x2c0378: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c0378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c037c: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C037Cu;
    {
        const bool branch_taken_0x2c037c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c037c) {
            ctx->pc = 0x2C0380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C037Cu;
            // 0x2c0380: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C03C0u;
            goto label_2c03c0;
        }
    }
    ctx->pc = 0x2C0384u;
label_2c0384:
    // 0x2c0384: 0x96430034  lhu         $v1, 0x34($s2)
    ctx->pc = 0x2c0384u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x2c0388: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C0388u;
    {
        const bool branch_taken_0x2c0388 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2C038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0388u;
        // 0x2c038c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0388) {
            ctx->pc = 0x2C039Cu;
            goto label_2c039c;
        }
    }
    ctx->pc = 0x2C0390u;
    // 0x2c0390: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0390u;
    {
        const bool branch_taken_0x2c0390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0390) {
            ctx->pc = 0x2C039Cu;
            goto label_2c039c;
        }
    }
    ctx->pc = 0x2C0398u;
    // 0x2c0398: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2c0398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2c039c:
    // 0x2c039c: 0x24450005  addiu       $a1, $v0, 0x5
    ctx->pc = 0x2c039cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x2c03a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c03a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c03a4: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2c03a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2c03a8: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2C03A8u;
    SET_GPR_U32(ctx, 31, 0x2C03B0u);
    ctx->pc = 0x2C03ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C03A8u;
    // 0x2c03ac: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2C03A8u, 0x2C03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C03B0u;
label_2c03b0:
    // 0x2c03b0: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x2c03b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x2c03b4: 0x24631d50  addiu       $v1, $v1, 0x1D50
    ctx->pc = 0x2c03b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7504));
    // 0x2c03b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C03B8u;
    {
        const bool branch_taken_0x2c03b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C03B8u;
        // 0x2c03bc: 0xae4301c8  sw          $v1, 0x1C8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c03b8) {
            ctx->pc = 0x2C03C8u;
            goto label_2c03c8;
        }
    }
    ctx->pc = 0x2C03C0u;
label_2c03c0:
    // 0x2c03c0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2C03C0u;
    {
        const bool branch_taken_0x2c03c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C03C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C03C0u;
        // 0x2c03c4: 0xa6420034  sh          $v0, 0x34($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c03c0) {
            ctx->pc = 0x2C0384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c0384;
        }
    }
    ctx->pc = 0x2C03C8u;
label_2c03c8:
    // 0x2c03c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c03c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c03cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c03ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c03d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c03d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c03d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c03d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c03d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C03D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C03D8u;
        // 0x2c03dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C03D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C03E0u;
label_2c03e0:
    // 0x2c03e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c03e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c03e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c03e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c03e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c03e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c03ec: 0xc0859c4  jal         func_216710
    ctx->pc = 0x2C03ECu;
    SET_GPR_U32(ctx, 31, 0x2C03F4u);
    ctx->pc = 0x2C03F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C03ECu;
    // 0x2c03f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216710u, 0x2C03ECu, 0x2C03F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C03F4u;
label_2c03f4:
    // 0x2c03f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2c03f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c03f8: 0xc0859c4  jal         func_216710
    ctx->pc = 0x2C03F8u;
    SET_GPR_U32(ctx, 31, 0x2C0400u);
    ctx->pc = 0x2C03FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C03F8u;
    // 0x2c03fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216710u, 0x2C03F8u, 0x2C0400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0400u;
label_2c0400:
    // 0x2c0400: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2c0400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c0404: 0xc067a0c  jal         func_19E830
    ctx->pc = 0x2C0404u;
    SET_GPR_U32(ctx, 31, 0x2C040Cu);
    ctx->pc = 0x2C0408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0404u;
    // 0x2c0408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E830u, 0x2C0404u, 0x2C040Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C040Cu;
label_2c040c:
    // 0x2c040c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c040cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0410: 0xc0858c0  jal         func_216300
    ctx->pc = 0x2C0410u;
    SET_GPR_U32(ctx, 31, 0x2C0418u);
    ctx->pc = 0x2C0414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0410u;
    // 0x2c0414: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216300u, 0x2C0410u, 0x2C0418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0418u;
label_2c0418:
    // 0x2c0418: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c0418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c041c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c041cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0420: 0xc0858c0  jal         func_216300
    ctx->pc = 0x2C0420u;
    SET_GPR_U32(ctx, 31, 0x2C0428u);
    ctx->pc = 0x2C0424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0420u;
    // 0x2c0424: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216300u, 0x2C0420u, 0x2C0428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0428u;
label_2c0428:
    // 0x2c0428: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c0428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c042c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c042cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0430: 0xc0679f4  jal         func_19E7D0
    ctx->pc = 0x2C0430u;
    SET_GPR_U32(ctx, 31, 0x2C0438u);
    ctx->pc = 0x2C0434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0430u;
    // 0x2c0434: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E7D0u, 0x2C0430u, 0x2C0438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0438u;
label_2c0438:
    // 0x2c0438: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2c0438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2c043c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c043cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0440: 0x946515b2  lhu         $a1, 0x15B2($v1)
    ctx->pc = 0x2c0440u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2c0444: 0x944315b0  lhu         $v1, 0x15B0($v0)
    ctx->pc = 0x2c0444u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0448: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c044c: 0x904215b9  lbu         $v0, 0x15B9($v0)
    ctx->pc = 0x2c044cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B9u));
    // 0x2c0450: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C0450u;
    {
        const bool branch_taken_0x2c0450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0450u;
        // 0x2c0454: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0450) {
            ctx->pc = 0x2C0480u;
            goto label_2c0480;
        }
    }
    ctx->pc = 0x2C0458u;
    // 0x2c0458: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x2c0458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c045c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C045Cu;
    {
        const bool branch_taken_0x2c045c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c045c) {
            ctx->pc = 0x2C0480u;
            goto label_2c0480;
        }
    }
    ctx->pc = 0x2C0464u;
    // 0x2c0464: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0464u;
    {
        const bool branch_taken_0x2c0464 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0464) {
            ctx->pc = 0x2C0480u;
            goto label_2c0480;
        }
    }
    ctx->pc = 0x2C046Cu;
    // 0x2c046c: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x2c046cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2c0470: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0470u;
    {
        const bool branch_taken_0x2c0470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0470) {
            ctx->pc = 0x2C0480u;
            goto label_2c0480;
        }
    }
    ctx->pc = 0x2C0478u;
    // 0x2c0478: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0478u;
    {
        const bool branch_taken_0x2c0478 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c0478) {
            ctx->pc = 0x2C0484u;
            goto label_2c0484;
        }
    }
    ctx->pc = 0x2C0480u;
label_2c0480:
    // 0x2c0480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c0480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c0484:
    // 0x2c0484: 0xc0679cc  jal         func_19E730
    ctx->pc = 0x2C0484u;
    SET_GPR_U32(ctx, 31, 0x2C048Cu);
    ctx->pc = 0x19E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E730u, 0x2C0484u, 0x2C048Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C048Cu;
label_2c048c:
    // 0x2c048c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c048cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0490: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x2c0490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c0494: 0x944215b0  lhu         $v0, 0x15B0($v0)
    ctx->pc = 0x2c0494u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0498: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0498u;
    {
        const bool branch_taken_0x2c0498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c0498) {
            ctx->pc = 0x2C049Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0498u;
            // 0x2c049c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C04B0u;
            goto label_2c04b0;
        }
    }
    ctx->pc = 0x2C04A0u;
    // 0x2c04a0: 0xc0679ac  jal         func_19E6B0
    ctx->pc = 0x2C04A0u;
    SET_GPR_U32(ctx, 31, 0x2C04A8u);
    ctx->pc = 0x2C04A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C04A0u;
    // 0x2c04a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E6B0u, 0x2C04A0u, 0x2C04A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C04A8u;
label_2c04a8:
    // 0x2c04a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C04A8u;
    {
        const bool branch_taken_0x2c04a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c04a8) {
            ctx->pc = 0x2C04B8u;
            goto label_2c04b8;
        }
    }
    ctx->pc = 0x2C04B0u;
label_2c04b0:
    // 0x2c04b0: 0xc0679ac  jal         func_19E6B0
    ctx->pc = 0x2C04B0u;
    SET_GPR_U32(ctx, 31, 0x2C04B8u);
    ctx->pc = 0x19E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E6B0u, 0x2C04B0u, 0x2C04B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C04B8u;
label_2c04b8:
    // 0x2c04b8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2c04b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2c04bc: 0x9043f9c0  lbu         $v1, -0x640($v0)
    ctx->pc = 0x2c04bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C0u));
    // 0x2c04c0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2c04c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c04c4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C04C4u;
    {
        const bool branch_taken_0x2c04c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C04C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C04C4u;
        // 0x2c04c8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c04c4) {
            ctx->pc = 0x2C050Cu;
            goto label_2c050c;
        }
    }
    ctx->pc = 0x2C04CCu;
    // 0x2c04cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c04ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c04d0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2C04D0u;
    {
        const bool branch_taken_0x2c04d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c04d0) {
            ctx->pc = 0x2C050Cu;
            goto label_2c050c;
        }
    }
    ctx->pc = 0x2C04D8u;
    // 0x2c04d8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2c04d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2c04dc: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C04DCu;
    {
        const bool branch_taken_0x2c04dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c04dc) {
            ctx->pc = 0x2C04E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C04DCu;
            // 0x2c04e0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0510u;
            goto label_2c0510;
        }
    }
    ctx->pc = 0x2C04E4u;
    // 0x2c04e4: 0x5064000a  beql        $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C04E4u;
    {
        const bool branch_taken_0x2c04e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c04e4) {
            ctx->pc = 0x2C04E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C04E4u;
            // 0x2c04e8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0510u;
            goto label_2c0510;
        }
    }
    ctx->pc = 0x2C04ECu;
    // 0x2c04ec: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2c04ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c04f0: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C04F0u;
    {
        const bool branch_taken_0x2c04f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c04f0) {
            ctx->pc = 0x2C04F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C04F0u;
            // 0x2c04f4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0510u;
            goto label_2c0510;
        }
    }
    ctx->pc = 0x2C04F8u;
    // 0x2c04f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c04f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c04fc: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C04FCu;
    {
        const bool branch_taken_0x2c04fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c04fc) {
            ctx->pc = 0x2C0500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C04FCu;
            // 0x2c0500: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0510u;
            goto label_2c0510;
        }
    }
    ctx->pc = 0x2C0504u;
    // 0x2c0504: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0504u;
    {
        const bool branch_taken_0x2c0504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0504u;
        // 0x2c0508: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0504) {
            ctx->pc = 0x2C0514u;
            goto label_2c0514;
        }
    }
    ctx->pc = 0x2C050Cu;
label_2c050c:
    // 0x2c050c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2c050cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2c0510:
    // 0x2c0510: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2c0510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2c0514:
    // 0x2c0514: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C0514u;
    {
        const bool branch_taken_0x2c0514 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c0514) {
            ctx->pc = 0x2C0544u;
            goto label_2c0544;
        }
    }
    ctx->pc = 0x2C051Cu;
    // 0x2c051c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c051cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0520: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x2c0520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c0524: 0x944215b0  lhu         $v0, 0x15B0($v0)
    ctx->pc = 0x2c0524u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0528: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0528u;
    {
        const bool branch_taken_0x2c0528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c0528) {
            ctx->pc = 0x2C0540u;
            goto label_2c0540;
        }
    }
    ctx->pc = 0x2C0530u;
    // 0x2c0530: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0534: 0x944215b2  lhu         $v0, 0x15B2($v0)
    ctx->pc = 0x2c0534u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2c0538: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0538u;
    {
        const bool branch_taken_0x2c0538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c0538) {
            ctx->pc = 0x2C0544u;
            goto label_2c0544;
        }
    }
    ctx->pc = 0x2C0540u;
label_2c0540:
    // 0x2c0540: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2c0540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2c0544:
    // 0x2c0544: 0xc067a1c  jal         func_19E870
    ctx->pc = 0x2C0544u;
    SET_GPR_U32(ctx, 31, 0x2C054Cu);
    ctx->pc = 0x19E870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E870u, 0x2C0544u, 0x2C054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C054Cu;
label_2c054c:
    // 0x2c054c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c054cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0550: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c0550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0554: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0554u;
        // 0x2c0558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C055Cu;
    // 0x2c055c: 0x0  nop
    ctx->pc = 0x2c055cu;
    // NOP
    ctx->pc = 0x2c0560u;
}
