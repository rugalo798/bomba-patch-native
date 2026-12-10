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

// Function: sub_002B17E0
// Address: 0x2b17e0 - 0x2b1d60
void sub_002B17E0_0x2b17e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B17E0_0x2b17e0");
#endif

    switch (ctx->pc) {
        case 0x2b182cu: goto label_2b182c;
        case 0x2b183cu: goto label_2b183c;
        case 0x2b1844u: goto label_2b1844;
        case 0x2b1868u: goto label_2b1868;
        case 0x2b1870u: goto label_2b1870;
        case 0x2b1878u: goto label_2b1878;
        case 0x2b1888u: goto label_2b1888;
        case 0x2b1898u: goto label_2b1898;
        case 0x2b18acu: goto label_2b18ac;
        case 0x2b18b8u: goto label_2b18b8;
        case 0x2b18c8u: goto label_2b18c8;
        case 0x2b18f8u: goto label_2b18f8;
        case 0x2b190cu: goto label_2b190c;
        case 0x2b1930u: goto label_2b1930;
        case 0x2b1948u: goto label_2b1948;
        case 0x2b1960u: goto label_2b1960;
        case 0x2b196cu: goto label_2b196c;
        case 0x2b1988u: goto label_2b1988;
        case 0x2b1990u: goto label_2b1990;
        case 0x2b19b0u: goto label_2b19b0;
        case 0x2b19b8u: goto label_2b19b8;
        case 0x2b19c0u: goto label_2b19c0;
        case 0x2b19ccu: goto label_2b19cc;
        case 0x2b19dcu: goto label_2b19dc;
        case 0x2b19ecu: goto label_2b19ec;
        case 0x2b19fcu: goto label_2b19fc;
        case 0x2b1a18u: goto label_2b1a18;
        case 0x2b1a30u: goto label_2b1a30;
        case 0x2b1a38u: goto label_2b1a38;
        case 0x2b1a48u: goto label_2b1a48;
        case 0x2b1a50u: goto label_2b1a50;
        case 0x2b1a8cu: goto label_2b1a8c;
        case 0x2b1b30u: goto label_2b1b30;
        case 0x2b1bd8u: goto label_2b1bd8;
        case 0x2b1be0u: goto label_2b1be0;
        case 0x2b1bf0u: goto label_2b1bf0;
        case 0x2b1c34u: goto label_2b1c34;
        case 0x2b1c40u: goto label_2b1c40;
        case 0x2b1c80u: goto label_2b1c80;
        case 0x2b1c88u: goto label_2b1c88;
        case 0x2b1cf0u: goto label_2b1cf0;
        case 0x2b1d00u: goto label_2b1d00;
        case 0x2b1d10u: goto label_2b1d10;
        default: break;
    }

    ctx->pc = 0x2b17e0u;

    // 0x2b17e0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2b17e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2b17e4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2b17e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2b17e8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2b17e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2b17ec: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2b17ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x2b17f0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2b17f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2b17f4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2b17f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2b17f8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2b17f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2b17fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b17fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2b1800: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b1800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b1804: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2b1804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1808: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b1808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b180c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b180cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1810: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b1810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b1814: 0xafa600e8  sw          $a2, 0xE8($sp)
    ctx->pc = 0x2b1814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 6));
    // 0x2b1818: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2b1818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b181c: 0xafa400ec  sw          $a0, 0xEC($sp)
    ctx->pc = 0x2b181cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 4));
    // 0x2b1820: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x2b1820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x2b1824: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2B1824u;
    SET_GPR_U32(ctx, 31, 0x2B182Cu);
    ctx->pc = 0x2B1828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1824u;
    // 0x2b1828: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2B1824u, 0x2B182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B182Cu;
label_2b182c:
    // 0x2b182c: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x2b182cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2b1830: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x2b1830u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2b1834: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B1834u;
    {
        const bool branch_taken_0x2b1834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1834) {
            ctx->pc = 0x2B1838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B1834u;
            // 0x2b1838: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B1844u;
            goto label_2b1844;
        }
    }
    ctx->pc = 0x2B183Cu;
