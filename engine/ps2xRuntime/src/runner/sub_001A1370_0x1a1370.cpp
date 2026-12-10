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

// Function: sub_001A1370
// Address: 0x1a1370 - 0x1a17a0
void sub_001A1370_0x1a1370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1370_0x1a1370");
#endif

    switch (ctx->pc) {
        case 0x1a13bcu: goto label_1a13bc;
        case 0x1a13d8u: goto label_1a13d8;
        case 0x1a1410u: goto label_1a1410;
        case 0x1a142cu: goto label_1a142c;
        case 0x1a1434u: goto label_1a1434;
        case 0x1a14d4u: goto label_1a14d4;
        case 0x1a14d8u: goto label_1a14d8;
        case 0x1a14fcu: goto label_1a14fc;
        case 0x1a1528u: goto label_1a1528;
        case 0x1a167cu: goto label_1a167c;
        case 0x1a16b8u: goto label_1a16b8;
        case 0x1a16d0u: goto label_1a16d0;
        case 0x1a16e0u: goto label_1a16e0;
        case 0x1a1710u: goto label_1a1710;
        case 0x1a172cu: goto label_1a172c;
        case 0x1a1764u: goto label_1a1764;
        case 0x1a176cu: goto label_1a176c;
        default: break;
    }

    ctx->pc = 0x1a1370u;

    // 0x1a1370: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1a1370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1a1374: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a1374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a1378: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a1378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a137c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a137cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a1380: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a1380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a1384: 0x24b70004  addiu       $s7, $a1, 0x4
    ctx->pc = 0x1a1384u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1a1388: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a1388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a138c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a138cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a1390: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a1390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a1394: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a1394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a1398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a1398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a139c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a139cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a13a0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1a13a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a13a4: 0x8c93000c  lw          $s3, 0xC($a0)
    ctx->pc = 0x1a13a4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1a13a8: 0x8cb50000  lw          $s5, 0x0($a1)
    ctx->pc = 0x1a13a8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a13ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a13acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a13b0: 0x24510020  addiu       $s1, $v0, 0x20
    ctx->pc = 0x1a13b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1a13b4: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A13B4u;
    SET_GPR_U32(ctx, 31, 0x1A13BCu);
    ctx->pc = 0x1A13B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A13B4u;
    // 0x1a13b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A13B4u, 0x1A13BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A13BCu;
label_1a13bc:
    // 0x1a13bc: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x1a13bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a13c0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1a13c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a13c4: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A13C4u;
    {
        const bool branch_taken_0x1a13c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13C4u;
        // 0x1a13c8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a13c4) {
            ctx->pc = 0x1A1470u;
            goto label_1a1470;
        }
    }
    ctx->pc = 0x1A13CCu;
    // 0x1a13cc: 0x26360004  addiu       $s6, $s1, 0x4
    ctx->pc = 0x1a13ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1a13d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a13d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a13d4: 0x138880  sll         $s1, $s3, 2
    ctx->pc = 0x1a13d4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1a13d8:
    // 0x1a13d8: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1a13d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a13dc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a13dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a13e0: 0x8c4323e4  lw          $v1, 0x23E4($v0)
    ctx->pc = 0x1a13e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3923E4u));
    // 0x1a13e4: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x1a13e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x1a13e8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1a13e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a13ec: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1a13ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1a13f0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a13f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a13f4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1a13f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1a13f8: 0x8c4223e4  lw          $v0, 0x23E4($v0)
    ctx->pc = 0x1a13f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3923E4u));
    // 0x1a13fc: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1a13fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a1400: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a1400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a1404: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x1A1404u;
    {
        const bool branch_taken_0x1a1404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1404) {
            ctx->pc = 0x1A16B8u;
            goto label_1a16b8;
        }
    }
    ctx->pc = 0x1A140Cu;
    // 0x1a140c: 0x0  nop
    ctx->pc = 0x1a140cu;
    // NOP
label_1a1410:
    // 0x1a1410: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a1410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a1414: 0x8c4223e4  lw          $v0, 0x23E4($v0)
    ctx->pc = 0x1a1414u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3923E4u));
    // 0x1a1418: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1a1418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a141c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a141cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a1420: 0x94620018  lhu         $v0, 0x18($v1)
    ctx->pc = 0x1a1420u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1a1424: 0xc04b268  jal         func_12C9A0
    ctx->pc = 0x1A1424u;
    SET_GPR_U32(ctx, 31, 0x1A142Cu);
    ctx->pc = 0x1A1428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1424u;
    // 0x1a1428: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C9A0u, 0x1A1424u, 0x1A142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A142Cu;
