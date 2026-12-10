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

// Function: sub_002F8040
// Address: 0x2f8040 - 0x2f81a0
void sub_002F8040_0x2f8040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F8040_0x2f8040");
#endif

    switch (ctx->pc) {
        case 0x2f807cu: goto label_2f807c;
        case 0x2f80a4u: goto label_2f80a4;
        case 0x2f80c4u: goto label_2f80c4;
        case 0x2f80d0u: goto label_2f80d0;
        case 0x2f80dcu: goto label_2f80dc;
        case 0x2f8138u: goto label_2f8138;
        case 0x2f8144u: goto label_2f8144;
        case 0x2f8154u: goto label_2f8154;
        case 0x2f8168u: goto label_2f8168;
        case 0x2f8170u: goto label_2f8170;
        case 0x2f8180u: goto label_2f8180;
        default: break;
    }

    ctx->pc = 0x2f8040u;

    // 0x2f8040: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2f8040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2f8044: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2f8044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2f8048: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f8048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f804c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f804cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f8050: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2f8050u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8054: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f8054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f8058: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2f8058u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f805c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f805cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f8060: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f8060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f8064: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2f8064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2f8068: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2F8068u;
    {
        const bool branch_taken_0x2f8068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8068u;
        // 0x2f806c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8068) {
            ctx->pc = 0x2F80C4u;
            goto label_2f80c4;
        }
    }
    ctx->pc = 0x2F8070u;
    // 0x2f8070: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f8070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8074: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x2F8074u;
    SET_GPR_U32(ctx, 31, 0x2F807Cu);
    ctx->pc = 0x2F8078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8074u;
    // 0x2f8078: 0xa2920000  sb          $s2, 0x0($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x2F8074u, 0x2F807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F807Cu;
label_2f807c:
    // 0x2f807c: 0xa2820001  sb          $v0, 0x1($s4)
    ctx->pc = 0x2f807cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f8080: 0x26710074  addiu       $s1, $s3, 0x74
    ctx->pc = 0x2f8080u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 116));
    // 0x2f8084: 0xa2800002  sb          $zero, 0x2($s4)
    ctx->pc = 0x2f8084u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f8088: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f8088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f808c: 0xa2800003  sb          $zero, 0x3($s4)
    ctx->pc = 0x2f808cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f8090: 0xa2800004  sb          $zero, 0x4($s4)
    ctx->pc = 0x2f8090u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f8094: 0x8e6300b4  lw          $v1, 0xB4($s3)
    ctx->pc = 0x2f8094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x2f8098: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2F8098u;
    {
        const bool branch_taken_0x2f8098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8098u;
        // 0x2f809c: 0x267000b4  addiu       $s0, $s3, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8098) {
            ctx->pc = 0x2F8138u;
            goto label_2f8138;
        }
    }
    ctx->pc = 0x2F80A0u;
    // 0x2f80a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f80a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f80a4:
    // 0x2f80a4: 0xa2820006  sb          $v0, 0x6($s4)
    ctx->pc = 0x2f80a4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f80a8: 0x26840064  addiu       $a0, $s4, 0x64
    ctx->pc = 0x2f80a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 100));
    // 0x2f80ac: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x2f80acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x2f80b0: 0xae800048  sw          $zero, 0x48($s4)
    ctx->pc = 0x2f80b0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 72), GPR_U32(ctx, 0));
    // 0x2f80b4: 0xae82006c  sw          $v0, 0x6C($s4)
    ctx->pc = 0x2f80b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 2));
    // 0x2f80b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f80b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f80bc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2F80BCu;
    SET_GPR_U32(ctx, 31, 0x2F80C4u);
    ctx->pc = 0x2F80C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F80BCu;
    // 0x2f80c0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2F80BCu, 0x2F80C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F80C4u;
label_2f80c4:
    // 0x2f80c4: 0x2684000c  addiu       $a0, $s4, 0xC
    ctx->pc = 0x2f80c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x2f80c8: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x2F80C8u;
    SET_GPR_U32(ctx, 31, 0x2F80D0u);
    ctx->pc = 0x2F80CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F80C8u;
    // 0x2f80cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x2F80C8u, 0x2F80D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F80D0u;
label_2f80d0:
    // 0x2f80d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2f80d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f80d4: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x2F80D4u;
    SET_GPR_U32(ctx, 31, 0x2F80DCu);
    ctx->pc = 0x2F80D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F80D4u;
    // 0x2f80d8: 0x26840010  addiu       $a0, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x2F80D4u, 0x2F80DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F80DCu;
