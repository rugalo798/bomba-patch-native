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

// Function: sub_001F1820
// Address: 0x1f1820 - 0x1f21a0
void sub_001F1820_0x1f1820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1820_0x1f1820");
#endif

    switch (ctx->pc) {
        case 0x1f1884u: goto label_1f1884;
        case 0x1f18bcu: goto label_1f18bc;
        case 0x1f18c4u: goto label_1f18c4;
        case 0x1f18f4u: goto label_1f18f4;
        case 0x1f1904u: goto label_1f1904;
        case 0x1f1908u: goto label_1f1908;
        case 0x1f1920u: goto label_1f1920;
        case 0x1f192cu: goto label_1f192c;
        case 0x1f1938u: goto label_1f1938;
        case 0x1f1944u: goto label_1f1944;
        case 0x1f194cu: goto label_1f194c;
        case 0x1f1964u: goto label_1f1964;
        case 0x1f1978u: goto label_1f1978;
        case 0x1f1980u: goto label_1f1980;
        case 0x1f19a0u: goto label_1f19a0;
        case 0x1f19a8u: goto label_1f19a8;
        case 0x1f19c8u: goto label_1f19c8;
        case 0x1f19d8u: goto label_1f19d8;
        case 0x1f19e0u: goto label_1f19e0;
        case 0x1f19fcu: goto label_1f19fc;
        case 0x1f1a14u: goto label_1f1a14;
        case 0x1f1a6cu: goto label_1f1a6c;
        case 0x1f1a80u: goto label_1f1a80;
        case 0x1f1a9cu: goto label_1f1a9c;
        case 0x1f1aacu: goto label_1f1aac;
        case 0x1f1ac8u: goto label_1f1ac8;
        case 0x1f1b08u: goto label_1f1b08;
        case 0x1f1b3cu: goto label_1f1b3c;
        case 0x1f1b58u: goto label_1f1b58;
        case 0x1f1b94u: goto label_1f1b94;
        case 0x1f1bc0u: goto label_1f1bc0;
        case 0x1f1bd4u: goto label_1f1bd4;
        case 0x1f1be0u: goto label_1f1be0;
        case 0x1f1becu: goto label_1f1bec;
        case 0x1f1bf8u: goto label_1f1bf8;
        case 0x1f1c04u: goto label_1f1c04;
        case 0x1f1c10u: goto label_1f1c10;
        case 0x1f1c1cu: goto label_1f1c1c;
        case 0x1f1c28u: goto label_1f1c28;
        case 0x1f1c34u: goto label_1f1c34;
        case 0x1f1c40u: goto label_1f1c40;
        case 0x1f1c4cu: goto label_1f1c4c;
        case 0x1f1c84u: goto label_1f1c84;
        case 0x1f1ce0u: goto label_1f1ce0;
        case 0x1f1d58u: goto label_1f1d58;
        case 0x1f1d9cu: goto label_1f1d9c;
        case 0x1f1da4u: goto label_1f1da4;
        case 0x1f1dc0u: goto label_1f1dc0;
        case 0x1f1dc8u: goto label_1f1dc8;
        case 0x1f1dd0u: goto label_1f1dd0;
        case 0x1f1de0u: goto label_1f1de0;
        case 0x1f1df8u: goto label_1f1df8;
        case 0x1f1e18u: goto label_1f1e18;
        case 0x1f1e20u: goto label_1f1e20;
        case 0x1f1e40u: goto label_1f1e40;
        case 0x1f1e4cu: goto label_1f1e4c;
        case 0x1f1e54u: goto label_1f1e54;
        case 0x1f1e74u: goto label_1f1e74;
        case 0x1f1e7cu: goto label_1f1e7c;
        case 0x1f1e84u: goto label_1f1e84;
        case 0x1f1e8cu: goto label_1f1e8c;
        case 0x1f1e94u: goto label_1f1e94;
        case 0x1f1e9cu: goto label_1f1e9c;
        case 0x1f1ea4u: goto label_1f1ea4;
        case 0x1f1eacu: goto label_1f1eac;
        case 0x1f1eb4u: goto label_1f1eb4;
        case 0x1f1ebcu: goto label_1f1ebc;
        case 0x1f1eccu: goto label_1f1ecc;
        case 0x1f1edcu: goto label_1f1edc;
        case 0x1f1eecu: goto label_1f1eec;
        case 0x1f1f18u: goto label_1f1f18;
        case 0x1f1f20u: goto label_1f1f20;
        case 0x1f1fb4u: goto label_1f1fb4;
        case 0x1f1fc8u: goto label_1f1fc8;
        case 0x1f2020u: goto label_1f2020;
        case 0x1f2068u: goto label_1f2068;
        case 0x1f2098u: goto label_1f2098;
        case 0x1f2168u: goto label_1f2168;
        default: break;
    }

    ctx->pc = 0x1f1820u;

    // 0x1f1820: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1f1820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1f1824: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x1f1824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x1f1828: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1f1828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1f182c: 0x24631a20  addiu       $v1, $v1, 0x1A20
    ctx->pc = 0x1f182cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6688));
    // 0x1f1830: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1f1830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1f1834: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f1834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f1838: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1f1838u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f183c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1f183cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1840: 0x1e1100  sll         $v0, $fp, 4
    ctx->pc = 0x1f1840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x1f1844: 0x5e2823  subu        $a1, $v0, $fp
    ctx->pc = 0x1f1844u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1f1848: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f1848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f184c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1f184cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1f1850: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f1850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f1854: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x1f1854u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f1858: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f1858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f185c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f185cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1860: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f1860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f1864: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1f1864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x1f1868: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1f1868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f186c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f186cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f1870: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f1870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f1874: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f1874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f1878: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1f1878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1f187c: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F187Cu;
    SET_GPR_U32(ctx, 31, 0x1F1884u);
    ctx->pc = 0x1F1880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F187Cu;
    // 0x1f1880: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F187Cu, 0x1F1884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1884u;
label_1f1884:
    // 0x1f1884: 0x50400145  beql        $v0, $zero, . + 4 + (0x145 << 2)
    ctx->pc = 0x1F1884u;
    {
        const bool branch_taken_0x1f1884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1884) {
            ctx->pc = 0x1F1888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1884u;
            // 0x1f1888: 0x32e4ffff  andi        $a0, $s7, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1D9Cu;
            goto label_1f1d9c;
        }
    }
    ctx->pc = 0x1F188Cu;
    // 0x1f188c: 0x2ae200ca  slti        $v0, $s7, 0xCA
    ctx->pc = 0x1f188cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f1890: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F1890u;
    {
        const bool branch_taken_0x1f1890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1890) {
            ctx->pc = 0x1F18C4u;
            goto label_1f18c4;
        }
    }
    ctx->pc = 0x1F1898u;
    // 0x1f1898: 0x2ae100db  slti        $at, $s7, 0xDB
    ctx->pc = 0x1f1898u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x1f189c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F189Cu;
    {
        const bool branch_taken_0x1f189c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f189c) {
            ctx->pc = 0x1F18C4u;
            goto label_1f18c4;
        }
    }
    ctx->pc = 0x1F18A4u;
    // 0x1f18a4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f18a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f18a8: 0x171900  sll         $v1, $s7, 4
    ctx->pc = 0x1f18a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x1f18ac: 0x24424ac0  addiu       $v0, $v0, 0x4AC0
    ctx->pc = 0x1f18acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19136));
    // 0x1f18b0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f18b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f18b4: 0xc0ae0e4  jal         func_2B8390
    ctx->pc = 0x1F18B4u;
    SET_GPR_U32(ctx, 31, 0x1F18BCu);
    ctx->pc = 0x1F18B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18B4u;
    // 0x1f18b8: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8390u, 0x1F18B4u, 0x1F18BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18BCu;
label_1f18bc:
    // 0x1f18bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1F18BCu;
    {
        const bool branch_taken_0x1f18bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f18bc) {
            ctx->pc = 0x1F18F4u;
            goto label_1f18f4;
        }
    }
    ctx->pc = 0x1F18C4u;
