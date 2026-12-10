#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D1768
// Address: 0x8d1768 - 0x8d1b88
void title_sub_008D1768_0x8d1768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D1768_0x8d1768");
#endif

    switch (ctx->pc) {
        case 0x8d17c4u: goto label_8d17c4;
        case 0x8d183cu: goto label_8d183c;
        case 0x8d1878u: goto label_8d1878;
        case 0x8d1884u: goto label_8d1884;
        case 0x8d1984u: goto label_8d1984;
        case 0x8d1a8cu: goto label_8d1a8c;
        case 0x8d1ac8u: goto label_8d1ac8;
        case 0x8d1ad4u: goto label_8d1ad4;
        case 0x8d1b18u: goto label_8d1b18;
        case 0x8d1b20u: goto label_8d1b20;
        case 0x8d1b28u: goto label_8d1b28;
        default: break;
    }

    ctx->pc = 0x8d1768u;

    // 0x8d1768: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x8d1768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x8d176c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8d176cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d1770: 0xffbe0190  sd          $fp, 0x190($sp)
    ctx->pc = 0x8d1770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 30));
    // 0x8d1774: 0xffb40150  sd          $s4, 0x150($sp)
    ctx->pc = 0x8d1774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 20));
    // 0x8d1778: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x8d1778u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d177c: 0xffb20130  sd          $s2, 0x130($sp)
    ctx->pc = 0x8d177cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 18));
    // 0x8d1780: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x8d1780u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1784: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x8d1784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x8d1788: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8d1788u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d178c: 0xffb70180  sd          $s7, 0x180($sp)
    ctx->pc = 0x8d178cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 23));
    // 0x8d1790: 0xffb60170  sd          $s6, 0x170($sp)
    ctx->pc = 0x8d1790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 22));
    // 0x8d1794: 0xffb50160  sd          $s5, 0x160($sp)
    ctx->pc = 0x8d1794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 21));
    // 0x8d1798: 0xffb30140  sd          $s3, 0x140($sp)
    ctx->pc = 0x8d1798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 19));
    // 0x8d179c: 0xffb10120  sd          $s1, 0x120($sp)
    ctx->pc = 0x8d179cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 17));
    // 0x8d17a0: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x8d17a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
    // 0x8d17a4: 0x8e430184  lw          $v1, 0x184($s2)
    ctx->pc = 0x8d17a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 388)));
    // 0x8d17a8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D17A8u;
    {
        const bool branch_taken_0x8d17a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D17ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D17A8u;
        // 0x8d17ac: 0xafa00100  sw          $zero, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d17a8) {
            ctx->pc = 0x8D17C4u;
            goto label_8d17c4;
        }
    }
    ctx->pc = 0x8D17B0u;
    // 0x8d17b0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x8d17b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x8d17b4: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x8d17b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d17b8: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x8d17b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d17bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D17BCu;
    {
        const bool branch_taken_0x8d17bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D17C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D17BCu;
        // 0x8d17c0: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d17bc) {
            ctx->pc = 0x8D17CCu;
            goto label_8d17cc;
        }
    }
    ctx->pc = 0x8D17C4u;