label_2b183c:
    // 0x2b183c: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x2B183Cu;
    {
        const bool branch_taken_0x2b183c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b183c) {
            ctx->pc = 0x2B1D20u;
            goto label_2b1d20;
        }
    }
    ctx->pc = 0x2B1844u;
label_2b1844:
    // 0x2b1844: 0x27b40108  addiu       $s4, $sp, 0x108
    ctx->pc = 0x2b1844u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x2b1848: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x2b1848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x2b184c: 0x27b200f8  addiu       $s2, $sp, 0xF8
    ctx->pc = 0x2b184cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x2b1850: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2b1850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2b1854: 0x27b100fc  addiu       $s1, $sp, 0xFC
    ctx->pc = 0x2b1854u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x2b1858: 0x8c425e58  lw          $v0, 0x5E58($v0)
    ctx->pc = 0x2b1858u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75E58u));
    // 0x2b185c: 0x27b000f4  addiu       $s0, $sp, 0xF4
    ctx->pc = 0x2b185cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x2b1860: 0x27b6011c  addiu       $s6, $sp, 0x11C
    ctx->pc = 0x2b1860u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x2b1864: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x2b1864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_2b1868:
    // 0x2b1868: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B1868u;
    SET_GPR_U32(ctx, 31, 0x2B1870u);
    ctx->pc = 0x2B186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1868u;
    // 0x2b186c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B1868u, 0x2B1870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1870u;
label_2b1870:
    // 0x2b1870: 0xc2f7194  jal         func_BDC650
    ctx->pc = 0x2B1870u;
    SET_GPR_U32(ctx, 31, 0x2B1878u);
    ctx->pc = 0x2B1874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1870u;
    // 0x2b1874: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC650u, 0x2B1870u, 0x2B1878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1878u;
label_2b1878:
    // 0x2b1878: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2B1878u;
    {
        const bool branch_taken_0x2b1878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1878) {
            ctx->pc = 0x2B1988u;
            goto label_2b1988;
        }
    }
    ctx->pc = 0x2B1880u;
    // 0x2b1880: 0xc0ac36c  jal         func_2B0DB0
    ctx->pc = 0x2B1880u;
    SET_GPR_U32(ctx, 31, 0x2B1888u);
    ctx->pc = 0x2B1884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1880u;
    // 0x2b1884: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0DB0u, 0x2B1880u, 0x2B1888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1888u;
label_2b1888:
    // 0x2b1888: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2B1888u;
    {
        const bool branch_taken_0x2b1888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1888) {
            ctx->pc = 0x2B1988u;
            goto label_2b1988;
        }
    }
    ctx->pc = 0x2B1890u;
    // 0x2b1890: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B1890u;
    SET_GPR_U32(ctx, 31, 0x2B1898u);
    ctx->pc = 0x2B1894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1890u;
    // 0x2b1894: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B1890u, 0x2B1898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1898u;
label_2b1898:
    // 0x2b1898: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b1898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b189c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b189cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2b18a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b18a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b18a4: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B18A4u;
    SET_GPR_U32(ctx, 31, 0x2B18ACu);
    ctx->pc = 0x2B18A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B18A4u;
    // 0x2b18a8: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B18A4u, 0x2B18ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B18ACu;
label_2b18ac:
    // 0x2b18ac: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2b18acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b18b0: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B18B0u;
    SET_GPR_U32(ctx, 31, 0x2B18B8u);
    ctx->pc = 0x2B18B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B18B0u;
    // 0x2b18b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B18B0u, 0x2B18B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B18B8u;
label_2b18b8:
    // 0x2b18b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2b18b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b18bc: 0x77182b  sltu        $v1, $v1, $s7
    ctx->pc = 0x2b18bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x2b18c0: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x2B18C0u;
    {
        const bool branch_taken_0x2b18c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B18C0u;
        // 0x2b18c4: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b18c0) {
            ctx->pc = 0x2B19B0u;
            goto label_2b19b0;
        }
    }
    ctx->pc = 0x2B18C8u;