label_1f18c4:
    // 0x1f18c4: 0x2ae200fc  slti        $v0, $s7, 0xFC
    ctx->pc = 0x1f18c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x1f18c8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F18C8u;
    {
        const bool branch_taken_0x1f18c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f18c8) {
            ctx->pc = 0x1F18F4u;
            goto label_1f18f4;
        }
    }
    ctx->pc = 0x1F18D0u;
    // 0x1f18d0: 0x2ae1010c  slti        $at, $s7, 0x10C
    ctx->pc = 0x1f18d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f18d4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F18D4u;
    {
        const bool branch_taken_0x1f18d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f18d4) {
            ctx->pc = 0x1F18F4u;
            goto label_1f18f4;
        }
    }
    ctx->pc = 0x1F18DCu;
    // 0x1f18dc: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f18dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f18e0: 0x171900  sll         $v1, $s7, 4
    ctx->pc = 0x1f18e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x1f18e4: 0x24424ac0  addiu       $v0, $v0, 0x4AC0
    ctx->pc = 0x1f18e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19136));
    // 0x1f18e8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f18e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f18ec: 0xc0ae0e4  jal         func_2B8390
    ctx->pc = 0x1F18ECu;
    SET_GPR_U32(ctx, 31, 0x1F18F4u);
    ctx->pc = 0x1F18F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18ECu;
    // 0x1f18f0: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8390u, 0x1F18ECu, 0x1F18F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F18F4u;
label_1f18f4:
    // 0x1f18f4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1f18f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1f18f8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f18f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f18fc: 0xc0ae0e4  jal         func_2B8390
    ctx->pc = 0x1F18FCu;
    SET_GPR_U32(ctx, 31, 0x1F1904u);
    ctx->pc = 0x1F1900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F18FCu;
    // 0x1f1900: 0x24a55bd0  addiu       $a1, $a1, 0x5BD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8390u, 0x1F18FCu, 0x1F1904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1904u;
label_1f1904:
    // 0x1f1904: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f1904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_1f1908:
    // 0x1f1908: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f1908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f190c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1f190cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f1910: 0xa0570000  sb          $s7, 0x0($v0)
    ctx->pc = 0x1f1910u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x1f1914: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x1f1914u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1918: 0xc0ad79c  jal         func_2B5E70
    ctx->pc = 0x1F1918u;
    SET_GPR_U32(ctx, 31, 0x1F1920u);
    ctx->pc = 0x1F191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1918u;
    // 0x1f191c: 0xa0400002  sb          $zero, 0x2($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E70u, 0x1F1918u, 0x1F1920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1920u;
label_1f1920:
    // 0x1f1920: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f1920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1924: 0xc0ad7ac  jal         func_2B5EB0
    ctx->pc = 0x1F1924u;
    SET_GPR_U32(ctx, 31, 0x1F192Cu);
    ctx->pc = 0x1F1928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1924u;
    // 0x1f1928: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5EB0u, 0x1F1924u, 0x1F192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F192Cu;
label_1f192c:
    // 0x1f192c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f192cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1930: 0xc0ad7ac  jal         func_2B5EB0
    ctx->pc = 0x1F1930u;
    SET_GPR_U32(ctx, 31, 0x1F1938u);
    ctx->pc = 0x1F1934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1930u;
    // 0x1f1934: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5EB0u, 0x1F1930u, 0x1F1938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1938u;
label_1f1938:
    // 0x1f1938: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f1938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f193c: 0xc0ad780  jal         func_2B5E00
    ctx->pc = 0x1F193Cu;
    SET_GPR_U32(ctx, 31, 0x1F1944u);
    ctx->pc = 0x1F1940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F193Cu;
    // 0x1f1940: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E00u, 0x1F193Cu, 0x1F1944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1944u;
label_1f1944:
    // 0x1f1944: 0x8fb000b0  lw          $s0, 0xB0($sp)
    ctx->pc = 0x1f1944u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f1948: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f1948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f194c:
    // 0x1f194c: 0x26140007  addiu       $s4, $s0, 0x7
    ctx->pc = 0x1f194cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x1f1950: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1954: 0x26950001  addiu       $s5, $s4, 0x1
    ctx->pc = 0x1f1954u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1f1958: 0xa2020007  sb          $v0, 0x7($s0)
    ctx->pc = 0x1f1958u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f195c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f195cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1960: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x1f1960u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1f1964:
    // 0x1f1964: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1f1964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1f1968: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1968u;
    {
        const bool branch_taken_0x1f1968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1968) {
            ctx->pc = 0x1F196Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1968u;
            // 0x1f196c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1978u;
            goto label_1f1978;
        }
    }
    ctx->pc = 0x1F1970u;
    // 0x1f1970: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F1970u;
    {
        const bool branch_taken_0x1f1970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1970u;
        // 0x1f1974: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1970) {
            ctx->pc = 0x1F1988u;
            goto label_1f1988;
        }
    }
    ctx->pc = 0x1F1978u;
label_1f1978:
    // 0x1f1978: 0xc07c548  jal         func_1F1520
    ctx->pc = 0x1F1978u;
    SET_GPR_U32(ctx, 31, 0x1F1980u);
    ctx->pc = 0x1F197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1978u;
    // 0x1f197c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1520u, 0x1F1978u, 0x1F1980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1980u;
label_1f1980:
    // 0x1f1980: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1f1980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1f1984: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1f1984u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
label_1f1988:
    // 0x1f1988: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1f1988u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f198c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1f198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1f1990: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1990u;
    {
        const bool branch_taken_0x1f1990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1990) {
            ctx->pc = 0x1F1994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1990u;
            // 0x1f1994: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F19A0u;
            goto label_1f19a0;
        }
    }
    ctx->pc = 0x1F1998u;
    // 0x1f1998: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F1998u;
    {
        const bool branch_taken_0x1f1998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1998u;
        // 0x1f199c: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1998) {
            ctx->pc = 0x1F19B0u;
            goto label_1f19b0;
        }
    }
    ctx->pc = 0x1F19A0u;
label_1f19a0:
    // 0x1f19a0: 0xc07c548  jal         func_1F1520
    ctx->pc = 0x1F19A0u;
    SET_GPR_U32(ctx, 31, 0x1F19A8u);
    ctx->pc = 0x1F19A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F19A0u;
    // 0x1f19a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1520u, 0x1F19A0u, 0x1F19A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F19A8u;
label_1f19a8:
    // 0x1f19a8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1f19a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1f19ac: 0x90420014  lbu         $v0, 0x14($v0)
    ctx->pc = 0x1f19acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
label_1f19b0:
    // 0x1f19b0: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x1f19b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f19b4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1f19b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1f19b8: 0x2a62000a  slti        $v0, $s3, 0xA
    ctx->pc = 0x1f19b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1f19bc: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1F19BCu;
    {
        const bool branch_taken_0x1f19bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F19C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F19BCu;
        // 0x1f19c0: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f19bc) {
            ctx->pc = 0x1F1964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1964;
        }
    }
    ctx->pc = 0x1F19C4u;
    // 0x1f19c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f19c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f19c8:
    // 0x1f19c8: 0x56600003  bnel        $s3, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F19C8u;
    {
        const bool branch_taken_0x1f19c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f19c8) {
            ctx->pc = 0x1F19CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F19C8u;
            // 0x1f19cc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F19D8u;
            goto label_1f19d8;
        }
    }
    ctx->pc = 0x1F19D0u;
    // 0x1f19d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F19D0u;
    {
        const bool branch_taken_0x1f19d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F19D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F19D0u;
        // 0x1f19d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f19d0) {
            ctx->pc = 0x1F19E8u;
            goto label_1f19e8;
        }
    }
    ctx->pc = 0x1F19D8u;
label_1f19d8:
    // 0x1f19d8: 0xc07c548  jal         func_1F1520
    ctx->pc = 0x1F19D8u;
    SET_GPR_U32(ctx, 31, 0x1F19E0u);
    ctx->pc = 0x1F19DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F19D8u;
    // 0x1f19dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1520u, 0x1F19D8u, 0x1F19E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F19E0u;
label_1f19e0:
    // 0x1f19e0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1f19e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1f19e4: 0x9042ffff  lbu         $v0, -0x1($v0)
    ctx->pc = 0x1f19e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_1f19e8:
    // 0x1f19e8: 0x2b39021  addu        $s2, $s5, $s3
    ctx->pc = 0x1f19e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1f19ec: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1f19ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f19f0: 0xa2420014  sb          $v0, 0x14($s2)
    ctx->pc = 0x1f19f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f19f4: 0xc07c548  jal         func_1F1520
    ctx->pc = 0x1F19F4u;
    SET_GPR_U32(ctx, 31, 0x1F19FCu);
    ctx->pc = 0x1F19F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F19F4u;
    // 0x1f19f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1520u, 0x1F19F4u, 0x1F19FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F19FCu;
