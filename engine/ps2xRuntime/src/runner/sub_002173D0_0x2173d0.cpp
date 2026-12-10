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

// Function: sub_002173D0
// Address: 0x2173d0 - 0x217720
void sub_002173D0_0x2173d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002173D0_0x2173d0");
#endif

    switch (ctx->pc) {
        case 0x217400u: goto label_217400;
        case 0x217418u: goto label_217418;
        case 0x217420u: goto label_217420;
        case 0x217490u: goto label_217490;
        case 0x2174b0u: goto label_2174b0;
        case 0x2174c4u: goto label_2174c4;
        case 0x2174ccu: goto label_2174cc;
        case 0x2174fcu: goto label_2174fc;
        case 0x21751cu: goto label_21751c;
        case 0x217530u: goto label_217530;
        case 0x217538u: goto label_217538;
        case 0x21754cu: goto label_21754c;
        case 0x217568u: goto label_217568;
        case 0x217600u: goto label_217600;
        case 0x217628u: goto label_217628;
        case 0x217630u: goto label_217630;
        case 0x217638u: goto label_217638;
        case 0x217640u: goto label_217640;
        case 0x217648u: goto label_217648;
        case 0x217650u: goto label_217650;
        case 0x217660u: goto label_217660;
        case 0x2176bcu: goto label_2176bc;
        case 0x2176dcu: goto label_2176dc;
        case 0x2176f0u: goto label_2176f0;
        case 0x2176fcu: goto label_2176fc;
        case 0x217704u: goto label_217704;
        case 0x21770cu: goto label_21770c;
        default: break;
    }

    ctx->pc = 0x2173d0u;

    // 0x2173d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2173d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2173d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2173d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2173d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2173d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2173dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2173dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2173e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2173e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173e4: 0x3230ffff  andi        $s0, $s1, 0xFFFF
    ctx->pc = 0x2173e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2173e8: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x2173e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2173ec: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2173ECu;
    {
        const bool branch_taken_0x2173ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2173ec) {
            ctx->pc = 0x217420u;
            goto label_217420;
        }
    }
    ctx->pc = 0x2173F4u;
    // 0x2173f4: 0x2a010039  slti        $at, $s0, 0x39
    ctx->pc = 0x2173f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x2173f8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2173F8u;
    {
        const bool branch_taken_0x2173f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2173f8) {
            ctx->pc = 0x217420u;
            goto label_217420;
        }
    }
    ctx->pc = 0x217400u;
label_217400:
    // 0x217400: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x217400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x217404: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x217404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x217408: 0x244200ca  addiu       $v0, $v0, 0xCA
    ctx->pc = 0x217408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 202));
    // 0x21740c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x21740cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x217410: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x217410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217414: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x217414u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_217418:
    // 0x217418: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x217418u;
    {
        const bool branch_taken_0x217418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217418u;
        // 0x21741c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217418) {
            ctx->pc = 0x217650u;
            goto label_217650;
        }
    }
    ctx->pc = 0x217420u;
label_217420:
    // 0x217420: 0x2a020039  slti        $v0, $s0, 0x39
    ctx->pc = 0x217420u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x217424: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x217424u;
    {
        const bool branch_taken_0x217424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217424) {
            ctx->pc = 0x217438u;
            goto label_217438;
        }
    }
    ctx->pc = 0x21742Cu;
    // 0x21742c: 0x2a010040  slti        $at, $s0, 0x40
    ctx->pc = 0x21742cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x217430: 0x1420fff3  bnez        $at, . + 4 + (-0xD << 2)
    ctx->pc = 0x217430u;
    {
        const bool branch_taken_0x217430 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217430) {
            ctx->pc = 0x217400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217400;
        }
    }
    ctx->pc = 0x217438u;
label_217438:
    // 0x217438: 0x2a0200ca  slti        $v0, $s0, 0xCA
    ctx->pc = 0x217438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21743c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21743Cu;
    {
        const bool branch_taken_0x21743c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21743c) {
            ctx->pc = 0x217450u;
            goto label_217450;
        }
    }
    ctx->pc = 0x217444u;
    // 0x217444: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x217444u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x217448: 0x1420ffed  bnez        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x217448u;
    {
        const bool branch_taken_0x217448 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217448) {
            ctx->pc = 0x217400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217400;
        }
    }
    ctx->pc = 0x217450u;
