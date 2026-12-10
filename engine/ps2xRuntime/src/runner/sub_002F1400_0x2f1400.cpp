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

// Function: sub_002F1400
// Address: 0x2f1400 - 0x2f2100
void sub_002F1400_0x2f1400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F1400_0x2f1400");
#endif

    switch (ctx->pc) {
        case 0x2f1450u: goto label_2f1450;
        case 0x2f1460u: goto label_2f1460;
        case 0x2f146cu: goto label_2f146c;
        case 0x2f147cu: goto label_2f147c;
        case 0x2f1484u: goto label_2f1484;
        case 0x2f1498u: goto label_2f1498;
        case 0x2f14acu: goto label_2f14ac;
        case 0x2f14b8u: goto label_2f14b8;
        case 0x2f14c0u: goto label_2f14c0;
        case 0x2f14d8u: goto label_2f14d8;
        case 0x2f159cu: goto label_2f159c;
        case 0x2f15f8u: goto label_2f15f8;
        case 0x2f1648u: goto label_2f1648;
        case 0x2f1660u: goto label_2f1660;
        case 0x2f1678u: goto label_2f1678;
        case 0x2f1690u: goto label_2f1690;
        case 0x2f16a8u: goto label_2f16a8;
        case 0x2f16c0u: goto label_2f16c0;
        case 0x2f16e0u: goto label_2f16e0;
        case 0x2f1700u: goto label_2f1700;
        case 0x2f1750u: goto label_2f1750;
        case 0x2f178cu: goto label_2f178c;
        case 0x2f17bcu: goto label_2f17bc;
        case 0x2f1804u: goto label_2f1804;
        case 0x2f181cu: goto label_2f181c;
        case 0x2f1858u: goto label_2f1858;
        case 0x2f186cu: goto label_2f186c;
        case 0x2f187cu: goto label_2f187c;
        case 0x2f1980u: goto label_2f1980;
        case 0x2f19b0u: goto label_2f19b0;
        case 0x2f19b8u: goto label_2f19b8;
        case 0x2f19c0u: goto label_2f19c0;
        case 0x2f19c8u: goto label_2f19c8;
        case 0x2f19d0u: goto label_2f19d0;
        case 0x2f19d8u: goto label_2f19d8;
        case 0x2f19e0u: goto label_2f19e0;
        case 0x2f19e8u: goto label_2f19e8;
        case 0x2f19f0u: goto label_2f19f0;
        case 0x2f19f8u: goto label_2f19f8;
        case 0x2f1a10u: goto label_2f1a10;
        case 0x2f1a98u: goto label_2f1a98;
        case 0x2f1ad4u: goto label_2f1ad4;
        case 0x2f1af8u: goto label_2f1af8;
        case 0x2f1b0cu: goto label_2f1b0c;
        case 0x2f1b18u: goto label_2f1b18;
        case 0x2f1b28u: goto label_2f1b28;
        case 0x2f1b48u: goto label_2f1b48;
        case 0x2f1bd0u: goto label_2f1bd0;
        case 0x2f1bf4u: goto label_2f1bf4;
        case 0x2f1c18u: goto label_2f1c18;
        case 0x2f1c70u: goto label_2f1c70;
        case 0x2f1c88u: goto label_2f1c88;
        case 0x2f1cf8u: goto label_2f1cf8;
        case 0x2f1d2cu: goto label_2f1d2c;
        case 0x2f1d34u: goto label_2f1d34;
        case 0x2f1d9cu: goto label_2f1d9c;
        case 0x2f1dd0u: goto label_2f1dd0;
        case 0x2f1e2cu: goto label_2f1e2c;
        case 0x2f1e38u: goto label_2f1e38;
        case 0x2f1e88u: goto label_2f1e88;
        case 0x2f1e9cu: goto label_2f1e9c;
        case 0x2f1ef4u: goto label_2f1ef4;
        case 0x2f1efcu: goto label_2f1efc;
        case 0x2f1f10u: goto label_2f1f10;
        case 0x2f1f68u: goto label_2f1f68;
        case 0x2f1f70u: goto label_2f1f70;
        case 0x2f1ff0u: goto label_2f1ff0;
        case 0x2f200cu: goto label_2f200c;
        case 0x2f2014u: goto label_2f2014;
        case 0x2f2050u: goto label_2f2050;
        case 0x2f2058u: goto label_2f2058;
        case 0x2f2060u: goto label_2f2060;
        case 0x2f2074u: goto label_2f2074;
        case 0x2f2080u: goto label_2f2080;
        case 0x2f20b8u: goto label_2f20b8;
        case 0x2f20c8u: goto label_2f20c8;
        case 0x2f20d0u: goto label_2f20d0;
        case 0x2f20d8u: goto label_2f20d8;
        case 0x2f20e4u: goto label_2f20e4;
        case 0x2f20ecu: goto label_2f20ec;
        case 0x2f20f8u: goto label_2f20f8;
        default: break;
    }

    ctx->pc = 0x2f1400u;

    // 0x2f1400: 0x3e00008  jr          $ra
    ctx->pc = 0x2F1400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1400u;
        // 0x2f1404: 0x8f82a138  lw          $v0, -0x5EC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943032)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1408u;
    // 0x2f1408: 0x0  nop
    ctx->pc = 0x2f1408u;
    // NOP
    // 0x2f140c: 0x0  nop
    ctx->pc = 0x2f140cu;
    // NOP
    // 0x2f1410: 0x3e00008  jr          $ra
    ctx->pc = 0x2F1410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1410u;
        // 0x2f1414: 0xaf84a138  sw          $a0, -0x5EC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943032), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1418u;
    // 0x2f1418: 0x0  nop
    ctx->pc = 0x2f1418u;
    // NOP
    // 0x2f141c: 0x0  nop
    ctx->pc = 0x2f141cu;
    // NOP
    // 0x2f1420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f1420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f1424: 0x8f83a140  lw          $v1, -0x5EC0($gp)
    ctx->pc = 0x2f1424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943040)));
    // 0x2f1428: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f1428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f142c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2F142Cu;
    {
        const bool branch_taken_0x2f142c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F142Cu;
        // 0x2f1430: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f142c) {
            ctx->pc = 0x2F147Cu;
            goto label_2f147c;
        }
    }
    ctx->pc = 0x2F1434u;
    // 0x2f1434: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f1434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f1438: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F1438u;
    {
        const bool branch_taken_0x2f1438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f1438) {
            ctx->pc = 0x2F1460u;
            goto label_2f1460;
        }
    }
    ctx->pc = 0x2F1440u;
    // 0x2f1440: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F1440u;
    {
        const bool branch_taken_0x2f1440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1440) {
            ctx->pc = 0x2F1444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1440u;
            // 0x2f1444: 0x8f82a138  lw          $v0, -0x5EC8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943032)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1450u;
            goto label_2f1450;
        }
    }
    ctx->pc = 0x2F1448u;
    // 0x2f1448: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2F1448u;
    {
        const bool branch_taken_0x2f1448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1448u;
        // 0x2f144c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1448) {
            ctx->pc = 0x2F14B0u;
            goto label_2f14b0;
        }
    }
    ctx->pc = 0x2F1450u;
label_2f1450:
    // 0x2f1450: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2F1450u;
    {
        const bool branch_taken_0x2f1450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1450) {
            ctx->pc = 0x2F14B8u;
            goto label_2f14b8;
        }
    }
    ctx->pc = 0x2F1458u;
    // 0x2f1458: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2F1458u;
    {
        const bool branch_taken_0x2f1458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1458u;
        // 0x2f145c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1458) {
            ctx->pc = 0x2F14D8u;
            goto label_2f14d8;
        }
    }
    ctx->pc = 0x2F1460u;
label_2f1460:
    // 0x2f1460: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x2f1460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x2f1464: 0xc0b4cd8  jal         func_2D3360
    ctx->pc = 0x2F1464u;
    SET_GPR_U32(ctx, 31, 0x2F146Cu);
    ctx->pc = 0x2F1468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1464u;
    // 0x2f1468: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3360u, 0x2F1464u, 0x2F146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F146Cu;
label_2f146c:
    // 0x2f146c: 0x8f82a140  lw          $v0, -0x5EC0($gp)
    ctx->pc = 0x2f146cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943040)));
    // 0x2f1470: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f1470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f1474: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2F1474u;
    {
        const bool branch_taken_0x2f1474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1474u;
        // 0x2f1478: 0xaf82a140  sw          $v0, -0x5EC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943040), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1474) {
            ctx->pc = 0x2F14ACu;
            goto label_2f14ac;
        }
    }
    ctx->pc = 0x2F147Cu;
label_2f147c:
    // 0x2f147c: 0xc0b4cc4  jal         func_2D3310
    ctx->pc = 0x2F147Cu;
    SET_GPR_U32(ctx, 31, 0x2F1484u);
    ctx->pc = 0x2D3310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3310u, 0x2F147Cu, 0x2F1484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1484u;
label_2f1484:
    // 0x2f1484: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f1484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f1488: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F1488u;
    {
        const bool branch_taken_0x2f1488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f1488) {
            ctx->pc = 0x2F14ACu;
            goto label_2f14ac;
        }
    }
    ctx->pc = 0x2F1490u;
    // 0x2f1490: 0xc0b4da0  jal         func_2D3680
    ctx->pc = 0x2F1490u;
    SET_GPR_U32(ctx, 31, 0x2F1498u);
    ctx->pc = 0x2F1494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1490u;
    // 0x2f1494: 0xaf80a140  sw          $zero, -0x5EC0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943040), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3680u, 0x2F1490u, 0x2F1498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1498u;
label_2f1498:
    // 0x2f1498: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f1498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f149c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2f149cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f14a0: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x2f14a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2f14a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2F14A4u;
    {
        const bool branch_taken_0x2f14a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14A4u;
        // 0x2f14a8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f14a4) {
            ctx->pc = 0x2F14D8u;
            goto label_2f14d8;
        }
    }
    ctx->pc = 0x2F14ACu;
label_2f14ac:
    // 0x2f14ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f14acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f14b0:
    // 0x2f14b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2F14B0u;
    {
        const bool branch_taken_0x2f14b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14B0u;
        // 0x2f14b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f14b0) {
            ctx->pc = 0x2F14DCu;
            goto label_2f14dc;
        }
    }
    ctx->pc = 0x2F14B8u;