label_2b18c8:
    // 0x2b18c8: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x2b18c8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b18cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2b18ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b18d0: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x2b18d0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b18d4: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B18D4u;
    {
        const bool branch_taken_0x2b18d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b18d4) {
            ctx->pc = 0x2B18E8u;
            goto label_2b18e8;
        }
    }
    ctx->pc = 0x2B18DCu;
    // 0x2b18dc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2B18DCu;
    {
        const bool branch_taken_0x2b18dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B18E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B18DCu;
        // 0x2b18e0: 0x8fb300e0  lw          $s3, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b18dc) {
            ctx->pc = 0x2B1998u;
            goto label_2b1998;
        }
    }
    ctx->pc = 0x2B18E4u;
    // 0x2b18e4: 0x0  nop
    ctx->pc = 0x2b18e4u;
    // NOP
label_2b18e8:
    // 0x2b18e8: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x2b18e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2b18ec: 0x262082b  sltu        $at, $s3, $v0
    ctx->pc = 0x2b18ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b18f0: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x2B18F0u;
    {
        const bool branch_taken_0x2b18f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b18f0) {
            ctx->pc = 0x2B1988u;
            goto label_2b1988;
        }
    }
    ctx->pc = 0x2B18F8u;
label_2b18f8:
    // 0x2b18f8: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x2b18f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b18fc: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2b18fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2b1900: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b1900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1904: 0xc2f74a4  jal         func_BDD290
    ctx->pc = 0x2B1904u;
    SET_GPR_U32(ctx, 31, 0x2B190Cu);
    ctx->pc = 0x2B1908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1904u;
    // 0x2b1908: 0x24a55e40  addiu       $a1, $a1, 0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD290u, 0x2B1904u, 0x2B190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B190Cu;
label_2b190c:
    // 0x2b190c: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x2b190cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x2b1910: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2b1910u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1914: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x2b1914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2b1918: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x2b1918u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b191c: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2B191Cu;
    {
        const bool branch_taken_0x2b191c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b191c) {
            ctx->pc = 0x2B1988u;
            goto label_2b1988;
        }
    }
    ctx->pc = 0x2B1924u;
    // 0x2b1924: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b1924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1928: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B1928u;
    SET_GPR_U32(ctx, 31, 0x2B1930u);
    ctx->pc = 0x2B192Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1928u;
    // 0x2b192c: 0x260a82d  daddu       $s5, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B1928u, 0x2B1930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1930u;
label_2b1930:
    // 0x2b1930: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b1930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b1934: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b1934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b1938: 0x10450041  beq         $v0, $a1, . + 4 + (0x41 << 2)
    ctx->pc = 0x2B1938u;
    {
        const bool branch_taken_0x2b1938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b1938) {
            ctx->pc = 0x2B1A40u;
            goto label_2b1a40;
        }
    }
    ctx->pc = 0x2B1940u;
    // 0x2b1940: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B1940u;
    SET_GPR_U32(ctx, 31, 0x2B1948u);
    ctx->pc = 0x2B1944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1940u;
    // 0x2b1944: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B1940u, 0x2B1948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1948u;
label_2b1948:
    // 0x2b1948: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2b1948u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b194c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b194cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b1950: 0x16a2003b  bne         $s5, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2B1950u;
    {
        const bool branch_taken_0x2b1950 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b1950) {
            ctx->pc = 0x2B1A40u;
            goto label_2b1a40;
        }
    }
    ctx->pc = 0x2B1958u;
    // 0x2b1958: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B1958u;
    SET_GPR_U32(ctx, 31, 0x2B1960u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B1958u, 0x2B1960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1960u;
label_2b1960:
    // 0x2b1960: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2b1960u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1964: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B1964u;
    SET_GPR_U32(ctx, 31, 0x2B196Cu);
    ctx->pc = 0x2B1968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1964u;
    // 0x2b1968: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B1964u, 0x2B196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B196Cu;
label_2b196c:
    // 0x2b196c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b196cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b1970: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b1970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b1974: 0x1445002e  bne         $v0, $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x2B1974u;
    {
        const bool branch_taken_0x2b1974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b1974) {
            ctx->pc = 0x2B1A30u;
            goto label_2b1a30;
        }
    }
    ctx->pc = 0x2B197Cu;
    // 0x2b197c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2B197Cu;
    {
        const bool branch_taken_0x2b197c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b197c) {
            ctx->pc = 0x2B1A40u;
            goto label_2b1a40;
        }
    }
    ctx->pc = 0x2B1984u;
    // 0x2b1984: 0x0  nop
    ctx->pc = 0x2b1984u;
    // NOP
