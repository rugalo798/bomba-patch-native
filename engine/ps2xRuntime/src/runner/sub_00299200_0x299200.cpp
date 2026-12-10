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

// Function: sub_00299200
// Address: 0x299200 - 0x299730
void sub_00299200_0x299200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00299200_0x299200");
#endif

    switch (ctx->pc) {
        case 0x299264u: goto label_299264;
        case 0x29926cu: goto label_29926c;
        case 0x299340u: goto label_299340;
        case 0x2993ecu: goto label_2993ec;
        case 0x299404u: goto label_299404;
        case 0x29940cu: goto label_29940c;
        case 0x299414u: goto label_299414;
        case 0x299430u: goto label_299430;
        case 0x299438u: goto label_299438;
        case 0x299470u: goto label_299470;
        case 0x299478u: goto label_299478;
        case 0x29948cu: goto label_29948c;
        case 0x2994a4u: goto label_2994a4;
        case 0x2994b8u: goto label_2994b8;
        case 0x2994d0u: goto label_2994d0;
        case 0x2994e4u: goto label_2994e4;
        case 0x299520u: goto label_299520;
        case 0x299538u: goto label_299538;
        case 0x299568u: goto label_299568;
        case 0x299574u: goto label_299574;
        case 0x2995ccu: goto label_2995cc;
        default: break;
    }

    ctx->pc = 0x299200u;

    // 0x299200: 0x27bdfc50  addiu       $sp, $sp, -0x3B0
    ctx->pc = 0x299200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966352));
    // 0x299204: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x299204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x299208: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x299208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x29920c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x29920cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x299210: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x299210u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299214: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x299214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x299218: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x299218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x29921c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x29921cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x299220: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x299220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x299224: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x299224u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x299228: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x299228u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x29922c: 0x2a210017  slti        $at, $s1, 0x17
    ctx->pc = 0x29922cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x299230: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x299230u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x299234: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x299234u;
    {
        const bool branch_taken_0x299234 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x299238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299234u;
        // 0x299238: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299234) {
            ctx->pc = 0x299264u;
            goto label_299264;
        }
    }
    ctx->pc = 0x29923Cu;
    // 0x29923c: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x29923cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x299240: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x299240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x299244: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x299244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x299248: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x299248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x29924c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x29924cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x299250: 0x64a021  addu        $s4, $v1, $a0
    ctx->pc = 0x299250u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x299254: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x299254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x299258: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x299258u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29925c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x29925Cu;
    {
        const bool branch_taken_0x29925c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29925Cu;
        // 0x299260: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29925c) {
            ctx->pc = 0x2992C4u;
            goto label_2992c4;
        }
    }
    ctx->pc = 0x299264u;
label_299264:
    // 0x299264: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x299264u;
    SET_GPR_U32(ctx, 31, 0x29926Cu);
    ctx->pc = 0x299268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299264u;
    // 0x299268: 0x2624ffe9  addiu       $a0, $s1, -0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967273));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x299264u, 0x29926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29926Cu;
label_29926c:
    // 0x29926c: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x29926cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x299270: 0x27a500f4  addiu       $a1, $sp, 0xF4
    ctx->pc = 0x299270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x299274: 0x27a30330  addiu       $v1, $sp, 0x330
    ctx->pc = 0x299274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x299278: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x299278u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29927c: 0x27b400f0  addiu       $s4, $sp, 0xF0
    ctx->pc = 0x29927cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x299280: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x299280u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x299284: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x299284u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x299288: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x299288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x29928c: 0xa064002c  sb          $a0, 0x2C($v1)
    ctx->pc = 0x29928cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 4));
    // 0x299290: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x299290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x299294: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x299294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x299298: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x299298u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x29929c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x29929cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2992a0: 0xe7a001d0  swc1        $f0, 0x1D0($sp)
    ctx->pc = 0x2992a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
    // 0x2992a4: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x2992a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2992a8: 0xe7a001d4  swc1        $f0, 0x1D4($sp)
    ctx->pc = 0x2992a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 468), bits); }
    // 0x2992ac: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x2992acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2992b0: 0xe7a001d8  swc1        $f0, 0x1D8($sp)
    ctx->pc = 0x2992b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
    // 0x2992b4: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x2992b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x2992b8: 0xa7a30118  sh          $v1, 0x118($sp)
    ctx->pc = 0x2992b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 280), (uint16_t)GPR_U32(ctx, 3));
    // 0x2992bc: 0x94430014  lhu         $v1, 0x14($v0)
    ctx->pc = 0x2992bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2992c0: 0xa7a30116  sh          $v1, 0x116($sp)
    ctx->pc = 0x2992c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 278), (uint16_t)GPR_U32(ctx, 3));
