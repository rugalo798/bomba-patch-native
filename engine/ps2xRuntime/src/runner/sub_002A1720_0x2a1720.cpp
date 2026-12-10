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

// Function: sub_002A1720
// Address: 0x2a1720 - 0x2a1990
void sub_002A1720_0x2a1720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A1720_0x2a1720");
#endif

    switch (ctx->pc) {
        case 0x2a1760u: goto label_2a1760;
        case 0x2a176cu: goto label_2a176c;
        case 0x2a177cu: goto label_2a177c;
        case 0x2a178cu: goto label_2a178c;
        case 0x2a17a4u: goto label_2a17a4;
        case 0x2a17b8u: goto label_2a17b8;
        case 0x2a17c4u: goto label_2a17c4;
        case 0x2a17d8u: goto label_2a17d8;
        case 0x2a17e4u: goto label_2a17e4;
        case 0x2a1814u: goto label_2a1814;
        case 0x2a182cu: goto label_2a182c;
        case 0x2a1850u: goto label_2a1850;
        case 0x2a1904u: goto label_2a1904;
        case 0x2a1928u: goto label_2a1928;
        case 0x2a1930u: goto label_2a1930;
        case 0x2a1940u: goto label_2a1940;
        case 0x2a196cu: goto label_2a196c;
        default: break;
    }

    ctx->pc = 0x2a1720u;

    // 0x2a1720: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2a1720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2a1724: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a1724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a1728: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a1728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a172c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a172cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a1730: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a1730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a1734: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a1734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a1738: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2a1738u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a173c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x2a173cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x2a1740: 0x1460008a  bnez        $v1, . + 4 + (0x8A << 2)
    ctx->pc = 0x2A1740u;
    {
        const bool branch_taken_0x2a1740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1740u;
        // 0x2a1744: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1740) {
            ctx->pc = 0x2A196Cu;
            goto label_2a196c;
        }
    }
    ctx->pc = 0x2A1748u;
    // 0x2a1748: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x2a1748u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2a174c: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x2a174cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2a1750: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1750u;
    {
        const bool branch_taken_0x2a1750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a1750) {
            ctx->pc = 0x2A1760u;
            goto label_2a1760;
        }
    }
    ctx->pc = 0x2A1758u;
    // 0x2a1758: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x2A1758u;
    {
        const bool branch_taken_0x2a1758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1758u;
        // 0x2a175c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1758) {
            ctx->pc = 0x2A1970u;
            goto label_2a1970;
        }
    }
    ctx->pc = 0x2A1760u;
label_2a1760:
    // 0x2a1760: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x2a1760u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a1764: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A1764u;
    SET_GPR_U32(ctx, 31, 0x2A176Cu);
    ctx->pc = 0x2A1768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1764u;
    // 0x2a1768: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A1764u, 0x2A176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A176Cu;
label_2a176c:
    // 0x2a176c: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x2a176cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2a1770: 0x92060001  lbu         $a2, 0x1($s0)
    ctx->pc = 0x2a1770u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a1774: 0xc0a7880  jal         func_29E200
    ctx->pc = 0x2A1774u;
    SET_GPR_U32(ctx, 31, 0x2A177Cu);
    ctx->pc = 0x2A1778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1774u;
    // 0x2a1778: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E200u, 0x2A1774u, 0x2A177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A177Cu;
label_2a177c:
    // 0x2a177c: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x2a177cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x2a1780: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2a1780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2a1784: 0xc0a53dc  jal         func_294F70
    ctx->pc = 0x2A1784u;
    SET_GPR_U32(ctx, 31, 0x2A178Cu);
    ctx->pc = 0x2A1788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1784u;
    // 0x2a1788: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294F70u, 0x2A1784u, 0x2A178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A178Cu;