label_2b1988:
    // 0x2b1988: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B1988u;
    SET_GPR_U32(ctx, 31, 0x2B1990u);
    ctx->pc = 0x2B198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1988u;
    // 0x2b198c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B1988u, 0x2B1990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1990u;
label_2b1990:
    // 0x2b1990: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b1990u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1994: 0x0  nop
    ctx->pc = 0x2b1994u;
    // NOP
label_2b1998:
    // 0x2b1998: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x2b1998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2b199c: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x2b199cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2b19a0: 0x1460ffb1  bnez        $v1, . + 4 + (-0x4F << 2)
    ctx->pc = 0x2B19A0u;
    {
        const bool branch_taken_0x2b19a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b19a0) {
            ctx->pc = 0x2B1868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1868;
        }
    }
    ctx->pc = 0x2B19A8u;
    // 0x2b19a8: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x2B19A8u;
    {
        const bool branch_taken_0x2b19a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b19a8) {
            ctx->pc = 0x2B183Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b183c;
        }
    }
    ctx->pc = 0x2B19B0u;
label_2b19b0:
    // 0x2b19b0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2b19b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b19b4: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x2b19b4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b19b8:
    // 0x2b19b8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B19B8u;
    SET_GPR_U32(ctx, 31, 0x2B19C0u);
    ctx->pc = 0x2B19BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B19B8u;
    // 0x2b19bc: 0x8fa400e0  lw          $a0, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B19B8u, 0x2B19C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B19C0u;
label_2b19c0:
    // 0x2b19c0: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x2b19c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b19c4: 0xc2f7154  jal         func_BDC550
    ctx->pc = 0x2B19C4u;
    SET_GPR_U32(ctx, 31, 0x2B19CCu);
    ctx->pc = 0x2B19C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B19C4u;
    // 0x2b19c8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC550u, 0x2B19C4u, 0x2B19CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B19CCu;
label_2b19cc:
    // 0x2b19cc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B19CCu;
    {
        const bool branch_taken_0x2b19cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b19cc) {
            ctx->pc = 0x2B1A10u;
            goto label_2b1a10;
        }
    }
    ctx->pc = 0x2B19D4u;
    // 0x2b19d4: 0xc2f71b4  jal         func_BDC6D0
    ctx->pc = 0x2B19D4u;
    SET_GPR_U32(ctx, 31, 0x2B19DCu);
    ctx->pc = 0x2B19D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B19D4u;
    // 0x2b19d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC6D0u, 0x2B19D4u, 0x2B19DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B19DCu;
label_2b19dc:
    // 0x2b19dc: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x2B19DCu;
    {
        const bool branch_taken_0x2b19dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b19dc) {
            ctx->pc = 0x2B18C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b18c8;
        }
    }
    ctx->pc = 0x2B19E4u;
    // 0x2b19e4: 0xc2f7194  jal         func_BDC650
    ctx->pc = 0x2B19E4u;
    SET_GPR_U32(ctx, 31, 0x2B19ECu);
    ctx->pc = 0x2B19E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B19E4u;
    // 0x2b19e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC650u, 0x2B19E4u, 0x2B19ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B19ECu;
label_2b19ec:
    // 0x2b19ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B19ECu;
    {
        const bool branch_taken_0x2b19ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b19ec) {
            ctx->pc = 0x2B1A10u;
            goto label_2b1a10;
        }
    }
    ctx->pc = 0x2B19F4u;
    // 0x2b19f4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B19F4u;
    SET_GPR_U32(ctx, 31, 0x2B19FCu);
    ctx->pc = 0x2B19F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B19F4u;
    // 0x2b19f8: 0x8fa400e0  lw          $a0, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B19F4u, 0x2B19FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B19FCu;