label_2992c4:
    // 0x2992c4: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x2992c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2992c8: 0x9083002c  lbu         $v1, 0x2C($a0)
    ctx->pc = 0x2992c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x2992cc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2992CCu;
    {
        const bool branch_taken_0x2992cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2992cc) {
            ctx->pc = 0x2992F0u;
            goto label_2992f0;
        }
    }
    ctx->pc = 0x2992D4u;
    // 0x2992d4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2992d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2992d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2992d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2992dc: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x2992dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x2992e0: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2992E0u;
    {
        const bool branch_taken_0x2992e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2992e0) {
            ctx->pc = 0x2992F0u;
            goto label_2992f0;
        }
    }
    ctx->pc = 0x2992E8u;
    // 0x2992e8: 0x12a00015  beqz        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x2992E8u;
    {
        const bool branch_taken_0x2992e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2992e8) {
            ctx->pc = 0x299340u;
            goto label_299340;
        }
    }
    ctx->pc = 0x2992F0u;
label_2992f0:
    // 0x2992f0: 0xc68000e0  lwc1        $f0, 0xE0($s4)
    ctx->pc = 0x2992f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2992f4: 0x3c03c3db  lui         $v1, 0xC3DB
    ctx->pc = 0x2992f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50139 << 16));
    // 0x2992f8: 0x34653d70  ori         $a1, $v1, 0x3D70
    ctx->pc = 0x2992f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15728);
    // 0x2992fc: 0x3c07c248  lui         $a3, 0xC248
    ctx->pc = 0x2992fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)49736 << 16));
    // 0x299300: 0x3c064248  lui         $a2, 0x4248
    ctx->pc = 0x299300u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16968 << 16));
    // 0x299304: 0x3c0441f0  lui         $a0, 0x41F0
    ctx->pc = 0x299304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16880 << 16));
    // 0x299308: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x299308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x29930c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x29930cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x299310: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x299310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
    // 0x299314: 0xc68000e8  lwc1        $f0, 0xE8($s4)
    ctx->pc = 0x299314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299318: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x299318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x29931c: 0xae06000c  sw          $a2, 0xC($s0)
    ctx->pc = 0x29931cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 6));
    // 0x299320: 0xc68000e0  lwc1        $f0, 0xE0($s4)
    ctx->pc = 0x299320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299324: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x299324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x299328: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x299328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
    // 0x29932c: 0xc68000e8  lwc1        $f0, 0xE8($s4)
    ctx->pc = 0x29932cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299330: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x299330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x299334: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x299334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
    // 0x299338: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x299338u;
    {
        const bool branch_taken_0x299338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299338u;
        // 0x29933c: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299338) {
            ctx->pc = 0x299700u;
            goto label_299700;
        }
    }
    ctx->pc = 0x299340u;