label_217450:
    // 0x217450: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x217450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x217454: 0x1202ffea  beq         $s0, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x217454u;
    {
        const bool branch_taken_0x217454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x217454) {
            ctx->pc = 0x217400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217400;
        }
    }
    ctx->pc = 0x21745Cu;
    // 0x21745c: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x21745cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x217460: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x217460u;
    {
        const bool branch_taken_0x217460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217460) {
            ctx->pc = 0x2174CCu;
            goto label_2174cc;
        }
    }
    ctx->pc = 0x217468u;
    // 0x217468: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x217468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21746c: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x21746Cu;
    {
        const bool branch_taken_0x21746c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21746c) {
            ctx->pc = 0x2174CCu;
            goto label_2174cc;
        }
    }
    ctx->pc = 0x217474u;
    // 0x217474: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x217474u;
    {
        const bool branch_taken_0x217474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217474) {
            ctx->pc = 0x2174B0u;
            goto label_2174b0;
        }
    }
    ctx->pc = 0x21747Cu;
    // 0x21747c: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x21747cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x217480: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x217480u;
    {
        const bool branch_taken_0x217480 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217480) {
            ctx->pc = 0x2174B0u;
            goto label_2174b0;
        }
    }
    ctx->pc = 0x217488u;
    // 0x217488: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x217488u;
    SET_GPR_U32(ctx, 31, 0x217490u);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x217488u, 0x217490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217490u;
label_217490:
    // 0x217490: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x217490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x217494: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x217494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x217498: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21749c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21749cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2174a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2174a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2174a4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2174a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2174a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2174A8u;
    {
        const bool branch_taken_0x2174a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2174ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174A8u;
        // 0x2174ac: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174a8) {
            ctx->pc = 0x2174C4u;
            goto label_2174c4;
        }
    }
    ctx->pc = 0x2174B0u;
label_2174b0:
    // 0x2174b0: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x2174b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x2174b4: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2174b4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2174b8: 0x5420005b  bnel        $at, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x2174B8u;
    {
        const bool branch_taken_0x2174b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2174b8) {
            ctx->pc = 0x2174BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2174B8u;
            // 0x2174bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217628u;
            goto label_217628;
        }
    }
    ctx->pc = 0x2174C0u;
    // 0x2174c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2174c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2174c4:
    // 0x2174c4: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2174C4u;
    {
        const bool branch_taken_0x2174c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2174C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174C4u;
        // 0x2174c8: 0x8c420040  lw          $v0, 0x40($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174c4) {
            ctx->pc = 0x217418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217418;
        }
    }
    ctx->pc = 0x2174CCu;
label_2174cc:
    // 0x2174cc: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x2174ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x2174d0: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2174d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2174d4: 0x5020001d  beql        $at, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2174D4u;
    {
        const bool branch_taken_0x2174d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2174d4) {
            ctx->pc = 0x2174D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2174D4u;
            // 0x2174d8: 0x2a020112  slti        $v0, $s0, 0x112 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)274) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21754Cu;
            goto label_21754c;
        }
    }
    ctx->pc = 0x2174DCu;
    // 0x2174dc: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x2174dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2174e0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2174E0u;
    {
        const bool branch_taken_0x2174e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2174e0) {
            ctx->pc = 0x21751Cu;
            goto label_21751c;
        }
    }
    ctx->pc = 0x2174E8u;
    // 0x2174e8: 0x2a0100ca  slti        $at, $s0, 0xCA
    ctx->pc = 0x2174e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2174ec: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2174ECu;
    {
        const bool branch_taken_0x2174ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2174ec) {
            ctx->pc = 0x21751Cu;
            goto label_21751c;
        }
    }
    ctx->pc = 0x2174F4u;
    // 0x2174f4: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x2174F4u;
    SET_GPR_U32(ctx, 31, 0x2174FCu);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x2174F4u, 0x2174FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2174FCu;
label_2174fc:
    // 0x2174fc: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x2174fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x217500: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x217500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x217504: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217508: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x217508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21750c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21750cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217510: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x217510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x217514: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x217514u;
    {
        const bool branch_taken_0x217514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217514u;
        // 0x217518: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217514) {
            ctx->pc = 0x217530u;
            goto label_217530;
        }
    }
    ctx->pc = 0x21751Cu;