label_8d17c4:
    // 0x8d17c4: 0x3c0a82d  daddu       $s5, $fp, $zero
    ctx->pc = 0x8d17c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d17c8: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x8d17c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_8d17cc:
    // 0x8d17cc: 0x8e530868  lw          $s3, 0x868($s2)
    ctx->pc = 0x8d17ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
    // 0x8d17d0: 0x8e49008c  lw          $t1, 0x8C($s2)
    ctx->pc = 0x8d17d0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x8d17d4: 0x26630018  addiu       $v1, $s3, 0x18
    ctx->pc = 0x8d17d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x8d17d8: 0x26620020  addiu       $v0, $s3, 0x20
    ctx->pc = 0x8d17d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x8d17dc: 0x26770010  addiu       $s7, $s3, 0x10
    ctx->pc = 0x8d17dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x8d17e0: 0xafa30104  sw          $v1, 0x104($sp)
    ctx->pc = 0x8d17e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 3));
    // 0x8d17e4: 0x11200024  beqz        $t1, . + 4 + (0x24 << 2)
    ctx->pc = 0x8D17E4u;
    {
        const bool branch_taken_0x8d17e4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D17E4u;
        // 0x8d17e8: 0xafa20108  sw          $v0, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d17e4) {
            ctx->pc = 0x8D1878u;
            goto label_8d1878;
        }
    }
    ctx->pc = 0x8D17ECu;
    // 0x8d17ec: 0xdea30018  ld          $v1, 0x18($s5)
    ctx->pc = 0x8d17ecu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x8d17f0: 0x4630025  bgezl       $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x8D17F0u;
    {
        const bool branch_taken_0x8d17f0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x8d17f0) {
            ctx->pc = 0x8D17F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D17F0u;
            // 0x8d17f4: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1888u;
            goto label_8d1888;
        }
    }
    ctx->pc = 0x8D17F8u;
    // 0x8d17f8: 0x8e420098  lw          $v0, 0x98($s2)
    ctx->pc = 0x8d17f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x8d17fc: 0x4420022  bltzl       $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x8D17FCu;
    {
        const bool branch_taken_0x8d17fc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d17fc) {
            ctx->pc = 0x8D1800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D17FCu;
            // 0x8d1800: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1888u;
            goto label_8d1888;
        }
    }
    ctx->pc = 0x8D1804u;
    // 0x8d1804: 0xde4500a0  ld          $a1, 0xA0($s2)
    ctx->pc = 0x8d1804u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x8d1808: 0x8e50009c  lw          $s0, 0x9C($s2)
    ctx->pc = 0x8d1808u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x8d180c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x8d180cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x8d1810: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x8d1810u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x8d1814: 0xde440090  ld          $a0, 0x90($s2)
    ctx->pc = 0x8d1814u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x8d1818: 0x30b10001  andi        $s1, $a1, 0x1
    ctx->pc = 0x8d1818u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x8d181c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x8d181cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x8d1820: 0x2308024  and         $s0, $s1, $s0
    ctx->pc = 0x8d1820u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 16));
    // 0x8d1824: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x8d1824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x8d1828: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x8d1828u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x8d182c: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x8d182cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x8d1830: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x8d1830u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x8d1834: 0xc0474f4  jal         func_11D3D0
    ctx->pc = 0x8D1834u;
    SET_GPR_U32(ctx, 31, 0x8D183Cu);
    ctx->pc = 0x8D1838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1834u;
    // 0x8d1838: 0xa0282d  daddu       $a1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3D0u, 0x8D1834u, 0x8D183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D183Cu;
label_8d183c:
    // 0x8d183c: 0x217f8  dsll        $v0, $v0, 31
    ctx->pc = 0x8d183cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 31);
    // 0x8d1840: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8d1840u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d1844: 0x8e430098  lw          $v1, 0x98($s2)
    ctx->pc = 0x8d1844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x8d1848: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x8d1848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x8d184c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8d184cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8d1850: 0xfe630010  sd          $v1, 0x10($s3)
    ctx->pc = 0x8d1850u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 16), GPR_U64(ctx, 3));
    // 0x8d1854: 0xde420090  ld          $v0, 0x90($s2)
    ctx->pc = 0x8d1854u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x8d1858: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x8d1858u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x8d185c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D185Cu;
    {
        const bool branch_taken_0x8d185c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D185Cu;
        // 0x8d1860: 0x8e530868  lw          $s3, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d185c) {
            ctx->pc = 0x8D1884u;
            goto label_8d1884;
        }
    }
    ctx->pc = 0x8D1864u;
    // 0x8d1864: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x8d1864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x8d1868: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d1868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d186c: 0x8e49008c  lw          $t1, 0x8C($s2)
    ctx->pc = 0x8d186cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x8d1870: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D1870u;
    {
        const bool branch_taken_0x8d1870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1870u;
        // 0x8d1874: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1870) {
            ctx->pc = 0x8D1888u;
            goto label_8d1888;
        }
    }
    ctx->pc = 0x8D1878u;
label_8d1878:
    // 0x8d1878: 0xdea30018  ld          $v1, 0x18($s5)
    ctx->pc = 0x8d1878u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x8d187c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D187Cu;
    {
        const bool branch_taken_0x8d187c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D187Cu;
        // 0x8d1880: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d187c) {
            ctx->pc = 0x8D1888u;
            goto label_8d1888;
        }
    }
    ctx->pc = 0x8D1884u;
