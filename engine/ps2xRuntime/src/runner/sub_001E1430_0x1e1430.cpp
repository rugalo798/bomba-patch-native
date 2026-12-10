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

// Function: sub_001E1430
// Address: 0x1e1430 - 0x1e1580
void sub_001E1430_0x1e1430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1430_0x1e1430");
#endif

    switch (ctx->pc) {
        case 0x1e1474u: goto label_1e1474;
        case 0x1e1484u: goto label_1e1484;
        case 0x1e14acu: goto label_1e14ac;
        case 0x1e1558u: goto label_1e1558;
        case 0x1e1560u: goto label_1e1560;
        default: break;
    }

    ctx->pc = 0x1e1430u;

    // 0x1e1430: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e1430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e1434: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e1434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1438: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e1438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e143c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e143cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e1440: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e1440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e1444: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e1444u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1448: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e1448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e144c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1e144cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1450: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e1450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e1454: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e1454u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1458: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1458u;
    {
        const bool branch_taken_0x1e1458 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1458u;
        // 0x1e145c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1458) {
            ctx->pc = 0x1E1474u;
            goto label_1e1474;
        }
    }
    ctx->pc = 0x1E1460u;
    // 0x1e1460: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e1460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1464: 0x52820004  beql        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1464u;
    {
        const bool branch_taken_0x1e1464 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e1464) {
            ctx->pc = 0x1E1468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1464u;
            // 0x1e1468: 0x24120100  addiu       $s2, $zero, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1478u;
            goto label_1e1478;
        }
    }
    ctx->pc = 0x1E146Cu;
    // 0x1e146c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E146Cu;
    {
        const bool branch_taken_0x1e146c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E146Cu;
        // 0x1e1470: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e146c) {
            ctx->pc = 0x1E147Cu;
            goto label_1e147c;
        }
    }
    ctx->pc = 0x1E1474u;
label_1e1474:
    // 0x1e1474: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x1e1474u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1e1478:
    // 0x1e1478: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x1e1478u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1e147c:
    // 0x1e147c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1E147Cu;
    SET_GPR_U32(ctx, 31, 0x1E1484u);
    ctx->pc = 0x1E1480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E147Cu;
    // 0x1e1480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1E147Cu, 0x1E1484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1484u;
label_1e1484:
    // 0x1e1484: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1e1484u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e1488: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e1488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e148c: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x1E148Cu;
    {
        const bool branch_taken_0x1e148c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E148Cu;
        // 0x1e1490: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e148c) {
            ctx->pc = 0x1E1548u;
            goto label_1e1548;
        }
    }
    ctx->pc = 0x1E1494u;
    // 0x1e1494: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e1494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1e1498: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e149c: 0x2442bb00  addiu       $v0, $v0, -0x4500
    ctx->pc = 0x1e149cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949632));
    // 0x1e14a0: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1e14a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e14a4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1e14a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e14a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e14a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e14ac:
    // 0x1e14ac: 0x12830004  beq         $s4, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E14ACu;
    {
        const bool branch_taken_0x1e14ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14ACu;
        // 0x1e14b0: 0x30aa00ff  andi        $t2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14ac) {
            ctx->pc = 0x1E14C0u;
            goto label_1e14c0;
        }
    }
    ctx->pc = 0x1E14B4u;
    // 0x1e14b4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E14B4u;
    {
        const bool branch_taken_0x1e14b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E14B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14B4u;
        // 0x1e14b8: 0x314700ff  andi        $a3, $t2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14b4) {
            ctx->pc = 0x1E14F8u;
            goto label_1e14f8;
        }
    }
    ctx->pc = 0x1E14BCu;
    // 0x1e14bc: 0x0  nop
    ctx->pc = 0x1e14bcu;
    // NOP
label_1e14c0:
    // 0x1e14c0: 0x5410004  bgez        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E14C0u;
    {
        const bool branch_taken_0x1e14c0 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1E14C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14C0u;
        // 0x1e14c4: 0x3149001f  andi        $t1, $t2, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14c0) {
            ctx->pc = 0x1E14D4u;
            goto label_1e14d4;
        }
    }
    ctx->pc = 0x1E14C8u;
    // 0x1e14c8: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E14C8u;
    {
        const bool branch_taken_0x1e14c8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e14c8) {
            ctx->pc = 0x1E14D4u;
            goto label_1e14d4;
        }
    }
    ctx->pc = 0x1E14D0u;
    // 0x1e14d0: 0x2529ffe0  addiu       $t1, $t1, -0x20
    ctx->pc = 0x1e14d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967264));