label_2b19fc:
    // 0x2b19fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b19fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b1a00: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2b1a00u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b1a04: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2b1a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b1a08: 0x17c3ffaf  bne         $fp, $v1, . + 4 + (-0x51 << 2)
    ctx->pc = 0x2B1A08u;
    {
        const bool branch_taken_0x2b1a08 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b1a08) {
            ctx->pc = 0x2B18C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b18c8;
        }
    }
    ctx->pc = 0x2B1A10u;
label_2b1a10:
    // 0x2b1a10: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B1A10u;
    SET_GPR_U32(ctx, 31, 0x2B1A18u);
    ctx->pc = 0x2B1A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1A10u;
    // 0x2b1a14: 0x8fa400e0  lw          $a0, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B1A10u, 0x2B1A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1A18u;
label_2b1a18:
    // 0x2b1a18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2b1a18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1a1c: 0x77182b  sltu        $v1, $v1, $s7
    ctx->pc = 0x2b1a1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x2b1a20: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2B1A20u;
    {
        const bool branch_taken_0x2b1a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1A20u;
        // 0x2b1a24: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1a20) {
            ctx->pc = 0x2B19B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b19b8;
        }
    }
    ctx->pc = 0x2B1A28u;
    // 0x2b1a28: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x2B1A28u;
    {
        const bool branch_taken_0x2b1a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1a28) {
            ctx->pc = 0x2B18C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b18c8;
        }
    }
    ctx->pc = 0x2B1A30u;
label_2b1a30:
    // 0x2b1a30: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B1A30u;
    SET_GPR_U32(ctx, 31, 0x2B1A38u);
    ctx->pc = 0x2B1A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1A30u;
    // 0x2b1a34: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B1A30u, 0x2B1A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1A38u;
label_2b1a38:
    // 0x2b1a38: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2b1a38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1a3c: 0x0  nop
    ctx->pc = 0x2b1a3cu;
    // NOP
label_2b1a40:
    // 0x2b1a40: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B1A40u;
    SET_GPR_U32(ctx, 31, 0x2B1A48u);
    ctx->pc = 0x2B1A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1A40u;
    // 0x2b1a44: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B1A40u, 0x2B1A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1A48u;
label_2b1a48:
    // 0x2b1a48: 0xc2f8a80  jal         func_BE2A00
    ctx->pc = 0x2B1A48u;
    SET_GPR_U32(ctx, 31, 0x2B1A50u);
    ctx->pc = 0x2B1A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1A48u;
    // 0x2b1a4c: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2B1A48u, 0x2B1A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1A50u;
label_2b1a50:
    // 0x2b1a50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b1a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b1a54: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2b1a54u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b1a58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b1a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b1a5c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B1A5Cu;
    {
        const bool branch_taken_0x2b1a5c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1A5Cu;
        // 0x2b1a60: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1a5c) {
            ctx->pc = 0x2B1A70u;
            goto label_2b1a70;
        }
    }
    ctx->pc = 0x2B1A64u;
    // 0x2b1a64: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B1A64u;
    {
        const bool branch_taken_0x2b1a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1a64) {
            ctx->pc = 0x2B1A70u;
            goto label_2b1a70;
        }
    }
    ctx->pc = 0x2B1A6Cu;
    // 0x2b1a6c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b1a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2b1a70:
    // 0x2b1a70: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2b1a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2b1a74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b1a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1a78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b1a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b1a7c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b1a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b1a80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b1a80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1a84: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B1A84u;
    SET_GPR_U32(ctx, 31, 0x2B1A8Cu);
    ctx->pc = 0x2B1A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1A84u;
    // 0x2b1a88: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B1A84u, 0x2B1A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1A8Cu;