label_299340:
    // 0x299340: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299344: 0x904213b0  lbu         $v0, 0x13B0($v0)
    ctx->pc = 0x299344u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x299348: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x299348u;
    {
        const bool branch_taken_0x299348 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x299348) {
            ctx->pc = 0x299370u;
            goto label_299370;
        }
    }
    ctx->pc = 0x299350u;
    // 0x299350: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299354: 0x944213b6  lhu         $v0, 0x13B6($v0)
    ctx->pc = 0x299354u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x299358: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x299358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x29935c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29935Cu;
    {
        const bool branch_taken_0x29935c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29935c) {
            ctx->pc = 0x299370u;
            goto label_299370;
        }
    }
    ctx->pc = 0x299364u;
    // 0x299364: 0x3c02424c  lui         $v0, 0x424C
    ctx->pc = 0x299364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16972 << 16));
    // 0x299368: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x299368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x29936c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x29936cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_299370:
    // 0x299370: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299374: 0xc4401720  lwc1        $f0, 0x1720($v0)
    ctx->pc = 0x299374u;
    { uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299378: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x299378u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29937c: 0x0  nop
    ctx->pc = 0x29937cu;
    // NOP
    // 0x299380: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x299380u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299384: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x299384u;
    {
        const bool branch_taken_0x299384 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x299384) {
            ctx->pc = 0x299568u;
            goto label_299568;
        }
    }
    ctx->pc = 0x29938Cu;
    // 0x29938c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29938cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299390: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x299390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299394: 0x8c4213b8  lw          $v0, 0x13B8($v0)
    ctx->pc = 0x299394u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C13B8u));
    // 0x299398: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x299398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x29939c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x29939cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2993a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2993A0u;
    {
        const bool branch_taken_0x2993a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2993a0) {
            ctx->pc = 0x2993C4u;
            goto label_2993c4;
        }
    }
    ctx->pc = 0x2993A8u;
    // 0x2993a8: 0x92420003  lbu         $v0, 0x3($s2)
    ctx->pc = 0x2993a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x2993ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2993ACu;
    {
        const bool branch_taken_0x2993ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2993ac) {
            ctx->pc = 0x2993C4u;
            goto label_2993c4;
        }
    }
    ctx->pc = 0x2993B4u;
    // 0x2993b4: 0x924201ba  lbu         $v0, 0x1BA($s2)
    ctx->pc = 0x2993b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 442)));
    // 0x2993b8: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x2993b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2993bc: 0x1420006a  bnez        $at, . + 4 + (0x6A << 2)
    ctx->pc = 0x2993BCu;
    {
        const bool branch_taken_0x2993bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2993bc) {
            ctx->pc = 0x299568u;
            goto label_299568;
        }
    }
    ctx->pc = 0x2993C4u;
label_2993c4:
    // 0x2993c4: 0x924201bb  lbu         $v0, 0x1BB($s2)
    ctx->pc = 0x2993c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 443)));
    // 0x2993c8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2993C8u;
    {
        const bool branch_taken_0x2993c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2993c8) {
            ctx->pc = 0x2993ECu;
            goto label_2993ec;
        }
    }
    ctx->pc = 0x2993D0u;
    // 0x2993d0: 0x924201ba  lbu         $v0, 0x1BA($s2)
    ctx->pc = 0x2993d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 442)));
    // 0x2993d4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x2993d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2993d8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2993D8u;
    {
        const bool branch_taken_0x2993d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2993d8) {
            ctx->pc = 0x2993ECu;
            goto label_2993ec;
        }
    }
    ctx->pc = 0x2993E0u;
    // 0x2993e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2993e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2993e4: 0xc0698b4  jal         func_1A62D0
    ctx->pc = 0x2993E4u;
    SET_GPR_U32(ctx, 31, 0x2993ECu);
    ctx->pc = 0x2993E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2993E4u;
    // 0x2993e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62D0u, 0x2993E4u, 0x2993ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2993ECu;
label_2993ec:
    // 0x2993ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2993ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2993f0: 0xa2420005  sb          $v0, 0x5($s2)
    ctx->pc = 0x2993f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x2993f4: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x2993F4u;
    {
        const bool branch_taken_0x2993f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2993F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2993F4u;
        // 0x2993f8: 0xa2400003  sb          $zero, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2993f4) {
            ctx->pc = 0x29940Cu;
            goto label_29940c;
        }
    }
    ctx->pc = 0x2993FCu;
    // 0x2993fc: 0xc0a3234  jal         func_28C8D0
    ctx->pc = 0x2993FCu;
    SET_GPR_U32(ctx, 31, 0x299404u);
    ctx->pc = 0x299400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2993FCu;
    // 0x299400: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C8D0u, 0x2993FCu, 0x299404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299404u;