label_8d1884:
    // 0x8d1884: 0x8e49008c  lw          $t1, 0x8C($s2)
    ctx->pc = 0x8d1884u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
label_8d1888:
    // 0x8d1888: 0x8e430108  lw          $v1, 0x108($s2)
    ctx->pc = 0x8d1888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x8d188c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8d188cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d1890: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D1890u;
    {
        const bool branch_taken_0x8d1890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d1890) {
            ctx->pc = 0x8D1894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1890u;
            // 0x8d1894: 0x8ea60040  lw          $a2, 0x40($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D18B8u;
            goto label_8d18b8;
        }
    }
    ctx->pc = 0x8D1898u;
    // 0x8d1898: 0xde420100  ld          $v0, 0x100($s2)
    ctx->pc = 0x8d1898u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x8d189c: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D189Cu;
    {
        const bool branch_taken_0x8d189c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d189c) {
            ctx->pc = 0x8D18A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D189Cu;
            // 0x8d18a0: 0x8ea60040  lw          $a2, 0x40($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D18B8u;
            goto label_8d18b8;
        }
    }
    ctx->pc = 0x8D18A4u;
    // 0x8d18a4: 0xfee20000  sd          $v0, 0x0($s7)
    ctx->pc = 0x8d18a4u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 2));
    // 0x8d18a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8d18a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8d18ac: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x8d18acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x8d18b0: 0xfe420100  sd          $v0, 0x100($s2)
    ctx->pc = 0x8d18b0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 256), GPR_U64(ctx, 2));
    // 0x8d18b4: 0x8ea60040  lw          $a2, 0x40($s5)
    ctx->pc = 0x8d18b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
label_8d18b8:
    // 0x8d18b8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x8d18b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d18bc: 0x8ea5003c  lw          $a1, 0x3C($s5)
    ctx->pc = 0x8d18bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x8d18c0: 0x266a0028  addiu       $t2, $s3, 0x28
    ctx->pc = 0x8d18c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x8d18c4: 0x8ea40038  lw          $a0, 0x38($s5)
    ctx->pc = 0x8d18c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x8d18c8: 0x63178  dsll        $a2, $a2, 5
    ctx->pc = 0x8d18c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 5);
    // 0x8d18cc: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x8d18ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x8d18d0: 0x529b8  dsll        $a1, $a1, 6
    ctx->pc = 0x8d18d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 6);
    // 0x8d18d4: 0x421f8  dsll        $a0, $a0, 7
    ctx->pc = 0x8d18d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 7);
    // 0x8d18d8: 0x8ea20034  lw          $v0, 0x34($s5)
    ctx->pc = 0x8d18d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x8d18dc: 0x318f8  dsll        $v1, $v1, 3
    ctx->pc = 0x8d18dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 3);
    // 0x8d18e0: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x8d18e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x8d18e4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d18e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d18e8: 0xdea50020  ld          $a1, 0x20($s5)
    ctx->pc = 0x8d18e8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x8d18ec: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x8d18ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x8d18f0: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x8d18f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x8d18f4: 0x8ea7002c  lw          $a3, 0x2C($s5)
    ctx->pc = 0x8d18f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x8d18f8: 0x266b0030  addiu       $t3, $s3, 0x30
    ctx->pc = 0x8d18f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x8d18fc: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x8d18fcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x8d1900: 0x266c0038  addiu       $t4, $s3, 0x38
    ctx->pc = 0x8d1900u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x8d1904: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x8d1904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x8d1908: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x8d1908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x8d190c: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x8d190cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x8d1910: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x8d1910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x8d1914: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x8d1914u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x8d1918: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x8d1918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x8d191c: 0xfe4800a0  sd          $t0, 0xA0($s2)
    ctx->pc = 0x8d191cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 8));
    // 0x8d1920: 0x11200018  beqz        $t1, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D1920u;
    {
        const bool branch_taken_0x8d1920 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1920u;
        // 0x8d1924: 0xae430098  sw          $v1, 0x98($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1920) {
            ctx->pc = 0x8D1984u;
            goto label_8d1984;
        }
    }
    ctx->pc = 0x8D1928u;
    // 0x8d1928: 0xdec20018  ld          $v0, 0x18($s6)
    ctx->pc = 0x8d1928u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x8d192c: 0x4430017  bgezl       $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x8D192Cu;
    {
        const bool branch_taken_0x8d192c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x8d192c) {
            ctx->pc = 0x8D1930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D192Cu;
            // 0x8d1930: 0xfd420000  sd          $v0, 0x0($t2) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D198Cu;
            goto label_8d198c;
        }
    }
    ctx->pc = 0x8D1934u;
    // 0x8d1934: 0x4620015  bltzl       $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x8D1934u;
    {
        const bool branch_taken_0x8d1934 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x8d1934) {
            ctx->pc = 0x8D1938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1934u;
            // 0x8d1938: 0xfd420000  sd          $v0, 0x0($t2) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D198Cu;
            goto label_8d198c;
        }
    }
    ctx->pc = 0x8D193Cu;
    // 0x8d193c: 0xde440090  ld          $a0, 0x90($s2)
    ctx->pc = 0x8d193cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x8d1940: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x8d1940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x8d1944: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x8d1944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x8d1948: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8d1948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8d194c: 0x427f8  dsll        $a0, $a0, 31
    ctx->pc = 0x8d194cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 31);
    // 0x8d1950: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x8d1950u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x8d1954: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x8d1954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x8d1958: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8d1958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8d195c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8d195cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8d1960: 0xfe630028  sd          $v1, 0x28($s3)
    ctx->pc = 0x8d1960u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 40), GPR_U64(ctx, 3));
    // 0x8d1964: 0xde420090  ld          $v0, 0x90($s2)
    ctx->pc = 0x8d1964u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x8d1968: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8d1968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8d196c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D196Cu;
    {
        const bool branch_taken_0x8d196c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D196Cu;
        // 0x8d1970: 0x8e530868  lw          $s3, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d196c) {
            ctx->pc = 0x8D198Cu;
            goto label_8d198c;
        }
    }
    ctx->pc = 0x8D1974u;
    // 0x8d1974: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x8d1974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x8d1978: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d1978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8d197c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D197Cu;
    {
        const bool branch_taken_0x8d197c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D197Cu;
        // 0x8d1980: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d197c) {
            ctx->pc = 0x8D198Cu;
            goto label_8d198c;
        }
    }
    ctx->pc = 0x8D1984u;