label_1f19fc:
    // 0x1f19fc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1f19fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f1a00: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1f1a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1a04: 0x9042001e  lbu         $v0, 0x1E($v0)
    ctx->pc = 0x1f1a04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x1f1a08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f1a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1a0c: 0xc07c548  jal         func_1F1520
    ctx->pc = 0x1F1A0Cu;
    SET_GPR_U32(ctx, 31, 0x1F1A14u);
    ctx->pc = 0x1F1A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1A0Cu;
    // 0x1f1a10: 0xa242001f  sb          $v0, 0x1F($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1520u, 0x1F1A0Cu, 0x1F1A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1A14u;
label_1f1a14:
    // 0x1f1a14: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1f1a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1f1a18: 0x2932821  addu        $a1, $s4, $s3
    ctx->pc = 0x1f1a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1f1a1c: 0x90460029  lbu         $a2, 0x29($v0)
    ctx->pc = 0x1f1a1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x1f1a20: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1f1a20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1f1a24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f1a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1a28: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f1a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f1a2c: 0xa246002a  sb          $a2, 0x2A($s2)
    ctx->pc = 0x1f1a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 42), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f1a30: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x1f1a30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1f1a34: 0xa0a40036  sb          $a0, 0x36($a1)
    ctx->pc = 0x1f1a34u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 54), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1a38: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1F1A38u;
    {
        const bool branch_taken_0x1f1a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A38u;
        // 0x1f1a3c: 0xa0a30041  sb          $v1, 0x41($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 65), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a38) {
            ctx->pc = 0x1F19C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f19c8;
        }
    }
    ctx->pc = 0x1F1A40u;
    // 0x1f1a40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f1a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f1a44: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x1f1a44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f1a48: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1F1A48u;
    {
        const bool branch_taken_0x1f1a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A48u;
        // 0x1f1a4c: 0x26100052  addiu       $s0, $s0, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a48) {
            ctx->pc = 0x1F194Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f194c;
        }
    }
    ctx->pc = 0x1F1A50u;
    // 0x1f1a50: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x1f1a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x1f1a54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f1a54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1a58: 0x3c28018  mult        $s0, $fp, $v0
    ctx->pc = 0x1f1a58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1f1a5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f1a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f1a60: 0x24421490  addiu       $v0, $v0, 0x1490
    ctx->pc = 0x1f1a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5264));
    // 0x1f1a64: 0x50b021  addu        $s6, $v0, $s0
    ctx->pc = 0x1f1a64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1f1a68: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x1f1a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1f1a6c:
    // 0x1f1a6c: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x1f1a6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1f1a70: 0x544000d5  bnel        $v0, $zero, . + 4 + (0xD5 << 2)
    ctx->pc = 0x1F1A70u;
    {
        const bool branch_taken_0x1f1a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1a70) {
            ctx->pc = 0x1F1A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1A70u;
            // 0x1f1a74: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1DC8u;
            goto label_1f1dc8;
        }
    }
    ctx->pc = 0x1F1A78u;
    // 0x1f1a78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f1a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1a7c: 0x0  nop
    ctx->pc = 0x1f1a7cu;
    // NOP
label_1f1a80:
    // 0x1f1a80: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1f1a80u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f1a84: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f1a84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f1a88: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x1f1a88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1f1a8c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F1A8Cu;
    {
        const bool branch_taken_0x1f1a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1A8Cu;
        // 0x1f1a90: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1a8c) {
            ctx->pc = 0x1F1A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1a6c;
        }
    }
    ctx->pc = 0x1F1A94u;
    // 0x1f1a94: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F1A94u;
    SET_GPR_U32(ctx, 31, 0x1F1A9Cu);
    ctx->pc = 0x1F1A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1A94u;
    // 0x1f1a98: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F1A94u, 0x1F1A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1A9Cu;
label_1f1a9c:
    // 0x1f1a9c: 0x104000de  beqz        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x1F1A9Cu;
    {
        const bool branch_taken_0x1f1a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1a9c) {
            ctx->pc = 0x1F1E18u;
            goto label_1f1e18;
        }
    }
    ctx->pc = 0x1F1AA4u;
    // 0x1f1aa4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f1aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f1aa8: 0x24424ab8  addiu       $v0, $v0, 0x4AB8
    ctx->pc = 0x1f1aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19128));
label_1f1aac:
    // 0x1f1aac: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x1f1aacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1f1ab0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1f1ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ab4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f1ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f1ab8: 0x24421496  addiu       $v0, $v0, 0x1496
    ctx->pc = 0x1f1ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5270));
    // 0x1f1abc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1f1abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1f1ac0: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F1AC0u;
    SET_GPR_U32(ctx, 31, 0x1F1AC8u);
    ctx->pc = 0x1F1AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1AC0u;
    // 0x1f1ac4: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F1AC0u, 0x1F1AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1AC8u;
label_1f1ac8:
    // 0x1f1ac8: 0x504000e0  beql        $v0, $zero, . + 4 + (0xE0 << 2)
    ctx->pc = 0x1F1AC8u;
    {
        const bool branch_taken_0x1f1ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ac8) {
            ctx->pc = 0x1F1ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1AC8u;
            // 0x1f1acc: 0x32e4ffff  andi        $a0, $s7, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E4Cu;
            goto label_1f1e4c;
        }
    }
    ctx->pc = 0x1F1AD0u;
    // 0x1f1ad0: 0x2ae200ca  slti        $v0, $s7, 0xCA
    ctx->pc = 0x1f1ad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f1ad4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F1AD4u;
    {
        const bool branch_taken_0x1f1ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ad4) {
            ctx->pc = 0x1F1B08u;
            goto label_1f1b08;
        }
    }
    ctx->pc = 0x1F1ADCu;
    // 0x1f1adc: 0x2ae100db  slti        $at, $s7, 0xDB
    ctx->pc = 0x1f1adcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x1f1ae0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F1AE0u;
    {
        const bool branch_taken_0x1f1ae0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ae0) {
            ctx->pc = 0x1F1B08u;
            goto label_1f1b08;
        }
    }
    ctx->pc = 0x1F1AE8u;
    // 0x1f1ae8: 0x26e4ff36  addiu       $a0, $s7, -0xCA
    ctx->pc = 0x1f1ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967094));
    // 0x1f1aec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1af0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f1af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1af4: 0x2442cb90  addiu       $v0, $v0, -0x3470
    ctx->pc = 0x1f1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953872));
    // 0x1f1af8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1afc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1b00: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F1B00u;
    {
        const bool branch_taken_0x1f1b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B00u;
        // 0x1f1b04: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1b00) {
            ctx->pc = 0x1F1B3Cu;
            goto label_1f1b3c;
        }
    }
    ctx->pc = 0x1F1B08u;
label_1f1b08:
    // 0x1f1b08: 0x2ae200fc  slti        $v0, $s7, 0xFC
    ctx->pc = 0x1f1b08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x1f1b0c: 0x144000cc  bnez        $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x1F1B0Cu;
    {
        const bool branch_taken_0x1f1b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1b0c) {
            ctx->pc = 0x1F1E40u;
            goto label_1f1e40;
        }
    }
    ctx->pc = 0x1F1B14u;
    // 0x1f1b14: 0x2ae1010c  slti        $at, $s7, 0x10C
    ctx->pc = 0x1f1b14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f1b18: 0x102000c9  beqz        $at, . + 4 + (0xC9 << 2)
    ctx->pc = 0x1F1B18u;
    {
        const bool branch_taken_0x1f1b18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1b18) {
            ctx->pc = 0x1F1E40u;
            goto label_1f1e40;
        }
    }
    ctx->pc = 0x1F1B20u;
    // 0x1f1b20: 0x26e4ff04  addiu       $a0, $s7, -0xFC
    ctx->pc = 0x1f1b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967044));
    // 0x1f1b24: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1b28: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f1b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1b2c: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x1f1b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x1f1b30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1b34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1b38: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1f1b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f1b3c:
    // 0x1f1b3c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1f1b3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f1b40: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x1f1b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x1f1b44: 0x24631a20  addiu       $v1, $v1, 0x1A20
    ctx->pc = 0x1f1b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6688));
    // 0x1f1b48: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x1f1b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1f1b4c: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x1f1b4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f1b50: 0xc06fb7e  jal         func_1BEDF8
    ctx->pc = 0x1F1B50u;
    SET_GPR_U32(ctx, 31, 0x1F1B58u);
    ctx->pc = 0x1F1B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1B50u;
    // 0x1f1b54: 0x26240144  addiu       $a0, $s1, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1F1B50u, 0x1F1B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1B58u;