label_299404:
    // 0x299404: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x299404u;
    {
        const bool branch_taken_0x299404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299404u;
        // 0x299408: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299404) {
            ctx->pc = 0x299418u;
            goto label_299418;
        }
    }
    ctx->pc = 0x29940Cu;
label_29940c:
    // 0x29940c: 0xc09bf30  jal         func_26FCC0
    ctx->pc = 0x29940Cu;
    SET_GPR_U32(ctx, 31, 0x299414u);
    ctx->pc = 0x299410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29940Cu;
    // 0x299410: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FCC0u, 0x29940Cu, 0x299414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299414u;
label_299414:
    // 0x299414: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x299414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_299418:
    // 0x299418: 0x8062000a  lb          $v0, 0xA($v1)
    ctx->pc = 0x299418u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x29941c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x29941Cu;
    {
        const bool branch_taken_0x29941c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29941c) {
            ctx->pc = 0x299420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29941Cu;
            // 0x299420: 0xc46000e0  lwc1        $f0, 0xE0($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x299438u;
            goto label_299438;
        }
    }
    ctx->pc = 0x299424u;
    // 0x299424: 0x24640050  addiu       $a0, $v1, 0x50
    ctx->pc = 0x299424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x299428: 0xc049cd0  jal         func_127340
    ctx->pc = 0x299428u;
    SET_GPR_U32(ctx, 31, 0x299430u);
    ctx->pc = 0x29942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299428u;
    // 0x29942c: 0x24650040  addiu       $a1, $v1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x299428u, 0x299430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299430u;
label_299430:
    // 0x299430: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x299430u;
    {
        const bool branch_taken_0x299430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299430u;
        // 0x299434: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299430) {
            ctx->pc = 0x2994E8u;
            goto label_2994e8;
        }
    }
    ctx->pc = 0x299438u;
label_299438:
    // 0x299438: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x299438u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29943c: 0x0  nop
    ctx->pc = 0x29943cu;
    // NOP
    // 0x299440: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x299440u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299444: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x299444u;
    {
        const bool branch_taken_0x299444 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x299444) {
            ctx->pc = 0x299478u;
            goto label_299478;
        }
    }
    ctx->pc = 0x29944Cu;
    // 0x29944c: 0xc46000e8  lwc1        $f0, 0xE8($v1)
    ctx->pc = 0x29944cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299450: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x299450u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299454: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x299454u;
    {
        const bool branch_taken_0x299454 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x299454) {
            ctx->pc = 0x299478u;
            goto label_299478;
        }
    }
    ctx->pc = 0x29945Cu;
    // 0x29945c: 0xc46c00e4  lwc1        $f12, 0xE4($v1)
    ctx->pc = 0x29945cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x299460: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x299460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x299464: 0x24640050  addiu       $a0, $v1, 0x50
    ctx->pc = 0x299464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x299468: 0xc041028  jal         func_1040A0
    ctx->pc = 0x299468u;
    SET_GPR_U32(ctx, 31, 0x299470u);
    ctx->pc = 0x29946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299468u;
    // 0x29946c: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x299468u, 0x299470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299470u;
label_299470:
    // 0x299470: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x299470u;
    {
        const bool branch_taken_0x299470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x299470) {
            ctx->pc = 0x2994E4u;
            goto label_2994e4;
        }
    }
    ctx->pc = 0x299478u;
label_299478:
    // 0x299478: 0xc46c00e4  lwc1        $f12, 0xE4($v1)
    ctx->pc = 0x299478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29947c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x29947cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x299480: 0x24640050  addiu       $a0, $v1, 0x50
    ctx->pc = 0x299480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x299484: 0xc041028  jal         func_1040A0
    ctx->pc = 0x299484u;
    SET_GPR_U32(ctx, 31, 0x29948Cu);
    ctx->pc = 0x299488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299484u;
    // 0x299488: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x299484u, 0x29948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29948Cu;