label_2f14b8:
    // 0x2f14b8: 0xc0b4da0  jal         func_2D3680
    ctx->pc = 0x2F14B8u;
    SET_GPR_U32(ctx, 31, 0x2F14C0u);
    ctx->pc = 0x2D3680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3680u, 0x2F14B8u, 0x2F14C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F14C0u;
label_2f14c0:
    // 0x2f14c0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F14C0u;
    {
        const bool branch_taken_0x2f14c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f14c0) {
            ctx->pc = 0x2F14C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F14C0u;
            // 0x2f14c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F14D8u;
            goto label_2f14d8;
        }
    }
    ctx->pc = 0x2F14C8u;
    // 0x2f14c8: 0x8f82a140  lw          $v0, -0x5EC0($gp)
    ctx->pc = 0x2f14c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943040)));
    // 0x2f14cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f14ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f14d0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2F14D0u;
    {
        const bool branch_taken_0x2f14d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14D0u;
        // 0x2f14d4: 0xaf82a140  sw          $v0, -0x5EC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943040), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f14d0) {
            ctx->pc = 0x2F1460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1460;
        }
    }
    ctx->pc = 0x2F14D8u;
label_2f14d8:
    // 0x2f14d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f14d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f14dc:
    // 0x2f14dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F14DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F14E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14DCu;
        // 0x2f14e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F14DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F14E4u;
    // 0x2f14e4: 0x0  nop
    ctx->pc = 0x2f14e4u;
    // NOP
    // 0x2f14e8: 0x0  nop
    ctx->pc = 0x2f14e8u;
    // NOP
    // 0x2f14ec: 0x0  nop
    ctx->pc = 0x2f14ecu;
    // NOP
    // 0x2f14f0: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f14f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f14f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F14F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F14F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14F4u;
        // 0x2f14f8: 0x2442ae60  addiu       $v0, $v0, -0x51A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F14F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F14FCu;
    // 0x2f14fc: 0x0  nop
    ctx->pc = 0x2f14fcu;
    // NOP
    // 0x2f1500: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1504: 0x3e00008  jr          $ra
    ctx->pc = 0x2F1504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1504u;
        // 0x2f1508: 0x8c42aed4  lw          $v0, -0x512C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294946516)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F150Cu;
    // 0x2f150c: 0x0  nop
    ctx->pc = 0x2f150cu;
    // NOP
    // 0x2f1510: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1514: 0x8c44aec8  lw          $a0, -0x5138($v0)
    ctx->pc = 0x2f1514u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CAEC8u));
    // 0x2f1518: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f151c: 0x8c43aed0  lw          $v1, -0x5130($v0)
    ctx->pc = 0x2f151cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CAED0u));
    // 0x2f1520: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1524: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f1524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f1528: 0x8c42aecc  lw          $v0, -0x5134($v0)
    ctx->pc = 0x2f1528u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CAECCu));
    // 0x2f152c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F152Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F152Cu;
        // 0x2f1530: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F152Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1534u;
    // 0x2f1534: 0x0  nop
    ctx->pc = 0x2f1534u;
    // NOP
    // 0x2f1538: 0x0  nop
    ctx->pc = 0x2f1538u;
    // NOP
    // 0x2f153c: 0x0  nop
    ctx->pc = 0x2f153cu;
    // NOP
    // 0x2f1540: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2f1540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2f1544: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1548: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2f1548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2f154c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2f154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2f1550: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2f1550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2f1554: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f1554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f1558: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f1558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f155c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f155cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f1560: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f1560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f1564: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f1564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f1568: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f1568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f156c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f156cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f1570: 0xc44190c8  lwc1        $f1, -0x6F38($v0)
    ctx->pc = 0x2f1570u;
    { uint32_t bits = FAST_READ32(0x3990C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f1574: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1578: 0xc44090cc  lwc1        $f0, -0x6F34($v0)
    ctx->pc = 0x2f1578u;
    { uint32_t bits = FAST_READ32(0x3990CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f157c: 0xe7a100b8  swc1        $f1, 0xB8($sp)
    ctx->pc = 0x2f157cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x2f1580: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f1580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f1584: 0x8c455cf0  lw          $a1, 0x5CF0($v0)
    ctx->pc = 0x2f1584u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f1588: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x2f1588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x2f158c: 0x8ca20314  lw          $v0, 0x314($a1)
    ctx->pc = 0x2f158cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 788)));
    // 0x2f1590: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x2f1590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f1594: 0x148000fa  bnez        $a0, . + 4 + (0xFA << 2)
    ctx->pc = 0x2F1594u;
    {
        const bool branch_taken_0x2f1594 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1594u;
        // 0x2f1598: 0xe7a000bc  swc1        $f0, 0xBC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1594) {
            ctx->pc = 0x2F1980u;
            goto label_2f1980;
        }
    }
    ctx->pc = 0x2F159Cu;
label_2f159c:
    // 0x2f159c: 0x27a200c0  addiu       $v0, $sp, 0xC0
    ctx->pc = 0x2f159cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2f15a0: 0x27b50108  addiu       $s5, $sp, 0x108
    ctx->pc = 0x2f15a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x2f15a4: 0x27b40100  addiu       $s4, $sp, 0x100
    ctx->pc = 0x2f15a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x2f15a8: 0x27b300f8  addiu       $s3, $sp, 0xF8
    ctx->pc = 0x2f15a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x2f15ac: 0x27b200f0  addiu       $s2, $sp, 0xF0
    ctx->pc = 0x2f15acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2f15b0: 0x27b100e8  addiu       $s1, $sp, 0xE8
    ctx->pc = 0x2f15b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2f15b4: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x2f15b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2f15b8: 0x27b600d8  addiu       $s6, $sp, 0xD8
    ctx->pc = 0x2f15b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x2f15bc: 0x27b700d0  addiu       $s7, $sp, 0xD0
    ctx->pc = 0x2f15bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2f15c0: 0x27be00c8  addiu       $fp, $sp, 0xC8
    ctx->pc = 0x2f15c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x2f15c4: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x2f15c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x2f15c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2f15c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15cc: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x2f15ccu;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15d0: 0x2a0782d  daddu       $t7, $s5, $zero
    ctx->pc = 0x2f15d0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15d4: 0x280702d  daddu       $t6, $s4, $zero
    ctx->pc = 0x2f15d4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15d8: 0x260682d  daddu       $t5, $s3, $zero
    ctx->pc = 0x2f15d8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15dc: 0x240602d  daddu       $t4, $s2, $zero
    ctx->pc = 0x2f15dcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15e0: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x2f15e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15e4: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x2f15e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15e8: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x2f15e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15ec: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x2f15ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15f0: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x2f15f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f15f4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2f15f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2f15f8:
    // 0x2f15f8: 0x330400ff  andi        $a0, $t8, 0xFF
    ctx->pc = 0x2f15f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)255);
    // 0x2f15fc: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x2f15fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f1600: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2f1600u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f1604: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f1604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f1608: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f1608u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f160c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f160cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f1610: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x2f1610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2f1614: 0x84830008  lh          $v1, 0x8($a0)
    ctx->pc = 0x2f1614u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2f1618: 0xade30000  sw          $v1, 0x0($t7)
    ctx->pc = 0x2f1618u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 3));
    // 0x2f161c: 0x8de30000  lw          $v1, 0x0($t7)
    ctx->pc = 0x2f161cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2f1620: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2f1620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2f1624: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F1624u;
    {
        const bool branch_taken_0x2f1624 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1624) {
            ctx->pc = 0x2F1628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1624u;
            // 0x2f1628: 0xade20000  sw          $v0, 0x0($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1630u;
            goto label_2f1630;
        }
    }
    ctx->pc = 0x2F162Cu;
    // 0x2f162c: 0x0  nop
    ctx->pc = 0x2f162cu;
    // NOP
label_2f1630:
    // 0x2f1630: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x2f1630u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2f1634: 0xadc30000  sw          $v1, 0x0($t6)
    ctx->pc = 0x2f1634u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 3));
    // 0x2f1638: 0x8dc30000  lw          $v1, 0x0($t6)
    ctx->pc = 0x2f1638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2f163c: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2f163cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2f1640: 0x102000db  beqz        $at, . + 4 + (0xDB << 2)
    ctx->pc = 0x2F1640u;
    {
        const bool branch_taken_0x2f1640 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1640) {
            ctx->pc = 0x2F19B0u;
            goto label_2f19b0;
        }
    }
    ctx->pc = 0x2F1648u;
label_2f1648:
    // 0x2f1648: 0x84830012  lh          $v1, 0x12($a0)
    ctx->pc = 0x2f1648u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2f164c: 0xada30000  sw          $v1, 0x0($t5)
    ctx->pc = 0x2f164cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 3));
    // 0x2f1650: 0x8da30000  lw          $v1, 0x0($t5)
    ctx->pc = 0x2f1650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2f1654: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2f1654u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2f1658: 0x102000d7  beqz        $at, . + 4 + (0xD7 << 2)
    ctx->pc = 0x2F1658u;
    {
        const bool branch_taken_0x2f1658 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1658) {
            ctx->pc = 0x2F19B8u;
            goto label_2f19b8;
        }
    }
    ctx->pc = 0x2F1660u;
label_2f1660:
    // 0x2f1660: 0x84830014  lh          $v1, 0x14($a0)
    ctx->pc = 0x2f1660u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2f1664: 0xad830000  sw          $v1, 0x0($t4)
    ctx->pc = 0x2f1664u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 3));
    // 0x2f1668: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x2f1668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2f166c: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2f166cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2f1670: 0x102000d3  beqz        $at, . + 4 + (0xD3 << 2)
    ctx->pc = 0x2F1670u;
    {
        const bool branch_taken_0x2f1670 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1670) {
            ctx->pc = 0x2F19C0u;
            goto label_2f19c0;
        }
    }
    ctx->pc = 0x2F1678u;