label_1f1b58:
    // 0x1f1b58: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1f1b58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f1b5c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x1f1b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x1f1b60: 0x24631a21  addiu       $v1, $v1, 0x1A21
    ctx->pc = 0x1f1b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6689));
    // 0x1f1b64: 0x26240111  addiu       $a0, $s1, 0x111
    ctx->pc = 0x1f1b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 273));
    // 0x1f1b68: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x1f1b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1f1b6c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x1f1b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f1b70: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1f1b70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f1b74: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1b78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f1b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1b7c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1b80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f1b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1b84: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f1b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f1b88: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1f1b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1f1b8c: 0xc06fb7e  jal         func_1BEDF8
    ctx->pc = 0x1F1B8Cu;
    SET_GPR_U32(ctx, 31, 0x1F1B94u);
    ctx->pc = 0x1F1B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1B8Cu;
    // 0x1f1b90: 0x2445001c  addiu       $a1, $v0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1F1B8Cu, 0x1F1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1B94u;
label_1f1b94:
    // 0x1f1b94: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1f1b94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f1b98: 0x262400fd  addiu       $a0, $s1, 0xFD
    ctx->pc = 0x1f1b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 253));
    // 0x1f1b9c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x1f1b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1f1ba0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f1ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1ba4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f1ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1ba8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1bac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f1bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1bb0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f1bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f1bb4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1f1bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1f1bb8: 0xc06fb7e  jal         func_1BEDF8
    ctx->pc = 0x1F1BB8u;
    SET_GPR_U32(ctx, 31, 0x1F1BC0u);
    ctx->pc = 0x1F1BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1BB8u;
    // 0x1f1bbc: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1F1BB8u, 0x1F1BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BC0u;
label_1f1bc0:
    // 0x1f1bc0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f1bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f1bc4: 0x24550144  addiu       $s5, $v0, 0x144
    ctx->pc = 0x1f1bc4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 324));
    // 0x1f1bc8: 0x90420144  lbu         $v0, 0x144($v0)
    ctx->pc = 0x1f1bc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 324)));
    // 0x1f1bcc: 0x504000a9  beql        $v0, $zero, . + 4 + (0xA9 << 2)
    ctx->pc = 0x1F1BCCu;
    {
        const bool branch_taken_0x1f1bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1bcc) {
            ctx->pc = 0x1F1BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1BCCu;
            // 0x1f1bd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E74u;
            goto label_1f1e74;
        }
    }
    ctx->pc = 0x1F1BD4u;
label_1f1bd4:
    // 0x1f1bd4: 0x92a20001  lbu         $v0, 0x1($s5)
    ctx->pc = 0x1f1bd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x1f1bd8: 0x504000a8  beql        $v0, $zero, . + 4 + (0xA8 << 2)
    ctx->pc = 0x1F1BD8u;
    {
        const bool branch_taken_0x1f1bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1bd8) {
            ctx->pc = 0x1F1BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1BD8u;
            // 0x1f1bdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E7Cu;
            goto label_1f1e7c;
        }
    }
    ctx->pc = 0x1F1BE0u;
label_1f1be0:
    // 0x1f1be0: 0x92a20002  lbu         $v0, 0x2($s5)
    ctx->pc = 0x1f1be0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1f1be4: 0x504000a7  beql        $v0, $zero, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1F1BE4u;
    {
        const bool branch_taken_0x1f1be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1be4) {
            ctx->pc = 0x1F1BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1BE4u;
            // 0x1f1be8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E84u;
            goto label_1f1e84;
        }
    }
    ctx->pc = 0x1F1BECu;
label_1f1bec:
    // 0x1f1bec: 0x92a20004  lbu         $v0, 0x4($s5)
    ctx->pc = 0x1f1becu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1f1bf0: 0x504000a6  beql        $v0, $zero, . + 4 + (0xA6 << 2)
    ctx->pc = 0x1F1BF0u;
    {
        const bool branch_taken_0x1f1bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1bf0) {
            ctx->pc = 0x1F1BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1BF0u;
            // 0x1f1bf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E8Cu;
            goto label_1f1e8c;
        }
    }
    ctx->pc = 0x1F1BF8u;
label_1f1bf8:
    // 0x1f1bf8: 0x92a20005  lbu         $v0, 0x5($s5)
    ctx->pc = 0x1f1bf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x1f1bfc: 0x504000a5  beql        $v0, $zero, . + 4 + (0xA5 << 2)
    ctx->pc = 0x1F1BFCu;
    {
        const bool branch_taken_0x1f1bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1bfc) {
            ctx->pc = 0x1F1C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1BFCu;
            // 0x1f1c00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E94u;
            goto label_1f1e94;
        }
    }
    ctx->pc = 0x1F1C04u;
label_1f1c04:
    // 0x1f1c04: 0x92a20006  lbu         $v0, 0x6($s5)
    ctx->pc = 0x1f1c04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1f1c08: 0x504000a4  beql        $v0, $zero, . + 4 + (0xA4 << 2)
    ctx->pc = 0x1F1C08u;
    {
        const bool branch_taken_0x1f1c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1c08) {
            ctx->pc = 0x1F1C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1C08u;
            // 0x1f1c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E9Cu;
            goto label_1f1e9c;
        }
    }
    ctx->pc = 0x1F1C10u;
label_1f1c10:
    // 0x1f1c10: 0x92a20007  lbu         $v0, 0x7($s5)
    ctx->pc = 0x1f1c10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x1f1c14: 0x504000a3  beql        $v0, $zero, . + 4 + (0xA3 << 2)
    ctx->pc = 0x1F1C14u;
    {
        const bool branch_taken_0x1f1c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1c14) {
            ctx->pc = 0x1F1C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1C14u;
            // 0x1f1c18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1EA4u;
            goto label_1f1ea4;
        }
    }
    ctx->pc = 0x1F1C1Cu;
label_1f1c1c:
    // 0x1f1c1c: 0x92a20008  lbu         $v0, 0x8($s5)
    ctx->pc = 0x1f1c1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1f1c20: 0x504000a2  beql        $v0, $zero, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1F1C20u;
    {
        const bool branch_taken_0x1f1c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1c20) {
            ctx->pc = 0x1F1C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1C20u;
            // 0x1f1c24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1EACu;
            goto label_1f1eac;
        }
    }
    ctx->pc = 0x1F1C28u;
label_1f1c28:
    // 0x1f1c28: 0x92a20009  lbu         $v0, 0x9($s5)
    ctx->pc = 0x1f1c28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 9)));
    // 0x1f1c2c: 0x504000a1  beql        $v0, $zero, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1F1C2Cu;
    {
        const bool branch_taken_0x1f1c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1c2c) {
            ctx->pc = 0x1F1C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1C2Cu;
            // 0x1f1c30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1EB4u;
            goto label_1f1eb4;
        }
    }
    ctx->pc = 0x1F1C34u;
label_1f1c34:
    // 0x1f1c34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f1c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1c38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f1c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1c3c: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x1f1c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1f1c40:
    // 0x1f1c40: 0x96240010  lhu         $a0, 0x10($s1)
    ctx->pc = 0x1f1c40u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f1c44: 0xc086550  jal         func_219540
    ctx->pc = 0x1F1C44u;
    SET_GPR_U32(ctx, 31, 0x1F1C4Cu);
    ctx->pc = 0x1F1C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1C44u;
    // 0x1f1c48: 0x32e5ffff  andi        $a1, $s7, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x219540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219540u, 0x1F1C44u, 0x1F1C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1C4Cu;
label_1f1c4c:
    // 0x1f1c4c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f1c4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f1c50: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f1c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f1c54: 0xa6240010  sh          $a0, 0x10($s1)
    ctx->pc = 0x1f1c54u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f1c58: 0x96240010  lhu         $a0, 0x10($s1)
    ctx->pc = 0x1f1c58u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f1c5c: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1C5Cu;
    {
        const bool branch_taken_0x1f1c5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f1c5c) {
            ctx->pc = 0x1F1C68u;
            goto label_1f1c68;
        }
    }
    ctx->pc = 0x1F1C64u;
    // 0x1f1c64: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f1c64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1f1c68:
    // 0x1f1c68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f1c68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f1c6c: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x1f1c6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f1c70: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1F1C70u;
    {
        const bool branch_taken_0x1f1c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C70u;
        // 0x1f1c74: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1c70) {
            ctx->pc = 0x1F1C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1c40;
        }
    }
    ctx->pc = 0x1F1C78u;
    // 0x1f1c78: 0x2a430003  slti        $v1, $s2, 0x3
    ctx->pc = 0x1f1c78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f1c7c: 0x5460008f  bnel        $v1, $zero, . + 4 + (0x8F << 2)
    ctx->pc = 0x1F1C7Cu;
    {
        const bool branch_taken_0x1f1c7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1c7c) {
            ctx->pc = 0x1F1C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1C7Cu;
            // 0x1f1c80: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1EBCu;
            goto label_1f1ebc;
        }
    }
    ctx->pc = 0x1F1C84u;