label_8d1984:
    // 0x8d1984: 0xdec20018  ld          $v0, 0x18($s6)
    ctx->pc = 0x8d1984u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x8d1988: 0xfd420000  sd          $v0, 0x0($t2)
    ctx->pc = 0x8d1988u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
label_8d198c:
    // 0x8d198c: 0x8e430108  lw          $v1, 0x108($s2)
    ctx->pc = 0x8d198cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x8d1990: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8d1990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d1994: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D1994u;
    {
        const bool branch_taken_0x8d1994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8d1994) {
            ctx->pc = 0x8D1998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1994u;
            // 0x8d1998: 0x8ec60040  lw          $a2, 0x40($s6) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D19BCu;
            goto label_8d19bc;
        }
    }
    ctx->pc = 0x8D199Cu;
    // 0x8d199c: 0xde420100  ld          $v0, 0x100($s2)
    ctx->pc = 0x8d199cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x8d19a0: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8D19A0u;
    {
        const bool branch_taken_0x8d19a0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d19a0) {
            ctx->pc = 0x8D19A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D19A0u;
            // 0x8d19a4: 0x8ec60040  lw          $a2, 0x40($s6) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D19BCu;
            goto label_8d19bc;
        }
    }
    ctx->pc = 0x8D19A8u;
    // 0x8d19a8: 0xfd420000  sd          $v0, 0x0($t2)
    ctx->pc = 0x8d19a8u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
    // 0x8d19ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8d19acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8d19b0: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x8d19b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x8d19b4: 0xfe420100  sd          $v0, 0x100($s2)
    ctx->pc = 0x8d19b4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 256), GPR_U64(ctx, 2));
    // 0x8d19b8: 0x8ec60040  lw          $a2, 0x40($s6)
    ctx->pc = 0x8d19b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
