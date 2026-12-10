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

// Function: sub_002C1340
// Address: 0x2c1340 - 0x2c1450
void sub_002C1340_0x2c1340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1340_0x2c1340");
#endif

    switch (ctx->pc) {
        case 0x2c1354u: goto label_2c1354;
        case 0x2c1360u: goto label_2c1360;
        case 0x2c1368u: goto label_2c1368;
        case 0x2c1390u: goto label_2c1390;
        case 0x2c13a0u: goto label_2c13a0;
        case 0x2c13a8u: goto label_2c13a8;
        case 0x2c13e8u: goto label_2c13e8;
        case 0x2c13f8u: goto label_2c13f8;
        case 0x2c1400u: goto label_2c1400;
        case 0x2c1410u: goto label_2c1410;
        case 0x2c1420u: goto label_2c1420;
        case 0x2c1430u: goto label_2c1430;
        default: break;
    }

    ctx->pc = 0x2c1340u;

    // 0x2c1340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c1340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c1344: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2c1344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2c1348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c134c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C134Cu;
    SET_GPR_U32(ctx, 31, 0x2C1354u);
    ctx->pc = 0x2C1350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C134Cu;
    // 0x2c1350: 0x34440029  ori         $a0, $v0, 0x29 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C134Cu, 0x2C1354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1354u;
label_2c1354:
    // 0x2c1354: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2c1354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2c1358: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C1358u;
    SET_GPR_U32(ctx, 31, 0x2C1360u);
    ctx->pc = 0x2C135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1358u;
    // 0x2c135c: 0x34440107  ori         $a0, $v0, 0x107 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)263);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C1358u, 0x2C1360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1360u;
label_2c1360:
    // 0x2c1360: 0xc098c20  jal         func_263080
    ctx->pc = 0x2C1360u;
    SET_GPR_U32(ctx, 31, 0x2C1368u);
    ctx->pc = 0x263080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263080u, 0x2C1360u, 0x2C1368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1368u;
label_2c1368:
    // 0x2c1368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c136c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C136Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C136Cu;
        // 0x2c1370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C136Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1374u;
    // 0x2c1374: 0x0  nop
    ctx->pc = 0x2c1374u;
    // NOP
    // 0x2c1378: 0x0  nop
    ctx->pc = 0x2c1378u;
    // NOP
    // 0x2c137c: 0x0  nop
    ctx->pc = 0x2c137cu;
    // NOP
    // 0x2c1380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c1380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c1384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1388: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2C1388u;
    SET_GPR_U32(ctx, 31, 0x2C1390u);
    ctx->pc = 0x2C138Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1388u;
    // 0x2c138c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2C1388u, 0x2C1390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1390u;
label_2c1390:
    // 0x2c1390: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1390u;
    {
        const bool branch_taken_0x2c1390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1390) {
            ctx->pc = 0x2C1394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1390u;
            // 0x2c1394: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C13A0u;
            goto label_2c13a0;
        }
    }
    ctx->pc = 0x2C1398u;
    // 0x2c1398: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1398u;
    {
        const bool branch_taken_0x2c1398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1398u;
        // 0x2c139c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1398) {
            ctx->pc = 0x2C13ACu;
            goto label_2c13ac;
        }
    }
    ctx->pc = 0x2C13A0u;
label_2c13a0:
    // 0x2c13a0: 0xc098ec8  jal         func_263B20
    ctx->pc = 0x2C13A0u;
    SET_GPR_U32(ctx, 31, 0x2C13A8u);
    ctx->pc = 0x2C13A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C13A0u;
    // 0x2c13a4: 0x240501f4  addiu       $a1, $zero, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263B20u, 0x2C13A0u, 0x2C13A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C13A8u;
