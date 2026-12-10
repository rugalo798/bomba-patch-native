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

// Function: sub_00154400
// Address: 0x154400 - 0x1545b0
void sub_00154400_0x154400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154400_0x154400");
#endif

    switch (ctx->pc) {
        case 0x154400u: goto label_154400;
        case 0x154404u: goto label_154404;
        case 0x154408u: goto label_154408;
        case 0x15440cu: goto label_15440c;
        case 0x154410u: goto label_154410;
        case 0x154414u: goto label_154414;
        case 0x154418u: goto label_154418;
        case 0x15441cu: goto label_15441c;
        case 0x154420u: goto label_154420;
        case 0x154424u: goto label_154424;
        case 0x154428u: goto label_154428;
        case 0x15442cu: goto label_15442c;
        case 0x154430u: goto label_154430;
        case 0x154434u: goto label_154434;
        case 0x154438u: goto label_154438;
        case 0x15443cu: goto label_15443c;
        case 0x154440u: goto label_154440;
        case 0x154444u: goto label_154444;
        case 0x154448u: goto label_154448;
        case 0x15444cu: goto label_15444c;
        case 0x154450u: goto label_154450;
        case 0x154454u: goto label_154454;
        case 0x154458u: goto label_154458;
        case 0x15445cu: goto label_15445c;
        case 0x154460u: goto label_154460;
        case 0x154464u: goto label_154464;
        case 0x154468u: goto label_154468;
        case 0x15446cu: goto label_15446c;
        case 0x154470u: goto label_154470;
        case 0x154474u: goto label_154474;
        case 0x154478u: goto label_154478;
        case 0x15447cu: goto label_15447c;
        case 0x154480u: goto label_154480;
        case 0x154484u: goto label_154484;
        case 0x154488u: goto label_154488;
        case 0x15448cu: goto label_15448c;
        case 0x154490u: goto label_154490;
        case 0x154494u: goto label_154494;
        case 0x154498u: goto label_154498;
        case 0x15449cu: goto label_15449c;
        case 0x1544a0u: goto label_1544a0;
        case 0x1544a4u: goto label_1544a4;
        case 0x1544a8u: goto label_1544a8;
        case 0x1544acu: goto label_1544ac;
        case 0x1544b0u: goto label_1544b0;
        case 0x1544b4u: goto label_1544b4;
        case 0x1544b8u: goto label_1544b8;
        case 0x1544bcu: goto label_1544bc;
        case 0x1544c0u: goto label_1544c0;
        case 0x1544c4u: goto label_1544c4;
        case 0x1544c8u: goto label_1544c8;
        case 0x1544ccu: goto label_1544cc;
        case 0x1544d0u: goto label_1544d0;
        case 0x1544d4u: goto label_1544d4;
        case 0x1544d8u: goto label_1544d8;
        case 0x1544dcu: goto label_1544dc;
        case 0x1544e0u: goto label_1544e0;
        case 0x1544e4u: goto label_1544e4;
        case 0x1544e8u: goto label_1544e8;
        case 0x1544ecu: goto label_1544ec;
        case 0x1544f0u: goto label_1544f0;
        case 0x1544f4u: goto label_1544f4;
        case 0x1544f8u: goto label_1544f8;
        case 0x1544fcu: goto label_1544fc;
        case 0x154500u: goto label_154500;
        case 0x154504u: goto label_154504;
        case 0x154508u: goto label_154508;
        case 0x15450cu: goto label_15450c;
        case 0x154510u: goto label_154510;
        case 0x154514u: goto label_154514;
        case 0x154518u: goto label_154518;
        case 0x15451cu: goto label_15451c;
        case 0x154520u: goto label_154520;
        case 0x154524u: goto label_154524;
        case 0x154528u: goto label_154528;
        case 0x15452cu: goto label_15452c;
        case 0x154530u: goto label_154530;
        case 0x154534u: goto label_154534;
        case 0x154538u: goto label_154538;
        case 0x15453cu: goto label_15453c;
        case 0x154540u: goto label_154540;
        case 0x154544u: goto label_154544;
        case 0x154548u: goto label_154548;
        case 0x15454cu: goto label_15454c;
        case 0x154550u: goto label_154550;
        case 0x154554u: goto label_154554;
        case 0x154558u: goto label_154558;
        case 0x15455cu: goto label_15455c;
        case 0x154560u: goto label_154560;
        case 0x154564u: goto label_154564;
        case 0x154568u: goto label_154568;
        case 0x15456cu: goto label_15456c;
        case 0x154570u: goto label_154570;
        case 0x154574u: goto label_154574;
        case 0x154578u: goto label_154578;
        case 0x15457cu: goto label_15457c;
        case 0x154580u: goto label_154580;
        case 0x154584u: goto label_154584;
        case 0x154588u: goto label_154588;
        case 0x15458cu: goto label_15458c;
        case 0x154590u: goto label_154590;
        case 0x154594u: goto label_154594;
        case 0x154598u: goto label_154598;
        case 0x15459cu: goto label_15459c;
        case 0x1545a0u: goto label_1545a0;
        case 0x1545a4u: goto label_1545a4;
        case 0x1545a8u: goto label_1545a8;
        case 0x1545acu: goto label_1545ac;
        default: break;
    }

    ctx->pc = 0x154400u;