label_8d19bc:
    // 0x8d19bc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x8d19bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d19c0: 0x8ec5003c  lw          $a1, 0x3C($s6)
    ctx->pc = 0x8d19c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 60)));
    // 0x8d19c4: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x8d19c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x8d19c8: 0x63178  dsll        $a2, $a2, 5
    ctx->pc = 0x8d19c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 5);
    // 0x8d19cc: 0x8ec7002c  lw          $a3, 0x2C($s6)
    ctx->pc = 0x8d19ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x8d19d0: 0x529b8  dsll        $a1, $a1, 6
    ctx->pc = 0x8d19d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 6);
    // 0x8d19d4: 0x8ec40038  lw          $a0, 0x38($s6)
    ctx->pc = 0x8d19d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x8d19d8: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x8d19d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x8d19dc: 0x8ec30030  lw          $v1, 0x30($s6)
    ctx->pc = 0x8d19dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x8d19e0: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x8d19e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x8d19e4: 0xdec50020  ld          $a1, 0x20($s6)
    ctx->pc = 0x8d19e4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x8d19e8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x8d19e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x8d19ec: 0x318f8  dsll        $v1, $v1, 3
    ctx->pc = 0x8d19ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 3);
    // 0x8d19f0: 0x421f8  dsll        $a0, $a0, 7
    ctx->pc = 0x8d19f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 7);
    // 0x8d19f4: 0x8fa80100  lw          $t0, 0x100($sp)
    ctx->pc = 0x8d19f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x8d19f8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d19f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d19fc: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x8d19fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x8d1a00: 0xfd650000  sd          $a1, 0x0($t3)
    ctx->pc = 0x8d1a00u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 5));
    // 0x8d1a04: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x8d1a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x8d1a08: 0x8e4500f4  lw          $a1, 0xF4($s2)
    ctx->pc = 0x8d1a08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
    // 0x8d1a0c: 0xfd820000  sd          $v0, 0x0($t4)
    ctx->pc = 0x8d1a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 2));
    // 0x8d1a10: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x8d1a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x8d1a14: 0xfe4900a0  sd          $t1, 0xA0($s2)
    ctx->pc = 0x8d1a14u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 9));
    // 0x8d1a18: 0xae430098  sw          $v1, 0x98($s2)
    ctx->pc = 0x8d1a18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 3));
    // 0x8d1a1c: 0xde620020  ld          $v0, 0x20($s3)
    ctx->pc = 0x8d1a1cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x8d1a20: 0x8ea4005c  lw          $a0, 0x5C($s5)
    ctx->pc = 0x8d1a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x8d1a24: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x8d1a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x8d1a28: 0xde630038  ld          $v1, 0x38($s3)
    ctx->pc = 0x8d1a28u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x8d1a2c: 0xae4400e0  sw          $a0, 0xE0($s2)
    ctx->pc = 0x8d1a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 4));
    // 0x8d1a30: 0xfe620020  sd          $v0, 0x20($s3)
    ctx->pc = 0x8d1a30u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 2));
    // 0x8d1a34: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x8d1a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x8d1a38: 0x8ea40060  lw          $a0, 0x60($s5)
    ctx->pc = 0x8d1a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
    // 0x8d1a3c: 0xfe630038  sd          $v1, 0x38($s3)
    ctx->pc = 0x8d1a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 3));
    // 0x8d1a40: 0xae4400e4  sw          $a0, 0xE4($s2)
    ctx->pc = 0x8d1a40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 4));
    // 0x8d1a44: 0x8ea20044  lw          $v0, 0x44($s5)
    ctx->pc = 0x8d1a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x8d1a48: 0xae4200c8  sw          $v0, 0xC8($s2)
    ctx->pc = 0x8d1a48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 2));
    // 0x8d1a4c: 0x8ec30048  lw          $v1, 0x48($s6)
    ctx->pc = 0x8d1a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
    // 0x8d1a50: 0xae4300cc  sw          $v1, 0xCC($s2)
    ctx->pc = 0x8d1a50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 3));
    // 0x8d1a54: 0x8ea20050  lw          $v0, 0x50($s5)
    ctx->pc = 0x8d1a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x8d1a58: 0xae4200d4  sw          $v0, 0xD4($s2)
    ctx->pc = 0x8d1a58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 2));
    // 0x8d1a5c: 0x8ec30054  lw          $v1, 0x54($s6)
    ctx->pc = 0x8d1a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 84)));
    // 0x8d1a60: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x8D1A60u;
    {
        const bool branch_taken_0x8d1a60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1A60u;
        // 0x8d1a64: 0xae4300d8  sw          $v1, 0xD8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1a60) {
            ctx->pc = 0x8D1A8Cu;
            goto label_8d1a8c;
        }
    }
    ctx->pc = 0x8D1A68u;
    // 0x8d1a68: 0x8e4200f0  lw          $v0, 0xF0($s2)
    ctx->pc = 0x8d1a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
    // 0x8d1a6c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x8d1a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x8d1a70: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x8d1a70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8d1a74: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8D1A74u;
    {
        const bool branch_taken_0x8d1a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1A74u;
        // 0x8d1a78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1a74) {
            ctx->pc = 0x8D1AA4u;
            goto label_8d1aa4;
        }
    }
    ctx->pc = 0x8D1A7Cu;
    // 0x8d1a7c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x8d1a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x8d1a80: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x8d1a80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8d1a84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8D1A84u;
    {
        const bool branch_taken_0x8d1a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1A84u;
        // 0x8d1a88: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1a84) {
            ctx->pc = 0x8D1AA4u;
            goto label_8d1aa4;
        }
    }
    ctx->pc = 0x8D1A8Cu;
