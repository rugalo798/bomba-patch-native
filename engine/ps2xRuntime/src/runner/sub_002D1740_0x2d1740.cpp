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

// Function: sub_002D1740
// Address: 0x2d1740 - 0x2d19f0
void sub_002D1740_0x2d1740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D1740_0x2d1740");
#endif

    switch (ctx->pc) {
        case 0x2d17acu: goto label_2d17ac;
        case 0x2d17b8u: goto label_2d17b8;
        case 0x2d17e8u: goto label_2d17e8;
        case 0x2d17ecu: goto label_2d17ec;
        case 0x2d180cu: goto label_2d180c;
        case 0x2d181cu: goto label_2d181c;
        case 0x2d1828u: goto label_2d1828;
        case 0x2d1830u: goto label_2d1830;
        case 0x2d1848u: goto label_2d1848;
        case 0x2d1854u: goto label_2d1854;
        case 0x2d1884u: goto label_2d1884;
        case 0x2d1888u: goto label_2d1888;
        case 0x2d18a8u: goto label_2d18a8;
        case 0x2d18b8u: goto label_2d18b8;
        case 0x2d18c4u: goto label_2d18c4;
        case 0x2d18d0u: goto label_2d18d0;
        case 0x2d18d8u: goto label_2d18d8;
        case 0x2d18e4u: goto label_2d18e4;
        case 0x2d1908u: goto label_2d1908;
        case 0x2d1918u: goto label_2d1918;
        case 0x2d1924u: goto label_2d1924;
        case 0x2d193cu: goto label_2d193c;
        case 0x2d1944u: goto label_2d1944;
        case 0x2d194cu: goto label_2d194c;
        case 0x2d1958u: goto label_2d1958;
        case 0x2d1960u: goto label_2d1960;
        case 0x2d1984u: goto label_2d1984;
        case 0x2d1994u: goto label_2d1994;
        case 0x2d19a0u: goto label_2d19a0;
        case 0x2d19b8u: goto label_2d19b8;
        case 0x2d19c0u: goto label_2d19c0;
        case 0x2d19c8u: goto label_2d19c8;
        case 0x2d19d4u: goto label_2d19d4;
        case 0x2d19dcu: goto label_2d19dc;
        default: break;
    }

    ctx->pc = 0x2d1740u;

    // 0x2d1740: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d1740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d1744: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d1744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d1748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d1748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d174c: 0x4a00062  bltz        $a1, . + 4 + (0x62 << 2)
    ctx->pc = 0x2D174Cu;
    {
        const bool branch_taken_0x2d174c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2D1750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D174Cu;
        // 0x2d1750: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d174c) {
            ctx->pc = 0x2D18D8u;
            goto label_2d18d8;
        }
    }
    ctx->pc = 0x2D1754u;
    // 0x2d1754: 0x28a1001d  slti        $at, $a1, 0x1D
    ctx->pc = 0x2d1754u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x2d1758: 0x1020005f  beqz        $at, . + 4 + (0x5F << 2)
    ctx->pc = 0x2D1758u;
    {
        const bool branch_taken_0x2d1758 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1758) {
            ctx->pc = 0x2D18D8u;
            goto label_2d18d8;
        }
    }
    ctx->pc = 0x2D1760u;
    // 0x2d1760: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x2d1760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x2d1764: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2d1764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2d1768: 0x2842001a  slti        $v0, $v0, 0x1A
    ctx->pc = 0x2d1768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x2d176c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D176Cu;
    {
        const bool branch_taken_0x2d176c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d176c) {
            ctx->pc = 0x2D1770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D176Cu;
            // 0x2d1770: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D177Cu;
            goto label_2d177c;
        }
    }
    ctx->pc = 0x2D1774u;
    // 0x2d1774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d1774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1778: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2d1778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2d177c:
    // 0x2d177c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d177cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d1780: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d1780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1784: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d1784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d1788: 0x54620029  bnel        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2D1788u;
    {
        const bool branch_taken_0x2d1788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d1788) {
            ctx->pc = 0x2D178Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1788u;
            // 0x2d178c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1830u;
            goto label_2d1830;
        }
    }
    ctx->pc = 0x2D1790u;
    // 0x2d1790: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2d1790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2d1794: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1798: 0x244259b0  addiu       $v0, $v0, 0x59B0
    ctx->pc = 0x2d1798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22960));
    // 0x2d179c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d179cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d17a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d17a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d17a4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D17A4u;
    SET_GPR_U32(ctx, 31, 0x2D17ACu);
    ctx->pc = 0x2D17A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D17A4u;
    // 0x2d17a8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D17A4u, 0x2D17ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D17ACu;