label_2f1678:
    // 0x2f1678: 0x8083001c  lb          $v1, 0x1C($a0)
    ctx->pc = 0x2f1678u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2f167c: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x2f167cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x2f1680: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x2f1680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2f1684: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2f1684u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2f1688: 0x102000cf  beqz        $at, . + 4 + (0xCF << 2)
    ctx->pc = 0x2F1688u;
    {
        const bool branch_taken_0x2f1688 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1688) {
            ctx->pc = 0x2F19C8u;
            goto label_2f19c8;
        }
    }
    ctx->pc = 0x2F1690u;
label_2f1690:
    // 0x2f1690: 0x8083001d  lb          $v1, 0x1D($a0)
    ctx->pc = 0x2f1690u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x2f1694: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x2f1694u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x2f1698: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x2f1698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2f169c: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2f169cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2f16a0: 0x102000cb  beqz        $at, . + 4 + (0xCB << 2)
    ctx->pc = 0x2F16A0u;
    {
        const bool branch_taken_0x2f16a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f16a0) {
            ctx->pc = 0x2F19D0u;
            goto label_2f19d0;
        }
    }
    ctx->pc = 0x2F16A8u;
label_2f16a8:
    // 0x2f16a8: 0x84830016  lh          $v1, 0x16($a0)
    ctx->pc = 0x2f16a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2f16ac: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x2f16acu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x2f16b0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x2f16b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2f16b4: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2f16b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2f16b8: 0x102000c7  beqz        $at, . + 4 + (0xC7 << 2)
    ctx->pc = 0x2F16B8u;
    {
        const bool branch_taken_0x2f16b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f16b8) {
            ctx->pc = 0x2F19D8u;
            goto label_2f19d8;
        }
    }
    ctx->pc = 0x2F16C0u;
label_2f16c0:
    // 0x2f16c0: 0x84830018  lh          $v1, 0x18($a0)
    ctx->pc = 0x2f16c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2f16c4: 0x8499001a  lh          $t9, 0x1A($a0)
    ctx->pc = 0x2f16c4u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x2f16c8: 0x791821  addu        $v1, $v1, $t9
    ctx->pc = 0x2f16c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 25)));
    // 0x2f16cc: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x2f16ccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x2f16d0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x2f16d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2f16d4: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2f16d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2f16d8: 0x102000c1  beqz        $at, . + 4 + (0xC1 << 2)
    ctx->pc = 0x2F16D8u;
    {
        const bool branch_taken_0x2f16d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f16d8) {
            ctx->pc = 0x2F19E0u;
            goto label_2f19e0;
        }
    }
    ctx->pc = 0x2F16E0u;
label_2f16e0:
    // 0x2f16e0: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x2f16e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x2f16e4: 0x84840010  lh          $a0, 0x10($a0)
    ctx->pc = 0x2f16e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2f16e8: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x2f16e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x2f16ec: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2f16ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2f16f0: 0x28810065  slti        $at, $a0, 0x65
    ctx->pc = 0x2f16f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2f16f4: 0x102000bc  beqz        $at, . + 4 + (0xBC << 2)
    ctx->pc = 0x2F16F4u;
    {
        const bool branch_taken_0x2f16f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f16f4) {
            ctx->pc = 0x2F19E8u;
            goto label_2f19e8;
        }
    }
    ctx->pc = 0x2F16FCu;
    // 0x2f16fc: 0x0  nop
    ctx->pc = 0x2f16fcu;
    // NOP
label_2f1700:
    // 0x2f1700: 0x84790000  lh          $t9, 0x0($v1)
    ctx->pc = 0x2f1700u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f1704: 0x330300ff  andi        $v1, $t8, 0xFF
    ctx->pc = 0x2f1704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)255);
    // 0x2f1708: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2f1708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f170c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2f170cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2f1710: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x2f1710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f1714: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2f1714u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f1718: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f1718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f171c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f171cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f1720: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f1720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f1724: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2f1724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2f1728: 0x84630014  lh          $v1, 0x14($v1)
    ctx->pc = 0x2f1728u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2f172c: 0x791823  subu        $v1, $v1, $t9
    ctx->pc = 0x2f172cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 25)));
    // 0x2f1730: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2f1730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2f1734: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2f1734u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2f1738: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2f1738u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x2f173c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2f173cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2f1740: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x2f1740u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x2f1744: 0x102000aa  beqz        $at, . + 4 + (0xAA << 2)
    ctx->pc = 0x2F1744u;
    {
        const bool branch_taken_0x2f1744 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1744) {
            ctx->pc = 0x2F19F0u;
            goto label_2f19f0;
        }
    }
    ctx->pc = 0x2F174Cu;
    // 0x2f174c: 0x0  nop
    ctx->pc = 0x2f174cu;
    // NOP
label_2f1750:
    // 0x2f1750: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x2f1750u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x2f1754: 0x2b010002  slti        $at, $t8, 0x2
    ctx->pc = 0x2f1754u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f1758: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x2f1758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x2f175c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x2f175cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x2f1760: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x2f1760u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2f1764: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x2f1764u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x2f1768: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x2f1768u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x2f176c: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x2f176cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x2f1770: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x2f1770u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x2f1774: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x2f1774u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x2f1778: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2f1778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2f177c: 0x1420ff9e  bnez        $at, . + 4 + (-0x62 << 2)
    ctx->pc = 0x2F177Cu;
    {
        const bool branch_taken_0x2f177c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F177Cu;
        // 0x2f1780: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f177c) {
            ctx->pc = 0x2F15F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f15f8;
        }
    }
    ctx->pc = 0x2F1784u;
    // 0x2f1784: 0xc2e5d94  jal         func_B97650
    ctx->pc = 0x2F1784u;
    SET_GPR_U32(ctx, 31, 0x2F178Cu);
    ctx->pc = 0xB97650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB97650u, 0x2F1784u, 0x2F178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F178Cu;
label_2f178c:
    // 0x2f178c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2F178Cu;
    {
        const bool branch_taken_0x2f178c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f178c) {
            ctx->pc = 0x2F181Cu;
            goto label_2f181c;
        }
    }
    ctx->pc = 0x2F1794u;
    // 0x2f1794: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f1794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f1798: 0x90661ce9  lbu         $a2, 0x1CE9($v1)
    ctx->pc = 0x2f1798u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571CE9u));
    // 0x2f179c: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F179Cu;
    {
        const bool branch_taken_0x2f179c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f179c) {
            ctx->pc = 0x2F17BCu;
            goto label_2f17bc;
        }
    }
    ctx->pc = 0x2F17A4u;
    // 0x2f17a4: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f17a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f17a8: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f17a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f17ac: 0x8c84af04  lw          $a0, -0x50FC($a0)
    ctx->pc = 0x2f17acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CAF04u));
    // 0x2f17b0: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x2f17b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x2f17b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2F17B4u;
    {
        const bool branch_taken_0x2f17b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F17B4u;
        // 0x2f17b8: 0xac64af04  sw          $a0, -0x50FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294946564), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f17b4) {
            ctx->pc = 0x2F17D0u;
            goto label_2f17d0;
        }
    }
    ctx->pc = 0x2F17BCu;
label_2f17bc:
    // 0x2f17bc: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f17bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f17c0: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f17c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f17c4: 0x8c84aed8  lw          $a0, -0x5128($a0)
    ctx->pc = 0x2f17c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CAED8u));
    // 0x2f17c8: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x2f17c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x2f17cc: 0xac64aed8  sw          $a0, -0x5128($v1)
    ctx->pc = 0x2f17ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5CAED8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CAED8u, _value); } while (0);
label_2f17d0:
    // 0x2f17d0: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f17d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f17d4: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f17d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f17d8: 0x8c85aed4  lw          $a1, -0x512C($a0)
    ctx->pc = 0x2f17d8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5CAED4u));
    // 0x2f17dc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2f17dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2f17e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f17e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f17e4: 0x14c40007  bne         $a2, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F17E4u;
    {
        const bool branch_taken_0x2f17e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x2F17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F17E4u;
        // 0x2f17e8: 0xac65aed4  sw          $a1, -0x512C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294946516), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f17e4) {
            ctx->pc = 0x2F1804u;
            goto label_2f1804;
        }
    }
    ctx->pc = 0x2F17ECu;
    // 0x2f17ec: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f17ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f17f0: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f17f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f17f4: 0x8c84aec8  lw          $a0, -0x5138($a0)
    ctx->pc = 0x2f17f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CAEC8u));
    // 0x2f17f8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f17f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2f17fc: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2F17FCu;
    {
        const bool branch_taken_0x2f17fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F17FCu;
        // 0x2f1800: 0xac64aec8  sw          $a0, -0x5138($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294946504), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f17fc) {
            ctx->pc = 0x2F1978u;
            goto label_2f1978;
        }
    }
    ctx->pc = 0x2F1804u;
label_2f1804:
    // 0x2f1804: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f1804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f1808: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f1808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f180c: 0x8c84aecc  lw          $a0, -0x5134($a0)
    ctx->pc = 0x2f180cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CAECCu));
    // 0x2f1810: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f1810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2f1814: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x2F1814u;
    {
        const bool branch_taken_0x2f1814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1814u;
        // 0x2f1818: 0xac64aecc  sw          $a0, -0x5134($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294946508), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1814) {
            ctx->pc = 0x2F1978u;
            goto label_2f1978;
        }
    }
    ctx->pc = 0x2F181Cu;
label_2f181c:
    // 0x2f181c: 0x3c0300c7  lui         $v1, 0xC7
    ctx->pc = 0x2f181cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
    // 0x2f1820: 0x8c635cf0  lw          $v1, 0x5CF0($v1)
    ctx->pc = 0x2f1820u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f1824: 0x846402fc  lh          $a0, 0x2FC($v1)
    ctx->pc = 0x2f1824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 764)));
    // 0x2f1828: 0x84630008  lh          $v1, 0x8($v1)
    ctx->pc = 0x2f1828u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2f182c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2f182cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2f1830: 0x14200071  bnez        $at, . + 4 + (0x71 << 2)
    ctx->pc = 0x2F1830u;
    {
        const bool branch_taken_0x2f1830 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1830) {
            ctx->pc = 0x2F19F8u;
            goto label_2f19f8;
        }
    }
    ctx->pc = 0x2F1838u;
    // 0x2f1838: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F1838u;
    {
        const bool branch_taken_0x2f1838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2f1838) {
            ctx->pc = 0x2F1858u;
            goto label_2f1858;
        }
    }
    ctx->pc = 0x2F1840u;
    // 0x2f1840: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f1840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f1844: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f1844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f1848: 0x8c84aed0  lw          $a0, -0x5130($a0)
    ctx->pc = 0x2f1848u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CAED0u));
    // 0x2f184c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f184cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2f1850: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2F1850u;
    {
        const bool branch_taken_0x2f1850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1850u;
        // 0x2f1854: 0xac64aed0  sw          $a0, -0x5130($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294946512), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1850) {
            ctx->pc = 0x2F186Cu;
            goto label_2f186c;
        }
    }
    ctx->pc = 0x2F1858u;