label_8d1a8c:
    // 0x8d1a8c: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x8d1a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x8d1a90: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x8d1a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x8d1a94: 0x8e4200f8  lw          $v0, 0xF8($s2)
    ctx->pc = 0x8d1a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
    // 0x8d1a98: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x8d1a98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8d1a9c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x8d1a9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8d1aa0: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x8d1aa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_8d1aa4:
    // 0x8d1aa4: 0x5600000e  bnel        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x8D1AA4u;
    {
        const bool branch_taken_0x8d1aa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d1aa4) {
            ctx->pc = 0x8D1AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1AA4u;
            // 0x8d1aa8: 0x8e830028  lw          $v1, 0x28($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1AE0u;
            goto label_8d1ae0;
        }
    }
    ctx->pc = 0x8D1AACu;
    // 0x8d1aac: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8d1aacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8d1ab0: 0x8e870004  lw          $a3, 0x4($s4)
    ctx->pc = 0x8d1ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x8d1ab4: 0x8e880008  lw          $t0, 0x8($s4)
    ctx->pc = 0x8d1ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x8d1ab8: 0x24c66708  addiu       $a2, $a2, 0x6708
    ctx->pc = 0x8d1ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26376));
    // 0x8d1abc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8d1abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1ac0: 0xc041fe4  jal         func_107F90
    ctx->pc = 0x8D1AC0u;
    SET_GPR_U32(ctx, 31, 0x8D1AC8u);
    ctx->pc = 0x8D1AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1AC0u;
    // 0x8d1ac4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107F90u, 0x8D1AC0u, 0x8D1AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1AC8u;
label_8d1ac8:
    // 0x8d1ac8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8d1ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1acc: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8D1ACCu;
    SET_GPR_U32(ctx, 31, 0x8D1AD4u);
    ctx->pc = 0x8D1AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1ACCu;
    // 0x8d1ad0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8D1ACCu, 0x8D1AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1AD4u;
label_8d1ad4:
    // 0x8d1ad4: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x8D1AD4u;
    {
        const bool branch_taken_0x8d1ad4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1AD4u;
        // 0x8d1ad8: 0xdfbf01a0  ld          $ra, 0x1A0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1ad4) {
            ctx->pc = 0x8D1B5Cu;
            goto label_8d1b5c;
        }
    }
    ctx->pc = 0x8D1ADCu;
    // 0x8d1adc: 0x8e830028  lw          $v1, 0x28($s4)
    ctx->pc = 0x8d1adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_8d1ae0:
    // 0x8d1ae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d1ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d1ae4: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x8D1AE4u;
    {
        const bool branch_taken_0x8d1ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1AE4u;
        // 0x8d1ae8: 0xdfbf01a0  ld          $ra, 0x1A0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1ae4) {
            ctx->pc = 0x8D1B5Cu;
            goto label_8d1b5c;
        }
    }
    ctx->pc = 0x8D1AECu;
    // 0x8d1aec: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x8d1aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x8d1af0: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x8D1AF0u;
    {
        const bool branch_taken_0x8d1af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8d1af0) {
            ctx->pc = 0x8D1AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1AF0u;
            // 0x8d1af4: 0xdfbe0190  ld          $fp, 0x190($sp) (Delay Slot)
            SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 400)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1B60u;
            goto label_8d1b60;
        }
    }
    ctx->pc = 0x8D1AF8u;
    // 0x8d1af8: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x8d1af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x8d1afc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8d1afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8d1b00: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x8d1b00u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x8d1b04: 0x8e4300c4  lw          $v1, 0xC4($s2)
    ctx->pc = 0x8d1b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    // 0x8d1b08: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D1B08u;
    {
        const bool branch_taken_0x8d1b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1B08u;
        // 0x8d1b0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1b08) {
            ctx->pc = 0x8D1B20u;
            goto label_8d1b20;
        }
    }
    ctx->pc = 0x8D1B10u;
    // 0x8d1b10: 0xc2347a6  jal         func_8D1E98
    ctx->pc = 0x8D1B10u;
    SET_GPR_U32(ctx, 31, 0x8D1B18u);
    ctx->pc = 0x8D1B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1B10u;
    // 0x8d1b14: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1E98u, 0x8D1B10u, 0x8D1B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1B18u;
