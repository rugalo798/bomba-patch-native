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

// Function: sub_001E17D0
// Address: 0x1e17d0 - 0x1e18f0
void sub_001E17D0_0x1e17d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E17D0_0x1e17d0");
#endif

    switch (ctx->pc) {
        case 0x1e17d0u: goto label_1e17d0;
        case 0x1e17d4u: goto label_1e17d4;
        case 0x1e17d8u: goto label_1e17d8;
        case 0x1e17dcu: goto label_1e17dc;
        case 0x1e17e0u: goto label_1e17e0;
        case 0x1e17e4u: goto label_1e17e4;
        case 0x1e17e8u: goto label_1e17e8;
        case 0x1e17ecu: goto label_1e17ec;
        case 0x1e17f0u: goto label_1e17f0;
        case 0x1e17f4u: goto label_1e17f4;
        case 0x1e17f8u: goto label_1e17f8;
        case 0x1e17fcu: goto label_1e17fc;
        case 0x1e1800u: goto label_1e1800;
        case 0x1e1804u: goto label_1e1804;
        case 0x1e1808u: goto label_1e1808;
        case 0x1e180cu: goto label_1e180c;
        case 0x1e1810u: goto label_1e1810;
        case 0x1e1814u: goto label_1e1814;
        case 0x1e1818u: goto label_1e1818;
        case 0x1e181cu: goto label_1e181c;
        case 0x1e1820u: goto label_1e1820;
        case 0x1e1824u: goto label_1e1824;
        case 0x1e1828u: goto label_1e1828;
        case 0x1e182cu: goto label_1e182c;
        case 0x1e1830u: goto label_1e1830;
        case 0x1e1834u: goto label_1e1834;
        case 0x1e1838u: goto label_1e1838;
        case 0x1e183cu: goto label_1e183c;
        case 0x1e1840u: goto label_1e1840;
        case 0x1e1844u: goto label_1e1844;
        case 0x1e1848u: goto label_1e1848;
        case 0x1e184cu: goto label_1e184c;
        case 0x1e1850u: goto label_1e1850;
        case 0x1e1854u: goto label_1e1854;
        case 0x1e1858u: goto label_1e1858;
        case 0x1e185cu: goto label_1e185c;
        case 0x1e1860u: goto label_1e1860;
        case 0x1e1864u: goto label_1e1864;
        case 0x1e1868u: goto label_1e1868;
        case 0x1e186cu: goto label_1e186c;
        case 0x1e1870u: goto label_1e1870;
        case 0x1e1874u: goto label_1e1874;
        case 0x1e1878u: goto label_1e1878;
        case 0x1e187cu: goto label_1e187c;
        case 0x1e1880u: goto label_1e1880;
        case 0x1e1884u: goto label_1e1884;
        case 0x1e1888u: goto label_1e1888;
        case 0x1e188cu: goto label_1e188c;
        case 0x1e1890u: goto label_1e1890;
        case 0x1e1894u: goto label_1e1894;
        case 0x1e1898u: goto label_1e1898;
        case 0x1e189cu: goto label_1e189c;
        case 0x1e18a0u: goto label_1e18a0;
        case 0x1e18a4u: goto label_1e18a4;
        case 0x1e18a8u: goto label_1e18a8;
        case 0x1e18acu: goto label_1e18ac;
        case 0x1e18b0u: goto label_1e18b0;
        case 0x1e18b4u: goto label_1e18b4;
        case 0x1e18b8u: goto label_1e18b8;
        case 0x1e18bcu: goto label_1e18bc;
        case 0x1e18c0u: goto label_1e18c0;
        case 0x1e18c4u: goto label_1e18c4;
        case 0x1e18c8u: goto label_1e18c8;
        case 0x1e18ccu: goto label_1e18cc;
        case 0x1e18d0u: goto label_1e18d0;
        case 0x1e18d4u: goto label_1e18d4;
        case 0x1e18d8u: goto label_1e18d8;
        case 0x1e18dcu: goto label_1e18dc;
        case 0x1e18e0u: goto label_1e18e0;
        case 0x1e18e4u: goto label_1e18e4;
        case 0x1e18e8u: goto label_1e18e8;
        case 0x1e18ecu: goto label_1e18ec;
        default: break;
    }

    ctx->pc = 0x1e17d0u;