label_154400:
    // 0x154400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x154400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_154404:
    // 0x154404: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x154404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_154408:
    // 0x154408: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x154408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15440c:
    // 0x15440c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15440cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_154410:
    // 0x154410: 0x86030098  lh          $v1, 0x98($s0)
    ctx->pc = 0x154410u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
label_154414:
    // 0x154414: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
label_154418:
    if (ctx->pc == 0x154418u) {
        ctx->pc = 0x154418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154414u;
        // 0x154418: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15441Cu;
        goto label_15441c;
    }
    ctx->pc = 0x154414u;
    {
        const bool branch_taken_0x154414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x154414) {
            ctx->pc = 0x154418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154414u;
            // 0x154418: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154430u;
            goto label_154430;
        }
    }
    ctx->pc = 0x15441Cu;
label_15441c:
    // 0x15441c: 0xc0550ac  jal         func_1542B0
label_154420:
    if (ctx->pc == 0x154420u) {
        ctx->pc = 0x154424u;
        goto label_154424;
    }
    ctx->pc = 0x15441Cu;
    SET_GPR_U32(ctx, 31, 0x154424u);
    ctx->pc = 0x1542B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1542B0u, 0x15441Cu, 0x154424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154424u;
label_154424:
    // 0x154424: 0x10000025  b           . + 4 + (0x25 << 2)
label_154428:
    if (ctx->pc == 0x154428u) {
        ctx->pc = 0x154428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154424u;
        // 0x154428: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15442Cu;
        goto label_15442c;
    }
    ctx->pc = 0x154424u;
    {
        const bool branch_taken_0x154424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154424u;
        // 0x154428: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154424) {
            ctx->pc = 0x1544BCu;
            goto label_1544bc;
        }
    }
    ctx->pc = 0x15442Cu;
label_15442c:
    // 0x15442c: 0x0  nop
    ctx->pc = 0x15442cu;
    // NOP
label_154430:
    // 0x154430: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
label_154434:
    if (ctx->pc == 0x154434u) {
        ctx->pc = 0x154434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154430u;
        // 0x154434: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154438u;
        goto label_154438;
    }
    ctx->pc = 0x154430u;
    {
        const bool branch_taken_0x154430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x154430) {
            ctx->pc = 0x154434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154430u;
            // 0x154434: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154448u;
            goto label_154448;
        }
    }
    ctx->pc = 0x154438u;
label_154438:
    // 0x154438: 0xc0546aa  jal         func_151AA8
label_15443c:
    if (ctx->pc == 0x15443Cu) {
        ctx->pc = 0x154440u;
        goto label_154440;
    }
    ctx->pc = 0x154438u;
    SET_GPR_U32(ctx, 31, 0x154440u);
    ctx->pc = 0x151AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151AA8u, 0x154438u, 0x154440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154440u;
label_154440:
    // 0x154440: 0x1000001e  b           . + 4 + (0x1E << 2)
label_154444:
    if (ctx->pc == 0x154444u) {
        ctx->pc = 0x154444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154440u;
        // 0x154444: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154448u;
        goto label_154448;
    }
    ctx->pc = 0x154440u;
    {
        const bool branch_taken_0x154440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154440u;
        // 0x154444: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154440) {
            ctx->pc = 0x1544BCu;
            goto label_1544bc;
        }
    }
    ctx->pc = 0x154448u;
label_154448:
    // 0x154448: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
label_15444c:
    if (ctx->pc == 0x15444Cu) {
        ctx->pc = 0x15444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154448u;
        // 0x15444c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154450u;
        goto label_154450;
    }
    ctx->pc = 0x154448u;
    {
        const bool branch_taken_0x154448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x154448) {
            ctx->pc = 0x15444Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154448u;
            // 0x15444c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154460u;
            goto label_154460;
        }
    }
    ctx->pc = 0x154450u;
label_154450:
    // 0x154450: 0xc0551f2  jal         func_1547C8