label_8d1b18:
    // 0x8d1b18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D1B18u;
    {
        const bool branch_taken_0x8d1b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1B18u;
        // 0x8d1b1c: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1b18) {
            ctx->pc = 0x8D1B2Cu;
            goto label_8d1b2c;
        }
    }
    ctx->pc = 0x8D1B20u;
label_8d1b20:
    // 0x8d1b20: 0xc234486  jal         func_8D1218
    ctx->pc = 0x8D1B20u;
    SET_GPR_U32(ctx, 31, 0x8D1B28u);
    ctx->pc = 0x8D1B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1B20u;
    // 0x8d1b24: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1218u, 0x8D1B20u, 0x8D1B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1B28u;
label_8d1b28:
    // 0x8d1b28: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x8d1b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_8d1b2c:
    // 0x8d1b2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x8d1b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d1b30: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8d1b30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8d1b34: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x8d1b34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x8d1b38: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x8d1b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8d1b3c: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D1B3Cu;
    {
        const bool branch_taken_0x8d1b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x8D1B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1B3Cu;
        // 0x8d1b40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1b3c) {
            ctx->pc = 0x8D1B54u;
            goto label_8d1b54;
        }
    }
    ctx->pc = 0x8D1B44u;
    // 0x8d1b44: 0x8e420128  lw          $v0, 0x128($s2)
    ctx->pc = 0x8d1b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
    // 0x8d1b48: 0xae440008  sw          $a0, 0x8($s2)
    ctx->pc = 0x8d1b48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    // 0x8d1b4c: 0xae4200c0  sw          $v0, 0xC0($s2)
    ctx->pc = 0x8d1b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
    // 0x8d1b50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d1b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d1b54:
    // 0x8d1b54: 0xae420834  sw          $v0, 0x834($s2)
    ctx->pc = 0x8d1b54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2100), GPR_U32(ctx, 2));
    // 0x8d1b58: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x8d1b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
label_8d1b5c:
    // 0x8d1b5c: 0xdfbe0190  ld          $fp, 0x190($sp)
    ctx->pc = 0x8d1b5cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 400)));
label_8d1b60:
    // 0x8d1b60: 0xdfb70180  ld          $s7, 0x180($sp)
    ctx->pc = 0x8d1b60u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x8d1b64: 0xdfb60170  ld          $s6, 0x170($sp)
    ctx->pc = 0x8d1b64u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x8d1b68: 0xdfb50160  ld          $s5, 0x160($sp)
    ctx->pc = 0x8d1b68u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x8d1b6c: 0xdfb40150  ld          $s4, 0x150($sp)
    ctx->pc = 0x8d1b6cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x8d1b70: 0xdfb30140  ld          $s3, 0x140($sp)
    ctx->pc = 0x8d1b70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x8d1b74: 0xdfb20130  ld          $s2, 0x130($sp)
    ctx->pc = 0x8d1b74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x8d1b78: 0xdfb10120  ld          $s1, 0x120($sp)
    ctx->pc = 0x8d1b78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x8d1b7c: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x8d1b7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x8d1b80: 0x3e00008  jr          $ra
    ctx->pc = 0x8D1B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D1B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1B80u;
        // 0x8d1b84: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D1B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D1B88u;
}