label_2f1858:
    // 0x2f1858: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f1858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f185c: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f185cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f1860: 0x8c84aecc  lw          $a0, -0x5134($a0)
    ctx->pc = 0x2f1860u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CAECCu));
    // 0x2f1864: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f1864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2f1868: 0xac64aecc  sw          $a0, -0x5134($v1)
    ctx->pc = 0x2f1868u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5CAECCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CAECCu, _value); } while (0);
label_2f186c:
    // 0x2f186c: 0x3c18005d  lui         $t8, 0x5D
    ctx->pc = 0x2f186cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)93 << 16));
    // 0x2f1870: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x2f1870u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1874: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x2f1874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2f1878: 0x2718ae60  addiu       $t8, $t8, -0x51A0
    ctx->pc = 0x2f1878u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4294946400));
label_2f187c:
    // 0x2f187c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2f187cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f1880: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2f1880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2f1884: 0x8f04007c  lw          $a0, 0x7C($t8)
    ctx->pc = 0x2f1884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 124)));
    // 0x2f1888: 0x29e10002  slti        $at, $t7, 0x2
    ctx->pc = 0x2f1888u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f188c: 0x8eae0000  lw          $t6, 0x0($s5)
    ctx->pc = 0x2f188cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x2f1890: 0x8e8c0000  lw          $t4, 0x0($s4)
    ctx->pc = 0x2f1890u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2f1894: 0x8e6b0000  lw          $t3, 0x0($s3)
    ctx->pc = 0x2f1894u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2f1898: 0x8e4a0000  lw          $t2, 0x0($s2)
    ctx->pc = 0x2f1898u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f189c: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x2f189cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f18a0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x2f18a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x2f18a4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2f18a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2f18a8: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x2f18a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f18ac: 0xaf04007c  sw          $a0, 0x7C($t8)
    ctx->pc = 0x2f18acu;
    WRITE32(ADD32(GPR_U32(ctx, 24), 124), GPR_U32(ctx, 4));
    // 0x2f18b0: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x2f18b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x2f18b4: 0x8f0d0078  lw          $t5, 0x78($t8)
    ctx->pc = 0x2f18b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 120)));
    // 0x2f18b8: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x2f18b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x2f18bc: 0x8ec70000  lw          $a3, 0x0($s6)
    ctx->pc = 0x2f18bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2f18c0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x2f18c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x2f18c4: 0x8ee60000  lw          $a2, 0x0($s7)
    ctx->pc = 0x2f18c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2f18c8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2f18c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2f18cc: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x2f18ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2f18d0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2f18d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2f18d4: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x2f18d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2f18d8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x2f18d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2f18dc: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x2f18dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x2f18e0: 0xaf0d0078  sw          $t5, 0x78($t8)
    ctx->pc = 0x2f18e0u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 120), GPR_U32(ctx, 13));
    // 0x2f18e4: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x2f18e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x2f18e8: 0x8f0e0080  lw          $t6, 0x80($t8)
    ctx->pc = 0x2f18e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 128)));
    // 0x2f18ec: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x2f18ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x2f18f0: 0x8fad00a0  lw          $t5, 0xA0($sp)
    ctx->pc = 0x2f18f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2f18f4: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x2f18f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x2f18f8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2f18f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f18fc: 0x1cc6021  addu        $t4, $t6, $t4
    ctx->pc = 0x2f18fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x2f1900: 0xaf0c0080  sw          $t4, 0x80($t8)
    ctx->pc = 0x2f1900u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 128), GPR_U32(ctx, 12));
    // 0x2f1904: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x2f1904u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2f1908: 0x8f0c0084  lw          $t4, 0x84($t8)
    ctx->pc = 0x2f1908u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 132)));
    // 0x2f190c: 0xafad00a0  sw          $t5, 0xA0($sp)
    ctx->pc = 0x2f190cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 13));
    // 0x2f1910: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x2f1910u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2f1914: 0xaf0b0084  sw          $t3, 0x84($t8)
    ctx->pc = 0x2f1914u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 132), GPR_U32(ctx, 11));
    // 0x2f1918: 0x8f0b0088  lw          $t3, 0x88($t8)
    ctx->pc = 0x2f1918u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 136)));
    // 0x2f191c: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x2f191cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x2f1920: 0xaf0a0088  sw          $t2, 0x88($t8)
    ctx->pc = 0x2f1920u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 136), GPR_U32(ctx, 10));
    // 0x2f1924: 0x8f0a008c  lw          $t2, 0x8C($t8)
    ctx->pc = 0x2f1924u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 140)));
    // 0x2f1928: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x2f1928u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x2f192c: 0xaf09008c  sw          $t1, 0x8C($t8)
    ctx->pc = 0x2f192cu;
    WRITE32(ADD32(GPR_U32(ctx, 24), 140), GPR_U32(ctx, 9));
    // 0x2f1930: 0x8f090090  lw          $t1, 0x90($t8)
    ctx->pc = 0x2f1930u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 144)));
    // 0x2f1934: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x2f1934u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2f1938: 0xaf080090  sw          $t0, 0x90($t8)
    ctx->pc = 0x2f1938u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 144), GPR_U32(ctx, 8));
    // 0x2f193c: 0x8f080094  lw          $t0, 0x94($t8)
    ctx->pc = 0x2f193cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 148)));
    // 0x2f1940: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x2f1940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2f1944: 0xaf070094  sw          $a3, 0x94($t8)
    ctx->pc = 0x2f1944u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 148), GPR_U32(ctx, 7));
    // 0x2f1948: 0x8f0700a0  lw          $a3, 0xA0($t8)
    ctx->pc = 0x2f1948u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 160)));
    // 0x2f194c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2f194cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2f1950: 0xaf0600a0  sw          $a2, 0xA0($t8)
    ctx->pc = 0x2f1950u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 160), GPR_U32(ctx, 6));
    // 0x2f1954: 0x8f06009c  lw          $a2, 0x9C($t8)
    ctx->pc = 0x2f1954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 156)));
    // 0x2f1958: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2f1958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2f195c: 0xaf05009c  sw          $a1, 0x9C($t8)
    ctx->pc = 0x2f195cu;
    WRITE32(ADD32(GPR_U32(ctx, 24), 156), GPR_U32(ctx, 5));
    // 0x2f1960: 0x8f050098  lw          $a1, 0x98($t8)
    ctx->pc = 0x2f1960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 152)));
    // 0x2f1964: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2f1964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2f1968: 0xaf040098  sw          $a0, 0x98($t8)
    ctx->pc = 0x2f1968u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 152), GPR_U32(ctx, 4));
    // 0x2f196c: 0x1420ffc3  bnez        $at, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2F196Cu;
    {
        const bool branch_taken_0x2f196c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F196Cu;
        // 0x2f1970: 0x2718002c  addiu       $t8, $t8, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f196c) {
            ctx->pc = 0x2F187Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f187c;
        }
    }
    ctx->pc = 0x2F1974u;
    // 0x2f1974: 0x0  nop
    ctx->pc = 0x2f1974u;
    // NOP
label_2f1978:
    // 0x2f1978: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2F1978u;
    {
        const bool branch_taken_0x2f1978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1978u;
        // 0x2f197c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1978) {
            ctx->pc = 0x2F1A10u;
            goto label_2f1a10;
        }
    }
    ctx->pc = 0x2F1980u;
label_2f1980:
    // 0x2f1980: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f1980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f1984: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f1984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1988: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f1988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f198c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2f198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f1990: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f1990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f1994: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x2f1994u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2f1998: 0x1812  mflo        $v1
    ctx->pc = 0x2f1998u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2f199c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2f199cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2f19a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f19a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f19a4: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x2f19a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x2f19a8: 0x1000fefc  b           . + 4 + (-0x104 << 2)
    ctx->pc = 0x2F19A8u;
    {
        const bool branch_taken_0x2f19a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F19ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19A8u;
        // 0x2f19ac: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19a8) {
            ctx->pc = 0x2F159Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f159c;
        }
    }
    ctx->pc = 0x2F19B0u;
label_2f19b0:
    // 0x2f19b0: 0x1000ff25  b           . + 4 + (-0xDB << 2)
    ctx->pc = 0x2F19B0u;
    {
        const bool branch_taken_0x2f19b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F19B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19B0u;
        // 0x2f19b4: 0xadc20000  sw          $v0, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19b0) {
            ctx->pc = 0x2F1648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1648;
        }
    }
    ctx->pc = 0x2F19B8u;
label_2f19b8:
    // 0x2f19b8: 0x1000ff29  b           . + 4 + (-0xD7 << 2)
    ctx->pc = 0x2F19B8u;
    {
        const bool branch_taken_0x2f19b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F19BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19B8u;
        // 0x2f19bc: 0xada20000  sw          $v0, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19b8) {
            ctx->pc = 0x2F1660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1660;
        }
    }
    ctx->pc = 0x2F19C0u;
label_2f19c0:
    // 0x2f19c0: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
    ctx->pc = 0x2F19C0u;
    {
        const bool branch_taken_0x2f19c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F19C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19C0u;
        // 0x2f19c4: 0xad820000  sw          $v0, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19c0) {
            ctx->pc = 0x2F1678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1678;
        }
    }
    ctx->pc = 0x2F19C8u;
label_2f19c8:
    // 0x2f19c8: 0x1000ff31  b           . + 4 + (-0xCF << 2)
    ctx->pc = 0x2F19C8u;
    {
        const bool branch_taken_0x2f19c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F19CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19C8u;
        // 0x2f19cc: 0xad620000  sw          $v0, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19c8) {
            ctx->pc = 0x2F1690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1690;
        }
    }
    ctx->pc = 0x2F19D0u;