label_1f1c84:
    // 0x1f1c84: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x1f1c84u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f1c88: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x1f1c88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x1f1c8c: 0x24a51b83  addiu       $a1, $a1, 0x1B83
    ctx->pc = 0x1f1c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7043));
    // 0x1f1c90: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x1f1c90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x1f1c94: 0x24841b84  addiu       $a0, $a0, 0x1B84
    ctx->pc = 0x1f1c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7044));
    // 0x1f1c98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f1c98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1c9c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1f1c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1f1ca0: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x1f1ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f1ca4: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x1f1ca4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f1ca8: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x1f1ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x1f1cac: 0x24841b85  addiu       $a0, $a0, 0x1B85
    ctx->pc = 0x1f1cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7045));
    // 0x1f1cb0: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x1f1cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f1cb4: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x1f1cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x1f1cb8: 0x24841b86  addiu       $a0, $a0, 0x1B86
    ctx->pc = 0x1f1cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7046));
    // 0x1f1cbc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1f1cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f1cc0: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1f1cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f1cc4: 0xa0670054  sb          $a3, 0x54($v1)
    ctx->pc = 0x1f1cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 84), (uint8_t)GPR_U32(ctx, 7));
    // 0x1f1cc8: 0x90c60000  lbu         $a2, 0x0($a2)
    ctx->pc = 0x1f1cc8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f1ccc: 0xa0660055  sb          $a2, 0x55($v1)
    ctx->pc = 0x1f1cccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 85), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f1cd0: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1f1cd0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f1cd4: 0xa0650056  sb          $a1, 0x56($v1)
    ctx->pc = 0x1f1cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 86), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1cd8: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1f1cd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f1cdc: 0xa0640057  sb          $a0, 0x57($v1)
    ctx->pc = 0x1f1cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 87), (uint8_t)GPR_U32(ctx, 4));
label_1f1ce0:
    // 0x1f1ce0: 0xa2c80007  sb          $t0, 0x7($s6)
    ctx->pc = 0x1f1ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 7), (uint8_t)GPR_U32(ctx, 8));
    // 0x1f1ce4: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x1f1ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1f1ce8: 0xa2c30008  sb          $v1, 0x8($s6)
    ctx->pc = 0x1f1ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f1cec: 0x25030002  addiu       $v1, $t0, 0x2
    ctx->pc = 0x1f1cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1f1cf0: 0xa2c30009  sb          $v1, 0x9($s6)
    ctx->pc = 0x1f1cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f1cf4: 0x25030003  addiu       $v1, $t0, 0x3
    ctx->pc = 0x1f1cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x1f1cf8: 0xa2c3000a  sb          $v1, 0xA($s6)
    ctx->pc = 0x1f1cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f1cfc: 0x25030004  addiu       $v1, $t0, 0x4
    ctx->pc = 0x1f1cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1f1d00: 0xa2c3000b  sb          $v1, 0xB($s6)
    ctx->pc = 0x1f1d00u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f1d04: 0x25030005  addiu       $v1, $t0, 0x5
    ctx->pc = 0x1f1d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x1f1d08: 0xa2c3000c  sb          $v1, 0xC($s6)
    ctx->pc = 0x1f1d08u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f1d0c: 0x25030006  addiu       $v1, $t0, 0x6
    ctx->pc = 0x1f1d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x1f1d10: 0xa2c3000d  sb          $v1, 0xD($s6)
    ctx->pc = 0x1f1d10u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f1d14: 0x25030007  addiu       $v1, $t0, 0x7
    ctx->pc = 0x1f1d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
    // 0x1f1d18: 0xa2c3000e  sb          $v1, 0xE($s6)
    ctx->pc = 0x1f1d18u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f1d1c: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x1f1d1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x1f1d20: 0x29030020  slti        $v1, $t0, 0x20
    ctx->pc = 0x1f1d20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f1d24: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1F1D24u;
    {
        const bool branch_taken_0x1f1d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D24u;
        // 0x1f1d28: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d24) {
            ctx->pc = 0x1F1CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1ce0;
        }
    }
    ctx->pc = 0x1F1D2Cu;
    // 0x1f1d2c: 0x57c00002  bnel        $fp, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1D2Cu;
    {
        const bool branch_taken_0x1f1d2c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1d2c) {
            ctx->pc = 0x1F1D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1D2Cu;
            // 0x1f1d30: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1D38u;
            goto label_1f1d38;
        }
    }
    ctx->pc = 0x1F1D34u;
    // 0x1f1d34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f1d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f1d38:
    // 0x1f1d38: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1f1d38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1f1d3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f1d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f1d40: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f1d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f1d44: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x1f1d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x1f1d48: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1f1d48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1f1d4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f1d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d50: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1f1d50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1d54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f1d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f1d58:
    // 0x1f1d58: 0xa0c401d8  sb          $a0, 0x1D8($a2)
    ctx->pc = 0x1f1d58u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 472), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1d5c: 0x24a50005  addiu       $a1, $a1, 0x5
    ctx->pc = 0x1f1d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x1f1d60: 0xa0c001d7  sb          $zero, 0x1D7($a2)
    ctx->pc = 0x1f1d60u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 471), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1d64: 0x28a30006  slti        $v1, $a1, 0x6
    ctx->pc = 0x1f1d64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f1d68: 0xa0c40418  sb          $a0, 0x418($a2)
    ctx->pc = 0x1f1d68u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1048), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1d6c: 0xa0c00417  sb          $zero, 0x417($a2)
    ctx->pc = 0x1f1d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1047), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1d70: 0xa0c40658  sb          $a0, 0x658($a2)
    ctx->pc = 0x1f1d70u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1624), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1d74: 0xa0c00657  sb          $zero, 0x657($a2)
    ctx->pc = 0x1f1d74u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1623), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1d78: 0xa0c40898  sb          $a0, 0x898($a2)
    ctx->pc = 0x1f1d78u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2200), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1d7c: 0xa0c00897  sb          $zero, 0x897($a2)
    ctx->pc = 0x1f1d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2199), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1d80: 0xa0c40ad8  sb          $a0, 0xAD8($a2)
    ctx->pc = 0x1f1d80u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2776), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1d84: 0xa0c00ad7  sb          $zero, 0xAD7($a2)
    ctx->pc = 0x1f1d84u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2775), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1d88: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1F1D88u;
    {
        const bool branch_taken_0x1f1d88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D88u;
        // 0x1f1d8c: 0x24c60b40  addiu       $a2, $a2, 0xB40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d88) {
            ctx->pc = 0x1F1D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1d58;
        }
    }
    ctx->pc = 0x1F1D90u;
    // 0x1f1d90: 0xa0c401d8  sb          $a0, 0x1D8($a2)
    ctx->pc = 0x1f1d90u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 472), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1d94: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x1F1D94u;
    {
        const bool branch_taken_0x1f1d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D94u;
        // 0x1f1d98: 0xa0c001d7  sb          $zero, 0x1D7($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 471), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d94) {
            ctx->pc = 0x1F2168u;
            goto label_1f2168;
        }
    }
    ctx->pc = 0x1F1D9Cu;
label_1f1d9c:
    // 0x1f1d9c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F1D9Cu;
    SET_GPR_U32(ctx, 31, 0x1F1DA4u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F1D9Cu, 0x1F1DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DA4u;
label_1f1da4:
    // 0x1f1da4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f1da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f1da8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f1da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1dac: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f1dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f1db0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1f1db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1f1db4: 0x24424ac0  addiu       $v0, $v0, 0x4AC0
    ctx->pc = 0x1f1db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19136));
    // 0x1f1db8: 0xc0ae0e4  jal         func_2B8390
    ctx->pc = 0x1F1DB8u;
    SET_GPR_U32(ctx, 31, 0x1F1DC0u);
    ctx->pc = 0x1F1DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1DB8u;
    // 0x1f1dbc: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8390u, 0x1F1DB8u, 0x1F1DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DC0u;