label_1e17d0:
    // 0x1e17d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e17d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e17d4:
    // 0x1e17d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e17d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e17d8:
    // 0x1e17d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e17d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e17dc:
    // 0x1e17dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e17dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e17e0:
    // 0x1e17e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e17e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e17e4:
    // 0x1e17e4: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
label_1e17e8:
    if (ctx->pc == 0x1E17E8u) {
        ctx->pc = 0x1E17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E17E4u;
        // 0x1e17e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E17ECu;
        goto label_1e17ec;
    }
    ctx->pc = 0x1E17E4u;
    {
        const bool branch_taken_0x1e17e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E17E4u;
        // 0x1e17e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e17e4) {
            ctx->pc = 0x1E1854u;
            goto label_1e1854;
        }
    }
    ctx->pc = 0x1E17ECu;
label_1e17ec:
    // 0x1e17ec: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
label_1e17f0:
    if (ctx->pc == 0x1E17F0u) {
        ctx->pc = 0x1E17F4u;
        goto label_1e17f4;
    }
    ctx->pc = 0x1E17ECu;
    {
        const bool branch_taken_0x1e17ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e17ec) {
            ctx->pc = 0x1E1854u;
            goto label_1e1854;
        }
    }
    ctx->pc = 0x1E17F4u;
label_1e17f4:
    // 0x1e17f4: 0xc053d28  jal         func_14F4A0
label_1e17f8:
    if (ctx->pc == 0x1E17F8u) {
        ctx->pc = 0x1E17FCu;
        goto label_1e17fc;
    }
    ctx->pc = 0x1E17F4u;
    SET_GPR_U32(ctx, 31, 0x1E17FCu);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1E17F4u, 0x1E17FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17FCu;
label_1e17fc:
    // 0x1e17fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e17fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1800:
    // 0x1e1800: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e1800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e1804:
    // 0x1e1804: 0xc053d04  jal         func_14F410
label_1e1808:
    if (ctx->pc == 0x1E1808u) {
        ctx->pc = 0x1E1808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1804u;
        // 0x1e1808: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E180Cu;
        goto label_1e180c;
    }
    ctx->pc = 0x1E1804u;
    SET_GPR_U32(ctx, 31, 0x1E180Cu);
    ctx->pc = 0x1E1808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1804u;
    // 0x1e1808: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1E1804u, 0x1E180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E180Cu;
label_1e180c:
    // 0x1e180c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x1e180cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_1e1810:
    // 0x1e1810: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1e1814:
    // 0x1e1814: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x1e1814u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_1e1818:
    // 0x1e1818: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1e1818u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_1e181c:
    // 0x1e181c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1e181cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_1e1820:
    // 0x1e1820: 0x8c63abc8  lw          $v1, -0x5438($v1)
    ctx->pc = 0x1e1820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294945736)));
label_1e1824:
    // 0x1e1824: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_1e1828:
    if (ctx->pc == 0x1E1828u) {
        ctx->pc = 0x1E182Cu;
        goto label_1e182c;
    }
    ctx->pc = 0x1E1824u;
    {
        const bool branch_taken_0x1e1824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1824) {
            ctx->pc = 0x1E185Cu;
            goto label_1e185c;
        }
    }
    ctx->pc = 0x1E182Cu;
label_1e182c:
    // 0x1e182c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1e182cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
label_1e1830:
    // 0x1e1830: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1e1834:
    // 0x1e1834: 0x8c84abcc  lw          $a0, -0x5434($a0)
    ctx->pc = 0x1e1834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294945740)));