label_2d17ac:
    // 0x2d17ac: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2d17acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d17b0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D17B0u;
    {
        const bool branch_taken_0x2d17b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D17B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D17B0u;
        // 0x2d17b4: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d17b0) {
            ctx->pc = 0x2D17D4u;
            goto label_2d17d4;
        }
    }
    ctx->pc = 0x2D17B8u;
label_2d17b8:
    // 0x2d17b8: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d17b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d17bc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d17bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d17c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d17c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d17c4: 0x0  nop
    ctx->pc = 0x2d17c4u;
    // NOP
    // 0x2d17c8: 0x0  nop
    ctx->pc = 0x2d17c8u;
    // NOP
    // 0x2d17cc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D17CCu;
    {
        const bool branch_taken_0x2d17cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d17cc) {
            ctx->pc = 0x2D17B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d17b8;
        }
    }
    ctx->pc = 0x2D17D4u;
label_2d17d4:
    // 0x2d17d4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d17d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d17d8: 0x50800042  beql        $a0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x2D17D8u;
    {
        const bool branch_taken_0x2d17d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d17d8) {
            ctx->pc = 0x2D17DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D17D8u;
            // 0x2d17dc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D18E4u;
            goto label_2d18e4;
        }
    }
    ctx->pc = 0x2D17E0u;
    // 0x2d17e0: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2D17E0u;
    SET_GPR_U32(ctx, 31, 0x2D17E8u);
    ctx->pc = 0x2D17E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D17E0u;
    // 0x2d17e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2D17E0u, 0x2D17E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D17E8u;
label_2d17e8:
    // 0x2d17e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d17e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d17ec:
    // 0x2d17ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d17ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d17f0: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2d17f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2d17f4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2d17f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2d17f8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d17f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d17fc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d17fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d1800: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d1800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d1804: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D1804u;
    SET_GPR_U32(ctx, 31, 0x2D180Cu);
    ctx->pc = 0x2D1808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1804u;
    // 0x2d1808: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D1804u, 0x2D180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D180Cu;
label_2d180c:
    // 0x2d180c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d180cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1810: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2d1810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2d1814: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D1814u;
    SET_GPR_U32(ctx, 31, 0x2D181Cu);
    ctx->pc = 0x2D1818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1814u;
    // 0x2d1818: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D1814u, 0x2D181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D181Cu;
label_2d181c:
    // 0x2d181c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d181cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1820: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D1820u;
    SET_GPR_U32(ctx, 31, 0x2D1828u);
    ctx->pc = 0x2D1824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1820u;
    // 0x2d1824: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D1820u, 0x2D1828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1828u;
label_2d1828:
    // 0x2d1828: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2D1828u;
    {
        const bool branch_taken_0x2d1828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1828u;
        // 0x2d182c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1828) {
            ctx->pc = 0x2D18C8u;
            goto label_2d18c8;
        }
    }
    ctx->pc = 0x2D1830u;
label_2d1830:
    // 0x2d1830: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1834: 0x24425930  addiu       $v0, $v0, 0x5930
    ctx->pc = 0x2d1834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22832));
    // 0x2d1838: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d1838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d183c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d183cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d1840: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D1840u;
    SET_GPR_U32(ctx, 31, 0x2D1848u);
    ctx->pc = 0x2D1844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1840u;
    // 0x2d1844: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D1840u, 0x2D1848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1848u;
label_2d1848:
    // 0x2d1848: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x2d1848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2d184c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D184Cu;
    {
        const bool branch_taken_0x2d184c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D184Cu;
        // 0x2d1850: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d184c) {
            ctx->pc = 0x2D1870u;
            goto label_2d1870;
        }
    }
    ctx->pc = 0x2D1854u;
label_2d1854:
    // 0x2d1854: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d1854u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d1858: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d1858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d185c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d185cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d1860: 0x0  nop
    ctx->pc = 0x2d1860u;
    // NOP
    // 0x2d1864: 0x0  nop
    ctx->pc = 0x2d1864u;
    // NOP
    // 0x2d1868: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D1868u;
    {
        const bool branch_taken_0x2d1868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1868) {
            ctx->pc = 0x2D1854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1854;
        }
    }
    ctx->pc = 0x2D1870u;
label_2d1870:
    // 0x2d1870: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1874: 0x5080003a  beql        $a0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x2D1874u;
    {
        const bool branch_taken_0x2d1874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1874) {
            ctx->pc = 0x2D1878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1874u;
            // 0x2d1878: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1960u;
            goto label_2d1960;
        }
    }
    ctx->pc = 0x2D187Cu;
    // 0x2d187c: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2D187Cu;
    SET_GPR_U32(ctx, 31, 0x2D1884u);
    ctx->pc = 0x2D1880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D187Cu;
    // 0x2d1880: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2D187Cu, 0x2D1884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1884u;
