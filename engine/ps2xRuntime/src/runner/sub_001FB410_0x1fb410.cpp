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

// Function: sub_001FB410
// Address: 0x1fb410 - 0x1fb700
void sub_001FB410_0x1fb410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB410_0x1fb410");
#endif

    switch (ctx->pc) {
        case 0x1fb444u: goto label_1fb444;
        case 0x1fb4b8u: goto label_1fb4b8;
        case 0x1fb4ecu: goto label_1fb4ec;
        case 0x1fb518u: goto label_1fb518;
        case 0x1fb534u: goto label_1fb534;
        case 0x1fb574u: goto label_1fb574;
        case 0x1fb594u: goto label_1fb594;
        case 0x1fb5b8u: goto label_1fb5b8;
        case 0x1fb5c0u: goto label_1fb5c0;
        case 0x1fb5e0u: goto label_1fb5e0;
        case 0x1fb604u: goto label_1fb604;
        case 0x1fb620u: goto label_1fb620;
        case 0x1fb630u: goto label_1fb630;
        case 0x1fb644u: goto label_1fb644;
        case 0x1fb654u: goto label_1fb654;
        case 0x1fb65cu: goto label_1fb65c;
        case 0x1fb664u: goto label_1fb664;
        case 0x1fb66cu: goto label_1fb66c;
        case 0x1fb67cu: goto label_1fb67c;
        case 0x1fb684u: goto label_1fb684;
        case 0x1fb690u: goto label_1fb690;
        case 0x1fb69cu: goto label_1fb69c;
        case 0x1fb6a4u: goto label_1fb6a4;
        case 0x1fb6b0u: goto label_1fb6b0;
        case 0x1fb6b8u: goto label_1fb6b8;
        case 0x1fb6c8u: goto label_1fb6c8;
        case 0x1fb6d0u: goto label_1fb6d0;
        case 0x1fb6d8u: goto label_1fb6d8;
        default: break;
    }

    ctx->pc = 0x1fb410u;

    // 0x1fb410: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1fb410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1fb414: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x1fb414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x1fb418: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1fb418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1fb41c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1fb41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1fb420: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1fb420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1fb424: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fb424u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fb428: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1fb428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1fb42c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fb42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fb430: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1fb430u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1fb434: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1fb434u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1fb438: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1fb438u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1fb43c: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FB43Cu;
    SET_GPR_U32(ctx, 31, 0x1FB444u);
    ctx->pc = 0x1FB440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB43Cu;
    // 0x1fb440: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FB43Cu, 0x1FB444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB444u;
label_1fb444:
    // 0x1fb444: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fb444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fb448: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fb448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fb44c: 0x9044184d  lbu         $a0, 0x184D($v0)
    ctx->pc = 0x1fb44cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Du));
    // 0x1fb450: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FB450u;
    {
        const bool branch_taken_0x1fb450 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fb450) {
            ctx->pc = 0x1FB454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB450u;
            // 0x1fb454: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB464u;
            goto label_1fb464;
        }
    }
    ctx->pc = 0x1FB458u;
    // 0x1fb458: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fb458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fb45c: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x1fb45cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fb460: 0x2010  mfhi        $a0
    ctx->pc = 0x1fb460u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_1fb464:
    // 0x1fb464: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1fb464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1fb468: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fb468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fb46c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fb46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fb470: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1fb470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1fb474: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1fb474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1fb478: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fb478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fb47c: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x1fb47cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1fb480: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FB480u;
    {
        const bool branch_taken_0x1fb480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb480) {
            ctx->pc = 0x1FB4A8u;
            goto label_1fb4a8;
        }
    }
    ctx->pc = 0x1FB488u;
    // 0x1fb488: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fb488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fb48c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fb48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb490: 0x90631924  lbu         $v1, 0x1924($v1)
    ctx->pc = 0x1fb490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571924u));
    // 0x1fb494: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FB494u;
    {
        const bool branch_taken_0x1fb494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1fb494) {
            ctx->pc = 0x1FB4A8u;
            goto label_1fb4a8;
        }
    }
    ctx->pc = 0x1FB49Cu;
    // 0x1fb49c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fb49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fb4a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fb4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fb4a4: 0xa064214e  sb          $a0, 0x214E($v1)
    ctx->pc = 0x1fb4a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x57214Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57214Eu, _value); } while (0);