label_2f80dc:
    // 0x2f80dc: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x2f80dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f80e0: 0x3c044520  lui         $a0, 0x4520
    ctx->pc = 0x2f80e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17696 << 16));
    // 0x2f80e4: 0x3c034480  lui         $v1, 0x4480
    ctx->pc = 0x2f80e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17536 << 16));
    // 0x2f80e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f80e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f80ec: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x2f80ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x2f80f0: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x2f80f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f80f4: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x2f80f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    // 0x2f80f8: 0xa2800005  sb          $zero, 0x5($s4)
    ctx->pc = 0x2f80f8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f80fc: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x2f80fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f8100: 0xe6800028  swc1        $f0, 0x28($s4)
    ctx->pc = 0x2f8100u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x2f8104: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x2f8104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f8108: 0xe680002c  swc1        $f0, 0x2C($s4)
    ctx->pc = 0x2f8108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    // 0x2f810c: 0xae840030  sw          $a0, 0x30($s4)
    ctx->pc = 0x2f810cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 4));
    // 0x2f8110: 0xae830034  sw          $v1, 0x34($s4)
    ctx->pc = 0x2f8110u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 3));
    // 0x2f8114: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x2f8114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f8118: 0xe6800038  swc1        $f0, 0x38($s4)
    ctx->pc = 0x2f8118u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
    // 0x2f811c: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x2f811cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f8120: 0xe680003c  swc1        $f0, 0x3C($s4)
    ctx->pc = 0x2f8120u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
    // 0x2f8124: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x2f8124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f8128: 0xe6800040  swc1        $f0, 0x40($s4)
    ctx->pc = 0x2f8128u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
    // 0x2f812c: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x2f812cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f8130: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2F8130u;
    {
        const bool branch_taken_0x2f8130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8130u;
        // 0x2f8134: 0xe6800044  swc1        $f0, 0x44($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8130) {
            ctx->pc = 0x2F8180u;
            goto label_2f8180;
        }
    }
    ctx->pc = 0x2F8138u;
label_2f8138:
    // 0x2f8138: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x2f8138u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2f813c: 0xc0c9344  jal         func_324D10
    ctx->pc = 0x2F813Cu;
    SET_GPR_U32(ctx, 31, 0x2F8144u);
    ctx->pc = 0x2F8140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F813Cu;
    // 0x2f8140: 0x92240004  lbu         $a0, 0x4($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D10u, 0x2F813Cu, 0x2F8144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8144u;
label_2f8144:
    // 0x2f8144: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F8144u;
    {
        const bool branch_taken_0x2f8144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8144) {
            ctx->pc = 0x2F8148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8144u;
            // 0x2f8148: 0x8e63004c  lw          $v1, 0x4C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8154u;
            goto label_2f8154;
        }
    }
    ctx->pc = 0x2F814Cu;
    // 0x2f814c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2F814Cu;
    {
        const bool branch_taken_0x2f814c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F814Cu;
        // 0x2f8150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f814c) {
            ctx->pc = 0x2F80A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f80a4;
        }
    }
    ctx->pc = 0x2F8154u;
label_2f8154:
    // 0x2f8154: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f8154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f8158: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F8158u;
    {
        const bool branch_taken_0x2f8158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8158) {
            ctx->pc = 0x2F815Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8158u;
            // 0x2f815c: 0x92240004  lbu         $a0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8168u;
            goto label_2f8168;
        }
    }
    ctx->pc = 0x2F8160u;
    // 0x2f8160: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x2F8160u;
    {
        const bool branch_taken_0x2f8160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8160u;
        // 0x2f8164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8160) {
            ctx->pc = 0x2F80A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f80a4;
        }
    }
    ctx->pc = 0x2F8168u;
label_2f8168:
    // 0x2f8168: 0xc0c3900  jal         func_30E400
    ctx->pc = 0x2F8168u;
    SET_GPR_U32(ctx, 31, 0x2F8170u);
    ctx->pc = 0x2F816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8168u;
    // 0x2f816c: 0x92050004  lbu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30E400u, 0x2F8168u, 0x2F8170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8170u;
label_2f8170:
    // 0x2f8170: 0x5440ffcc  bnel        $v0, $zero, . + 4 + (-0x34 << 2)
    ctx->pc = 0x2F8170u;
    {
        const bool branch_taken_0x2f8170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8170) {
            ctx->pc = 0x2F8174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8170u;
            // 0x2f8174: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F80A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f80a4;
        }
    }
    ctx->pc = 0x2F8178u;
    // 0x2f8178: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x2F8178u;
    {
        const bool branch_taken_0x2f8178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8178u;
        // 0x2f817c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8178) {
            ctx->pc = 0x2F80A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f80a4;
        }
    }
    ctx->pc = 0x2F8180u;
label_2f8180:
    // 0x2f8180: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2f8180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f8184: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f8184u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f8188: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f8188u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f818c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f818cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f8190: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f8190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f8194: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f8194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f8198: 0x3e00008  jr          $ra
    ctx->pc = 0x2F8198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8198u;
        // 0x2f819c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F8198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F81A0u;
}
