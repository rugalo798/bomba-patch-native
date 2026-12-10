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

// Function: sub_001E8330
// Address: 0x1e8330 - 0x1e8450
void sub_001E8330_0x1e8330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8330_0x1e8330");
#endif

    switch (ctx->pc) {
        case 0x1e8358u: goto label_1e8358;
        case 0x1e836cu: goto label_1e836c;
        case 0x1e8374u: goto label_1e8374;
        case 0x1e837cu: goto label_1e837c;
        case 0x1e8390u: goto label_1e8390;
        case 0x1e83acu: goto label_1e83ac;
        case 0x1e83b8u: goto label_1e83b8;
        case 0x1e83c4u: goto label_1e83c4;
        case 0x1e83d0u: goto label_1e83d0;
        case 0x1e83d8u: goto label_1e83d8;
        case 0x1e83e0u: goto label_1e83e0;
        case 0x1e8418u: goto label_1e8418;
        case 0x1e8428u: goto label_1e8428;
        case 0x1e8430u: goto label_1e8430;
        default: break;
    }

    ctx->pc = 0x1e8330u;

    // 0x1e8330: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e8330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e8334: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e8334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e8338: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e8338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e833c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e8340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e8344: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e8344u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8348: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e8348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e834c: 0x8c900054  lw          $s0, 0x54($a0)
    ctx->pc = 0x1e834cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1e8350: 0xc0771e8  jal         func_1DC7A0
    ctx->pc = 0x1E8350u;
    SET_GPR_U32(ctx, 31, 0x1E8358u);
    ctx->pc = 0x1E8354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8350u;
    // 0x1e8354: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1E8350u, 0x1E8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8358u;
label_1e8358:
    // 0x1e8358: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1e8358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1e835c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e835cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8360: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8360u;
    {
        const bool branch_taken_0x1e8360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e8360) {
            ctx->pc = 0x1E8364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8360u;
            // 0x1e8364: 0x92450002  lbu         $a1, 0x2($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8374u;
            goto label_1e8374;
        }
    }
    ctx->pc = 0x1E8368u;
    // 0x1e8368: 0xa2400001  sb          $zero, 0x1($s2)
    ctx->pc = 0x1e8368u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
label_1e836c:
    // 0x1e836c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1E836Cu;
    {
        const bool branch_taken_0x1e836c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E836Cu;
        // 0x1e8370: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e836c) {
            ctx->pc = 0x1E8430u;
            goto label_1e8430;
        }
    }
    ctx->pc = 0x1E8374u;
label_1e8374:
    // 0x1e8374: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x1E8374u;
    SET_GPR_U32(ctx, 31, 0x1E837Cu);
    ctx->pc = 0x1E8378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8374u;
    // 0x1e8378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x1E8374u, 0x1E837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E837Cu;
label_1e837c:
    // 0x1e837c: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x1e837cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1e8380: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e8380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e8384: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E8384u;
    {
        const bool branch_taken_0x1e8384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8384u;
        // 0x1e8388: 0x26530001  addiu       $s3, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8384) {
            ctx->pc = 0x1E83E0u;
            goto label_1e83e0;
        }
    }
    ctx->pc = 0x1E838Cu;
    // 0x1e838c: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x1e838cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_1e8390:
    // 0x1e8390: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e8390u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e8394: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e8394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e8398: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8398u;
    {
        const bool branch_taken_0x1e8398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8398) {
            ctx->pc = 0x1E83B8u;
            goto label_1e83b8;
        }
    }
    ctx->pc = 0x1E83A0u;
    // 0x1e83a0: 0x8e450048  lw          $a1, 0x48($s2)
    ctx->pc = 0x1e83a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x1e83a4: 0xc075618  jal         func_1D5860
    ctx->pc = 0x1E83A4u;
    SET_GPR_U32(ctx, 31, 0x1E83ACu);
    ctx->pc = 0x1E83A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E83A4u;
    // 0x1e83a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5860u, 0x1E83A4u, 0x1E83ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E83ACu;
label_1e83ac:
    // 0x1e83ac: 0x8e45004c  lw          $a1, 0x4C($s2)
    ctx->pc = 0x1e83acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x1e83b0: 0xc075608  jal         func_1D5820
    ctx->pc = 0x1E83B0u;
    SET_GPR_U32(ctx, 31, 0x1E83B8u);
    ctx->pc = 0x1E83B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E83B0u;
    // 0x1e83b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5820u, 0x1E83B0u, 0x1E83B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E83B8u;