label_1f1dc0:
    // 0x1f1dc0: 0x1000fed1  b           . + 4 + (-0x12F << 2)
    ctx->pc = 0x1F1DC0u;
    {
        const bool branch_taken_0x1f1dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1DC0u;
        // 0x1f1dc4: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1dc0) {
            ctx->pc = 0x1F1908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1908;
        }
    }
    ctx->pc = 0x1F1DC8u;
label_1f1dc8:
    // 0x1f1dc8: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F1DC8u;
    SET_GPR_U32(ctx, 31, 0x1F1DD0u);
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F1DC8u, 0x1F1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DD0u;
label_1f1dd0:
    // 0x1f1dd0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1DD0u;
    {
        const bool branch_taken_0x1f1dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1dd0) {
            ctx->pc = 0x1F1DF0u;
            goto label_1f1df0;
        }
    }
    ctx->pc = 0x1F1DD8u;
    // 0x1f1dd8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f1dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f1ddc: 0x24424ab8  addiu       $v0, $v0, 0x4AB8
    ctx->pc = 0x1f1ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19128));
label_1f1de0:
    // 0x1f1de0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1f1de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1f1de4: 0x1000ff26  b           . + 4 + (-0xDA << 2)
    ctx->pc = 0x1F1DE4u;
    {
        const bool branch_taken_0x1f1de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1DE4u;
        // 0x1f1de8: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1de4) {
            ctx->pc = 0x1F1A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1a80;
        }
    }
    ctx->pc = 0x1F1DECu;
    // 0x1f1dec: 0x0  nop
    ctx->pc = 0x1f1decu;
    // NOP
label_1f1df0:
    // 0x1f1df0: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F1DF0u;
    SET_GPR_U32(ctx, 31, 0x1F1DF8u);
    ctx->pc = 0x1F1DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1DF0u;
    // 0x1f1df4: 0x32e4ffff  andi        $a0, $s7, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F1DF0u, 0x1F1DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DF8u;
label_1f1df8:
    // 0x1f1df8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f1df8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f1dfc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f1dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f1e00: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1e04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1e08: 0x244200f0  addiu       $v0, $v0, 0xF0
    ctx->pc = 0x1f1e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1f1e0c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1f1e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f1e10: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1F1E10u;
    {
        const bool branch_taken_0x1f1e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E10u;
        // 0x1f1e14: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e10) {
            ctx->pc = 0x1F1DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1de0;
        }
    }
    ctx->pc = 0x1F1E18u;
label_1f1e18:
    // 0x1f1e18: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F1E18u;
    SET_GPR_U32(ctx, 31, 0x1F1E20u);
    ctx->pc = 0x1F1E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1E18u;
    // 0x1f1e1c: 0x32e4ffff  andi        $a0, $s7, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F1E18u, 0x1F1E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E20u;
label_1f1e20:
    // 0x1f1e20: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f1e20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f1e24: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f1e24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f1e28: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1e2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1e30: 0x244200f0  addiu       $v0, $v0, 0xF0
    ctx->pc = 0x1f1e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1f1e34: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1f1e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f1e38: 0x1000ff1c  b           . + 4 + (-0xE4 << 2)
    ctx->pc = 0x1F1E38u;
    {
        const bool branch_taken_0x1f1e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E38u;
        // 0x1f1e3c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e38) {
            ctx->pc = 0x1F1AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1aac;
        }
    }
    ctx->pc = 0x1F1E40u;
label_1f1e40:
    // 0x1f1e40: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1f1e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1f1e44: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    ctx->pc = 0x1F1E44u;
    {
        const bool branch_taken_0x1f1e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E44u;
        // 0x1f1e48: 0x24a549e0  addiu       $a1, $a1, 0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e44) {
            ctx->pc = 0x1F1B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1b3c;
        }
    }
    ctx->pc = 0x1F1E4Cu;
label_1f1e4c:
    // 0x1f1e4c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F1E4Cu;
    SET_GPR_U32(ctx, 31, 0x1F1E54u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F1E4Cu, 0x1F1E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E54u;
label_1f1e54:
    // 0x1f1e54: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f1e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f1e58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f1e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1e5c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1e60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1e64: 0x2442ade0  addiu       $v0, $v0, -0x5220
    ctx->pc = 0x1f1e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946272));
    // 0x1f1e68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1e68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1e6c: 0x1000ff33  b           . + 4 + (-0xCD << 2)
    ctx->pc = 0x1F1E6Cu;
    {
        const bool branch_taken_0x1f1e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E6Cu;
        // 0x1f1e70: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e6c) {
            ctx->pc = 0x1F1B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1b3c;
        }
    }
    ctx->pc = 0x1F1E74u;
label_1f1e74:
    // 0x1f1e74: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x1F1E74u;
    {
        const bool branch_taken_0x1f1e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E74u;
        // 0x1f1e78: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e74) {
            ctx->pc = 0x1F1BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1bd4;
        }
    }
    ctx->pc = 0x1F1E7Cu;
label_1f1e7c:
    // 0x1f1e7c: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
    ctx->pc = 0x1F1E7Cu;
    {
        const bool branch_taken_0x1f1e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E7Cu;
        // 0x1f1e80: 0xa2a20001  sb          $v0, 0x1($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e7c) {
            ctx->pc = 0x1F1BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1be0;
        }
    }
    ctx->pc = 0x1F1E84u;
label_1f1e84:
    // 0x1f1e84: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x1F1E84u;
    {
        const bool branch_taken_0x1f1e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E84u;
        // 0x1f1e88: 0xa2a20002  sb          $v0, 0x2($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e84) {
            ctx->pc = 0x1F1BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1bec;
        }
    }
    ctx->pc = 0x1F1E8Cu;
label_1f1e8c:
    // 0x1f1e8c: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
    ctx->pc = 0x1F1E8Cu;
    {
        const bool branch_taken_0x1f1e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E8Cu;
        // 0x1f1e90: 0xa2a20004  sb          $v0, 0x4($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e8c) {
            ctx->pc = 0x1F1BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1bf8;
        }
    }
    ctx->pc = 0x1F1E94u;
label_1f1e94:
    // 0x1f1e94: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
    ctx->pc = 0x1F1E94u;
    {
        const bool branch_taken_0x1f1e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E94u;
        // 0x1f1e98: 0xa2a20005  sb          $v0, 0x5($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e94) {
            ctx->pc = 0x1F1C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1c04;
        }
    }
    ctx->pc = 0x1F1E9Cu;
label_1f1e9c:
    // 0x1f1e9c: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x1F1E9Cu;
    {
        const bool branch_taken_0x1f1e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E9Cu;
        // 0x1f1ea0: 0xa2a20006  sb          $v0, 0x6($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e9c) {
            ctx->pc = 0x1F1C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1c10;
        }
    }
    ctx->pc = 0x1F1EA4u;
label_1f1ea4:
    // 0x1f1ea4: 0x1000ff5d  b           . + 4 + (-0xA3 << 2)
    ctx->pc = 0x1F1EA4u;
    {
        const bool branch_taken_0x1f1ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1EA4u;
        // 0x1f1ea8: 0xa2a20007  sb          $v0, 0x7($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1ea4) {
            ctx->pc = 0x1F1C1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1c1c;
        }
    }
    ctx->pc = 0x1F1EACu;
label_1f1eac:
    // 0x1f1eac: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x1F1EACu;
    {
        const bool branch_taken_0x1f1eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1EACu;
        // 0x1f1eb0: 0xa2a20008  sb          $v0, 0x8($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1eac) {
            ctx->pc = 0x1F1C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1c28;
        }
    }
    ctx->pc = 0x1F1EB4u;
label_1f1eb4:
    // 0x1f1eb4: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
    ctx->pc = 0x1F1EB4u;
    {
        const bool branch_taken_0x1f1eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1EB4u;
        // 0x1f1eb8: 0xa2a20009  sb          $v0, 0x9($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1eb4) {
            ctx->pc = 0x1F1C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1c34;
        }
    }
    ctx->pc = 0x1F1EBCu;
label_1f1ebc:
    // 0x1f1ebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f1ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ec0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1f1ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f1ec4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1F1EC4u;
    SET_GPR_U32(ctx, 31, 0x1F1ECCu);
    ctx->pc = 0x1F1EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1EC4u;
    // 0x1f1ec8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1F1EC4u, 0x1F1ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1ECCu;