label_154454:
    if (ctx->pc == 0x154454u) {
        ctx->pc = 0x154458u;
        goto label_154458;
    }
    ctx->pc = 0x154450u;
    SET_GPR_U32(ctx, 31, 0x154458u);
    ctx->pc = 0x1547C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1547C8u, 0x154450u, 0x154458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154458u;
label_154458:
    // 0x154458: 0x10000018  b           . + 4 + (0x18 << 2)
label_15445c:
    if (ctx->pc == 0x15445Cu) {
        ctx->pc = 0x15445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154458u;
        // 0x15445c: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154460u;
        goto label_154460;
    }
    ctx->pc = 0x154458u;
    {
        const bool branch_taken_0x154458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154458u;
        // 0x15445c: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154458) {
            ctx->pc = 0x1544BCu;
            goto label_1544bc;
        }
    }
    ctx->pc = 0x154460u;
label_154460:
    // 0x154460: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
label_154464:
    if (ctx->pc == 0x154464u) {
        ctx->pc = 0x154464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154460u;
        // 0x154464: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154468u;
        goto label_154468;
    }
    ctx->pc = 0x154460u;
    {
        const bool branch_taken_0x154460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x154460) {
            ctx->pc = 0x154464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154460u;
            // 0x154464: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154478u;
            goto label_154478;
        }
    }
    ctx->pc = 0x154468u;
label_154468:
    // 0x154468: 0xc05490e  jal         func_152438
label_15446c:
    if (ctx->pc == 0x15446Cu) {
        ctx->pc = 0x154470u;
        goto label_154470;
    }
    ctx->pc = 0x154468u;
    SET_GPR_U32(ctx, 31, 0x154470u);
    ctx->pc = 0x152438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152438u, 0x154468u, 0x154470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154470u;
label_154470:
    // 0x154470: 0x10000012  b           . + 4 + (0x12 << 2)
label_154474:
    if (ctx->pc == 0x154474u) {
        ctx->pc = 0x154474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154470u;
        // 0x154474: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154478u;
        goto label_154478;
    }
    ctx->pc = 0x154470u;
    {
        const bool branch_taken_0x154470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154470u;
        // 0x154474: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154470) {
            ctx->pc = 0x1544BCu;
            goto label_1544bc;
        }
    }
    ctx->pc = 0x154478u;
label_154478:
    // 0x154478: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
label_15447c:
    if (ctx->pc == 0x15447Cu) {
        ctx->pc = 0x15447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154478u;
        // 0x15447c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154480u;
        goto label_154480;
    }
    ctx->pc = 0x154478u;
    {
        const bool branch_taken_0x154478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x154478) {
            ctx->pc = 0x15447Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154478u;
            // 0x15447c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154490u;
            goto label_154490;
        }
    }
    ctx->pc = 0x154480u;
label_154480:
    // 0x154480: 0xc054ba8  jal         func_152EA0
label_154484:
    if (ctx->pc == 0x154484u) {
        ctx->pc = 0x154488u;
        goto label_154488;
    }
    ctx->pc = 0x154480u;
    SET_GPR_U32(ctx, 31, 0x154488u);
    ctx->pc = 0x152EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152EA0u, 0x154480u, 0x154488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154488u;
label_154488:
    // 0x154488: 0x1000000c  b           . + 4 + (0xC << 2)
label_15448c:
    if (ctx->pc == 0x15448Cu) {
        ctx->pc = 0x15448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154488u;
        // 0x15448c: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154490u;
        goto label_154490;
    }
    ctx->pc = 0x154488u;
    {
        const bool branch_taken_0x154488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154488u;
        // 0x15448c: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154488) {
            ctx->pc = 0x1544BCu;
            goto label_1544bc;
        }
    }
    ctx->pc = 0x154490u;
label_154490:
    // 0x154490: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
label_154494:
    if (ctx->pc == 0x154494u) {
        ctx->pc = 0x154494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154490u;
        // 0x154494: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154498u;
        goto label_154498;
    }
    ctx->pc = 0x154490u;
    {
        const bool branch_taken_0x154490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x154490) {
            ctx->pc = 0x154494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154490u;
            // 0x154494: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1544A8u;
            goto label_1544a8;
        }
    }
    ctx->pc = 0x154498u;
label_154498:
    // 0x154498: 0xc05546c  jal         func_1551B0
label_15449c:
    if (ctx->pc == 0x15449Cu) {
        ctx->pc = 0x1544A0u;
        goto label_1544a0;
    }
    ctx->pc = 0x154498u;
    SET_GPR_U32(ctx, 31, 0x1544A0u);
    ctx->pc = 0x1551B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1551B0u, 0x154498u, 0x1544A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1544A0u;