label_21751c:
    // 0x21751c: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x21751cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x217520: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x217520u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x217524: 0x54200044  bnel        $at, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x217524u;
    {
        const bool branch_taken_0x217524 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217524) {
            ctx->pc = 0x217528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217524u;
            // 0x217528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217638u;
            goto label_217638;
        }
    }
    ctx->pc = 0x21752Cu;
    // 0x21752c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21752cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_217530:
    // 0x217530: 0xc086d4c  jal         func_21B530
    ctx->pc = 0x217530u;
    SET_GPR_U32(ctx, 31, 0x217538u);
    ctx->pc = 0x217534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217530u;
    // 0x217534: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B530u, 0x217530u, 0x217538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217538u;
label_217538:
    // 0x217538: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x217538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21753c: 0x5443ffb6  bnel        $v0, $v1, . + 4 + (-0x4A << 2)
    ctx->pc = 0x21753Cu;
    {
        const bool branch_taken_0x21753c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21753c) {
            ctx->pc = 0x217540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21753Cu;
            // 0x217540: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217418;
        }
    }
    ctx->pc = 0x217544u;
    // 0x217544: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x217544u;
    {
        const bool branch_taken_0x217544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217544u;
        // 0x217548: 0x8e020040  lw          $v0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217544) {
            ctx->pc = 0x217418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217418;
        }
    }
    ctx->pc = 0x21754Cu;
label_21754c:
    // 0x21754c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21754Cu;
    {
        const bool branch_taken_0x21754c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21754c) {
            ctx->pc = 0x217568u;
            goto label_217568;
        }
    }
    ctx->pc = 0x217554u;
    // 0x217554: 0x2a010117  slti        $at, $s0, 0x117
    ctx->pc = 0x217554u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)279) ? 1 : 0);
    // 0x217558: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x217558u;
    {
        const bool branch_taken_0x217558 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217558) {
            ctx->pc = 0x217568u;
            goto label_217568;
        }
    }
    ctx->pc = 0x217560u;
    // 0x217560: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x217560u;
    {
        const bool branch_taken_0x217560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217560u;
        // 0x217564: 0x2402006a  addiu       $v0, $zero, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217560) {
            ctx->pc = 0x217418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217418;
        }
    }
    ctx->pc = 0x217568u;
label_217568:
    // 0x217568: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x217568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x21756c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21756Cu;
    {
        const bool branch_taken_0x21756c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21756c) {
            ctx->pc = 0x217580u;
            goto label_217580;
        }
    }
    ctx->pc = 0x217574u;
    // 0x217574: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x217574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x217578: 0x14200019  bnez        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x217578u;
    {
        const bool branch_taken_0x217578 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217578) {
            ctx->pc = 0x2175E0u;
            goto label_2175e0;
        }
    }
    ctx->pc = 0x217580u;
label_217580:
    // 0x217580: 0x2a02010c  slti        $v0, $s0, 0x10C
    ctx->pc = 0x217580u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x217584: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x217584u;
    {
        const bool branch_taken_0x217584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217584) {
            ctx->pc = 0x217598u;
            goto label_217598;
        }
    }
    ctx->pc = 0x21758Cu;
    // 0x21758c: 0x2a01010e  slti        $at, $s0, 0x10E
    ctx->pc = 0x21758cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x217590: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x217590u;
    {
        const bool branch_taken_0x217590 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217590) {
            ctx->pc = 0x2175E0u;
            goto label_2175e0;
        }
    }
    ctx->pc = 0x217598u;
label_217598:
    // 0x217598: 0x2a020110  slti        $v0, $s0, 0x110
    ctx->pc = 0x217598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)272) ? 1 : 0);
    // 0x21759c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21759Cu;
    {
        const bool branch_taken_0x21759c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21759c) {
            ctx->pc = 0x2175B0u;
            goto label_2175b0;
        }
    }
    ctx->pc = 0x2175A4u;
    // 0x2175a4: 0x2a010118  slti        $at, $s0, 0x118
    ctx->pc = 0x2175a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)280) ? 1 : 0);
    // 0x2175a8: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2175A8u;
    {
        const bool branch_taken_0x2175a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2175a8) {
            ctx->pc = 0x2175E0u;
            goto label_2175e0;
        }
    }
    ctx->pc = 0x2175B0u;