label_1e1838:
    // 0x1e1838: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x1e1838u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_1e183c:
    // 0x1e183c: 0x8c63abcc  lw          $v1, -0x5434($v1)
    ctx->pc = 0x1e183cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294945740)));
label_1e1840:
    // 0x1e1840: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1e1840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_1e1844:
    // 0x1e1844: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e1844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1e1848:
    // 0x1e1848: 0xac62abcc  sw          $v0, -0x5434($v1)
    ctx->pc = 0x1e1848u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294945740), GPR_U32(ctx, 2));
label_1e184c:
    // 0x1e184c: 0x10000006  b           . + 4 + (0x6 << 2)
label_1e1850:
    if (ctx->pc == 0x1E1850u) {
        ctx->pc = 0x1E1850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E184Cu;
        // 0x1e1850: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1854u;
        goto label_1e1854;
    }
    ctx->pc = 0x1E184Cu;
    {
        const bool branch_taken_0x1e184c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E184Cu;
        // 0x1e1850: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e184c) {
            ctx->pc = 0x1E1868u;
            goto label_1e1868;
        }
    }
    ctx->pc = 0x1E1854u;
label_1e1854:
    // 0x1e1854: 0x10000004  b           . + 4 + (0x4 << 2)
label_1e1858:
    if (ctx->pc == 0x1E1858u) {
        ctx->pc = 0x1E1858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1854u;
        // 0x1e1858: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E185Cu;
        goto label_1e185c;
    }
    ctx->pc = 0x1E1854u;
    {
        const bool branch_taken_0x1e1854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1854u;
        // 0x1e1858: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1854) {
            ctx->pc = 0x1E1868u;
            goto label_1e1868;
        }
    }
    ctx->pc = 0x1E185Cu;
label_1e185c:
    // 0x1e185c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e185cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1e1860:
    // 0x1e1860: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_1e1864:
    if (ctx->pc == 0x1E1864u) {
        ctx->pc = 0x1E1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1860u;
        // 0x1e1864: 0xac62abc8  sw          $v0, -0x5438($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1868u;
        goto label_1e1868;
    }
    ctx->pc = 0x1E1860u;
    {
        const bool branch_taken_0x1e1860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1860u;
        // 0x1e1864: 0xac62abc8  sw          $v0, -0x5438($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1860) {
            ctx->pc = 0x1E1844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1844;
        }
    }
    ctx->pc = 0x1E1868u;
label_1e1868:
    // 0x1e1868: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e1868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e186c:
    // 0x1e186c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e186cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e1870:
    // 0x1e1870: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e1870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e1874:
    // 0x1e1874: 0x3e00008  jr          $ra
label_1e1878:
    if (ctx->pc == 0x1E1878u) {
        ctx->pc = 0x1E1878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1874u;
        // 0x1e1878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E187Cu;
        goto label_1e187c;
    }
    ctx->pc = 0x1E1874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1874u;
        // 0x1e1878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E187Cu;
label_1e187c:
    // 0x1e187c: 0x0  nop
    ctx->pc = 0x1e187cu;
    // NOP
label_1e1880:
    // 0x1e1880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e1880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1e1884:
    // 0x1e1884: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e1884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_1e1888:
    // 0x1e1888: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e1888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e188c:
    // 0x1e188c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e188cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1e1890:
    // 0x1e1890: 0xc0771e8  jal         func_1DC7A0
label_1e1894:
    if (ctx->pc == 0x1E1894u) {
        ctx->pc = 0x1E1894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1890u;
        // 0x1e1894: 0x8c50abc8  lw          $s0, -0x5438($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294945736)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1898u;
        goto label_1e1898;
    }
    ctx->pc = 0x1E1890u;
    SET_GPR_U32(ctx, 31, 0x1E1898u);
    ctx->pc = 0x1E1894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1890u;
    // 0x1e1894: 0x8c50abc8  lw          $s0, -0x5438($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294945736)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1E1890u, 0x1E1898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1898u;