label_1a142c:
    // 0x1a142c: 0xc04b404  jal         func_12D010
    ctx->pc = 0x1A142Cu;
    SET_GPR_U32(ctx, 31, 0x1A1434u);
    ctx->pc = 0x1A1430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A142Cu;
    // 0x1a1430: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D010u, 0x1A142Cu, 0x1A1434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1434u;
label_1a1434:
    // 0x1a1434: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x1a1434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x1a1438: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a1438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a143c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1a143cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1440: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a1440u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a1444: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1a1444u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1a1448: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1a1448u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a144c: 0x8c6423ec  lw          $a0, 0x23EC($v1)
    ctx->pc = 0x1a144cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3923ECu));
    // 0x1a1450: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a1450u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a1454: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1a1454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1a1458: 0x290182a  slt         $v1, $s4, $s0
    ctx->pc = 0x1a1458u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a145c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1a145cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1a1460: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1a1460u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1a1464: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A1464u;
    {
        const bool branch_taken_0x1a1464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1464u;
        // 0x1a1468: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1464) {
            ctx->pc = 0x1A13D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a13d8;
        }
    }
    ctx->pc = 0x1A146Cu;
    // 0x1a146c: 0x0  nop
    ctx->pc = 0x1a146cu;
    // NOP
label_1a1470:
    // 0x1a1470: 0x2aa30002  slti        $v1, $s5, 0x2
    ctx->pc = 0x1a1470u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a1474: 0x14600094  bnez        $v1, . + 4 + (0x94 << 2)
    ctx->pc = 0x1A1474u;
    {
        const bool branch_taken_0x1a1474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1474) {
            ctx->pc = 0x1A16C8u;
            goto label_1a16c8;
        }
    }
    ctx->pc = 0x1A147Cu;
    // 0x1a147c: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x1a147cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1a1480: 0x8c6f0004  lw          $t7, 0x4($v1)
    ctx->pc = 0x1a1480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a1484: 0x11e00096  beqz        $t7, . + 4 + (0x96 << 2)
    ctx->pc = 0x1A1484u;
    {
        const bool branch_taken_0x1a1484 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1484) {
            ctx->pc = 0x1A16E0u;
            goto label_1a16e0;
        }
    }
    ctx->pc = 0x1A148Cu;
    // 0x1a148c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1a148cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a1490: 0x10200087  beqz        $at, . + 4 + (0x87 << 2)
    ctx->pc = 0x1A1490u;
    {
        const bool branch_taken_0x1a1490 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1490u;
        // 0x1a1494: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1490) {
            ctx->pc = 0x1A16B0u;
            goto label_1a16b0;
        }
    }
    ctx->pc = 0x1A1498u;
    // 0x1a1498: 0x2603fff8  addiu       $v1, $s0, -0x8
    ctx->pc = 0x1a1498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x1a149c: 0x2a010009  slti        $at, $s0, 0x9
    ctx->pc = 0x1a149cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1a14a0: 0x1420006f  bnez        $at, . + 4 + (0x6F << 2)
    ctx->pc = 0x1A14A0u;
    {
        const bool branch_taken_0x1a14a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A14A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14A0u;
        // 0x1a14a4: 0x7fa300a0  sq          $v1, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14a0) {
            ctx->pc = 0x1A1660u;
            goto label_1a1660;
        }
    }
    ctx->pc = 0x1A14A8u;
    // 0x1a14a8: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x1a14a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1a14ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a14acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a14b0: 0x14200087  bnez        $at, . + 4 + (0x87 << 2)
    ctx->pc = 0x1A14B0u;
    {
        const bool branch_taken_0x1a14b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14B0u;
        // 0x1a14b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14b0) {
            ctx->pc = 0x1A16D0u;
            goto label_1a16d0;
        }
    }
    ctx->pc = 0x1A14B8u;
    // 0x1a14b8: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1a14b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1a14bc: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1a14bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1a14c0: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x1a14c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1a14c4: 0x10200082  beqz        $at, . + 4 + (0x82 << 2)
    ctx->pc = 0x1A14C4u;
    {
        const bool branch_taken_0x1a14c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a14c4) {
            ctx->pc = 0x1A16D0u;
            goto label_1a16d0;
        }
    }
    ctx->pc = 0x1A14CCu;
    // 0x1a14cc: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x1A14CCu;
    {
        const bool branch_taken_0x1a14cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A14D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14CCu;
        // 0x1a14d0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14cc) {
            ctx->pc = 0x1A16D0u;
            goto label_1a16d0;
        }
    }
    ctx->pc = 0x1A14D4u;