label_1fb4a8:
    // 0x1fb4a8: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1fb4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1fb4ac: 0x9063e7c4  lbu         $v1, -0x183C($v1)
    ctx->pc = 0x1fb4acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7E7C4u));
    // 0x1fb4b0: 0x5460007c  bnel        $v1, $zero, . + 4 + (0x7C << 2)
    ctx->pc = 0x1FB4B0u;
    {
        const bool branch_taken_0x1fb4b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb4b0) {
            ctx->pc = 0x1FB4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB4B0u;
            // 0x1fb4b4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB6A4u;
            goto label_1fb6a4;
        }
    }
    ctx->pc = 0x1FB4B8u;
label_1fb4b8:
    // 0x1fb4b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fb4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fb4bc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1fb4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fb4c0: 0x9063214e  lbu         $v1, 0x214E($v1)
    ctx->pc = 0x1fb4c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57214Eu));
    // 0x1fb4c4: 0x10640067  beq         $v1, $a0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1FB4C4u;
    {
        const bool branch_taken_0x1fb4c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb4c4) {
            ctx->pc = 0x1FB664u;
            goto label_1fb664;
        }
    }
    ctx->pc = 0x1FB4CCu;
    // 0x1fb4cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1fb4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fb4d0: 0x10650064  beq         $v1, $a1, . + 4 + (0x64 << 2)
    ctx->pc = 0x1FB4D0u;
    {
        const bool branch_taken_0x1fb4d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fb4d0) {
            ctx->pc = 0x1FB664u;
            goto label_1fb664;
        }
    }
    ctx->pc = 0x1FB4D8u;
    // 0x1fb4d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fb4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb4dc: 0x50640003  beql        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB4DCu;
    {
        const bool branch_taken_0x1fb4dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fb4dc) {
            ctx->pc = 0x1FB4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB4DCu;
            // 0x1fb4e0: 0x3c03c3a0  lui         $v1, 0xC3A0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50080 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB4ECu;
            goto label_1fb4ec;
        }
    }
    ctx->pc = 0x1FB4E4u;
    // 0x1fb4e4: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x1FB4E4u;
    {
        const bool branch_taken_0x1fb4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb4e4) {
            ctx->pc = 0x1FB684u;
            goto label_1fb684;
        }
    }
    ctx->pc = 0x1FB4ECu;
label_1fb4ec:
    // 0x1fb4ec: 0x945000a0  lhu         $s0, 0xA0($v0)
    ctx->pc = 0x1fb4ecu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x1fb4f0: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x1fb4f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1fb4f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1fb4f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb4f8: 0x3c03c480  lui         $v1, 0xC480
    ctx->pc = 0x1fb4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50304 << 16));
    // 0x1fb4fc: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x1fb4fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1fb500: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fb500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fb504: 0x90631924  lbu         $v1, 0x1924($v1)
    ctx->pc = 0x1fb504u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571924u));
    // 0x1fb508: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB508u;
    {
        const bool branch_taken_0x1fb508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1FB50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB508u;
        // 0x1fb50c: 0x24121600  addiu       $s2, $zero, 0x1600 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb508) {
            ctx->pc = 0x1FB518u;
            goto label_1fb518;
        }
    }
    ctx->pc = 0x1FB510u;
    // 0x1fb510: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1FB510u;
    {
        const bool branch_taken_0x1fb510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB510u;
        // 0x1fb514: 0x3203ffff  andi        $v1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb510) {
            ctx->pc = 0x1FB538u;
            goto label_1fb538;
        }
    }
    ctx->pc = 0x1FB518u;