label_1e1898:
    // 0x1e1898: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x1e1898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1e189c:
    // 0x1e189c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e189cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e18a0:
    // 0x1e18a0: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
label_1e18a4:
    if (ctx->pc == 0x1E18A4u) {
        ctx->pc = 0x1E18A8u;
        goto label_1e18a8;
    }
    ctx->pc = 0x1E18A0u;
    {
        const bool branch_taken_0x1e18a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e18a0) {
            ctx->pc = 0x1E18E0u;
            goto label_1e18e0;
        }
    }
    ctx->pc = 0x1E18A8u;
label_1e18a8:
    // 0x1e18a8: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_1e18ac:
    if (ctx->pc == 0x1E18ACu) {
        ctx->pc = 0x1E18B0u;
        goto label_1e18b0;
    }
    ctx->pc = 0x1E18A8u;
    {
        const bool branch_taken_0x1e18a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e18a8) {
            ctx->pc = 0x1E18D8u;
            goto label_1e18d8;
        }
    }
    ctx->pc = 0x1E18B0u;
label_1e18b0:
    // 0x1e18b0: 0xc076e50  jal         func_1DB940
label_1e18b4:
    if (ctx->pc == 0x1E18B4u) {
        ctx->pc = 0x1E18B8u;
        goto label_1e18b8;
    }
    ctx->pc = 0x1E18B0u;
    SET_GPR_U32(ctx, 31, 0x1E18B8u);
    ctx->pc = 0x1DB940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB940u, 0x1E18B0u, 0x1E18B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18B8u;
label_1e18b8:
    // 0x1e18b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1e18b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1e18bc:
    // 0x1e18bc: 0x40f809  jalr        $v0
label_1e18c0:
    if (ctx->pc == 0x1E18C0u) {
        ctx->pc = 0x1E18C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18BCu;
        // 0x1e18c0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E18C4u;
        goto label_1e18c4;
    }
    ctx->pc = 0x1E18BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E18C4u);
        ctx->pc = 0x1E18C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18BCu;
        // 0x1e18c0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E18BCu, 0x1E18C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E18C4u;
label_1e18c4:
    // 0x1e18c4: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x1e18c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1e18c8:
    // 0x1e18c8: 0x0  nop
    ctx->pc = 0x1e18c8u;
    // NOP
label_1e18cc:
    // 0x1e18cc: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1e18d0:
    if (ctx->pc == 0x1E18D0u) {
        ctx->pc = 0x1E18D4u;
        goto label_1e18d4;
    }
    ctx->pc = 0x1E18CCu;
    {
        const bool branch_taken_0x1e18cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e18cc) {
            ctx->pc = 0x1E18B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e18b8;
        }
    }
    ctx->pc = 0x1E18D4u;
label_1e18d4:
    // 0x1e18d4: 0x0  nop
    ctx->pc = 0x1e18d4u;
    // NOP
label_1e18d8:
    // 0x1e18d8: 0xc076e24  jal         func_1DB890
label_1e18dc:
    if (ctx->pc == 0x1E18DCu) {
        ctx->pc = 0x1E18E0u;
        goto label_1e18e0;
    }
    ctx->pc = 0x1E18D8u;
    SET_GPR_U32(ctx, 31, 0x1E18E0u);
    ctx->pc = 0x1DB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB890u, 0x1E18D8u, 0x1E18E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18E0u;
label_1e18e0:
    // 0x1e18e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e18e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e18e4:
    // 0x1e18e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e18e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e18e8:
    // 0x1e18e8: 0x3e00008  jr          $ra
label_1e18ec:
    if (ctx->pc == 0x1E18ECu) {
        ctx->pc = 0x1E18ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18E8u;
        // 0x1e18ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E18F0u;
        goto label_fallthrough_0x1e18e8;
    }
    ctx->pc = 0x1E18E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E18ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18E8u;
        // 0x1e18ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E18E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e18e8:
    ctx->pc = 0x1E18F0u;
}