label_29948c:
    // 0x29948c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x29948cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x299490: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x299490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x299494: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x299494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x299498: 0xc44c00e0  lwc1        $f12, 0xE0($v0)
    ctx->pc = 0x299498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29949c: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x29949Cu;
    SET_GPR_U32(ctx, 31, 0x2994A4u);
    ctx->pc = 0x2994A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29949Cu;
    // 0x2994a0: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x29949Cu, 0x2994A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2994A4u;
label_2994a4:
    // 0x2994a4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x2994a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x2994a8: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x2994a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2994ac: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x2994acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x2994b0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x2994B0u;
    SET_GPR_U32(ctx, 31, 0x2994B8u);
    ctx->pc = 0x2994B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2994B0u;
    // 0x2994b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x2994B0u, 0x2994B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2994B8u;
label_2994b8:
    // 0x2994b8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x2994b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x2994bc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x2994bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x2994c0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x2994c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2994c4: 0xc44c00e8  lwc1        $f12, 0xE8($v0)
    ctx->pc = 0x2994c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2994c8: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x2994C8u;
    SET_GPR_U32(ctx, 31, 0x2994D0u);
    ctx->pc = 0x2994CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2994C8u;
    // 0x2994cc: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x2994C8u, 0x2994D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2994D0u;
label_2994d0:
    // 0x2994d0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x2994d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x2994d4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x2994d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2994d8: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x2994d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x2994dc: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x2994DCu;
    SET_GPR_U32(ctx, 31, 0x2994E4u);
    ctx->pc = 0x2994E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2994DCu;
    // 0x2994e0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x2994DCu, 0x2994E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2994E4u;
label_2994e4:
    // 0x2994e4: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x2994e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_2994e8:
    // 0x2994e8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2994e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2994ec: 0xc46000d0  lwc1        $f0, 0xD0($v1)
    ctx->pc = 0x2994ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2994f0: 0xe4600080  swc1        $f0, 0x80($v1)
    ctx->pc = 0x2994f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 128), bits); }
    // 0x2994f4: 0xc46000d4  lwc1        $f0, 0xD4($v1)
    ctx->pc = 0x2994f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2994f8: 0xe4600084  swc1        $f0, 0x84($v1)
    ctx->pc = 0x2994f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 132), bits); }
    // 0x2994fc: 0xc46000d8  lwc1        $f0, 0xD8($v1)
    ctx->pc = 0x2994fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299500: 0xe4600088  swc1        $f0, 0x88($v1)
    ctx->pc = 0x299500u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 136), bits); }
    // 0x299504: 0xac62008c  sw          $v0, 0x8C($v1)
    ctx->pc = 0x299504u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 2));
    // 0x299508: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x299508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x29950c: 0x8c53002c  lw          $s3, 0x2C($v0)
    ctx->pc = 0x29950cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x299510: 0x8c510024  lw          $s1, 0x24($v0)
    ctx->pc = 0x299510u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x299514: 0xac510028  sw          $s1, 0x28($v0)
    ctx->pc = 0x299514u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 17));
    // 0x299518: 0xc04b670  jal         func_12D9C0
    ctx->pc = 0x299518u;
    SET_GPR_U32(ctx, 31, 0x299520u);
    ctx->pc = 0x29951Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299518u;
    // 0x29951c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D9C0u, 0x299518u, 0x299520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299520u;
label_299520:
    // 0x299520: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x299520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x299524: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x299524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x299528: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x299528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x29952c: 0x8c4700f0  lw          $a3, 0xF0($v0)
    ctx->pc = 0x29952cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x299530: 0xc05ddbc  jal         func_1776F0
    ctx->pc = 0x299530u;
    SET_GPR_U32(ctx, 31, 0x299538u);
    ctx->pc = 0x299534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299530u;
    // 0x299534: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1776F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1776F0u, 0x299530u, 0x299538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299538u;