label_2f19d0:
    // 0x2f19d0: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x2F19D0u;
    {
        const bool branch_taken_0x2f19d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F19D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19D0u;
        // 0x2f19d4: 0xad420000  sw          $v0, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19d0) {
            ctx->pc = 0x2F16A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f16a8;
        }
    }
    ctx->pc = 0x2F19D8u;
label_2f19d8:
    // 0x2f19d8: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    ctx->pc = 0x2F19D8u;
    {
        const bool branch_taken_0x2f19d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19D8u;
        // 0x2f19dc: 0xad220000  sw          $v0, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19d8) {
            ctx->pc = 0x2F16C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f16c0;
        }
    }
    ctx->pc = 0x2F19E0u;
label_2f19e0:
    // 0x2f19e0: 0x1000ff3f  b           . + 4 + (-0xC1 << 2)
    ctx->pc = 0x2F19E0u;
    {
        const bool branch_taken_0x2f19e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19E0u;
        // 0x2f19e4: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19e0) {
            ctx->pc = 0x2F16E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f16e0;
        }
    }
    ctx->pc = 0x2F19E8u;
label_2f19e8:
    // 0x2f19e8: 0x1000ff45  b           . + 4 + (-0xBB << 2)
    ctx->pc = 0x2F19E8u;
    {
        const bool branch_taken_0x2f19e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F19ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19E8u;
        // 0x2f19ec: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19e8) {
            ctx->pc = 0x2F1700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1700;
        }
    }
    ctx->pc = 0x2F19F0u;
label_2f19f0:
    // 0x2f19f0: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x2F19F0u;
    {
        const bool branch_taken_0x2f19f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F19F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19F0u;
        // 0x2f19f4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19f0) {
            ctx->pc = 0x2F1750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1750;
        }
    }
    ctx->pc = 0x2F19F8u;
label_2f19f8:
    // 0x2f19f8: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f19f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f19fc: 0x8c64aec8  lw          $a0, -0x5138($v1)
    ctx->pc = 0x2f19fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CAEC8u));
    // 0x2f1a00: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f1a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f1a04: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f1a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2f1a08: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x2F1A08u;
    {
        const bool branch_taken_0x2f1a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A08u;
        // 0x2f1a0c: 0xac64aec8  sw          $a0, -0x5138($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294946504), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1a08) {
            ctx->pc = 0x2F186Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f186c;
        }
    }
    ctx->pc = 0x2F1A10u;
label_2f1a10:
    // 0x2f1a10: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2f1a10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2f1a14: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2f1a14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f1a18: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f1a18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f1a1c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f1a1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f1a20: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f1a20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f1a24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f1a24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f1a28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f1a28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f1a2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f1a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f1a30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f1a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f1a34: 0x3e00008  jr          $ra
    ctx->pc = 0x2F1A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A34u;
        // 0x2f1a38: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1A3Cu;
    // 0x2f1a3c: 0x0  nop
    ctx->pc = 0x2f1a3cu;
    // NOP
    // 0x2f1a40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2f1a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2f1a44: 0x8f83a13c  lw          $v1, -0x5EC4($gp)
    ctx->pc = 0x2f1a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943036)));
    // 0x2f1a48: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2f1a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2f1a4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f1a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f1a50: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f1a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f1a54: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f1a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f1a58: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f1a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f1a5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f1a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f1a60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f1a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f1a64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f1a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f1a68: 0x1062006b  beq         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2F1A68u;
    {
        const bool branch_taken_0x2f1a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F1A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A68u;
        // 0x2f1a6c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1a68) {
            ctx->pc = 0x2F1C18u;
            goto label_2f1c18;
        }
    }
    ctx->pc = 0x2F1A70u;
    // 0x2f1a70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2f1a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f1a74: 0x1065005f  beq         $v1, $a1, . + 4 + (0x5F << 2)
    ctx->pc = 0x2F1A74u;
    {
        const bool branch_taken_0x2f1a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f1a74) {
            ctx->pc = 0x2F1BF4u;
            goto label_2f1bf4;
        }
    }
    ctx->pc = 0x2F1A7Cu;
    // 0x2f1a7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2f1a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f1a80: 0x10650053  beq         $v1, $a1, . + 4 + (0x53 << 2)
    ctx->pc = 0x2F1A80u;
    {
        const bool branch_taken_0x2f1a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f1a80) {
            ctx->pc = 0x2F1BD0u;
            goto label_2f1bd0;
        }
    }
    ctx->pc = 0x2F1A88u;
    // 0x2f1a88: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F1A88u;
    {
        const bool branch_taken_0x2f1a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1a88) {
            ctx->pc = 0x2F1A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1A88u;
            // 0x2f1a8c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1A98u;
            goto label_2f1a98;
        }
    }
    ctx->pc = 0x2F1A90u;
    // 0x2f1a90: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x2F1A90u;
    {
        const bool branch_taken_0x2f1a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A90u;
        // 0x2f1a94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1a90) {
            ctx->pc = 0x2F1E30u;
            goto label_2f1e30;
        }
    }
    ctx->pc = 0x2F1A98u;
label_2f1a98:
    // 0x2f1a98: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1a9c: 0xac4390c4  sw          $v1, -0x6F3C($v0)
    ctx->pc = 0x2f1a9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3990C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3990C4u, _value); } while (0);
    // 0x2f1aa0: 0x3c13005d  lui         $s3, 0x5D
    ctx->pc = 0x2f1aa0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)93 << 16));
    // 0x2f1aa4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1aa8: 0x3c12005d  lui         $s2, 0x5D
    ctx->pc = 0x2f1aa8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)93 << 16));
    // 0x2f1aac: 0xac4390c0  sw          $v1, -0x6F40($v0)
    ctx->pc = 0x2f1aacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3990C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3990C0u, _value); } while (0);
    // 0x2f1ab0: 0x3c11003a  lui         $s1, 0x3A
    ctx->pc = 0x2f1ab0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)58 << 16));
    // 0x2f1ab4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1ab8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2f1ab8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1abc: 0xac40adfc  sw          $zero, -0x5204($v0)
    ctx->pc = 0x2f1abcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5CADFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CADFCu, _value); } while (0);
    // 0x2f1ac0: 0x2673adf0  addiu       $s3, $s3, -0x5210
    ctx->pc = 0x2f1ac0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946288));
    // 0x2f1ac4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1ac8: 0x2652adf8  addiu       $s2, $s2, -0x5208
    ctx->pc = 0x2f1ac8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294946296));
    // 0x2f1acc: 0xac40adf8  sw          $zero, -0x5208($v0)
    ctx->pc = 0x2f1accu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5CADF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CADF8u, _value); } while (0);
    // 0x2f1ad0: 0x263190c0  addiu       $s1, $s1, -0x6F40
    ctx->pc = 0x2f1ad0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294938816));
label_2f1ad4:
    // 0x2f1ad4: 0x3aa40001  xori        $a0, $s5, 0x1
    ctx->pc = 0x2f1ad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
    // 0x2f1ad8: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1adc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2f1adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2f1ae0: 0x2442ae00  addiu       $v0, $v0, -0x5200
    ctx->pc = 0x2f1ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946304));
    // 0x2f1ae4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f1ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f1ae8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2f1ae8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1aec: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2f1aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f1af0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f1af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1af4: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x2f1af4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f1af8:
    // 0x2f1af8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2f1af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2f1afc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2f1afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1b00: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2f1b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2f1b04: 0xc08616c  jal         func_2185B0
    ctx->pc = 0x2F1B04u;
    SET_GPR_U32(ctx, 31, 0x2F1B0Cu);
    ctx->pc = 0x2F1B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1B04u;
    // 0x2f1b08: 0x24450004  addiu       $a1, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2185B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2185B0u, 0x2F1B04u, 0x2F1B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1B0Cu;
label_2f1b0c:
    // 0x2f1b0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f1b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f1b10: 0x504300c9  beql        $v0, $v1, . + 4 + (0xC9 << 2)
    ctx->pc = 0x2F1B10u;
    {
        const bool branch_taken_0x2f1b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f1b10) {
            ctx->pc = 0x2F1B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1B10u;
            // 0x2f1b14: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1E38u;
            goto label_2f1e38;
        }
    }
    ctx->pc = 0x2F1B18u;
label_2f1b18:
    // 0x2f1b18: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2f1b18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2f1b1c: 0x2a820014  slti        $v0, $s4, 0x14
    ctx->pc = 0x2f1b1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2f1b20: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2F1B20u;
    {
        const bool branch_taken_0x2f1b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B20u;
        // 0x2f1b24: 0x2610009c  addiu       $s0, $s0, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1b20) {
            ctx->pc = 0x2F1AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1af8;
        }
    }
    ctx->pc = 0x2F1B28u;
label_2f1b28:
    // 0x2f1b28: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f1b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f1b2c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2f1b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f1b30: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2F1B30u;
    {
        const bool branch_taken_0x2f1b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f1b30) {
            ctx->pc = 0x2F1BA8u;
            goto label_2f1ba8;
        }
    }
    ctx->pc = 0x2F1B38u;
    // 0x2f1b38: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x2f1b38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2f1b3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2f1b3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1b40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2f1b40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1b44: 0x0  nop
    ctx->pc = 0x2f1b44u;
    // NOP
label_2f1b48:
    // 0x2f1b48: 0xc81821  addu        $v1, $a2, $t0
    ctx->pc = 0x2f1b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x2f1b4c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2f1b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2f1b50: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2f1b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f1b54: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x2f1b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2f1b58: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x2f1b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2f1b5c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2f1b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f1b60: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2f1b60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2f1b64: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2f1b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f1b68: 0x8c63003c  lw          $v1, 0x3C($v1)
    ctx->pc = 0x2f1b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x2f1b6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f1b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f1b70: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2f1b70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2f1b74: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2f1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f1b78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1b7c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2f1b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2f1b80: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2f1b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f1b84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F1B84u;
    {
        const bool branch_taken_0x2f1b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1b84) {
            ctx->pc = 0x2F1B98u;
            goto label_2f1b98;
        }
    }
    ctx->pc = 0x2F1B8Cu;
    // 0x2f1b8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2F1B8Cu;
    {
        const bool branch_taken_0x2f1b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B8Cu;
        // 0x2f1b90: 0xae270000  sw          $a3, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1b8c) {
            ctx->pc = 0x2F1BA8u;
            goto label_2f1ba8;
        }
    }
    ctx->pc = 0x2F1B94u;
    // 0x2f1b94: 0x0  nop
    ctx->pc = 0x2f1b94u;
    // NOP