label_1fb518:
    // 0x1fb518: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x1fb518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x1fb51c: 0x14450064  bne         $v0, $a1, . + 4 + (0x64 << 2)
    ctx->pc = 0x1FB51Cu;
    {
        const bool branch_taken_0x1fb51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1fb51c) {
            ctx->pc = 0x1FB6B0u;
            goto label_1fb6b0;
        }
    }
    ctx->pc = 0x1FB524u;
    // 0x1fb524: 0x3c02c3e0  lui         $v0, 0xC3E0
    ctx->pc = 0x1fb524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50144 << 16));
    // 0x1fb528: 0x24110800  addiu       $s1, $zero, 0x800
    ctx->pc = 0x1fb528u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1fb52c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1fb52cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1fb530: 0x24121a00  addiu       $s2, $zero, 0x1A00
    ctx->pc = 0x1fb530u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6656));
label_1fb534:
    // 0x1fb534: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1fb534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1fb538:
    // 0x1fb538: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1fb538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1fb53c: 0x24644000  addiu       $a0, $v1, 0x4000
    ctx->pc = 0x1fb53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
    // 0x1fb540: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1fb540u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fb544: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1fb544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1fb548: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fb548u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb54c: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fb54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fb550: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fb550u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fb554: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1fb554u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1fb558: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fb558u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fb55c: 0x0  nop
    ctx->pc = 0x1fb55cu;
    // NOP
    // 0x1fb560: 0x46000dc3  div.s       $f23, $f1, $f0
    ctx->pc = 0x1fb560u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fb564: 0x0  nop
    ctx->pc = 0x1fb564u;
    // NOP
    // 0x1fb568: 0x0  nop
    ctx->pc = 0x1fb568u;
    // NOP
    // 0x1fb56c: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FB56Cu;
    SET_GPR_U32(ctx, 31, 0x1FB574u);
    ctx->pc = 0x1FB570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB56Cu;
    // 0x1fb570: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FB56Cu, 0x1FB574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB574u;
label_1fb574:
    // 0x1fb574: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1fb574u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fb578: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fb578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fb57c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1fb57cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1fb580: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fb580u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fb584: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1fb584u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fb588: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x1fb588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fb58c: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FB58Cu;
    SET_GPR_U32(ctx, 31, 0x1FB594u);
    ctx->pc = 0x1FB590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB58Cu;
    // 0x1fb590: 0x46010581  sub.s       $f22, $f0, $f1 (Delay Slot)
    ctx->f[22] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FB58Cu, 0x1FB594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB594u;
label_1fb594:
    // 0x1fb594: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1fb594u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fb598: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fb598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fb59c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1fb59cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1fb5a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fb5a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fb5a4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1fb5a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fb5a8: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x1fb5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fb5ac: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1fb5acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1fb5b0: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1FB5B0u;
    SET_GPR_U32(ctx, 31, 0x1FB5B8u);
    ctx->pc = 0x1FB5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB5B0u;
    // 0x1fb5b4: 0x46010381  sub.s       $f14, $f0, $f1 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1FB5B0u, 0x1FB5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB5B8u;
label_1fb5b8:
    // 0x1fb5b8: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FB5B8u;
    SET_GPR_U32(ctx, 31, 0x1FB5C0u);
    ctx->pc = 0x1FB5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB5B8u;
    // 0x1fb5bc: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FB5B8u, 0x1FB5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB5C0u;
label_1fb5c0:
    // 0x1fb5c0: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1fb5c0u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fb5c4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fb5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fb5c8: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1fb5c8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1fb5cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fb5ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fb5d0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1fb5d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fb5d4: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x1fb5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fb5d8: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FB5D8u;
    SET_GPR_U32(ctx, 31, 0x1FB5E0u);
    ctx->pc = 0x1FB5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB5D8u;
    // 0x1fb5dc: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FB5D8u, 0x1FB5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB5E0u;