label_1f1ecc:
    // 0x1f1ecc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f1eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ed0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f1ed0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ed4: 0x27b300c0  addiu       $s3, $sp, 0xC0
    ctx->pc = 0x1f1ed4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f1ed8: 0x27b200e0  addiu       $s2, $sp, 0xE0
    ctx->pc = 0x1f1ed8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_1f1edc:
    // 0x1f1edc: 0x32e4ffff  andi        $a0, $s7, 0xFFFF
    ctx->pc = 0x1f1edcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x1f1ee0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1f1ee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1f1ee4: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x1F1EE4u;
    SET_GPR_U32(ctx, 31, 0x1F1EECu);
    ctx->pc = 0x1F1EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1EE4u;
    // 0x1f1ee8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x1F1EE4u, 0x1F1EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1EECu;
label_1f1eec:
    // 0x1f1eec: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1f1eecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f1ef0: 0x10e00025  beqz        $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x1F1EF0u;
    {
        const bool branch_taken_0x1f1ef0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ef0) {
            ctx->pc = 0x1F1F88u;
            goto label_1f1f88;
        }
    }
    ctx->pc = 0x1F1EF8u;
    // 0x1f1ef8: 0x28e11388  slti        $at, $a3, 0x1388
    ctx->pc = 0x1f1ef8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)5000) ? 1 : 0);
    // 0x1f1efc: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F1EFCu;
    {
        const bool branch_taken_0x1f1efc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1efc) {
            ctx->pc = 0x1F1F88u;
            goto label_1f1f88;
        }
    }
    ctx->pc = 0x1F1F04u;
    // 0x1f1f04: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1f1f04u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1f1f08: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1f1f08u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f0c: 0x2529ade0  addiu       $t1, $t1, -0x5220
    ctx->pc = 0x1f1f0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294946272));
    // 0x1f1f10: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f1f10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f14: 0x1345021  addu        $t2, $t1, $s4
    ctx->pc = 0x1f1f14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 20)));
label_1f1f18:
    // 0x1f1f18: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1f1f18u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f1c: 0x95460010  lhu         $a2, 0x10($t2)
    ctx->pc = 0x1f1f1cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
label_1f1f20:
    // 0x1f1f20: 0x14e6000f  bne         $a3, $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x1F1F20u;
    {
        const bool branch_taken_0x1f1f20 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1f1f20) {
            ctx->pc = 0x1F1F60u;
            goto label_1f1f60;
        }
    }
    ctx->pc = 0x1F1F28u;
    // 0x1f1f28: 0x316500ff  andi        $a1, $t3, 0xFF
    ctx->pc = 0x1f1f28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x1f1f2c: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1F2Cu;
    {
        const bool branch_taken_0x1f1f2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f2c) {
            ctx->pc = 0x1F1F38u;
            goto label_1f1f38;
        }
    }
    ctx->pc = 0x1F1F34u;
    // 0x1f1f34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f1f34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1f1f38:
    // 0x1f1f38: 0x12c1821  addu        $v1, $t1, $t4
    ctx->pc = 0x1f1f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
    // 0x1f1f3c: 0x90640019  lbu         $a0, 0x19($v1)
    ctx->pc = 0x1f1f3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
    // 0x1f1f40: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1f1f40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1f1f44: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1F44u;
    {
        const bool branch_taken_0x1f1f44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f44) {
            ctx->pc = 0x1F1F60u;
            goto label_1f1f60;
        }
    }
    ctx->pc = 0x1F1F4Cu;
    // 0x1f1f4c: 0x90630016  lbu         $v1, 0x16($v1)
    ctx->pc = 0x1f1f4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x1f1f50: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x1f1f50u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f54: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x1f1f54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1f58: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x1f1f58u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f1f5c: 0x0  nop
    ctx->pc = 0x1f1f5cu;
    // NOP
label_1f1f60:
    // 0x1f1f60: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1f1f60u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1f1f64: 0x29830003  slti        $v1, $t4, 0x3
    ctx->pc = 0x1f1f64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f1f68: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F1F68u;
    {
        const bool branch_taken_0x1f1f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f68) {
            ctx->pc = 0x1F1F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1f20;
        }
    }
    ctx->pc = 0x1F1F70u;
    // 0x1f1f70: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1f1f70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1f1f74: 0x254a0024  addiu       $t2, $t2, 0x24
    ctx->pc = 0x1f1f74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 36));
    // 0x1f1f78: 0x290300ca  slti        $v1, $t0, 0xCA
    ctx->pc = 0x1f1f78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f1f7c: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1F1F7Cu;
    {
        const bool branch_taken_0x1f1f7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F7Cu;
        // 0x1f1f80: 0x25290024  addiu       $t1, $t1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1f7c) {
            ctx->pc = 0x1F1F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1f18;
        }
    }
    ctx->pc = 0x1F1F84u;
    // 0x1f1f84: 0x0  nop
    ctx->pc = 0x1f1f84u;
    // NOP
label_1f1f88:
    // 0x1f1f88: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f1f88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f1f8c: 0x2a230020  slti        $v1, $s1, 0x20
    ctx->pc = 0x1f1f8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f1f90: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x1f1f90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x1f1f94: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1f1f94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1f1f98: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1F1F98u;
    {
        const bool branch_taken_0x1f1f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F98u;
        // 0x1f1f9c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1f98) {
            ctx->pc = 0x1F1EDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1edc;
        }
    }
    ctx->pc = 0x1F1FA0u;
    // 0x1f1fa0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1f1fa0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f1fa4: 0x10200046  beqz        $at, . + 4 + (0x46 << 2)
    ctx->pc = 0x1F1FA4u;
    {
        const bool branch_taken_0x1f1fa4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1FA4u;
        // 0x1f1fa8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1fa4) {
            ctx->pc = 0x1F20C0u;
            goto label_1f20c0;
        }
    }
    ctx->pc = 0x1F1FACu;
    // 0x1f1fac: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1f1facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f1fb0: 0x640500ff  daddiu      $a1, $zero, 0xFF
    ctx->pc = 0x1f1fb0u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_1f1fb4:
    // 0x1f1fb4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x1f1fb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f1fb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fbc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f1fbcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fc0: 0x27ab00e0  addiu       $t3, $sp, 0xE0
    ctx->pc = 0x1f1fc0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1f1fc4: 0x0  nop
    ctx->pc = 0x1f1fc4u;
    // NOP
label_1f1fc8:
    // 0x1f1fc8: 0x91690000  lbu         $t1, 0x0($t3)
    ctx->pc = 0x1f1fc8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1f1fcc: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1f1fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1f1fd0: 0x69082a  slt         $at, $v1, $t1
    ctx->pc = 0x1f1fd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1f1fd4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1FD4u;
    {
        const bool branch_taken_0x1f1fd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fd4) {
            ctx->pc = 0x1F1FE8u;
            goto label_1f1fe8;
        }
    }
    ctx->pc = 0x1F1FDCu;
    // 0x1f1fdc: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x1f1fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1fe0: 0x314800ff  andi        $t0, $t2, 0xFF
    ctx->pc = 0x1f1fe0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1f1fe4: 0x0  nop
    ctx->pc = 0x1f1fe4u;
    // NOP
label_1f1fe8:
    // 0x1f1fe8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1f1fe8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1f1fec: 0x29430020  slti        $v1, $t2, 0x20
    ctx->pc = 0x1f1fecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f1ff0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1F1FF0u;
    {
        const bool branch_taken_0x1f1ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1FF0u;
        // 0x1f1ff4: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1ff0) {
            ctx->pc = 0x1F1FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1fc8;
        }
    }
    ctx->pc = 0x1F1FF8u;
    // 0x1f1ff8: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x1f1ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1f1ffc: 0x10640030  beq         $v1, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F1FFCu;
    {
        const bool branch_taken_0x1f1ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f1ffc) {
            ctx->pc = 0x1F20C0u;
            goto label_1f20c0;
        }
    }
    ctx->pc = 0x1F2004u;
    // 0x1f2004: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1f2004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1f2008: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1f2008u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f200c: 0x246c00c0  addiu       $t4, $v1, 0xC0
    ctx->pc = 0x1f200cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
    // 0x1f2010: 0x2a0682d  daddu       $t5, $s5, $zero
    ctx->pc = 0x1f2010u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2014: 0x918a0000  lbu         $t2, 0x0($t4)
    ctx->pc = 0x1f2014u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1f2018: 0x246300e0  addiu       $v1, $v1, 0xE0
    ctx->pc = 0x1f2018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x1f201c: 0x0  nop
    ctx->pc = 0x1f201cu;
    // NOP