label_2a178c:
    // 0x2a178c: 0xc600006c  lwc1        $f0, 0x6C($s0)
    ctx->pc = 0x2a178cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a1790: 0xe6000084  swc1        $f0, 0x84($s0)
    ctx->pc = 0x2a1790u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
    // 0x2a1794: 0x92110001  lbu         $s1, 0x1($s0)
    ctx->pc = 0x2a1794u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a1798: 0x92120003  lbu         $s2, 0x3($s0)
    ctx->pc = 0x2a1798u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2a179c: 0xc0a5748  jal         func_295D20
    ctx->pc = 0x2A179Cu;
    SET_GPR_U32(ctx, 31, 0x2A17A4u);
    ctx->pc = 0x2A17A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A179Cu;
    // 0x2a17a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295D20u, 0x2A179Cu, 0x2A17A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A17A4u;
label_2a17a4:
    // 0x2a17a4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x2a17a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a17a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a17a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17ac: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x2a17acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2a17b0: 0xc0a7880  jal         func_29E200
    ctx->pc = 0x2A17B0u;
    SET_GPR_U32(ctx, 31, 0x2A17B8u);
    ctx->pc = 0x2A17B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A17B0u;
    // 0x2a17b4: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E200u, 0x2A17B0u, 0x2A17B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A17B8u;
label_2a17b8:
    // 0x2a17b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a17b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17bc: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A17BCu;
    SET_GPR_U32(ctx, 31, 0x2A17C4u);
    ctx->pc = 0x2A17C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A17BCu;
    // 0x2a17c0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A17BCu, 0x2A17C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A17C4u;
label_2a17c4:
    // 0x2a17c4: 0xc7ad0068  lwc1        $f13, 0x68($sp)
    ctx->pc = 0x2a17c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a17c8: 0xc7ae0050  lwc1        $f14, 0x50($sp)
    ctx->pc = 0x2a17c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a17cc: 0xc7af0058  lwc1        $f15, 0x58($sp)
    ctx->pc = 0x2a17ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a17d0: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A17D0u;
    SET_GPR_U32(ctx, 31, 0x2A17D8u);
    ctx->pc = 0x2A17D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A17D0u;
    // 0x2a17d4: 0xc7ac0060  lwc1        $f12, 0x60($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A17D0u, 0x2A17D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A17D8u;
label_2a17d8:
    // 0x2a17d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a17d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17dc: 0xc261cc8  jal         func_987320
    ctx->pc = 0x2A17DCu;
    SET_GPR_U32(ctx, 31, 0x2A17E4u);
    ctx->pc = 0x2A17E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A17DCu;
    // 0x2a17e0: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x2A17DCu, 0x2A17E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A17E4u;
label_2a17e4:
    // 0x2a17e4: 0xa6020088  sh          $v0, 0x88($s0)
    ctx->pc = 0x2a17e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x2a17e8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x2a17e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2a17ec: 0x4a00054  bltz        $a1, . + 4 + (0x54 << 2)
    ctx->pc = 0x2A17ECu;
    {
        const bool branch_taken_0x2a17ec = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x2a17ec) {
            ctx->pc = 0x2A1940u;
            goto label_2a1940;
        }
    }
    ctx->pc = 0x2A17F4u;
    // 0x2a17f4: 0x28a1001d  slti        $at, $a1, 0x1D
    ctx->pc = 0x2a17f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x2a17f8: 0x10200051  beqz        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x2A17F8u;
    {
        const bool branch_taken_0x2a17f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a17f8) {
            ctx->pc = 0x2A1940u;
            goto label_2a1940;
        }
    }
    ctx->pc = 0x2A1800u;
    // 0x2a1800: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2a1800u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2a1804: 0x10a3004e  beq         $a1, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x2A1804u;
    {
        const bool branch_taken_0x2a1804 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a1804) {
            ctx->pc = 0x2A1940u;
            goto label_2a1940;
        }
    }
    ctx->pc = 0x2A180Cu;
    // 0x2a180c: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A180Cu;
    SET_GPR_U32(ctx, 31, 0x2A1814u);
    ctx->pc = 0x2A1810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A180Cu;
    // 0x2a1810: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A180Cu, 0x2A1814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1814u;