label_1e14d4:
    // 0x1e14d4: 0x5210003  bgez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E14D4u;
    {
        const bool branch_taken_0x1e14d4 = (GPR_S64(ctx, 9) >= 0);
        ctx->pc = 0x1E14D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14D4u;
        // 0x1e14d8: 0x938c3  sra         $a3, $t1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14d4) {
            ctx->pc = 0x1E14E4u;
            goto label_1e14e4;
        }
    }
    ctx->pc = 0x1E14DCu;
    // 0x1e14dc: 0x25270007  addiu       $a3, $t1, 0x7
    ctx->pc = 0x1e14dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 7));
    // 0x1e14e0: 0x738c3  sra         $a3, $a3, 3
    ctx->pc = 0x1e14e0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 3));
label_1e14e4:
    // 0x1e14e4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e14e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e14e8: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1e14e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e14ec: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e14ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e14f0: 0x1473821  addu        $a3, $t2, $a3
    ctx->pc = 0x1e14f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x1e14f4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x1e14f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1e14f8:
    // 0x1e14f8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x1e14f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1e14fc: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e14fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e1500: 0x2673821  addu        $a3, $s3, $a3
    ctx->pc = 0x1e1500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 7)));
    // 0x1e1504: 0x90eb0000  lbu         $t3, 0x0($a3)
    ctx->pc = 0x1e1504u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e1508: 0x90ea0001  lbu         $t2, 0x1($a3)
    ctx->pc = 0x1e1508u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1e150c: 0x90e90002  lbu         $t1, 0x2($a3)
    ctx->pc = 0x1e150cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1e1510: 0x90e70003  lbu         $a3, 0x3($a3)
    ctx->pc = 0x1e1510u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1e1514: 0xa08b0000  sb          $t3, 0x0($a0)
    ctx->pc = 0x1e1514u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e1518: 0xa08a0001  sb          $t2, 0x1($a0)
    ctx->pc = 0x1e1518u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e151c: 0xa0890002  sb          $t1, 0x2($a0)
    ctx->pc = 0x1e151cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x1e1520: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x1e1520u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e1524: 0x90870003  lbu         $a3, 0x3($a0)
    ctx->pc = 0x1e1524u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1e1528: 0x50e80003  beql        $a3, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1528u;
    {
        const bool branch_taken_0x1e1528 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x1e1528) {
            ctx->pc = 0x1E152Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1528u;
            // 0x1e152c: 0xa0860003  sb          $a2, 0x3($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1538u;
            goto label_1e1538;
        }
    }
    ctx->pc = 0x1E1530u;
    // 0x1e1530: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x1e1530u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1e1534: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x1e1534u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
label_1e1538:
    // 0x1e1538: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e1538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e153c: 0xb2382a  slt         $a3, $a1, $s2
    ctx->pc = 0x1e153cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e1540: 0x14e0ffda  bnez        $a3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1E1540u;
    {
        const bool branch_taken_0x1e1540 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1540u;
        // 0x1e1544: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1540) {
            ctx->pc = 0x1E14ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e14ac;
        }
    }
    ctx->pc = 0x1E1548u;
label_1e1548:
    // 0x1e1548: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e1548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e154c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e154cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1550: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1E1550u;
    SET_GPR_U32(ctx, 31, 0x1E1558u);
    ctx->pc = 0x1E1554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1550u;
    // 0x1e1554: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1E1550u, 0x1E1558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1558u;
label_1e1558:
    // 0x1e1558: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E1558u;
    SET_GPR_U32(ctx, 31, 0x1E1560u);
    ctx->pc = 0x1E155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1558u;
    // 0x1e155c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E1558u, 0x1E1560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1560u;
label_1e1560:
    // 0x1e1560: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e1560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1564: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e1564u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1568: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e1568u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e156c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e156cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1570: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e1570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1574: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e1574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1578: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1578u;
        // 0x1e157c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1580u;
}