label_2c13a8:
    // 0x2c13a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c13a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c13ac:
    // 0x2c13ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c13acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c13b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C13B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C13B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C13B0u;
        // 0x2c13b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C13B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C13B8u;
    // 0x2c13b8: 0x0  nop
    ctx->pc = 0x2c13b8u;
    // NOP
    // 0x2c13bc: 0x0  nop
    ctx->pc = 0x2c13bcu;
    // NOP
    // 0x2c13c0: 0x8098c2c  j           func_2630B0
    ctx->pc = 0x2C13C0u;
    ctx->pc = 0x2C13C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C13C0u;
    // 0x2c13c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    sub_002630B0_0x2630b0(rdram, ctx, runtime); return;
    ctx->pc = 0x2C13C8u;
    // 0x2c13c8: 0x0  nop
    ctx->pc = 0x2c13c8u;
    // NOP
    // 0x2c13cc: 0x0  nop
    ctx->pc = 0x2c13ccu;
    // NOP
    // 0x2c13d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c13d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c13d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c13d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c13d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c13d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c13dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c13dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c13e0: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2C13E0u;
    SET_GPR_U32(ctx, 31, 0x2C13E8u);
    ctx->pc = 0x2C13E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C13E0u;
    // 0x2c13e4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2C13E0u, 0x2C13E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C13E8u;
label_2c13e8:
    // 0x2c13e8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C13E8u;
    {
        const bool branch_taken_0x2c13e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c13e8) {
            ctx->pc = 0x2C13ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C13E8u;
            // 0x2c13ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C13F8u;
            goto label_2c13f8;
        }
    }
    ctx->pc = 0x2C13F0u;
    // 0x2c13f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C13F0u;
    {
        const bool branch_taken_0x2c13f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C13F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C13F0u;
        // 0x2c13f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c13f0) {
            ctx->pc = 0x2C1420u;
            goto label_2c1420;
        }
    }
    ctx->pc = 0x2C13F8u;
label_2c13f8:
    // 0x2c13f8: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2C13F8u;
    SET_GPR_U32(ctx, 31, 0x2C1400u);
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2C13F8u, 0x2C1400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1400u;
label_2c1400:
    // 0x2c1400: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1400u;
    {
        const bool branch_taken_0x2c1400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1400) {
            ctx->pc = 0x2C1404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1400u;
            // 0x2c1404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1410u;
            goto label_2c1410;
        }
    }
    ctx->pc = 0x2C1408u;
    // 0x2c1408: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C1408u;
    {
        const bool branch_taken_0x2c1408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1408u;
        // 0x2c140c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1408) {
            ctx->pc = 0x2C1420u;
            goto label_2c1420;
        }
    }
    ctx->pc = 0x2C1410u;
label_2c1410:
    // 0x2c1410: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c1410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c1414: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2c1414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c1418: 0xc098e3c  jal         func_2638F0
    ctx->pc = 0x2C1418u;
    SET_GPR_U32(ctx, 31, 0x2C1420u);
    ctx->pc = 0x2C141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1418u;
    // 0x2c141c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2638F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2638F0u, 0x2C1418u, 0x2C1420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1420u;
label_2c1420:
    // 0x2c1420: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c1420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1424: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c1424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1428: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1428u;
        // 0x2c142c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1430u;
label_2c1430:
    // 0x2c1430: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2c1430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2c1434: 0x8098fac  j           func_263EB0
    ctx->pc = 0x2C1434u;
    ctx->pc = 0x2C1438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1434u;
    // 0x2c1438: 0x34440119  ori         $a0, $v0, 0x119 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)281);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    sub_00263EB0_0x263eb0(rdram, ctx, runtime); return;
    ctx->pc = 0x2C143Cu;
    // 0x2c143c: 0x0  nop
    ctx->pc = 0x2c143cu;
    // NOP
    // 0x2c1440: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2c1440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2c1444: 0x8098fac  j           func_263EB0
    ctx->pc = 0x2C1444u;
    ctx->pc = 0x2C1448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1444u;
    // 0x2c1448: 0x34440118  ori         $a0, $v0, 0x118 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)280);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    sub_00263EB0_0x263eb0(rdram, ctx, runtime); return;
    ctx->pc = 0x2C144Cu;
    // 0x2c144c: 0x0  nop
    ctx->pc = 0x2c144cu;
    // NOP
    ctx->pc = 0x2c1450u;
}