label_299538:
    // 0x299538: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x299538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x29953c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x29953cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x299540: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x299540u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
    // 0x299544: 0x924201bb  lbu         $v0, 0x1BB($s2)
    ctx->pc = 0x299544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 443)));
    // 0x299548: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x299548u;
    {
        const bool branch_taken_0x299548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x299548) {
            ctx->pc = 0x299568u;
            goto label_299568;
        }
    }
    ctx->pc = 0x299550u;
    // 0x299550: 0x924501ba  lbu         $a1, 0x1BA($s2)
    ctx->pc = 0x299550u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 442)));
    // 0x299554: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x299554u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x299558: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x299558u;
    {
        const bool branch_taken_0x299558 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x299558) {
            ctx->pc = 0x299568u;
            goto label_299568;
        }
    }
    ctx->pc = 0x299560u;
    // 0x299560: 0xc0698b4  jal         func_1A62D0
    ctx->pc = 0x299560u;
    SET_GPR_U32(ctx, 31, 0x299568u);
    ctx->pc = 0x299564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299560u;
    // 0x299564: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62D0u, 0x299560u, 0x299568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299568u;
label_299568:
    // 0x299568: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x299568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29956c: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x29956Cu;
    SET_GPR_U32(ctx, 31, 0x299574u);
    ctx->pc = 0x299570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29956Cu;
    // 0x299570: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x29956Cu, 0x299574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299574u;