label_1f2020:
    // 0x1f2020: 0x95a90010  lhu         $t1, 0x10($t5)
    ctx->pc = 0x1f2020u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1f2024: 0x11240006  beq         $t1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2024u;
    {
        const bool branch_taken_0x1f2024 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f2024) {
            ctx->pc = 0x1F2040u;
            goto label_1f2040;
        }
    }
    ctx->pc = 0x1F202Cu;
    // 0x1f202c: 0x2ab4821  addu        $t1, $s5, $t3
    ctx->pc = 0x1f202cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 11)));
    // 0x1f2030: 0x91290016  lbu         $t1, 0x16($t1)
    ctx->pc = 0x1f2030u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 22)));
    // 0x1f2034: 0x152a0002  bne         $t1, $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F2034u;
    {
        const bool branch_taken_0x1f2034 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 10));
        if (branch_taken_0x1f2034) {
            ctx->pc = 0x1F2040u;
            goto label_1f2040;
        }
    }
    ctx->pc = 0x1F203Cu;
    // 0x1f203c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1f203cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_1f2040:
    // 0x1f2040: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1f2040u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1f2044: 0x29690003  slti        $t1, $t3, 0x3
    ctx->pc = 0x1f2044u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f2048: 0x1520fff5  bnez        $t1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1F2048u;
    {
        const bool branch_taken_0x1f2048 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2048u;
        // 0x1f204c: 0x25ad0002  addiu       $t5, $t5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2048) {
            ctx->pc = 0x1F2020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2020;
        }
    }
    ctx->pc = 0x1F2050u;
    // 0x1f2050: 0x90690000  lbu         $t1, 0x0($v1)
    ctx->pc = 0x1f2050u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f2054: 0x11200016  beqz        $t1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F2054u;
    {
        const bool branch_taken_0x1f2054 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2054) {
            ctx->pc = 0x1F20B0u;
            goto label_1f20b0;
        }
    }
    ctx->pc = 0x1F205Cu;
    // 0x1f205c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1f205cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2060: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1f2060u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2064: 0x0  nop
    ctx->pc = 0x1f2064u;
    // NOP
label_1f2068:
    // 0x1f2068: 0x95490010  lhu         $t1, 0x10($t2)
    ctx->pc = 0x1f2068u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x1f206c: 0x1524000a  bne         $t1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F206Cu;
    {
        const bool branch_taken_0x1f206c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 4));
        if (branch_taken_0x1f206c) {
            ctx->pc = 0x1F2098u;
            goto label_1f2098;
        }
    }
    ctx->pc = 0x1F2074u;
    // 0x1f2074: 0x310b00ff  andi        $t3, $t0, 0xFF
    ctx->pc = 0x1f2074u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1f2078: 0xd5040  sll         $t2, $t5, 1
    ctx->pc = 0x1f2078u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1f207c: 0x91880000  lbu         $t0, 0x0($t4)
    ctx->pc = 0x1f207cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1f2080: 0x2aa5021  addu        $t2, $s5, $t2
    ctx->pc = 0x1f2080u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 10)));
    // 0x1f2084: 0x2ad4821  addu        $t1, $s5, $t5
    ctx->pc = 0x1f2084u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 13)));
    // 0x1f2088: 0xa54b0010  sh          $t3, 0x10($t2)
    ctx->pc = 0x1f2088u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 16), (uint16_t)GPR_U32(ctx, 11));
    // 0x1f208c: 0xa1280016  sb          $t0, 0x16($t1)
    ctx->pc = 0x1f208cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 22), (uint8_t)GPR_U32(ctx, 8));
    // 0x1f2090: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2090u;
    {
        const bool branch_taken_0x1f2090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2090u;
        // 0x1f2094: 0xa1260019  sb          $a2, 0x19($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 25), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2090) {
            ctx->pc = 0x1F20A8u;
            goto label_1f20a8;
        }
    }
    ctx->pc = 0x1F2098u;
label_1f2098:
    // 0x1f2098: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1f2098u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1f209c: 0x29a90003  slti        $t1, $t5, 0x3
    ctx->pc = 0x1f209cu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f20a0: 0x1520fff1  bnez        $t1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1F20A0u;
    {
        const bool branch_taken_0x1f20a0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F20A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F20A0u;
        // 0x1f20a4: 0x254a0002  addiu       $t2, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f20a0) {
            ctx->pc = 0x1F2068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2068;
        }
    }
    ctx->pc = 0x1F20A8u;
label_1f20a8:
    // 0x1f20a8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1f20a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f20ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1f20acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1f20b0:
    // 0x1f20b0: 0xf0182a  slt         $v1, $a3, $s0
    ctx->pc = 0x1f20b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f20b4: 0x1460ffbf  bnez        $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1F20B4u;
    {
        const bool branch_taken_0x1f20b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f20b4) {
            ctx->pc = 0x1F1FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1fb4;
        }
    }
    ctx->pc = 0x1F20BCu;
    // 0x1f20bc: 0x0  nop
    ctx->pc = 0x1f20bcu;
    // NOP
label_1f20c0:
    // 0x1f20c0: 0x92a80019  lbu         $t0, 0x19($s5)
    ctx->pc = 0x1f20c0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 25)));
    // 0x1f20c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f20c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f20c8: 0x92a6001a  lbu         $a2, 0x1A($s5)
    ctx->pc = 0x1f20c8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26)));
    // 0x1f20cc: 0x92a3001b  lbu         $v1, 0x1B($s5)
    ctx->pc = 0x1f20ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27)));
    // 0x1f20d0: 0x26a5001a  addiu       $a1, $s5, 0x1A
    ctx->pc = 0x1f20d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 26));
    // 0x1f20d4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1f20d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1f20d8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x1f20d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1f20dc: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1f20dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1f20e0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1f20e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1f20e4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1f20e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1f20e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1f20e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1f20ec: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x1f20ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1f20f0: 0x1420fee4  bnez        $at, . + 4 + (-0x11C << 2)
    ctx->pc = 0x1F20F0u;
    {
        const bool branch_taken_0x1f20f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F20F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F20F0u;
        // 0x1f20f4: 0x26a4001b  addiu       $a0, $s5, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f20f0) {
            ctx->pc = 0x1F1C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1c84;
        }
    }
    ctx->pc = 0x1F20F8u;
    // 0x1f20f8: 0x310700ff  andi        $a3, $t0, 0xFF
    ctx->pc = 0x1f20f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1f20fc: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x1f20fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1f2100: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x1f2100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1f2104: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x1f2104u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1f2108: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1f2108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1f210c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1f210cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1f2110: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x1f2110u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f2114: 0x3012  mflo        $a2
    ctx->pc = 0x1f2114u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1f2118: 0xa2a60019  sb          $a2, 0x19($s5)
    ctx->pc = 0x1f2118u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 25), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f211c: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x1f211cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f2120: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x1f2120u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1f2124: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x1f2124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1f2128: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x1f2128u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1f212c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1f212cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1f2130: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1f2130u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1f2134: 0x70c3001a  div1        $zero, $a2, $v1
    ctx->pc = 0x1f2134u;
    { int32_t divisor = GPR_S32(ctx, 3); int32_t dividend = GPR_S32(ctx, 6); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x1f2138: 0x70003012  mflo1       $a2
    ctx->pc = 0x1f2138u;
    SET_GPR_U64(ctx, 6, ctx->lo1);
    // 0x1f213c: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x1f213cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f2140: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x1f2140u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f2144: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x1f2144u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1f2148: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x1f2148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1f214c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x1f214cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1f2150: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1f2150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1f2154: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1f2154u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1f2158: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x1f2158u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f215c: 0x1812  mflo        $v1
    ctx->pc = 0x1f215cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1f2160: 0x1000fec8  b           . + 4 + (-0x138 << 2)
    ctx->pc = 0x1F2160u;
    {
        const bool branch_taken_0x1f2160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2160u;
        // 0x1f2164: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2160) {
            ctx->pc = 0x1F1C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1c84;
        }
    }
    ctx->pc = 0x1F2168u;
label_1f2168:
    // 0x1f2168: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1f2168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f216c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1f216cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f2170: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f2170u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f2174: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f2174u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f2178: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f2178u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f217c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f217cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f2180: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f2180u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f2184: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f2184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2188: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f2188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f218c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f218cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2190: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2190u;
        // 0x1f2194: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2198u;
    // 0x1f2198: 0x0  nop
    ctx->pc = 0x1f2198u;
    // NOP
    // 0x1f219c: 0x0  nop
    ctx->pc = 0x1f219cu;
    // NOP
    ctx->pc = 0x1f21a0u;
}