label_1fb5e0:
    // 0x1fb5e0: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1fb5e0u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fb5e4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fb5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fb5e8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1fb5e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1fb5ec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fb5ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fb5f0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1fb5f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fb5f4: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x1fb5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fb5f8: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1fb5f8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1fb5fc: 0xc06825c  jal         func_1A0970
    ctx->pc = 0x1FB5FCu;
    SET_GPR_U32(ctx, 31, 0x1FB604u);
    ctx->pc = 0x1FB600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB5FCu;
    // 0x1fb600: 0x46010381  sub.s       $f14, $f0, $f1 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x1FB5FCu, 0x1FB604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB604u;
label_1fb604:
    // 0x1fb604: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fb604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fb608: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1fb608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1fb60c: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x1fb60cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x1fb610: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FB610u;
    {
        const bool branch_taken_0x1fb610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1fb610) {
            ctx->pc = 0x1FB654u;
            goto label_1fb654;
        }
    }
    ctx->pc = 0x1FB618u;
    // 0x1fb618: 0xc2bd818  jal         func_AF6060
    ctx->pc = 0x1FB618u;
    SET_GPR_U32(ctx, 31, 0x1FB620u);
    ctx->pc = 0xAF6060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6060u, 0x1FB618u, 0x1FB620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB620u;
label_1fb620:
    // 0x1fb620: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1FB620u;
    {
        const bool branch_taken_0x1fb620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb620) {
            ctx->pc = 0x1FB654u;
            goto label_1fb654;
        }
    }
    ctx->pc = 0x1FB628u;
    // 0x1fb628: 0xc2bd76c  jal         func_AF5DB0
    ctx->pc = 0x1FB628u;
    SET_GPR_U32(ctx, 31, 0x1FB630u);
    ctx->pc = 0xAF5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF5DB0u, 0x1FB628u, 0x1FB630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB630u;
label_1fb630:
    // 0x1fb630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb634: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fb634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fb638: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1FB638u;
    {
        const bool branch_taken_0x1fb638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fb638) {
            ctx->pc = 0x1FB6C8u;
            goto label_1fb6c8;
        }
    }
    ctx->pc = 0x1FB640u;
    // 0x1fb640: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1fb640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1fb644:
    // 0x1fb644: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB644u;
    {
        const bool branch_taken_0x1fb644 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fb644) {
            ctx->pc = 0x1FB654u;
            goto label_1fb654;
        }
    }
    ctx->pc = 0x1FB64Cu;
    // 0x1fb64c: 0xc1fac6c  jal         func_7EB1B0
    ctx->pc = 0x1FB64Cu;
    SET_GPR_U32(ctx, 31, 0x1FB654u);
    ctx->pc = 0x7EB1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB1B0u, 0x1FB64Cu, 0x1FB654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB654u;
label_1fb654:
    // 0x1fb654: 0xc07ef28  jal         func_1FBCA0
    ctx->pc = 0x1FB654u;
    SET_GPR_U32(ctx, 31, 0x1FB65Cu);
    ctx->pc = 0x1FB658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB654u;
    // 0x1fb658: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBCA0u, 0x1FB654u, 0x1FB65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB65Cu;
label_1fb65c:
    // 0x1fb65c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1FB65Cu;
    {
        const bool branch_taken_0x1fb65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb65c) {
            ctx->pc = 0x1FB684u;
            goto label_1fb684;
        }
    }
    ctx->pc = 0x1FB664u;
label_1fb664:
    // 0x1fb664: 0xc099efc  jal         func_267BF0
    ctx->pc = 0x1FB664u;
    SET_GPR_U32(ctx, 31, 0x1FB66Cu);
    ctx->pc = 0x1FB668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB664u;
    // 0x1fb668: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BF0u, 0x1FB664u, 0x1FB66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB66Cu;
label_1fb66c:
    // 0x1fb66c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fb66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fb670: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fb670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fb674: 0xc07ce00  jal         func_1F3800
    ctx->pc = 0x1FB674u;
    SET_GPR_U32(ctx, 31, 0x1FB67Cu);
    ctx->pc = 0x1FB678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB674u;
    // 0x1fb678: 0xa0432142  sb          $v1, 0x2142($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8514), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3800u, 0x1FB674u, 0x1FB67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB67Cu;