label_2f1b98:
    // 0x2f1b98: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2f1b98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2f1b9c: 0x28e20014  slti        $v0, $a3, 0x14
    ctx->pc = 0x2f1b9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2f1ba0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2F1BA0u;
    {
        const bool branch_taken_0x2f1ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1BA0u;
        // 0x2f1ba4: 0x2508009c  addiu       $t0, $t0, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1ba0) {
            ctx->pc = 0x2F1B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1b48;
        }
    }
    ctx->pc = 0x2F1BA8u;
label_2f1ba8:
    // 0x2f1ba8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2f1ba8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2f1bac: 0x2aa10002  slti        $at, $s5, 0x2
    ctx->pc = 0x2f1bacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f1bb0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x2f1bb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x2f1bb4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2f1bb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2f1bb8: 0x1420ffc6  bnez        $at, . + 4 + (-0x3A << 2)
    ctx->pc = 0x2F1BB8u;
    {
        const bool branch_taken_0x2f1bb8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1BB8u;
        // 0x2f1bbc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1bb8) {
            ctx->pc = 0x2F1AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1ad4;
        }
    }
    ctx->pc = 0x2F1BC0u;
    // 0x2f1bc0: 0x8f82a13c  lw          $v0, -0x5EC4($gp)
    ctx->pc = 0x2f1bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943036)));
    // 0x2f1bc4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f1bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f1bc8: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x2F1BC8u;
    {
        const bool branch_taken_0x2f1bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1BC8u;
        // 0x2f1bcc: 0xaf82a13c  sw          $v0, -0x5EC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1bc8) {
            ctx->pc = 0x2F1E2Cu;
            goto label_2f1e2c;
        }
    }
    ctx->pc = 0x2F1BD0u;
label_2f1bd0:
    // 0x2f1bd0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1bd4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2f1bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f1bd8: 0x8c4290c0  lw          $v0, -0x6F40($v0)
    ctx->pc = 0x2f1bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3990C0u));
    // 0x2f1bdc: 0x104300aa  beq         $v0, $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x2F1BDCu;
    {
        const bool branch_taken_0x2f1bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f1bdc) {
            ctx->pc = 0x2F1E88u;
            goto label_2f1e88;
        }
    }
    ctx->pc = 0x2F1BE4u;
    // 0x2f1be4: 0x8f82a13c  lw          $v0, -0x5EC4($gp)
    ctx->pc = 0x2f1be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943036)));
    // 0x2f1be8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f1be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f1bec: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x2F1BECu;
    {
        const bool branch_taken_0x2f1bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1BECu;
        // 0x2f1bf0: 0xaf82a13c  sw          $v0, -0x5EC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1bec) {
            ctx->pc = 0x2F1E2Cu;
            goto label_2f1e2c;
        }
    }
    ctx->pc = 0x2F1BF4u;
label_2f1bf4:
    // 0x2f1bf4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1bf8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2f1bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f1bfc: 0x8c4290c4  lw          $v0, -0x6F3C($v0)
    ctx->pc = 0x2f1bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3990C4u));
    // 0x2f1c00: 0x104300be  beq         $v0, $v1, . + 4 + (0xBE << 2)
    ctx->pc = 0x2F1C00u;
    {
        const bool branch_taken_0x2f1c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f1c00) {
            ctx->pc = 0x2F1EFCu;
            goto label_2f1efc;
        }
    }
    ctx->pc = 0x2F1C08u;
    // 0x2f1c08: 0x8f82a13c  lw          $v0, -0x5EC4($gp)
    ctx->pc = 0x2f1c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943036)));
    // 0x2f1c0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f1c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f1c10: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x2F1C10u;
    {
        const bool branch_taken_0x2f1c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1C10u;
        // 0x2f1c14: 0xaf82a13c  sw          $v0, -0x5EC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1c10) {
            ctx->pc = 0x2F1E2Cu;
            goto label_2f1e2c;
        }
    }
    ctx->pc = 0x2F1C18u;
label_2f1c18:
    // 0x2f1c18: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1c1c: 0x8c43adf8  lw          $v1, -0x5208($v0)
    ctx->pc = 0x2f1c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CADF8u));
    // 0x2f1c20: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1c24: 0x8c42adfc  lw          $v0, -0x5204($v0)
    ctx->pc = 0x2f1c24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CADFCu));
    // 0x2f1c28: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2f1c28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f1c2c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F1C2Cu;
    {
        const bool branch_taken_0x2f1c2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1C2Cu;
        // 0x2f1c30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1c2c) {
            ctx->pc = 0x2F1C38u;
            goto label_2f1c38;
        }
    }
    ctx->pc = 0x2F1C34u;
    // 0x2f1c34: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2f1c34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f1c38:
    // 0x2f1c38: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1c3c: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f1c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f1c40: 0x8c4890c0  lw          $t0, -0x6F40($v0)
    ctx->pc = 0x2f1c40u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3990C0u));
    // 0x2f1c44: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f1c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f1c48: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x2f1c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x2f1c4c: 0x2484ae68  addiu       $a0, $a0, -0x5198
    ctx->pc = 0x2f1c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946408));
    // 0x2f1c50: 0x24a5ae00  addiu       $a1, $a1, -0x5200
    ctx->pc = 0x2f1c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946304));
    // 0x2f1c54: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x2f1c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2f1c58: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1c5c: 0xac68ae60  sw          $t0, -0x51A0($v1)
    ctx->pc = 0x2f1c5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5CAE60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CAE60u, _value); } while (0);
    // 0x2f1c60: 0x8c4790c4  lw          $a3, -0x6F3C($v0)
    ctx->pc = 0x2f1c60u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3990C4u));
    // 0x2f1c64: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1c68: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2F1C68u;
    SET_GPR_U32(ctx, 31, 0x2F1C70u);
    ctx->pc = 0x2F1C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1C68u;
    // 0x2f1c6c: 0xac47ae64  sw          $a3, -0x519C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294946404), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2F1C68u, 0x2F1C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1C70u;
label_2f1c70:
    // 0x2f1c70: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f1c70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f1c74: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x2f1c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x2f1c78: 0x2484ae98  addiu       $a0, $a0, -0x5168
    ctx->pc = 0x2f1c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946456));
    // 0x2f1c7c: 0x24a5ae30  addiu       $a1, $a1, -0x51D0
    ctx->pc = 0x2f1c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946352));
    // 0x2f1c80: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2F1C80u;
    SET_GPR_U32(ctx, 31, 0x2F1C88u);
    ctx->pc = 0x2F1C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1C80u;
    // 0x2f1c84: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2F1C80u, 0x2F1C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1C88u;
label_2f1c88:
    // 0x2f1c88: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2F1C88u;
    {
        const bool branch_taken_0x2f1c88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1c88) {
            ctx->pc = 0x2F1D34u;
            goto label_2f1d34;
        }
    }
    ctx->pc = 0x2F1C90u;
    // 0x2f1c90: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1c94: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f1c94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f1c98: 0x109080  sll         $s2, $s0, 2
    ctx->pc = 0x2f1c98u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2f1c9c: 0x244290c0  addiu       $v0, $v0, -0x6F40
    ctx->pc = 0x2f1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938816));
    // 0x2f1ca0: 0x528821  addu        $s1, $v0, $s2
    ctx->pc = 0x2f1ca0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2f1ca4: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f1ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f1ca8: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x2f1ca8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f1cac: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1cb0: 0x2442adf0  addiu       $v0, $v0, -0x5210
    ctx->pc = 0x2f1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946288));
    // 0x2f1cb4: 0x2484aed8  addiu       $a0, $a0, -0x5128
    ctx->pc = 0x2f1cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946520));
    // 0x2f1cb8: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x2f1cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2f1cbc: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x2f1cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2f1cc0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2f1cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f1cc4: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1cc8: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x2f1cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2f1ccc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2f1cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2f1cd0: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2f1cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2f1cd4: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x2f1cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2f1cd8: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2f1cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2f1cdc: 0xe54021  addu        $t0, $a3, $a1
    ctx->pc = 0x2f1cdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2f1ce0: 0x8d070034  lw          $a3, 0x34($t0)
    ctx->pc = 0x2f1ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x2f1ce4: 0x25050044  addiu       $a1, $t0, 0x44
    ctx->pc = 0x2f1ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 68));
    // 0x2f1ce8: 0xac67aec8  sw          $a3, -0x5138($v1)
    ctx->pc = 0x2f1ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294946504), GPR_U32(ctx, 7));
    // 0x2f1cec: 0x8d030038  lw          $v1, 0x38($t0)
    ctx->pc = 0x2f1cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 56)));
    // 0x2f1cf0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2F1CF0u;
    SET_GPR_U32(ctx, 31, 0x2F1CF8u);
    ctx->pc = 0x2F1CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1CF0u;
    // 0x2f1cf4: 0xac43aecc  sw          $v1, -0x5134($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294946508), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2F1CF0u, 0x2F1CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1CF8u;
label_2f1cf8:
    // 0x2f1cf8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2f1cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f1cfc: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f1cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f1d00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f1d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f1d04: 0x2484af04  addiu       $a0, $a0, -0x50FC
    ctx->pc = 0x2f1d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946564));
    // 0x2f1d08: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x2f1d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2f1d0c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2f1d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f1d10: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f1d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f1d14: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f1d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f1d18: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f1d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f1d1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f1d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f1d20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1d24: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2F1D24u;
    SET_GPR_U32(ctx, 31, 0x2F1D2Cu);
    ctx->pc = 0x2F1D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1D24u;
    // 0x2f1d28: 0x24450070  addiu       $a1, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2F1D24u, 0x2F1D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1D2Cu;