label_2175b0:
    // 0x2175b0: 0x2a020118  slti        $v0, $s0, 0x118
    ctx->pc = 0x2175b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)280) ? 1 : 0);
    // 0x2175b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2175B4u;
    {
        const bool branch_taken_0x2175b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2175b4) {
            ctx->pc = 0x2175C8u;
            goto label_2175c8;
        }
    }
    ctx->pc = 0x2175BCu;
    // 0x2175bc: 0x2a010127  slti        $at, $s0, 0x127
    ctx->pc = 0x2175bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)295) ? 1 : 0);
    // 0x2175c0: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2175C0u;
    {
        const bool branch_taken_0x2175c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2175c0) {
            ctx->pc = 0x2175E0u;
            goto label_2175e0;
        }
    }
    ctx->pc = 0x2175C8u;
label_2175c8:
    // 0x2175c8: 0x2a02010e  slti        $v0, $s0, 0x10E
    ctx->pc = 0x2175c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x2175cc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2175CCu;
    {
        const bool branch_taken_0x2175cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2175cc) {
            ctx->pc = 0x217600u;
            goto label_217600;
        }
    }
    ctx->pc = 0x2175D4u;
    // 0x2175d4: 0x2a010110  slti        $at, $s0, 0x110
    ctx->pc = 0x2175d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)272) ? 1 : 0);
    // 0x2175d8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2175D8u;
    {
        const bool branch_taken_0x2175d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2175d8) {
            ctx->pc = 0x217600u;
            goto label_217600;
        }
    }
    ctx->pc = 0x2175E0u;
label_2175e0:
    // 0x2175e0: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x2175e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2175e4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2175e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2175e8: 0x244200cc  addiu       $v0, $v0, 0xCC
    ctx->pc = 0x2175e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    // 0x2175ec: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2175ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2175f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2175f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2175f4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2175f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2175f8: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x2175F8u;
    {
        const bool branch_taken_0x2175f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2175FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2175F8u;
        // 0x2175fc: 0x24420075  addiu       $v0, $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 117));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2175f8) {
            ctx->pc = 0x217418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217418;
        }
    }
    ctx->pc = 0x217600u;
label_217600:
    // 0x217600: 0x2a0200db  slti        $v0, $s0, 0xDB
    ctx->pc = 0x217600u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x217604: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x217604u;
    {
        const bool branch_taken_0x217604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217604) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x21760Cu;
    // 0x21760c: 0x2a0100fc  slti        $at, $s0, 0xFC
    ctx->pc = 0x21760cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x217610: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x217610u;
    {
        const bool branch_taken_0x217610 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217610) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217618u;
    // 0x217618: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x217618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x21761c: 0x84420e7c  lh          $v0, 0xE7C($v0)
    ctx->pc = 0x21761cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x3C0E7Cu));
    // 0x217620: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x217620u;
    {
        const bool branch_taken_0x217620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217620u;
        // 0x217624: 0x24420075  addiu       $v0, $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 117));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217620) {
            ctx->pc = 0x217418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217418;
        }
    }
    ctx->pc = 0x217628u;
label_217628:
    // 0x217628: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x217628u;
    SET_GPR_U32(ctx, 31, 0x217630u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x217628u, 0x217630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217630u;
label_217630:
    // 0x217630: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x217630u;
    {
        const bool branch_taken_0x217630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217630u;
        // 0x217634: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217630) {
            ctx->pc = 0x2174C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2174c4;
        }
    }
    ctx->pc = 0x217638u;
label_217638:
    // 0x217638: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x217638u;
    SET_GPR_U32(ctx, 31, 0x217640u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x217638u, 0x217640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217640u;
label_217640:
    // 0x217640: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x217640u;
    {
        const bool branch_taken_0x217640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217640u;
        // 0x217644: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217640) {
            ctx->pc = 0x217530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217530;
        }
    }
    ctx->pc = 0x217648u;
label_217648:
    // 0x217648: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x217648u;
    {
        const bool branch_taken_0x217648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217648u;
        // 0x21764c: 0x240201ca  addiu       $v0, $zero, 0x1CA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217648) {
            ctx->pc = 0x217418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217418;
        }
    }
    ctx->pc = 0x217650u;