label_2b1a8c:
    // 0x2b1a8c: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x2b1a8cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2b1a90: 0x24020138  addiu       $v0, $zero, 0x138
    ctx->pc = 0x2b1a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2b1a94: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x2b1a94u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2b1a98: 0x2010  mfhi        $a0
    ctx->pc = 0x2b1a98u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2b1a9c: 0x3c0242ad  lui         $v0, 0x42AD
    ctx->pc = 0x2b1a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17069 << 16));
    // 0x2b1aa0: 0x34432eeb  ori         $v1, $v0, 0x2EEB
    ctx->pc = 0x2b1aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12011);
    // 0x2b1aa4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b1aa4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1aa8: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2b1aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2b1aac: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2b1aacu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b1ab0: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x2b1ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b1ab4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b1ab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b1ab8: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2b1ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
    // 0x2b1abc: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2b1abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
    // 0x2b1ac0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b1ac0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2b1ac4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2b1ac4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1ac8: 0x0  nop
    ctx->pc = 0x2b1ac8u;
    // NOP
    // 0x2b1acc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b1accu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b1ad0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x2b1ad0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x2b1ad4: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x2b1ad4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x2b1ad8: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x2b1ad8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b1adc: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x2b1adcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2b1ae0: 0x0  nop
    ctx->pc = 0x2b1ae0u;
    // NOP
    // 0x2b1ae4: 0x2010  mfhi        $a0
    ctx->pc = 0x2b1ae4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2b1ae8: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2b1ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
    // 0x2b1aec: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2b1aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
    // 0x2b1af0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b1af0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1af4: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2b1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2b1af8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2b1af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b1afc: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2b1afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b1b00: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x2b1b00u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x2b1b04: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2b1b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2b1b08: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2b1b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b1b0c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2b1b0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b1b10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b1b10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1b14: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b1b14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b1b18: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x2b1b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x2b1b1c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b1b1cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2b1b20: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b1b20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b1b24: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x2b1b24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x2b1b28: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B1B28u;
    SET_GPR_U32(ctx, 31, 0x2B1B30u);
    ctx->pc = 0x2B1B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1B28u;
    // 0x2b1b2c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B1B28u, 0x2B1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1B30u;
label_2b1b30:
    // 0x2b1b30: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x2b1b30u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2b1b34: 0x24020138  addiu       $v0, $zero, 0x138
    ctx->pc = 0x2b1b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2b1b38: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x2b1b38u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2b1b3c: 0x2010  mfhi        $a0
    ctx->pc = 0x2b1b3cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2b1b40: 0x3c0242ad  lui         $v0, 0x42AD
    ctx->pc = 0x2b1b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17069 << 16));
    // 0x2b1b44: 0x34432eeb  ori         $v1, $v0, 0x2EEB
    ctx->pc = 0x2b1b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12011);
    // 0x2b1b48: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b1b48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1b4c: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2b1b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2b1b50: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2b1b50u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b1b54: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x2b1b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b1b58: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b1b58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b1b5c: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2b1b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
    // 0x2b1b60: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2b1b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
    // 0x2b1b64: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b1b64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2b1b68: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2b1b68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1b6c: 0x0  nop
    ctx->pc = 0x2b1b6cu;
    // NOP
    // 0x2b1b70: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b1b70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b1b74: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x2b1b74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x2b1b78: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x2b1b78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x2b1b7c: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x2b1b7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b1b80: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x2b1b80u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2b1b84: 0x0  nop
    ctx->pc = 0x2b1b84u;
    // NOP
    // 0x2b1b88: 0x2010  mfhi        $a0
    ctx->pc = 0x2b1b88u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2b1b8c: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2b1b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
    // 0x2b1b90: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2b1b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
    // 0x2b1b94: 0x8fbe00ec  lw          $fp, 0xEC($sp)
    ctx->pc = 0x2b1b94u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2b1b98: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b1b98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1b9c: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2b1b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2b1ba0: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2b1ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b1ba4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2b1ba4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1ba8: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2b1ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b1bac: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x2b1bacu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x2b1bb0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2b1bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b1bb4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2b1bb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b1bb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b1bb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1bbc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b1bbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b1bc0: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x2b1bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x2b1bc4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b1bc4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2b1bc8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b1bc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b1bcc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x2b1bccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x2b1bd0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2b1bd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2b1bd4: 0x0  nop
    ctx->pc = 0x2b1bd4u;
    // NOP
label_2b1bd8:
    // 0x2b1bd8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2b1bd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1bdc: 0x3c0982d  daddu       $s3, $fp, $zero
    ctx->pc = 0x2b1bdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2b1be0:
    // 0x2b1be0: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x2b1be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2b1be4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2b1be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1be8: 0xc2f6ec0  jal         func_BDBB00
    ctx->pc = 0x2B1BE8u;
    SET_GPR_U32(ctx, 31, 0x2B1BF0u);
    ctx->pc = 0x2B1BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1BE8u;
    // 0x2b1bec: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBB00u, 0x2B1BE8u, 0x2B1BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1BF0u;