label_2f1d2c:
    // 0x2f1d2c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2F1D2Cu;
    {
        const bool branch_taken_0x2f1d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1d2c) {
            ctx->pc = 0x2F1DD0u;
            goto label_2f1dd0;
        }
    }
    ctx->pc = 0x2F1D34u;
label_2f1d34:
    // 0x2f1d34: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1d38: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f1d38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f1d3c: 0x109080  sll         $s2, $s0, 2
    ctx->pc = 0x2f1d3cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2f1d40: 0x244290c0  addiu       $v0, $v0, -0x6F40
    ctx->pc = 0x2f1d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938816));
    // 0x2f1d44: 0x528821  addu        $s1, $v0, $s2
    ctx->pc = 0x2f1d44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2f1d48: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f1d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f1d4c: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x2f1d4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f1d50: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1d54: 0x2442adf0  addiu       $v0, $v0, -0x5210
    ctx->pc = 0x2f1d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946288));
    // 0x2f1d58: 0x2484aed8  addiu       $a0, $a0, -0x5128
    ctx->pc = 0x2f1d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946520));
    // 0x2f1d5c: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x2f1d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2f1d60: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x2f1d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2f1d64: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2f1d64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f1d68: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1d6c: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x2f1d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2f1d70: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2f1d70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2f1d74: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2f1d74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2f1d78: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x2f1d78u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2f1d7c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2f1d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2f1d80: 0xe54021  addu        $t0, $a3, $a1
    ctx->pc = 0x2f1d80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2f1d84: 0x8d070038  lw          $a3, 0x38($t0)
    ctx->pc = 0x2f1d84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 56)));
    // 0x2f1d88: 0x25050070  addiu       $a1, $t0, 0x70
    ctx->pc = 0x2f1d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 112));
    // 0x2f1d8c: 0xac67aec8  sw          $a3, -0x5138($v1)
    ctx->pc = 0x2f1d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294946504), GPR_U32(ctx, 7));
    // 0x2f1d90: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x2f1d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x2f1d94: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2F1D94u;
    SET_GPR_U32(ctx, 31, 0x2F1D9Cu);
    ctx->pc = 0x2F1D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1D94u;
    // 0x2f1d98: 0xac43aecc  sw          $v1, -0x5134($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294946508), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2F1D94u, 0x2F1D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1D9Cu;
label_2f1d9c:
    // 0x2f1d9c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2f1d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f1da0: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f1da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f1da4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f1da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f1da8: 0x2484af04  addiu       $a0, $a0, -0x50FC
    ctx->pc = 0x2f1da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946564));
    // 0x2f1dac: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x2f1dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2f1db0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2f1db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f1db4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f1db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f1db8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f1db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f1dbc: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f1dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f1dc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f1dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f1dc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1dc8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2F1DC8u;
    SET_GPR_U32(ctx, 31, 0x2F1DD0u);
    ctx->pc = 0x2F1DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1DC8u;
    // 0x2f1dcc: 0x24450044  addiu       $a1, $v0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2F1DC8u, 0x2F1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1DD0u;
label_2f1dd0:
    // 0x2f1dd0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1dd4: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f1dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f1dd8: 0x244290c0  addiu       $v0, $v0, -0x6F40
    ctx->pc = 0x2f1dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938816));
    // 0x2f1ddc: 0xaf80a13c  sw          $zero, -0x5EC4($gp)
    ctx->pc = 0x2f1ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943036), GPR_U32(ctx, 0));
    // 0x2f1de0: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x2f1de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2f1de4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2f1de4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f1de8: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1dec: 0x2442adf0  addiu       $v0, $v0, -0x5210
    ctx->pc = 0x2f1decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946288));
    // 0x2f1df0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2f1df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2f1df4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2f1df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f1df8: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x2f1df8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2f1dfc: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f1dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f1e00: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2f1e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2f1e04: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2f1e04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f1e08: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x2f1e08u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2f1e0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f1e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f1e10: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2f1e10u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f1e14: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x2f1e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2f1e18: 0x8cc5003c  lw          $a1, 0x3C($a2)
    ctx->pc = 0x2f1e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 60)));
    // 0x2f1e1c: 0xac85aed0  sw          $a1, -0x5130($a0)
    ctx->pc = 0x2f1e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294946512), GPR_U32(ctx, 5));
    // 0x2f1e20: 0x8cc40040  lw          $a0, 0x40($a2)
    ctx->pc = 0x2f1e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x2f1e24: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2F1E24u;
    {
        const bool branch_taken_0x2f1e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E24u;
        // 0x2f1e28: 0xac64aed4  sw          $a0, -0x512C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294946516), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1e24) {
            ctx->pc = 0x2F1F70u;
            goto label_2f1f70;
        }
    }
    ctx->pc = 0x2F1E2Cu;
label_2f1e2c:
    // 0x2f1e2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f1e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f1e30:
    // 0x2f1e30: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2F1E30u;
    {
        const bool branch_taken_0x2f1e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E30u;
        // 0x2f1e34: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1e30) {
            ctx->pc = 0x2F1F74u;
            goto label_2f1f74;
        }
    }
    ctx->pc = 0x2F1E38u;
label_2f1e38:
    // 0x2f1e38: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2f1e38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2f1e3c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2f1e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f1e40: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2f1e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2f1e44: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x2f1e44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2f1e48: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x2f1e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2f1e4c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2f1e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f1e50: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2f1e50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2f1e54: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2f1e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f1e58: 0x8c63003c  lw          $v1, 0x3C($v1)
    ctx->pc = 0x2f1e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x2f1e5c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f1e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f1e60: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2f1e60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2f1e64: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2f1e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f1e68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1e6c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2f1e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2f1e70: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2f1e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f1e74: 0x2841270f  slti        $at, $v0, 0x270F
    ctx->pc = 0x2f1e74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9999) ? 1 : 0);
    // 0x2f1e78: 0x1020ff27  beqz        $at, . + 4 + (-0xD9 << 2)
    ctx->pc = 0x2F1E78u;
    {
        const bool branch_taken_0x2f1e78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1e78) {
            ctx->pc = 0x2F1B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1b18;
        }
    }
    ctx->pc = 0x2F1E80u;
    // 0x2f1e80: 0x1000ff29  b           . + 4 + (-0xD7 << 2)
    ctx->pc = 0x2F1E80u;
    {
        const bool branch_taken_0x2f1e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E80u;
        // 0x2f1e84: 0xae340000  sw          $s4, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1e80) {
            ctx->pc = 0x2F1B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1b28;
        }
    }
    ctx->pc = 0x2F1E88u;
label_2f1e88:
    // 0x2f1e88: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1e8c: 0x8c44adf0  lw          $a0, -0x5210($v0)
    ctx->pc = 0x2f1e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CADF0u));
    // 0x2f1e90: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x2f1e90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x2f1e94: 0xc243890  jal         func_90E240
    ctx->pc = 0x2F1E94u;
    SET_GPR_U32(ctx, 31, 0x2F1E9Cu);
    ctx->pc = 0x2F1E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1E94u;
    // 0x2f1e98: 0x24c690c0  addiu       $a2, $a2, -0x6F40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x90E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x90E240u, 0x2F1E94u, 0x2F1E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1E9Cu;
label_2f1e9c:
    // 0x2f1e9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f1e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f1ea0: 0x1443ffe2  bne         $v0, $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2F1EA0u;
    {
        const bool branch_taken_0x2f1ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f1ea0) {
            ctx->pc = 0x2F1E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1e2c;
        }
    }
    ctx->pc = 0x2F1EA8u;
    // 0x2f1ea8: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1eac: 0x8f83a13c  lw          $v1, -0x5EC4($gp)
    ctx->pc = 0x2f1eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943036)));
    // 0x2f1eb0: 0xac40adf8  sw          $zero, -0x5208($v0)
    ctx->pc = 0x2f1eb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5CADF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CADF8u, _value); } while (0);
    // 0x2f1eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f1eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1eb8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1ebc: 0x24060098  addiu       $a2, $zero, 0x98
    ctx->pc = 0x2f1ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x2f1ec0: 0x8c4490c0  lw          $a0, -0x6F40($v0)
    ctx->pc = 0x2f1ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3990C0u));
    // 0x2f1ec4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f1ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2f1ec8: 0xaf83a13c  sw          $v1, -0x5EC4($gp)
    ctx->pc = 0x2f1ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943036), GPR_U32(ctx, 3));
    // 0x2f1ecc: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1ed0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f1ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f1ed4: 0x8c42adf0  lw          $v0, -0x5210($v0)
    ctx->pc = 0x2f1ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294946288)));
    // 0x2f1ed8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f1ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f1edc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f1edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f1ee0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f1ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f1ee4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f1ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f1ee8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1eec: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2F1EECu;
    SET_GPR_U32(ctx, 31, 0x2F1EF4u);
    ctx->pc = 0x2F1EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1EECu;
    // 0x2f1ef0: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2F1EECu, 0x2F1EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1EF4u;
label_2f1ef4:
    // 0x2f1ef4: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x2F1EF4u;
    {
        const bool branch_taken_0x2f1ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1ef4) {
            ctx->pc = 0x2F1E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1e2c;
        }
    }
    ctx->pc = 0x2F1EFCu;
label_2f1efc:
    // 0x2f1efc: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1f00: 0x3c06003a  lui         $a2, 0x3A
    ctx->pc = 0x2f1f00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)58 << 16));
    // 0x2f1f04: 0x8c44adf4  lw          $a0, -0x520C($v0)
    ctx->pc = 0x2f1f04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5CADF4u));
    // 0x2f1f08: 0xc243890  jal         func_90E240
    ctx->pc = 0x2F1F08u;
    SET_GPR_U32(ctx, 31, 0x2F1F10u);
    ctx->pc = 0x2F1F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1F08u;
    // 0x2f1f0c: 0x24c690c4  addiu       $a2, $a2, -0x6F3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938820));
    ctx->in_delay_slot = false;
    ctx->pc = 0x90E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x90E240u, 0x2F1F08u, 0x2F1F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1F10u;