label_1a14d4:
    // 0x1a14d4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1a14d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_1a14d8:
    // 0x1a14d8: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x1a14d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1a14dc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A14DCu;
    {
        const bool branch_taken_0x1a14dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A14E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14DCu;
        // 0x1a14e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14dc) {
            ctx->pc = 0x1A14F0u;
            goto label_1a14f0;
        }
    }
    ctx->pc = 0x1A14E4u;
    // 0x1a14e4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A14E4u;
    {
        const bool branch_taken_0x1a14e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a14e4) {
            ctx->pc = 0x1A14F0u;
            goto label_1a14f0;
        }
    }
    ctx->pc = 0x1A14ECu;
    // 0x1a14ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a14ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a14f0:
    // 0x1a14f0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A14F0u;
    {
        const bool branch_taken_0x1a14f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a14f0) {
            ctx->pc = 0x1A14FCu;
            goto label_1a14fc;
        }
    }
    ctx->pc = 0x1A14F8u;
    // 0x1a14f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a14f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a14fc:
    // 0x1a14fc: 0x10a00058  beqz        $a1, . + 4 + (0x58 << 2)
    ctx->pc = 0x1A14FCu;
    {
        const bool branch_taken_0x1a14fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a14fc) {
            ctx->pc = 0x1A1660u;
            goto label_1a1660;
        }
    }
    ctx->pc = 0x1A1504u;
    // 0x1a1504: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x1a1504u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1508: 0x3c170039  lui         $s7, 0x39
    ctx->pc = 0x1a1508u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)57 << 16));
    // 0x1a150c: 0x3c190039  lui         $t9, 0x39
    ctx->pc = 0x1a150cu;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)57 << 16));
    // 0x1a1510: 0x3c180039  lui         $t8, 0x39
    ctx->pc = 0x1a1510u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)57 << 16));
    // 0x1a1514: 0x3c160039  lui         $s6, 0x39
    ctx->pc = 0x1a1514u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)57 << 16));
    // 0x1a1518: 0x3c150039  lui         $s5, 0x39
    ctx->pc = 0x1a1518u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)57 << 16));
    // 0x1a151c: 0x3c140039  lui         $s4, 0x39
    ctx->pc = 0x1a151cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)57 << 16));
    // 0x1a1520: 0x3c120039  lui         $s2, 0x39
    ctx->pc = 0x1a1520u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)57 << 16));
    // 0x1a1524: 0x3c1e0039  lui         $fp, 0x39
    ctx->pc = 0x1a1524u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)57 << 16));