label_2d1884:
    // 0x2d1884: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d1884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d1888:
    // 0x2d1888: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d188c: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2d188cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2d1890: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2d1890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2d1894: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d1894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d1898: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d1898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d189c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d189cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d18a0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D18A0u;
    SET_GPR_U32(ctx, 31, 0x2D18A8u);
    ctx->pc = 0x2D18A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D18A0u;
    // 0x2d18a4: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D18A0u, 0x2D18A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D18A8u;
label_2d18a8:
    // 0x2d18a8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d18a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d18ac: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2d18acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2d18b0: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D18B0u;
    SET_GPR_U32(ctx, 31, 0x2D18B8u);
    ctx->pc = 0x2D18B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D18B0u;
    // 0x2d18b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D18B0u, 0x2D18B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D18B8u;
label_2d18b8:
    // 0x2d18b8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d18b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d18bc: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D18BCu;
    SET_GPR_U32(ctx, 31, 0x2D18C4u);
    ctx->pc = 0x2D18C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D18BCu;
    // 0x2d18c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D18BCu, 0x2D18C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D18C4u;
label_2d18c4:
    // 0x2d18c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d18c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d18c8:
    // 0x2d18c8: 0xc0b467c  jal         func_2D19F0
    ctx->pc = 0x2D18C8u;
    SET_GPR_U32(ctx, 31, 0x2D18D0u);
    ctx->pc = 0x2D19F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D19F0u, 0x2D18C8u, 0x2D18D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D18D0u;
label_2d18d0:
    // 0x2d18d0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2D18D0u;
    {
        const bool branch_taken_0x2d18d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D18D0u;
        // 0x2d18d4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d18d0) {
            ctx->pc = 0x2D19E0u;
            goto label_2d19e0;
        }
    }
    ctx->pc = 0x2D18D8u;
label_2d18d8:
    // 0x2d18d8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2d18d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d18dc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2D18DCu;
    {
        const bool branch_taken_0x2d18dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D18E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D18DCu;
        // 0x2d18e0: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d18dc) {
            ctx->pc = 0x2D19DCu;
            goto label_2d19dc;
        }
    }
    ctx->pc = 0x2D18E4u;
label_2d18e4:
    // 0x2d18e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d18e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d18e8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d18e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d18ec: 0x54830002  bnel        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D18ECu;
    {
        const bool branch_taken_0x2d18ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d18ec) {
            ctx->pc = 0x2D18F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D18ECu;
            // 0x2d18f0: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D18F8u;
            goto label_2d18f8;
        }
    }
    ctx->pc = 0x2D18F4u;
    // 0x2d18f4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2d18f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2d18f8:
    // 0x2d18f8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2d18f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2d18fc: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2d18fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d1900: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2D1900u;
    SET_GPR_U32(ctx, 31, 0x2D1908u);
    ctx->pc = 0x2D1904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1900u;
    // 0x2d1904: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2D1900u, 0x2D1908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1908u;
label_2d1908:
    // 0x2d1908: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2d1908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2d190c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d190cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1910: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2D1910u;
    SET_GPR_U32(ctx, 31, 0x2D1918u);
    ctx->pc = 0x2D1914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1910u;
    // 0x2d1914: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2D1910u, 0x2D1918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1918u;
label_2d1918:
    // 0x2d1918: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d191c: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2D191Cu;
    SET_GPR_U32(ctx, 31, 0x2D1924u);
    ctx->pc = 0x2D1920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D191Cu;
    // 0x2d1920: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2D191Cu, 0x2D1924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1924u;
label_2d1924:
    // 0x2d1924: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2d1924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2d1928: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D1928u;
    {
        const bool branch_taken_0x2d1928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1928) {
            ctx->pc = 0x2D192Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1928u;
            // 0x2d192c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1944u;
            goto label_2d1944;
        }
    }
    ctx->pc = 0x2D1930u;
    // 0x2d1930: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d1930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1934: 0xc081858  jal         func_206160
    ctx->pc = 0x2D1934u;
    SET_GPR_U32(ctx, 31, 0x2D193Cu);
    ctx->pc = 0x2D1938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1934u;
    // 0x2d1938: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D1934u, 0x2D193Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D193Cu;
label_2d193c:
    // 0x2d193c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D193Cu;
    {
        const bool branch_taken_0x2d193c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D193Cu;
        // 0x2d1940: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d193c) {
            ctx->pc = 0x2D1950u;
            goto label_2d1950;
        }
    }
    ctx->pc = 0x2D1944u;