label_2a1814:
    // 0x2a1814: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a1814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a1818: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x2a1818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x2a181c: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x2a181cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x2a1820: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x2a1820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x2a1824: 0xc0a5378  jal         func_294DE0
    ctx->pc = 0x2A1824u;
    SET_GPR_U32(ctx, 31, 0x2A182Cu);
    ctx->pc = 0x2A1828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1824u;
    // 0x2a1828: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294DE0u, 0x2A1824u, 0x2A182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A182Cu;
label_2a182c:
    // 0x2a182c: 0xc6010078  lwc1        $f1, 0x78($s0)
    ctx->pc = 0x2a182cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a1830: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2a1830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2a1834: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a1834u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1838: 0x0  nop
    ctx->pc = 0x2a1838u;
    // NOP
    // 0x2a183c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a183cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1840: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1840u;
    {
        const bool branch_taken_0x2a1840 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a1840) {
            ctx->pc = 0x2A1850u;
            goto label_2a1850;
        }
    }
    ctx->pc = 0x2A1848u;
    // 0x2a1848: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1848u;
    {
        const bool branch_taken_0x2a1848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1848u;
        // 0x2a184c: 0xe6010078  swc1        $f1, 0x78($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1848) {
            ctx->pc = 0x2A1858u;
            goto label_2a1858;
        }
    }
    ctx->pc = 0x2A1850u;
label_2a1850:
    // 0x2a1850: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x2a1850u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x2a1854: 0xe6010078  swc1        $f1, 0x78($s0)
    ctx->pc = 0x2a1854u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
label_2a1858:
    // 0x2a1858: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2a1858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2a185c: 0xc604006c  lwc1        $f4, 0x6C($s0)
    ctx->pc = 0x2a185cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a1860: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x2a1860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2a1864: 0xc6010078  lwc1        $f1, 0x78($s0)
    ctx->pc = 0x2a1864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a1868: 0x27a50084  addiu       $a1, $sp, 0x84
    ctx->pc = 0x2a1868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2a186c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2a186cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a1870: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a1870u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1874: 0x3c0343c8  lui         $v1, 0x43C8
    ctx->pc = 0x2a1874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17352 << 16));
    // 0x2a1878: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a1878u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a187c: 0x46012103  div.s       $f4, $f4, $f1
    ctx->pc = 0x2a187cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x2a1880: 0xe4840000  swc1        $f4, 0x0($a0)
    ctx->pc = 0x2a1880u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2a1884: 0xc6010070  lwc1        $f1, 0x70($s0)
    ctx->pc = 0x2a1884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a1888: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x2a1888u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x2a188c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x2a188cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x2a1890: 0x4601185c  madd.s      $f1, $f3, $f1
    ctx->pc = 0x2a1890u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x2a1894: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x2a1894u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2a1898: 0xc6010074  lwc1        $f1, 0x74($s0)
    ctx->pc = 0x2a1898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a189c: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x2a189cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x2a18a0: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x2a18a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a18a4: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x2a18a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x2a18a8: 0x4601191c  madd.s      $f4, $f3, $f1
    ctx->pc = 0x2a18a8u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x2a18ac: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2a18acu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2a18b0: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x2a18b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x2a18b4: 0x3464e000  ori         $a0, $v1, 0xE000
    ctx->pc = 0x2a18b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x2a18b8: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x2a18b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a18bc: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x2a18bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x2a18c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a18c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a18c4: 0x0  nop
    ctx->pc = 0x2a18c4u;
    // NOP
    // 0x2a18c8: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x2a18c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x2a18cc: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x2a18ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a18d0: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x2a18d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2a18d4: 0x46002005  abs.s       $f0, $f4
    ctx->pc = 0x2a18d4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[4]);
    // 0x2a18d8: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x2a18d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
    // 0x2a18dc: 0x46001842  mul.s       $f1, $f3, $f0
    ctx->pc = 0x2a18dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x2a18e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a18e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a18e4: 0x0  nop
    ctx->pc = 0x2a18e4u;
    // NOP
    // 0x2a18e8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2a18e8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a18ec: 0x0  nop
    ctx->pc = 0x2a18ecu;
    // NOP
    // 0x2a18f0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2a18f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a18f4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A18F4u;
    {
        const bool branch_taken_0x2a18f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A18F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A18F4u;
        // 0x2a18f8: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a18f4) {
            ctx->pc = 0x2A1904u;
            goto label_2a1904;
        }
    }
    ctx->pc = 0x2A18FCu;
    // 0x2a18fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A18FCu;
    {
        const bool branch_taken_0x2a18fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A18FCu;
        // 0x2a1900: 0x3c03442f  lui         $v1, 0x442F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17455 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a18fc) {
            ctx->pc = 0x2A190Cu;
            goto label_2a190c;
        }
    }
    ctx->pc = 0x2A1904u;