label_2f1f10:
    // 0x2f1f10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f1f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f1f14: 0x1443ffc5  bne         $v0, $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x2F1F14u;
    {
        const bool branch_taken_0x2f1f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f1f14) {
            ctx->pc = 0x2F1E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1e2c;
        }
    }
    ctx->pc = 0x2F1F1Cu;
    // 0x2f1f1c: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1f20: 0x8f83a13c  lw          $v1, -0x5EC4($gp)
    ctx->pc = 0x2f1f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943036)));
    // 0x2f1f24: 0xac40adfc  sw          $zero, -0x5204($v0)
    ctx->pc = 0x2f1f24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5CADFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CADFCu, _value); } while (0);
    // 0x2f1f28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f1f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1f2c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f1f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f1f30: 0x24060098  addiu       $a2, $zero, 0x98
    ctx->pc = 0x2f1f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x2f1f34: 0x8c4490c4  lw          $a0, -0x6F3C($v0)
    ctx->pc = 0x2f1f34u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3990C4u));
    // 0x2f1f38: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f1f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2f1f3c: 0xaf83a13c  sw          $v1, -0x5EC4($gp)
    ctx->pc = 0x2f1f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943036), GPR_U32(ctx, 3));
    // 0x2f1f40: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1f44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f1f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f1f48: 0x8c42adf4  lw          $v0, -0x520C($v0)
    ctx->pc = 0x2f1f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294946292)));
    // 0x2f1f4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f1f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f1f50: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f1f50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f1f54: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f1f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f1f58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f1f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f1f5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1f60: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2F1F60u;
    SET_GPR_U32(ctx, 31, 0x2F1F68u);
    ctx->pc = 0x2F1F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1F60u;
    // 0x2f1f64: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2F1F60u, 0x2F1F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1F68u;
label_2f1f68:
    // 0x2f1f68: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x2F1F68u;
    {
        const bool branch_taken_0x2f1f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1f68) {
            ctx->pc = 0x2F1E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f1e2c;
        }
    }
    ctx->pc = 0x2F1F70u;
label_2f1f70:
    // 0x2f1f70: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2f1f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2f1f74:
    // 0x2f1f74: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f1f74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f1f78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f1f78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f1f7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f1f7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f1f80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f1f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f1f84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f1f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f1f88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f1f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f1f8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f1f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f1f90: 0x3e00008  jr          $ra
    ctx->pc = 0x2F1F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F90u;
        // 0x2f1f94: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1F98u;
    // 0x2f1f98: 0x0  nop
    ctx->pc = 0x2f1f98u;
    // NOP
    // 0x2f1f9c: 0x0  nop
    ctx->pc = 0x2f1f9cu;
    // NOP
    // 0x2f1fa0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x2f1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2f1fa4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2f1fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2f1fa8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2f1fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f1fac: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1fb0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2f1fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f1fb4: 0x2442ae00  addiu       $v0, $v0, -0x5200
    ctx->pc = 0x2f1fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946304));
    // 0x2f1fb8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2f1fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f1fbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f1fc0: 0x806fb52  j           func_1BED48
    ctx->pc = 0x2F1FC0u;
    ctx->pc = 0x2F1FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1FC0u;
    // 0x2f1fc4: 0x2445000c  addiu       $a1, $v0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    sub_001BED48_0x1bed48(rdram, ctx, runtime); return;
    ctx->pc = 0x2F1FC8u;
    // 0x2f1fc8: 0x0  nop
    ctx->pc = 0x2f1fc8u;
    // NOP
    // 0x2f1fcc: 0x0  nop
    ctx->pc = 0x2f1fccu;
    // NOP
    // 0x2f1fd0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x2f1fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2f1fd4: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x2f1fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2f1fd8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2f1fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f1fdc: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f1fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f1fe0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2f1fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f1fe4: 0x2442ae00  addiu       $v0, $v0, -0x5200
    ctx->pc = 0x2f1fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946304));
    // 0x2f1fe8: 0x806fb52  j           func_1BED48
    ctx->pc = 0x2F1FE8u;
    ctx->pc = 0x2F1FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1FE8u;
    // 0x2f1fec: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    sub_001BED48_0x1bed48(rdram, ctx, runtime); return;
    ctx->pc = 0x2F1FF0u;
label_2f1ff0:
    // 0x2f1ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f1ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f1ff4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x2f1ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x2f1ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f1ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f1ffc: 0x8c670a50  lw          $a3, 0xA50($v1)
    ctx->pc = 0x2f1ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2f2000: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2f2000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f2004: 0x10e30003  beq         $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2004u;
    {
        const bool branch_taken_0x2f2004 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f2004) {
            ctx->pc = 0x2F2014u;
            goto label_2f2014;
        }
    }
    ctx->pc = 0x2F200Cu;
label_2f200c:
    // 0x2f200c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2F200Cu;
    {
        const bool branch_taken_0x2f200c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F200Cu;
        // 0x2f2010: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f200c) {
            ctx->pc = 0x2F2058u;
            goto label_2f2058;
        }
    }
    ctx->pc = 0x2F2014u;
label_2f2014:
    // 0x2f2014: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f2014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f2018: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f2018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f201c: 0x2442adf0  addiu       $v0, $v0, -0x5210
    ctx->pc = 0x2f201cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946288));
    // 0x2f2020: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2f2020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2024: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2f2024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f2028: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x2f2028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f202c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2f202cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f2030: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f2030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f2034: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f2034u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f2038: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f203c: 0x24c50004  addiu       $a1, $a2, 0x4
    ctx->pc = 0x2f203cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2f2040: 0x2406009c  addiu       $a2, $zero, 0x9C
    ctx->pc = 0x2f2040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x2f2044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2048: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2F2048u;
    SET_GPR_U32(ctx, 31, 0x2F2050u);
    ctx->pc = 0x2F204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2048u;
    // 0x2f204c: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2F2048u, 0x2F2050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2050u;
label_2f2050:
    // 0x2f2050: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2F2050u;
    {
        const bool branch_taken_0x2f2050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f2050) {
            ctx->pc = 0x2F200Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f200c;
        }
    }
    ctx->pc = 0x2F2058u;
label_2f2058:
    // 0x2f2058: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2058u;
        // 0x2f205c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2060u;
label_2f2060:
    // 0x2f2060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f2060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f2064: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f2064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f2068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f206c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2F206Cu;
    SET_GPR_U32(ctx, 31, 0x2F2074u);
    ctx->pc = 0x2F2070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F206Cu;
    // 0x2f2070: 0x8c44adf0  lw          $a0, -0x5210($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294946288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2F206Cu, 0x2F2074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2074u;
label_2f2074:
    // 0x2f2074: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x2f2074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x2f2078: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2F2078u;
    SET_GPR_U32(ctx, 31, 0x2F2080u);
    ctx->pc = 0x2F207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2078u;
    // 0x2f207c: 0x8c44adf4  lw          $a0, -0x520C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294946292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2F2078u, 0x2F2080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2080u;
label_2f2080:
    // 0x2f2080: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x2f2080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2f2084: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f2084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f2088: 0xac80adf0  sw          $zero, -0x5210($a0)
    ctx->pc = 0x2f2088u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5CADF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CADF0u, _value); } while (0);
    // 0x2f208c: 0xac60adf4  sw          $zero, -0x520C($v1)
    ctx->pc = 0x2f208cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5CADF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CADF4u, _value); } while (0);
    // 0x2f2090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f2090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f2094: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2094u;
        // 0x2f2098: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F209Cu;
    // 0x2f209c: 0x0  nop
    ctx->pc = 0x2f209cu;
    // NOP
    // 0x2f20a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f20a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f20a4: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f20a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f20a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f20a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f20ac: 0x8c63adf0  lw          $v1, -0x5210($v1)
    ctx->pc = 0x2f20acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CADF0u));
    // 0x2f20b0: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F20B0u;
    {
        const bool branch_taken_0x2f20b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f20b0) {
            ctx->pc = 0x2F20B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F20B0u;
            // 0x2f20b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F20D0u;
            goto label_2f20d0;
        }
    }
    ctx->pc = 0x2F20B8u;
label_2f20b8:
    // 0x2f20b8: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f20b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f20bc: 0x8c63adf4  lw          $v1, -0x520C($v1)
    ctx->pc = 0x2f20bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5CADF4u));
    // 0x2f20c0: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F20C0u;
    {
        const bool branch_taken_0x2f20c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f20c0) {
            ctx->pc = 0x2F20C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F20C0u;
            // 0x2f20c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F20E4u;
            goto label_2f20e4;
        }
    }
    ctx->pc = 0x2F20C8u;
label_2f20c8:
    // 0x2f20c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2F20C8u;
    {
        const bool branch_taken_0x2f20c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F20CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20C8u;
        // 0x2f20cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f20c8) {
            ctx->pc = 0x2F20F8u;
            goto label_2f20f8;
        }
    }
    ctx->pc = 0x2F20D0u;
label_2f20d0:
    // 0x2f20d0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2F20D0u;
    SET_GPR_U32(ctx, 31, 0x2F20D8u);
    ctx->pc = 0x2F20D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F20D0u;
    // 0x2f20d4: 0x24050c30  addiu       $a1, $zero, 0xC30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2F20D0u, 0x2F20D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F20D8u;
label_2f20d8:
    // 0x2f20d8: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f20d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f20dc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2F20DCu;
    {
        const bool branch_taken_0x2f20dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F20E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20DCu;
        // 0x2f20e0: 0xac62adf0  sw          $v0, -0x5210($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294946288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f20dc) {
            ctx->pc = 0x2F20B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f20b8;
        }
    }
    ctx->pc = 0x2F20E4u;
label_2f20e4:
    // 0x2f20e4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2F20E4u;
    SET_GPR_U32(ctx, 31, 0x2F20ECu);
    ctx->pc = 0x2F20E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F20E4u;
    // 0x2f20e8: 0x24050c30  addiu       $a1, $zero, 0xC30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2F20E4u, 0x2F20ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F20ECu;
label_2f20ec:
    // 0x2f20ec: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x2f20ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x2f20f0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2F20F0u;
    {
        const bool branch_taken_0x2f20f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F20F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20F0u;
        // 0x2f20f4: 0xac62adf4  sw          $v0, -0x520C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294946292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f20f0) {
            ctx->pc = 0x2F20C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f20c8;
        }
    }
    ctx->pc = 0x2F20F8u;
label_2f20f8:
    // 0x2f20f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F20F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20F8u;
        // 0x2f20fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F20F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2100u;
}