label_1a1528:
    // 0x1a1528: 0x8dc30000  lw          $v1, 0x0($t6)
    ctx->pc = 0x1a1528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a152c: 0x26650001  addiu       $a1, $s3, 0x1
    ctx->pc = 0x1a152cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1a1530: 0x54880  sll         $t1, $a1, 2
    ctx->pc = 0x1a1530u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a1534: 0x26640002  addiu       $a0, $s3, 0x2
    ctx->pc = 0x1a1534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1a1538: 0x44080  sll         $t0, $a0, 2
    ctx->pc = 0x1a1538u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a153c: 0x26650003  addiu       $a1, $s3, 0x3
    ctx->pc = 0x1a153cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
    // 0x1a1540: 0x53880  sll         $a3, $a1, 2
    ctx->pc = 0x1a1540u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a1544: 0x26640004  addiu       $a0, $s3, 0x4
    ctx->pc = 0x1a1544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1a1548: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x1a1548u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a154c: 0x26650005  addiu       $a1, $s3, 0x5
    ctx->pc = 0x1a154cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 5));
    // 0x1a1550: 0x26640006  addiu       $a0, $s3, 0x6
    ctx->pc = 0x1a1550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 6));
    // 0x1a1554: 0x135880  sll         $t3, $s3, 2
    ctx->pc = 0x1a1554u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1a1558: 0x6f1821  addu        $v1, $v1, $t7
    ctx->pc = 0x1a1558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x1a155c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1a155cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a1560: 0xadc30000  sw          $v1, 0x0($t6)
    ctx->pc = 0x1a1560u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 3));
    // 0x1a1564: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a1564u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a1568: 0x8eea23f0  lw          $t2, 0x23F0($s7)
    ctx->pc = 0x1a1568u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 9200)));
    // 0x1a156c: 0x26630007  addiu       $v1, $s3, 0x7
    ctx->pc = 0x1a156cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 7));
    // 0x1a1570: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a1570u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a1574: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a1574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a1578: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1a1578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a157c: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x1a157cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1a1580: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1a1580u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1a1584: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x1a1584u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1a1588: 0xad4c0000  sw          $t4, 0x0($t2)
    ctx->pc = 0x1a1588u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 12));
    // 0x1a158c: 0x8dca0004  lw          $t2, 0x4($t6)
    ctx->pc = 0x1a158cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1a1590: 0x1b1882a  slt         $s1, $t5, $s1
    ctx->pc = 0x1a1590u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1a1594: 0x14f5021  addu        $t2, $t2, $t7
    ctx->pc = 0x1a1594u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1a1598: 0xadca0004  sw          $t2, 0x4($t6)
    ctx->pc = 0x1a1598u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 10));
    // 0x1a159c: 0x8f2b23f0  lw          $t3, 0x23F0($t9)
    ctx->pc = 0x1a159cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 25), 9200)));
    // 0x1a15a0: 0x8dca0004  lw          $t2, 0x4($t6)
    ctx->pc = 0x1a15a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1a15a4: 0x1694821  addu        $t1, $t3, $t1
    ctx->pc = 0x1a15a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1a15a8: 0xad2a0000  sw          $t2, 0x0($t1)
    ctx->pc = 0x1a15a8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
    // 0x1a15ac: 0x8dc90008  lw          $t1, 0x8($t6)
    ctx->pc = 0x1a15acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1a15b0: 0x12f4821  addu        $t1, $t1, $t7
    ctx->pc = 0x1a15b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1a15b4: 0xadc90008  sw          $t1, 0x8($t6)
    ctx->pc = 0x1a15b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 9));
    // 0x1a15b8: 0x8f0923f0  lw          $t1, 0x23F0($t8)
    ctx->pc = 0x1a15b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 9200)));
    // 0x1a15bc: 0x8dca0008  lw          $t2, 0x8($t6)
    ctx->pc = 0x1a15bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1a15c0: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x1a15c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x1a15c4: 0xad0a0000  sw          $t2, 0x0($t0)
    ctx->pc = 0x1a15c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 10));
    // 0x1a15c8: 0x8dc8000c  lw          $t0, 0xC($t6)
    ctx->pc = 0x1a15c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1a15cc: 0x10f4021  addu        $t0, $t0, $t7
    ctx->pc = 0x1a15ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x1a15d0: 0xadc8000c  sw          $t0, 0xC($t6)
    ctx->pc = 0x1a15d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 8));
    // 0x1a15d4: 0x8ec823f0  lw          $t0, 0x23F0($s6)
    ctx->pc = 0x1a15d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 9200)));
    // 0x1a15d8: 0x8dc9000c  lw          $t1, 0xC($t6)
    ctx->pc = 0x1a15d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1a15dc: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1a15dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1a15e0: 0xace90000  sw          $t1, 0x0($a3)
    ctx->pc = 0x1a15e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 9));
    // 0x1a15e4: 0x8dc70010  lw          $a3, 0x10($t6)
    ctx->pc = 0x1a15e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1a15e8: 0xef3821  addu        $a3, $a3, $t7
    ctx->pc = 0x1a15e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    // 0x1a15ec: 0xadc70010  sw          $a3, 0x10($t6)
    ctx->pc = 0x1a15ecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 7));
    // 0x1a15f0: 0x8ea723f0  lw          $a3, 0x23F0($s5)
    ctx->pc = 0x1a15f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 9200)));
    // 0x1a15f4: 0x8dc80010  lw          $t0, 0x10($t6)
    ctx->pc = 0x1a15f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1a15f8: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1a15f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1a15fc: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x1a15fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
    // 0x1a1600: 0x8dc60014  lw          $a2, 0x14($t6)
    ctx->pc = 0x1a1600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x1a1604: 0xcf3021  addu        $a2, $a2, $t7
    ctx->pc = 0x1a1604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x1a1608: 0xadc60014  sw          $a2, 0x14($t6)
    ctx->pc = 0x1a1608u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 6));
    // 0x1a160c: 0x8e8623f0  lw          $a2, 0x23F0($s4)
    ctx->pc = 0x1a160cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 9200)));
    // 0x1a1610: 0x8dc70014  lw          $a3, 0x14($t6)
    ctx->pc = 0x1a1610u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x1a1614: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1a1614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a1618: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x1a1618u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x1a161c: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1a161cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x1a1620: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1a1620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1a1624: 0xadc50018  sw          $a1, 0x18($t6)
    ctx->pc = 0x1a1624u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 5));
    // 0x1a1628: 0x8e4523f0  lw          $a1, 0x23F0($s2)
    ctx->pc = 0x1a1628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 9200)));
    // 0x1a162c: 0x8dc60018  lw          $a2, 0x18($t6)
    ctx->pc = 0x1a162cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x1a1630: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1a1630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1a1634: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1a1634u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1a1638: 0x8dc4001c  lw          $a0, 0x1C($t6)
    ctx->pc = 0x1a1638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x1a163c: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1a163cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1a1640: 0xadc4001c  sw          $a0, 0x1C($t6)
    ctx->pc = 0x1a1640u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 4));
    // 0x1a1644: 0x8fc423f0  lw          $a0, 0x23F0($fp)
    ctx->pc = 0x1a1644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 9200)));
    // 0x1a1648: 0x8dc5001c  lw          $a1, 0x1C($t6)
    ctx->pc = 0x1a1648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x1a164c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a164cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a1650: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x1a1650u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x1a1654: 0x1620ffb4  bnez        $s1, . + 4 + (-0x4C << 2)
    ctx->pc = 0x1A1654u;
    {
        const bool branch_taken_0x1a1654 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1654u;
        // 0x1a1658: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1654) {
            ctx->pc = 0x1A1528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1528;
        }
    }
    ctx->pc = 0x1A165Cu;
    // 0x1a165c: 0x0  nop
    ctx->pc = 0x1a165cu;
    // NOP