label_299574:
    // 0x299574: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x299574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x299578: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x299578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x29957c: 0xc443186c  lwc1        $f3, 0x186C($v0)
    ctx->pc = 0x29957cu;
    { uint32_t bits = FAST_READ32(0x57186Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x299580: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x299580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x299584: 0xc4621870  lwc1        $f2, 0x1870($v1)
    ctx->pc = 0x299584u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x299588: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x299588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x29958c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x29958cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x299590: 0xc4411874  lwc1        $f1, 0x1874($v0)
    ctx->pc = 0x299590u;
    { uint32_t bits = FAST_READ32(0x571874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299594: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x299594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x299598: 0xafa300dc  sw          $v1, 0xDC($sp)
    ctx->pc = 0x299598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 3));
    // 0x29959c: 0xe6230000  swc1        $f3, 0x0($s1)
    ctx->pc = 0x29959cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2995a0: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x2995a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2995a4: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x2995a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x2995a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2995a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2995ac: 0x0  nop
    ctx->pc = 0x2995acu;
    // NOP
    // 0x2995b0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2995b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2995b4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2995B4u;
    {
        const bool branch_taken_0x2995b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2995B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2995B4u;
        // 0x2995b8: 0xe7a100d8  swc1        $f1, 0xD8($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2995b4) {
            ctx->pc = 0x2995C0u;
            goto label_2995c0;
        }
    }
    ctx->pc = 0x2995BCu;
    // 0x2995bc: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2995bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_2995c0:
    // 0x2995c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2995c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2995c4: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x2995C4u;
    SET_GPR_U32(ctx, 31, 0x2995CCu);
    ctx->pc = 0x2995C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2995C4u;
    // 0x2995c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x2995C4u, 0x2995CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2995CCu;
label_2995cc:
    // 0x2995cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2995ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2995d0: 0x27a600c4  addiu       $a2, $sp, 0xC4
    ctx->pc = 0x2995d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x2995d4: 0xc463186c  lwc1        $f3, 0x186C($v1)
    ctx->pc = 0x2995d4u;
    { uint32_t bits = FAST_READ32(0x57186Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2995d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2995d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2995dc: 0xc4621870  lwc1        $f2, 0x1870($v1)
    ctx->pc = 0x2995dcu;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2995e0: 0xe7a300c0  swc1        $f3, 0xC0($sp)
    ctx->pc = 0x2995e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x2995e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2995e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2995e8: 0xc4611874  lwc1        $f1, 0x1874($v1)
    ctx->pc = 0x2995e8u;
    { uint32_t bits = FAST_READ32(0x571874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2995ec: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x2995ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x2995f0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2995f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2995f4: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x2995f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
    // 0x2995f8: 0x3c03c248  lui         $v1, 0xC248
    ctx->pc = 0x2995f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49736 << 16));
    // 0x2995fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2995fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299600: 0x0  nop
    ctx->pc = 0x299600u;
    // NOP
    // 0x299604: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x299604u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299608: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x299608u;
    {
        const bool branch_taken_0x299608 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299608u;
        // 0x29960c: 0xe7a100c8  swc1        $f1, 0xC8($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x299608) {
            ctx->pc = 0x299614u;
            goto label_299614;
        }
    }
    ctx->pc = 0x299610u;
    // 0x299610: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x299610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_299614:
    // 0x299614: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x299614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x299618: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x299618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29961c: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->pc = 0x29961cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x299620: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x299620u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299624: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x299624u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x299628: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x299628u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29962c: 0x3c033f92  lui         $v1, 0x3F92
    ctx->pc = 0x29962cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16274 << 16));
    // 0x299630: 0x3463f1aa  ori         $v1, $v1, 0xF1AA
    ctx->pc = 0x299630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61866);
    // 0x299634: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x299634u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x299638: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x299638u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x29963c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x29963cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x299640: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x299640u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x299644: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x299644u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299648: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x299648u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x29964c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29964cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x299650: 0xfa260000  sqc2        $vf6, 0x0($s1)
    ctx->pc = 0x299650u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x299654: 0x3c03bfb9  lui         $v1, 0xBFB9
    ctx->pc = 0x299654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49081 << 16));
    // 0x299658: 0x3463db23  ori         $v1, $v1, 0xDB23
    ctx->pc = 0x299658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)56099);
    // 0x29965c: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x29965cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x299660: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x299660u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x299664: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x299664u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x299668: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x299668u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29966c: 0x27a300e4  addiu       $v1, $sp, 0xE4
    ctx->pc = 0x29966cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x299670: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x299670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299674: 0xc68100e4  lwc1        $f1, 0xE4($s4)
    ctx->pc = 0x299674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299678: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x299678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29967c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x29967cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x299680: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x299680u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299684: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x299684u;
    {
        const bool branch_taken_0x299684 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299684) {
            ctx->pc = 0x2996B4u;
            goto label_2996b4;
        }
    }
    ctx->pc = 0x29968Cu;
    // 0x29968c: 0x27a300c4  addiu       $v1, $sp, 0xC4
    ctx->pc = 0x29968cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x299690: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x299690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299694: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x299694u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x299698: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x299698u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x29969c: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x29969cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2996a0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2996a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2996a4: 0x0  nop
    ctx->pc = 0x2996a4u;
    // NOP
    // 0x2996a8: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x2996a8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2996ac: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2996acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2996b0: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x2996b0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_2996b4:
    // 0x2996b4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x2996b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2996b8: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x2996b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2996bc: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2996bcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2996c0: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x2996c0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2996c4: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2996c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2996c8: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x2996c8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2996cc: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x2996ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x2996d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2996d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2996d4: 0x0  nop
    ctx->pc = 0x2996d4u;
    // NOP
    // 0x2996d8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x2996d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x2996dc: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x2996dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x2996e0: 0x7a260000  lq          $a2, 0x0($s1)
    ctx->pc = 0x2996e0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2996e4: 0x3c044248  lui         $a0, 0x4248
    ctx->pc = 0x2996e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16968 << 16));
    // 0x2996e8: 0x7ba500c0  lq          $a1, 0xC0($sp)
    ctx->pc = 0x2996e8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2996ec: 0x7e060010  sq          $a2, 0x10($s0)
    ctx->pc = 0x2996ecu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 6));
    // 0x2996f0: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x2996f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x2996f4: 0x7e050000  sq          $a1, 0x0($s0)
    ctx->pc = 0x2996f4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 5));
    // 0x2996f8: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x2996f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x2996fc: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x2996fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_299700:
    // 0x299700: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x299700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x299704: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x299704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x299708: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x299708u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29970c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x29970cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x299710: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x299710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x299714: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x299714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x299718: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x299718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29971c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29971cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x299720: 0x3e00008  jr          $ra
    ctx->pc = 0x299720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299720u;
        // 0x299724: 0x27bd03b0  addiu       $sp, $sp, 0x3B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 944));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299728u;
    // 0x299728: 0x0  nop
    ctx->pc = 0x299728u;
    // NOP
    // 0x29972c: 0x0  nop
    ctx->pc = 0x29972cu;
    // NOP
    ctx->pc = 0x299730u;
}