label_217650:
    // 0x217650: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x217650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217654: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x217654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217658: 0x3e00008  jr          $ra
    ctx->pc = 0x217658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217658u;
        // 0x21765c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217660u;
label_217660:
    // 0x217660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x217660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x217664: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x217664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x217668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x217668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21766c: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x21766cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x217670: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x217670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x217674: 0x2a230040  slti        $v1, $s1, 0x40
    ctx->pc = 0x217674u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x217678: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x217678u;
    {
        const bool branch_taken_0x217678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217678u;
        // 0x21767c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217678) {
            ctx->pc = 0x21768Cu;
            goto label_21768c;
        }
    }
    ctx->pc = 0x217680u;
    // 0x217680: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x217680u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x217684: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x217684u;
    {
        const bool branch_taken_0x217684 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217684) {
            ctx->pc = 0x21769Cu;
            goto label_21769c;
        }
    }
    ctx->pc = 0x21768Cu;
label_21768c:
    // 0x21768c: 0x2623fedb  addiu       $v1, $s1, -0x125
    ctx->pc = 0x21768cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x217690: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x217690u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x217694: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x217694u;
    {
        const bool branch_taken_0x217694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x217694) {
            ctx->pc = 0x21770Cu;
            goto label_21770c;
        }
    }
    ctx->pc = 0x21769Cu;
label_21769c:
    // 0x21769c: 0x2a230040  slti        $v1, $s1, 0x40
    ctx->pc = 0x21769cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2176a0: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2176A0u;
    {
        const bool branch_taken_0x2176a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2176a0) {
            ctx->pc = 0x2176DCu;
            goto label_2176dc;
        }
    }
    ctx->pc = 0x2176A8u;
    // 0x2176a8: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x2176a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2176ac: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2176ACu;
    {
        const bool branch_taken_0x2176ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2176ac) {
            ctx->pc = 0x2176DCu;
            goto label_2176dc;
        }
    }
    ctx->pc = 0x2176B4u;
    // 0x2176b4: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x2176B4u;
    SET_GPR_U32(ctx, 31, 0x2176BCu);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x2176B4u, 0x2176BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2176BCu;
label_2176bc:
    // 0x2176bc: 0x2624ffc0  addiu       $a0, $s1, -0x40
    ctx->pc = 0x2176bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x2176c0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2176c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2176c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2176c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2176c8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2176c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2176cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2176ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2176d0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2176d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2176d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2176D4u;
    {
        const bool branch_taken_0x2176d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2176D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2176D4u;
        // 0x2176d8: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2176d4) {
            ctx->pc = 0x2176F0u;
            goto label_2176f0;
        }
    }
    ctx->pc = 0x2176DCu;
label_2176dc:
    // 0x2176dc: 0x2623fedb  addiu       $v1, $s1, -0x125
    ctx->pc = 0x2176dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x2176e0: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x2176e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2176e4: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2176E4u;
    {
        const bool branch_taken_0x2176e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2176e4) {
            ctx->pc = 0x2176FCu;
            goto label_2176fc;
        }
    }
    ctx->pc = 0x2176ECu;
    // 0x2176ec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2176ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2176f0:
    // 0x2176f0: 0xac70003c  sw          $s0, 0x3C($v1)
    ctx->pc = 0x2176f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 16));
    // 0x2176f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2176F4u;
    {
        const bool branch_taken_0x2176f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2176F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2176F4u;
        // 0x2176f8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2176f4) {
            ctx->pc = 0x217710u;
            goto label_217710;
        }
    }
    ctx->pc = 0x2176FCu;
label_2176fc:
    // 0x2176fc: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2176FCu;
    SET_GPR_U32(ctx, 31, 0x217704u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2176FCu, 0x217704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217704u;
label_217704:
    // 0x217704: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x217704u;
    {
        const bool branch_taken_0x217704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217704u;
        // 0x217708: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217704) {
            ctx->pc = 0x2176F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2176f0;
        }
    }
    ctx->pc = 0x21770Cu;
label_21770c:
    // 0x21770c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21770cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_217710:
    // 0x217710: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x217710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217714: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x217714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217718: 0x3e00008  jr          $ra
    ctx->pc = 0x217718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217718u;
        // 0x21771c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217720u;
}