label_1a1660:
    // 0x1a1660: 0x1b0082a  slt         $at, $t5, $s0
    ctx->pc = 0x1a1660u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a1664: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A1664u;
    {
        const bool branch_taken_0x1a1664 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1664) {
            ctx->pc = 0x1A16B0u;
            goto label_1a16b0;
        }
    }
    ctx->pc = 0x1A166Cu;
    // 0x1a166c: 0xd1880  sll         $v1, $t5, 2
    ctx->pc = 0x1a166cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1a1670: 0x133880  sll         $a3, $s3, 2
    ctx->pc = 0x1a1670u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1a1674: 0x1e34021  addu        $t0, $t7, $v1
    ctx->pc = 0x1a1674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x1a1678: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a1678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
label_1a167c:
    // 0x1a167c: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x1a167cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1a1680: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1a1680u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1a1684: 0x1b0202a  slt         $a0, $t5, $s0
    ctx->pc = 0x1a1684u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a1688: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1a1688u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1a168c: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1a168cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1a1690: 0xad050000  sw          $a1, 0x0($t0)
    ctx->pc = 0x1a1690u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 5));
    // 0x1a1694: 0x8c6523f0  lw          $a1, 0x23F0($v1)
    ctx->pc = 0x1a1694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9200)));
    // 0x1a1698: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x1a1698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1a169c: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1a169cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1a16a0: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1a16a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1a16a4: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x1a16a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x1a16a8: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A16A8u;
    {
        const bool branch_taken_0x1a16a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16A8u;
        // 0x1a16ac: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16a8) {
            ctx->pc = 0x1A167Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a167c;
        }
    }
    ctx->pc = 0x1A16B0u;
label_1a16b0:
    // 0x1a16b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A16B0u;
    {
        const bool branch_taken_0x1a16b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A16B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16B0u;
        // 0x1a16b4: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16b0) {
            ctx->pc = 0x1A16E4u;
            goto label_1a16e4;
        }
    }
    ctx->pc = 0x1A16B8u;