label_1e83b8:
    // 0x1e83b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e83b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e83bc: 0xc075654  jal         func_1D5950
    ctx->pc = 0x1E83BCu;
    SET_GPR_U32(ctx, 31, 0x1E83C4u);
    ctx->pc = 0x1E83C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E83BCu;
    // 0x1e83c0: 0x26450050  addiu       $a1, $s2, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5950u, 0x1E83BCu, 0x1E83C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E83C4u;
label_1e83c4:
    // 0x1e83c4: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x1e83c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e83c8: 0xc075518  jal         func_1D5460
    ctx->pc = 0x1E83C8u;
    SET_GPR_U32(ctx, 31, 0x1E83D0u);
    ctx->pc = 0x1E83CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E83C8u;
    // 0x1e83cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5460u, 0x1E83C8u, 0x1E83D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E83D0u;
label_1e83d0:
    // 0x1e83d0: 0xc076050  jal         func_1D8140
    ctx->pc = 0x1E83D0u;
    SET_GPR_U32(ctx, 31, 0x1E83D8u);
    ctx->pc = 0x1E83D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E83D0u;
    // 0x1e83d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8140u, 0x1E83D0u, 0x1E83D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E83D8u;
label_1e83d8:
    // 0x1e83d8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1E83D8u;
    {
        const bool branch_taken_0x1e83d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E83D8u;
        // 0x1e83dc: 0xa2400001  sb          $zero, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e83d8) {
            ctx->pc = 0x1E836Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e836c;
        }
    }
    ctx->pc = 0x1E83E0u;
label_1e83e0:
    // 0x1e83e0: 0xc6450008  lwc1        $f5, 0x8($s2)
    ctx->pc = 0x1e83e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1e83e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e83e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e83e8: 0xc644000c  lwc1        $f4, 0xC($s2)
    ctx->pc = 0x1e83e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e83ec: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1e83ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e83f0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1e83f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e83f4: 0xc6430010  lwc1        $f3, 0x10($s2)
    ctx->pc = 0x1e83f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e83f8: 0xc6420014  lwc1        $f2, 0x14($s2)
    ctx->pc = 0x1e83f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e83fc: 0xe7a50050  swc1        $f5, 0x50($sp)
    ctx->pc = 0x1e83fcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1e8400: 0xe7a40054  swc1        $f4, 0x54($sp)
    ctx->pc = 0x1e8400u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1e8404: 0x46050b00  add.s       $f12, $f1, $f5
    ctx->pc = 0x1e8404u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x1e8408: 0x46040340  add.s       $f13, $f0, $f4
    ctx->pc = 0x1e8408u;
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1e840c: 0xe7a30058  swc1        $f3, 0x58($sp)
    ctx->pc = 0x1e840cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1e8410: 0xc075710  jal         func_1D5C40
    ctx->pc = 0x1E8410u;
    SET_GPR_U32(ctx, 31, 0x1E8418u);
    ctx->pc = 0x1E8414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8410u;
    // 0x1e8414: 0xe7a2005c  swc1        $f2, 0x5C($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5C40u, 0x1E8410u, 0x1E8418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8418u;
label_1e8418:
    // 0x1e8418: 0xc7ac0058  lwc1        $f12, 0x58($sp)
    ctx->pc = 0x1e8418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e841c: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x1e841cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e8420: 0xc075680  jal         func_1D5A00
    ctx->pc = 0x1E8420u;
    SET_GPR_U32(ctx, 31, 0x1E8428u);
    ctx->pc = 0x1E8424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8420u;
    // 0x1e8424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5A00u, 0x1E8420u, 0x1E8428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8428u;
label_1e8428:
    // 0x1e8428: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1E8428u;
    {
        const bool branch_taken_0x1e8428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8428u;
        // 0x1e842c: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8428) {
            ctx->pc = 0x1E8390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8390;
        }
    }
    ctx->pc = 0x1E8430u;
label_1e8430:
    // 0x1e8430: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e8430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e8434: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e8434u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e8438: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e8438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e843c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e843cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8440: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8444: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8444u;
        // 0x1e8448: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E844Cu;
    // 0x1e844c: 0x0  nop
    ctx->pc = 0x1e844cu;
    // NOP
    ctx->pc = 0x1e8450u;
}