label_1fb67c:
    // 0x1fb67c: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x1FB67Cu;
    SET_GPR_U32(ctx, 31, 0x1FB684u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x1FB67Cu, 0x1FB684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB684u;
label_1fb684:
    // 0x1fb684: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fb684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fb688: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1FB688u;
    SET_GPR_U32(ctx, 31, 0x1FB690u);
    ctx->pc = 0x1FB68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB688u;
    // 0x1fb68c: 0x24842120  addiu       $a0, $a0, 0x2120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1FB688u, 0x1FB690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB690u;
label_1fb690:
    // 0x1fb690: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fb690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fb694: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1FB694u;
    SET_GPR_U32(ctx, 31, 0x1FB69Cu);
    ctx->pc = 0x1FB698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB694u;
    // 0x1fb698: 0x24842110  addiu       $a0, $a0, 0x2110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1FB694u, 0x1FB69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB69Cu;
label_1fb69c:
    // 0x1fb69c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1FB69Cu;
    {
        const bool branch_taken_0x1fb69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB69Cu;
        // 0x1fb6a0: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb69c) {
            ctx->pc = 0x1FB6D8u;
            goto label_1fb6d8;
        }
    }
    ctx->pc = 0x1FB6A4u;
label_1fb6a4:
    // 0x1fb6a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fb6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fb6a8: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x1FB6A8u;
    {
        const bool branch_taken_0x1fb6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6A8u;
        // 0x1fb6ac: 0xa064214e  sb          $a0, 0x214E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8526), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6a8) {
            ctx->pc = 0x1FB4B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb4b8;
        }
    }
    ctx->pc = 0x1FB6B0u;
label_1fb6b0:
    // 0x1fb6b0: 0xc2ef8f0  jal         func_BBE3C0
    ctx->pc = 0x1FB6B0u;
    SET_GPR_U32(ctx, 31, 0x1FB6B8u);
    ctx->pc = 0xBBE3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBBE3C0u, 0x1FB6B0u, 0x1FB6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6B8u;
label_1fb6b8:
    // 0x1fb6b8: 0x1040ff9e  beqz        $v0, . + 4 + (-0x62 << 2)
    ctx->pc = 0x1FB6B8u;
    {
        const bool branch_taken_0x1fb6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb6b8) {
            ctx->pc = 0x1FB534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb534;
        }
    }
    ctx->pc = 0x1FB6C0u;
    // 0x1fb6c0: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x1FB6C0u;
    {
        const bool branch_taken_0x1fb6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6C0u;
        // 0x1fb6c4: 0x26520600  addiu       $s2, $s2, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6c0) {
            ctx->pc = 0x1FB534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb534;
        }
    }
    ctx->pc = 0x1FB6C8u;
label_1fb6c8:
    // 0x1fb6c8: 0xc1f9e74  jal         func_7E79D0
    ctx->pc = 0x1FB6C8u;
    SET_GPR_U32(ctx, 31, 0x1FB6D0u);
    ctx->pc = 0x7E79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E79D0u, 0x1FB6C8u, 0x1FB6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6D0u;
label_1fb6d0:
    // 0x1fb6d0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1FB6D0u;
    {
        const bool branch_taken_0x1fb6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6D0u;
        // 0x1fb6d4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6d0) {
            ctx->pc = 0x1FB644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb644;
        }
    }
    ctx->pc = 0x1FB6D8u;
label_1fb6d8:
    // 0x1fb6d8: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1fb6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1fb6dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1fb6dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fb6e0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1fb6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1fb6e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1fb6e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fb6e8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1fb6e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1fb6ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fb6ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb6f0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1fb6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fb6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6F4u;
        // 0x1fb6f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB6FCu;
    // 0x1fb6fc: 0x0  nop
    ctx->pc = 0x1fb6fcu;
    // NOP
    ctx->pc = 0x1fb700u;
}