label_1a16b8:
    // 0x1a16b8: 0x8f829bd0  lw          $v0, -0x6430($gp)
    ctx->pc = 0x1a16b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941648)));
    // 0x1a16bc: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x1A16BCu;
    {
        const bool branch_taken_0x1a16bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16BCu;
        // 0x1a16c0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16bc) {
            ctx->pc = 0x1A1410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1410;
        }
    }
    ctx->pc = 0x1A16C4u;
    // 0x1a16c4: 0x0  nop
    ctx->pc = 0x1a16c4u;
    // NOP
label_1a16c8:
    // 0x1a16c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A16C8u;
    {
        const bool branch_taken_0x1a16c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a16c8) {
            ctx->pc = 0x1A16E0u;
            goto label_1a16e0;
        }
    }
    ctx->pc = 0x1A16D0u;
label_1a16d0:
    // 0x1a16d0: 0x1060ff8a  beqz        $v1, . + 4 + (-0x76 << 2)
    ctx->pc = 0x1A16D0u;
    {
        const bool branch_taken_0x1a16d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a16d0) {
            ctx->pc = 0x1A14FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a14fc;
        }
    }
    ctx->pc = 0x1A16D8u;
    // 0x1a16d8: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x1A16D8u;
    {
        const bool branch_taken_0x1a16d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A16DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16D8u;
        // 0x1a16dc: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16d8) {
            ctx->pc = 0x1A14D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a14d8;
        }
    }
    ctx->pc = 0x1A16E0u;
label_1a16e0:
    // 0x1a16e0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a16e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1a16e4:
    // 0x1a16e4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a16e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a16e8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a16e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a16ec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a16ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a16f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a16f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a16f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a16f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a16f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a16f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a16fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a16fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a1700: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a1700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1704: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1708: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1708u;
        // 0x1a170c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1710u;
label_1a1710:
    // 0x1a1710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a1710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a1714: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a1714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a1718: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a1718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a171c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a171cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1720: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a1720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a1724: 0x246300c0  addiu       $v1, $v1, 0xC0
    ctx->pc = 0x1a1724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
    // 0x1a1728: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a172c:
    // 0x1a172c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1a172cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1a1730: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x1a1730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x1a1734: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x1a1734u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x1a1738: 0x28820023  slti        $v0, $a0, 0x23
    ctx->pc = 0x1a1738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a173c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x1a173cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x1a1740: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1a1740u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1a1744: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1a1744u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1a1748: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x1a1748u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x1a174c: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x1a174cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x1a1750: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1A1750u;
    {
        const bool branch_taken_0x1a1750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1750u;
        // 0x1a1754: 0x2463001c  addiu       $v1, $v1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1750) {
            ctx->pc = 0x1A172Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a172c;
        }
    }
    ctx->pc = 0x1A1758u;
    // 0x1a1758: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x1a1758u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x1a175c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a175cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1760: 0x26310150  addiu       $s1, $s1, 0x150
    ctx->pc = 0x1a1760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
label_1a1764:
    // 0x1a1764: 0xc06860c  jal         func_1A1830
    ctx->pc = 0x1A1764u;
    SET_GPR_U32(ctx, 31, 0x1A176Cu);
    ctx->pc = 0x1A1768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1764u;
    // 0x1a1768: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1830u, 0x1A1764u, 0x1A176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A176Cu;
label_1a176c:
    // 0x1a176c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a176cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a1770: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x1a1770u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1a1774: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x1a1774u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a1778: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A1778u;
    {
        const bool branch_taken_0x1a1778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1778) {
            ctx->pc = 0x1A1764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1764;
        }
    }
    ctx->pc = 0x1A1780u;
    // 0x1a1780: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a1780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a1784: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a1784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1788: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a178c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A178Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A178Cu;
        // 0x1a1790: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A178Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1794u;
    // 0x1a1794: 0x0  nop
    ctx->pc = 0x1a1794u;
    // NOP
    // 0x1a1798: 0x0  nop
    ctx->pc = 0x1a1798u;
    // NOP
    // 0x1a179c: 0x0  nop
    ctx->pc = 0x1a179cu;
    // NOP
    ctx->pc = 0x1a17a0u;
}