label_1544a0:
    // 0x1544a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_1544a4:
    if (ctx->pc == 0x1544A4u) {
        ctx->pc = 0x1544A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544A0u;
        // 0x1544a4: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1544A8u;
        goto label_1544a8;
    }
    ctx->pc = 0x1544A0u;
    {
        const bool branch_taken_0x1544a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1544A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544A0u;
        // 0x1544a4: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1544a0) {
            ctx->pc = 0x1544BCu;
            goto label_1544bc;
        }
    }
    ctx->pc = 0x1544A8u;
label_1544a8:
    // 0x1544a8: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_1544ac:
    if (ctx->pc == 0x1544ACu) {
        ctx->pc = 0x1544ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544A8u;
        // 0x1544ac: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1544B0u;
        goto label_1544b0;
    }
    ctx->pc = 0x1544A8u;
    {
        const bool branch_taken_0x1544a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1544a8) {
            ctx->pc = 0x1544ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1544A8u;
            // 0x1544ac: 0x8e0200fc  lw          $v0, 0xFC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1544BCu;
            goto label_1544bc;
        }
    }
    ctx->pc = 0x1544B0u;
label_1544b0:
    // 0x1544b0: 0xc05462a  jal         func_1518A8
label_1544b4:
    if (ctx->pc == 0x1544B4u) {
        ctx->pc = 0x1544B8u;
        goto label_1544b8;
    }
    ctx->pc = 0x1544B0u;
    SET_GPR_U32(ctx, 31, 0x1544B8u);
    ctx->pc = 0x1518A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1518A8u, 0x1544B0u, 0x1544B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1544B8u;
label_1544b8:
    // 0x1544b8: 0x8e0200fc  lw          $v0, 0xFC($s0)
    ctx->pc = 0x1544b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
label_1544bc:
    // 0x1544bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1544c0:
    if (ctx->pc == 0x1544C0u) {
        ctx->pc = 0x1544C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544BCu;
        // 0x1544c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1544C4u;
        goto label_1544c4;
    }
    ctx->pc = 0x1544BCu;
    {
        const bool branch_taken_0x1544bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1544C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544BCu;
        // 0x1544c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1544bc) {
            ctx->pc = 0x1544D8u;
            goto label_1544d8;
        }
    }
    ctx->pc = 0x1544C4u;
label_1544c4:
    // 0x1544c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1544c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1544c8:
    // 0x1544c8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1544c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1544cc:
    // 0x1544cc: 0x805513a  j           func_1544E8
label_1544d0:
    if (ctx->pc == 0x1544D0u) {
        ctx->pc = 0x1544D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544CCu;
        // 0x1544d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1544D4u;
        goto label_1544d4;
    }
    ctx->pc = 0x1544CCu;
    ctx->pc = 0x1544D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1544CCu;
    // 0x1544d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1544E8u;
    goto label_1544e8;
    ctx->pc = 0x1544D4u;
label_1544d4:
    // 0x1544d4: 0x0  nop
    ctx->pc = 0x1544d4u;
    // NOP
label_1544d8:
    // 0x1544d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1544d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1544dc:
    // 0x1544dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1544dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1544e0:
    // 0x1544e0: 0x3e00008  jr          $ra
label_1544e4:
    if (ctx->pc == 0x1544E4u) {
        ctx->pc = 0x1544E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544E0u;
        // 0x1544e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1544E8u;
        goto label_1544e8;
    }
    ctx->pc = 0x1544E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1544E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544E0u;
        // 0x1544e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1544E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1544E8u;
label_1544e8:
    // 0x1544e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1544e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1544ec:
    // 0x1544ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1544ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1544f0:
    // 0x1544f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1544f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1544f4:
    // 0x1544f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1544f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1544f8:
    // 0x1544f8: 0x8202000e  lb          $v0, 0xE($s0)
    ctx->pc = 0x1544f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_1544fc:
    // 0x1544fc: 0x8e060090  lw          $a2, 0x90($s0)
    ctx->pc = 0x1544fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_154500:
    // 0x154500: 0x8e0300f4  lw          $v1, 0xF4($s0)
    ctx->pc = 0x154500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
label_154504:
    // 0x154504: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x154504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_154508:
    // 0x154508: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x154508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_15450c:
    // 0x15450c: 0x8e0700fc  lw          $a3, 0xFC($s0)
    ctx->pc = 0x15450cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
label_154510:
    // 0x154510: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x154510u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_154514:
    // 0x154514: 0x8e040100  lw          $a0, 0x100($s0)
    ctx->pc = 0x154514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