label_2d1944:
    // 0x2d1944: 0xc081858  jal         func_206160
    ctx->pc = 0x2D1944u;
    SET_GPR_U32(ctx, 31, 0x2D194Cu);
    ctx->pc = 0x2D1948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1944u;
    // 0x2d1948: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D1944u, 0x2D194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D194Cu;
label_2d194c:
    // 0x2d194c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d194cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2d1950:
    // 0x2d1950: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2D1950u;
    SET_GPR_U32(ctx, 31, 0x2D1958u);
    ctx->pc = 0x2D1954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1950u;
    // 0x2d1954: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2D1950u, 0x2D1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1958u;
label_2d1958:
    // 0x2d1958: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x2D1958u;
    {
        const bool branch_taken_0x2d1958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1958u;
        // 0x2d195c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1958) {
            ctx->pc = 0x2D17ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d17ec;
        }
    }
    ctx->pc = 0x2D1960u;
label_2d1960:
    // 0x2d1960: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d1960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1964: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d1964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d1968: 0x54830002  bnel        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D1968u;
    {
        const bool branch_taken_0x2d1968 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d1968) {
            ctx->pc = 0x2D196Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1968u;
            // 0x2d196c: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1974u;
            goto label_2d1974;
        }
    }
    ctx->pc = 0x2D1970u;
    // 0x2d1970: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2d1970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2d1974:
    // 0x2d1974: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2d1974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2d1978: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x2d1978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2d197c: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2D197Cu;
    SET_GPR_U32(ctx, 31, 0x2D1984u);
    ctx->pc = 0x2D1980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D197Cu;
    // 0x2d1980: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2D197Cu, 0x2D1984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1984u;
label_2d1984:
    // 0x2d1984: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2d1984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2d1988: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d198c: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2D198Cu;
    SET_GPR_U32(ctx, 31, 0x2D1994u);
    ctx->pc = 0x2D1990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D198Cu;
    // 0x2d1990: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2D198Cu, 0x2D1994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1994u;
label_2d1994:
    // 0x2d1994: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1998: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2D1998u;
    SET_GPR_U32(ctx, 31, 0x2D19A0u);
    ctx->pc = 0x2D199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1998u;
    // 0x2d199c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2D1998u, 0x2D19A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D19A0u;
label_2d19a0:
    // 0x2d19a0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2d19a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2d19a4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D19A4u;
    {
        const bool branch_taken_0x2d19a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d19a4) {
            ctx->pc = 0x2D19A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D19A4u;
            // 0x2d19a8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D19C0u;
            goto label_2d19c0;
        }
    }
    ctx->pc = 0x2D19ACu;
    // 0x2d19ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d19acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d19b0: 0xc081858  jal         func_206160
    ctx->pc = 0x2D19B0u;
    SET_GPR_U32(ctx, 31, 0x2D19B8u);
    ctx->pc = 0x2D19B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D19B0u;
    // 0x2d19b4: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D19B0u, 0x2D19B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D19B8u;
label_2d19b8:
    // 0x2d19b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D19B8u;
    {
        const bool branch_taken_0x2d19b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D19BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D19B8u;
        // 0x2d19bc: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d19b8) {
            ctx->pc = 0x2D19CCu;
            goto label_2d19cc;
        }
    }
    ctx->pc = 0x2D19C0u;
label_2d19c0:
    // 0x2d19c0: 0xc081858  jal         func_206160
    ctx->pc = 0x2D19C0u;
    SET_GPR_U32(ctx, 31, 0x2D19C8u);
    ctx->pc = 0x2D19C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D19C0u;
    // 0x2d19c4: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D19C0u, 0x2D19C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D19C8u;
label_2d19c8:
    // 0x2d19c8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d19c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2d19cc:
    // 0x2d19cc: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2D19CCu;
    SET_GPR_U32(ctx, 31, 0x2D19D4u);
    ctx->pc = 0x2D19D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D19CCu;
    // 0x2d19d0: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2D19CCu, 0x2D19D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D19D4u;
label_2d19d4:
    // 0x2d19d4: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x2D19D4u;
    {
        const bool branch_taken_0x2d19d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D19D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D19D4u;
        // 0x2d19d8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d19d4) {
            ctx->pc = 0x2D1888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1888;
        }
    }
    ctx->pc = 0x2D19DCu;
label_2d19dc:
    // 0x2d19dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d19dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2d19e0:
    // 0x2d19e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d19e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d19e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D19E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D19E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D19E4u;
        // 0x2d19e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D19E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D19ECu;
    // 0x2d19ec: 0x0  nop
    ctx->pc = 0x2d19ecu;
    // NOP
    ctx->pc = 0x2d19f0u;
}