label_2b1bf0:
    // 0x2b1bf0: 0xc7a300f0  lwc1        $f3, 0xF0($sp)
    ctx->pc = 0x2b1bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2b1bf4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2b1bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2b1bf8: 0xc6440000  lwc1        $f4, 0x0($s2)
    ctx->pc = 0x2b1bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2b1bfc: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x2b1bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2b1c00: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2b1c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b1c04: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x2b1c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x2b1c08: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x2b1c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2b1c0c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2b1c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1c10: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2b1c10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b1c14: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2b1c14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2b1c18: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2b1c18u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2b1c1c: 0x460428dc  madd.s      $f3, $f5, $f4
    ctx->pc = 0x2b1c1cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x2b1c20: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2b1c20u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2b1c24: 0x4601281c  madd.s      $f0, $f5, $f1
    ctx->pc = 0x2b1c24u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x2b1c28: 0xe7a30118  swc1        $f3, 0x118($sp)
    ctx->pc = 0x2b1c28u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x2b1c2c: 0xc0ac33c  jal         func_2B0CF0
    ctx->pc = 0x2B1C2Cu;
    SET_GPR_U32(ctx, 31, 0x2B1C34u);
    ctx->pc = 0x2B1C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1C2Cu;
    // 0x2b1c30: 0xe6c00000  swc1        $f0, 0x0($s6) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0CF0u, 0x2B1C2Cu, 0x2B1C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1C34u;
label_2b1c34:
    // 0x2b1c34: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B1C34u;
    {
        const bool branch_taken_0x2b1c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1c34) {
            ctx->pc = 0x2B1C80u;
            goto label_2b1c80;
        }
    }
    ctx->pc = 0x2B1C3Cu;
    // 0x2b1c3c: 0x0  nop
    ctx->pc = 0x2b1c3cu;
    // NOP
label_2b1c40:
    // 0x2b1c40: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2b1c40u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2b1c44: 0x2aa20006  slti        $v0, $s5, 0x6
    ctx->pc = 0x2b1c44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b1c48: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2B1C48u;
    {
        const bool branch_taken_0x2b1c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1C48u;
        // 0x2b1c4c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1c48) {
            ctx->pc = 0x2B1BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1be0;
        }
    }
    ctx->pc = 0x2B1C50u;
    // 0x2b1c50: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2b1c50u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x2b1c54: 0x2ae20008  slti        $v0, $s7, 0x8
    ctx->pc = 0x2b1c54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b1c58: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2B1C58u;
    {
        const bool branch_taken_0x2b1c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1C58u;
        // 0x2b1c5c: 0x27de0018  addiu       $fp, $fp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1c58) {
            ctx->pc = 0x2B1BD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1bd8;
        }
    }
    ctx->pc = 0x2B1C60u;
    // 0x2b1c60: 0x8fb300e4  lw          $s3, 0xE4($sp)
    ctx->pc = 0x2b1c60u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2b1c64: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x2b1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2b1c68: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x2b1c68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1c6c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x2b1c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b1c70: 0x1440ff21  bnez        $v0, . + 4 + (-0xDF << 2)
    ctx->pc = 0x2B1C70u;
    {
        const bool branch_taken_0x2b1c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1c70) {
            ctx->pc = 0x2B18F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b18f8;
        }
    }
    ctx->pc = 0x2B1C78u;
    // 0x2b1c78: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x2B1C78u;
    {
        const bool branch_taken_0x2b1c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1c78) {
            ctx->pc = 0x2B1988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1988;
        }
    }
    ctx->pc = 0x2B1C80u;
label_2b1c80:
    // 0x2b1c80: 0xc0ac2fc  jal         func_2B0BF0
    ctx->pc = 0x2B1C80u;
    SET_GPR_U32(ctx, 31, 0x2B1C88u);
    ctx->pc = 0x2B1C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1C80u;
    // 0x2b1c84: 0x27a40118  addiu       $a0, $sp, 0x118 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0BF0u, 0x2B1C80u, 0x2B1C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1C88u;