label_154518:
    // 0x154518: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x154518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
label_15451c:
    // 0x15451c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x15451cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_154520:
    // 0x154520: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x154520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_154524:
    // 0x154524: 0x28a20000  slti        $v0, $a1, 0x0
    ctx->pc = 0x154524u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0);
label_154528:
    // 0x154528: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x154528u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_15452c:
    // 0x15452c: 0xe0f809  jalr        $a3
label_154530:
    if (ctx->pc == 0x154530u) {
        ctx->pc = 0x154530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15452Cu;
        // 0x154530: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154534u;
        goto label_154534;
    }
    ctx->pc = 0x15452Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x154534u);
        ctx->pc = 0x154530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15452Cu;
        // 0x154530: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15452Cu, 0x154534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x154534u;
label_154534:
    // 0x154534: 0x8e020094  lw          $v0, 0x94($s0)
    ctx->pc = 0x154534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_154538:
    // 0x154538: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x154538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15453c:
    // 0x15453c: 0xae0200f4  sw          $v0, 0xF4($s0)
    ctx->pc = 0x15453cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 2));
label_154540:
    // 0x154540: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x154540u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_154544:
    // 0x154544: 0x3e00008  jr          $ra
label_154548:
    if (ctx->pc == 0x154548u) {
        ctx->pc = 0x154548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154544u;
        // 0x154548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15454Cu;
        goto label_15454c;
    }
    ctx->pc = 0x154544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154544u;
        // 0x154548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15454Cu;
label_15454c:
    // 0x15454c: 0x0  nop
    ctx->pc = 0x15454cu;
    // NOP
label_154550:
    // 0x154550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x154550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_154554:
    // 0x154554: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x154554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_154558:
    // 0x154558: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x154558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_15455c:
    // 0x15455c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15455cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_154560:
    // 0x154560: 0x24509760  addiu       $s0, $v0, -0x68A0
    ctx->pc = 0x154560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940512));
label_154564:
    // 0x154564: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x154564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_154568:
    // 0x154568: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x154568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_15456c:
    // 0x15456c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15456cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_154570:
    // 0x154570: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x154570u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_154574:
    // 0x154574: 0x0  nop
    ctx->pc = 0x154574u;
    // NOP
label_154578:
    // 0x154578: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x154578u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_15457c:
    // 0x15457c: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
label_154580:
    if (ctx->pc == 0x154580u) {
        ctx->pc = 0x154580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15457Cu;
        // 0x154580: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154584u;
        goto label_154584;
    }
    ctx->pc = 0x15457Cu;
    {
        const bool branch_taken_0x15457c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x15457c) {
            ctx->pc = 0x154580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15457Cu;
            // 0x154580: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154590u;
            goto label_154590;
        }
    }
    ctx->pc = 0x154584u;
label_154584:
    // 0x154584: 0xc055100  jal         func_154400
label_154588:
    if (ctx->pc == 0x154588u) {
        ctx->pc = 0x154588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154584u;
        // 0x154588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15458Cu;
        goto label_15458c;
    }
    ctx->pc = 0x154584u;
    SET_GPR_U32(ctx, 31, 0x15458Cu);
    ctx->pc = 0x154588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154584u;
    // 0x154588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154400u;
    goto label_154400;
    ctx->pc = 0x15458Cu;
label_15458c:
    // 0x15458c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x15458cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_154590:
    // 0x154590: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
label_154594:
    if (ctx->pc == 0x154594u) {
        ctx->pc = 0x154594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154590u;
        // 0x154594: 0x26100104  addiu       $s0, $s0, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154598u;
        goto label_154598;
    }
    ctx->pc = 0x154590u;
    {
        const bool branch_taken_0x154590 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x154594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154590u;
        // 0x154594: 0x26100104  addiu       $s0, $s0, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154590) {
            ctx->pc = 0x154578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154578;
        }
    }
    ctx->pc = 0x154598u;
label_154598:
    // 0x154598: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x154598u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15459c:
    // 0x15459c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15459cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1545a0:
    // 0x1545a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1545a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1545a4:
    // 0x1545a4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1545a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1545a8:
    // 0x1545a8: 0x3e00008  jr          $ra
label_1545ac:
    if (ctx->pc == 0x1545ACu) {
        ctx->pc = 0x1545ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1545A8u;
        // 0x1545ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1545B0u;
        goto label_fallthrough_0x1545a8;
    }
    ctx->pc = 0x1545A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1545ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1545A8u;
        // 0x1545ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1545A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1545a8:
    ctx->pc = 0x1545B0u;
}