label_2a1904:
    // 0x2a1904: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x2a1904u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x2a1908: 0x3c03442f  lui         $v1, 0x442F
    ctx->pc = 0x2a1908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17455 << 16));
label_2a190c:
    // 0x2a190c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a190cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1910: 0x0  nop
    ctx->pc = 0x2a1910u;
    // NOP
    // 0x2a1914: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2a1914u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1918: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1918u;
    {
        const bool branch_taken_0x2a1918 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1918u;
        // 0x2a191c: 0xe7a20080  swc1        $f2, 0x80($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1918) {
            ctx->pc = 0x2A1928u;
            goto label_2a1928;
        }
    }
    ctx->pc = 0x2A1920u;
    // 0x2a1920: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1920u;
    {
        const bool branch_taken_0x2a1920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1920u;
        // 0x2a1924: 0xe6020080  swc1        $f2, 0x80($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1920) {
            ctx->pc = 0x2A1930u;
            goto label_2a1930;
        }
    }
    ctx->pc = 0x2A1928u;
label_2a1928:
    // 0x2a1928: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x2a1928u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x2a192c: 0xe6020080  swc1        $f2, 0x80($s0)
    ctx->pc = 0x2a192cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
label_2a1930:
    // 0x2a1930: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2a1930u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a1934: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x2a1934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x2a1938: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A1938u;
    {
        const bool branch_taken_0x2a1938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1938u;
        // 0x2a193c: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1938) {
            ctx->pc = 0x2A196Cu;
            goto label_2a196c;
        }
    }
    ctx->pc = 0x2A1940u;
label_2a1940:
    // 0x2a1940: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x2a1940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x2a1944: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x2a1944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x2a1948: 0x34654000  ori         $a1, $v1, 0x4000
    ctx->pc = 0x2a1948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x2a194c: 0xae050070  sw          $a1, 0x70($s0)
    ctx->pc = 0x2a194cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 5));
    // 0x2a1950: 0x3c0346ea  lui         $v1, 0x46EA
    ctx->pc = 0x2a1950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18154 << 16));
    // 0x2a1954: 0xae050074  sw          $a1, 0x74($s0)
    ctx->pc = 0x2a1954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 5));
    // 0x2a1958: 0x34636000  ori         $v1, $v1, 0x6000
    ctx->pc = 0x2a1958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
    // 0x2a195c: 0xae040078  sw          $a0, 0x78($s0)
    ctx->pc = 0x2a195cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 4));
    // 0x2a1960: 0xae04007c  sw          $a0, 0x7C($s0)
    ctx->pc = 0x2a1960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 4));
    // 0x2a1964: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2A1964u;
    {
        const bool branch_taken_0x2a1964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1964u;
        // 0x2a1968: 0xae030080  sw          $v1, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1964) {
            ctx->pc = 0x2A1930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1930;
        }
    }
    ctx->pc = 0x2A196Cu;
label_2a196c:
    // 0x2a196c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2a196cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2a1970:
    // 0x2a1970: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a1970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a1974: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a1974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a1978: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a1978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a197c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a197cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a1980: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1980u;
        // 0x2a1984: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1988u;
    // 0x2a1988: 0x0  nop
    ctx->pc = 0x2a1988u;
    // NOP
    // 0x2a198c: 0x0  nop
    ctx->pc = 0x2a198cu;
    // NOP
    ctx->pc = 0x2a1990u;
}