label_2b1c88:
    // 0x2b1c88: 0x3c0243fc  lui         $v0, 0x43FC
    ctx->pc = 0x2b1c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17404 << 16));
    // 0x2b1c8c: 0x34427801  ori         $v0, $v0, 0x7801
    ctx->pc = 0x2b1c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30721);
    // 0x2b1c90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2b1c90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1c94: 0x0  nop
    ctx->pc = 0x2b1c94u;
    // NOP
    // 0x2b1c98: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2b1c98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b1c9c: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x2B1C9Cu;
    {
        const bool branch_taken_0x2b1c9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b1c9c) {
            ctx->pc = 0x2B1D00u;
            goto label_2b1d00;
        }
    }
    ctx->pc = 0x2B1CA4u;
    // 0x2b1ca4: 0x3c02451d  lui         $v0, 0x451D
    ctx->pc = 0x2b1ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17693 << 16));
    // 0x2b1ca8: 0x3442cb00  ori         $v0, $v0, 0xCB00
    ctx->pc = 0x2b1ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51968);
    // 0x2b1cac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2b1cacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1cb0: 0x0  nop
    ctx->pc = 0x2b1cb0u;
    // NOP
    // 0x2b1cb4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2b1cb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b1cb8: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x2B1CB8u;
    {
        const bool branch_taken_0x2b1cb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b1cb8) {
            ctx->pc = 0x2B1D10u;
            goto label_2b1d10;
        }
    }
    ctx->pc = 0x2B1CC0u;
    // 0x2b1cc0: 0x0  nop
    ctx->pc = 0x2b1cc0u;
    // NOP
    // 0x2b1cc4: 0x0  nop
    ctx->pc = 0x2b1cc4u;
    // NOP
    // 0x2b1cc8: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x2b1cc8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2b1ccc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2b1cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2b1cd0: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x2b1cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x2b1cd4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2b1cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2b1cd8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b1cd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1cdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b1cdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1ce0: 0x0  nop
    ctx->pc = 0x2b1ce0u;
    // NOP
    // 0x2b1ce4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2b1ce4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2b1ce8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x2b1ce8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2b1cec: 0x0  nop
    ctx->pc = 0x2b1cecu;
    // NOP
label_2b1cf0:
    // 0x2b1cf0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x2b1cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b1cf4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2b1cf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2b1cf8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x2B1CF8u;
    {
        const bool branch_taken_0x2b1cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1CF8u;
        // 0x2b1cfc: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1cf8) {
            ctx->pc = 0x2B1C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1c40;
        }
    }
    ctx->pc = 0x2B1D00u;
label_2b1d00:
    // 0x2b1d00: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2b1d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2b1d04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2b1d04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1d08: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2B1D08u;
    {
        const bool branch_taken_0x2b1d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1d08) {
            ctx->pc = 0x2B1CF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1cf0;
        }
    }
    ctx->pc = 0x2B1D10u;
label_2b1d10:
    // 0x2b1d10: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2b1d10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1d14: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2B1D14u;
    {
        const bool branch_taken_0x2b1d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1d14) {
            ctx->pc = 0x2B1CF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1cf0;
        }
    }
    ctx->pc = 0x2B1D1Cu;
    // 0x2b1d1c: 0x0  nop
    ctx->pc = 0x2b1d1cu;
    // NOP
label_2b1d20:
    // 0x2b1d20: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2b1d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b1d24: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2b1d24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b1d28: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2b1d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2b1d2c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2b1d2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b1d30: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2b1d30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b1d34: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2b1d34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b1d38: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2b1d38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b1d3c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b1d3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b1d40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b1d40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b1d44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b1d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b1d48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b1d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b1d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1D4Cu;
        // 0x2b1d50: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1D54u;
    // 0x2b1d54: 0x0  nop
    ctx->pc = 0x2b1d54u;
    // NOP
    // 0x2b1d58: 0x0  nop
    ctx->pc = 0x2b1d58u;
    // NOP
    // 0x2b1d5c: 0x0  nop
    ctx->pc = 0x2b1d5cu;
    // NOP
    ctx->pc = 0x2b1d60u;
}
