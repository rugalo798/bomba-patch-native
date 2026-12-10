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

// Function: sub_0030F110
// Address: 0x30f110 - 0x30f6e0
void sub_0030F110_0x30f110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030F110_0x30f110");
#endif

    switch (ctx->pc) {
        case 0x30f168u: goto label_30f168;
        case 0x30f174u: goto label_30f174;
        case 0x30f180u: goto label_30f180;
        case 0x30f18cu: goto label_30f18c;
        case 0x30f1a0u: goto label_30f1a0;
        case 0x30f1b0u: goto label_30f1b0;
        case 0x30f1c4u: goto label_30f1c4;
        case 0x30f1d4u: goto label_30f1d4;
        case 0x30f1f8u: goto label_30f1f8;
        case 0x30f204u: goto label_30f204;
        case 0x30f218u: goto label_30f218;
        case 0x30f22cu: goto label_30f22c;
        case 0x30f248u: goto label_30f248;
        case 0x30f258u: goto label_30f258;
        case 0x30f2c0u: goto label_30f2c0;
        case 0x30f2d8u: goto label_30f2d8;
        case 0x30f2f0u: goto label_30f2f0;
        case 0x30f31cu: goto label_30f31c;
        case 0x30f324u: goto label_30f324;
        case 0x30f334u: goto label_30f334;
        case 0x30f37cu: goto label_30f37c;
        case 0x30f38cu: goto label_30f38c;
        case 0x30f3d4u: goto label_30f3d4;
        case 0x30f3e4u: goto label_30f3e4;
        case 0x30f3fcu: goto label_30f3fc;
        case 0x30f414u: goto label_30f414;
        case 0x30f420u: goto label_30f420;
        case 0x30f430u: goto label_30f430;
        case 0x30f440u: goto label_30f440;
        case 0x30f450u: goto label_30f450;
        case 0x30f468u: goto label_30f468;
        case 0x30f480u: goto label_30f480;
        case 0x30f4a4u: goto label_30f4a4;
        case 0x30f4ecu: goto label_30f4ec;
        case 0x30f504u: goto label_30f504;
        case 0x30f51cu: goto label_30f51c;
        case 0x30f540u: goto label_30f540;
        case 0x30f558u: goto label_30f558;
        case 0x30f570u: goto label_30f570;
        case 0x30f588u: goto label_30f588;
        case 0x30f59cu: goto label_30f59c;
        case 0x30f5b0u: goto label_30f5b0;
        case 0x30f5bcu: goto label_30f5bc;
        case 0x30f5f4u: goto label_30f5f4;
        case 0x30f624u: goto label_30f624;
        case 0x30f654u: goto label_30f654;
        case 0x30f660u: goto label_30f660;
        case 0x30f670u: goto label_30f670;
        case 0x30f680u: goto label_30f680;
        case 0x30f690u: goto label_30f690;
        case 0x30f69cu: goto label_30f69c;
        default: break;
    }

    ctx->pc = 0x30f110u;

    // 0x30f110: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x30f110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x30f114: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x30f114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x30f118: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x30f118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x30f11c: 0x27a600cc  addiu       $a2, $sp, 0xCC
    ctx->pc = 0x30f11cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x30f120: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x30f120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x30f124: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x30f124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x30f128: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x30f128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x30f12c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x30f12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x30f130: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x30f130u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f134: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x30f134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x30f138: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x30f138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x30f13c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30f13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x30f140: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x30f140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x30f144: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30f144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x30f148: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30f148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x30f14c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x30f14cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x30f150: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x30f150u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x30f154: 0x8c92003c  lw          $s2, 0x3C($a0)
    ctx->pc = 0x30f154u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30f158: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f15c: 0x26510074  addiu       $s1, $s2, 0x74
    ctx->pc = 0x30f15cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x30f160: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30F160u;
    SET_GPR_U32(ctx, 31, 0x30F168u);
    ctx->pc = 0x30F164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F160u;
    // 0x30f164: 0x265400b4  addiu       $s4, $s2, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30F160u, 0x30F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F168u;
label_30f168:
    // 0x30f168: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x30f168u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x30f16c: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30F16Cu;
    SET_GPR_U32(ctx, 31, 0x30F174u);
    ctx->pc = 0x30F170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F16Cu;
    // 0x30f170: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30F16Cu, 0x30F174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F174u;
label_30f174:
    // 0x30f174: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x30f174u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x30f178: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x30F178u;
    SET_GPR_U32(ctx, 31, 0x30F180u);
    ctx->pc = 0x30F17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F178u;
    // 0x30f17c: 0x26900020  addiu       $s0, $s4, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x30F178u, 0x30F180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F180u;
label_30f180:
    // 0x30f180: 0x92840004  lbu         $a0, 0x4($s4)
    ctx->pc = 0x30f180u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x30f184: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x30F184u;
    SET_GPR_U32(ctx, 31, 0x30F18Cu);
    ctx->pc = 0x30F188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F184u;
    // 0x30f188: 0x305700ff  andi        $s7, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x30F184u, 0x30F18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F18Cu;
label_30f18c:
    // 0x30f18c: 0x92260004  lbu         $a2, 0x4($s1)
    ctx->pc = 0x30f18cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x30f190: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x30f190u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30f194: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x30f194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x30f198: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30F198u;
    SET_GPR_U32(ctx, 31, 0x30F1A0u);
    ctx->pc = 0x30F19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F198u;
    // 0x30f19c: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30F198u, 0x30F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F1A0u;
label_30f1a0:
    // 0x30f1a0: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x30f1a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x30f1a4: 0xc68c000c  lwc1        $f12, 0xC($s4)
    ctx->pc = 0x30f1a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30f1a8: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x30F1A8u;
    SET_GPR_U32(ctx, 31, 0x30F1B0u);
    ctx->pc = 0x30F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F1A8u;
    // 0x30f1ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x30F1A8u, 0x30F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F1B0u;
label_30f1b0:
    // 0x30f1b0: 0xc68c0014  lwc1        $f12, 0x14($s4)
    ctx->pc = 0x30f1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30f1b4: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x30f1b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x30f1b8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x30f1b8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x30f1bc: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x30F1BCu;
    SET_GPR_U32(ctx, 31, 0x30F1C4u);
    ctx->pc = 0x30F1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F1BCu;
    // 0x30f1c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x30F1BCu, 0x30F1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F1C4u;
label_30f1c4:
    // 0x30f1c4: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x30f1c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x30f1c8: 0x27a500d8  addiu       $a1, $sp, 0xD8
    ctx->pc = 0x30f1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x30f1cc: 0xc0c38d8  jal         func_30E360
    ctx->pc = 0x30F1CCu;
    SET_GPR_U32(ctx, 31, 0x30F1D4u);
    ctx->pc = 0x30F1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F1CCu;
    // 0x30f1d0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x30E360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30E360u, 0x30F1CCu, 0x30F1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F1D4u;
label_30f1d4:
    // 0x30f1d4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x30f1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x30f1d8: 0x3c010271  lui         $at, 0x271
    ctx->pc = 0x30f1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)625 << 16));
    // 0x30f1dc: 0x41082b  sltu        $at, $v0, $at
    ctx->pc = 0x30f1dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x30f1e0: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x30F1E0u;
    {
        const bool branch_taken_0x30f1e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f1e0) {
            ctx->pc = 0x30F1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F1E0u;
            // 0x30f1e4: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F1ECu;
            goto label_30f1ec;
        }
    }
    ctx->pc = 0x30F1E8u;
    // 0x30f1e8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x30f1e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f1ec:
    // 0x30f1ec: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x30f1ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x30f1f0: 0xc0bc9f4  jal         func_2F27D0
    ctx->pc = 0x30F1F0u;
    SET_GPR_U32(ctx, 31, 0x30F1F8u);
    ctx->pc = 0x30F1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F1F0u;
    // 0x30f1f4: 0x27a400df  addiu       $a0, $sp, 0xDF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 223));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F27D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F27D0u, 0x30F1F0u, 0x30F1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F1F8u;
label_30f1f8:
    // 0x30f1f8: 0xc7ad00d0  lwc1        $f13, 0xD0($sp)
    ctx->pc = 0x30f1f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30f1fc: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30F1FCu;
    SET_GPR_U32(ctx, 31, 0x30F204u);
    ctx->pc = 0x30F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F1FCu;
    // 0x30f200: 0xc7ac00d4  lwc1        $f12, 0xD4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30F1FCu, 0x30F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F204u;
label_30f204:
    // 0x30f204: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30f204u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30f208: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f20c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30f20cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30f210: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F210u;
    SET_GPR_U32(ctx, 31, 0x30F218u);
    ctx->pc = 0x30F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F210u;
    // 0x30f214: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F210u, 0x30F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F218u;
label_30f218:
    // 0x30f218: 0x93b500df  lbu         $s5, 0xDF($sp)
    ctx->pc = 0x30f218u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f21c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30f21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30f220: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30f224: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x30F224u;
    SET_GPR_U32(ctx, 31, 0x30F22Cu);
    ctx->pc = 0x30F228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F224u;
    // 0x30f228: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x30F224u, 0x30F22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F22Cu;
label_30f22c:
    // 0x30f22c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30F22Cu;
    {
        const bool branch_taken_0x30f22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f22c) {
            ctx->pc = 0x30F248u;
            goto label_30f248;
        }
    }
    ctx->pc = 0x30F234u;
    // 0x30f234: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x30f234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x30f238: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30F238u;
    {
        const bool branch_taken_0x30f238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f238) {
            ctx->pc = 0x30F248u;
            goto label_30f248;
        }
    }
    ctx->pc = 0x30F240u;
    // 0x30f240: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30F240u;
    {
        const bool branch_taken_0x30f240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F240u;
        // 0x30f244: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f240) {
            ctx->pc = 0x30F24Cu;
            goto label_30f24c;
        }
    }
    ctx->pc = 0x30F248u;
label_30f248:
    // 0x30f248: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30f248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f24c:
    // 0x30f24c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f250: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F250u;
    SET_GPR_U32(ctx, 31, 0x30F258u);
    ctx->pc = 0x30F254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F250u;
    // 0x30f254: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F250u, 0x30F258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F258u;
label_30f258:
    // 0x30f258: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x30f258u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x30f25c: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x30f25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x30f260: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f264: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30F264u;
    {
        const bool branch_taken_0x30f264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F264u;
        // 0x30f268: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f264) {
            ctx->pc = 0x30F280u;
            goto label_30f280;
        }
    }
    ctx->pc = 0x30F26Cu;
    // 0x30f26c: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x30f26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x30f270: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x30f270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x30f274: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30f274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30f278: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x30f278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x30f27c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f27cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30f280:
    // 0x30f280: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x30F280u;
    {
        const bool branch_taken_0x30f280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f280) {
            ctx->pc = 0x30F2B4u;
            goto label_30f2b4;
        }
    }
    ctx->pc = 0x30F288u;
    // 0x30f288: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x30f288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x30f28c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x30f28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30f290: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30F290u;
    {
        const bool branch_taken_0x30f290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x30F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F290u;
        // 0x30f294: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f290) {
            ctx->pc = 0x30F2A8u;
            goto label_30f2a8;
        }
    }
    ctx->pc = 0x30F298u;
    // 0x30f298: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x30f298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30f29c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30F29Cu;
    {
        const bool branch_taken_0x30f29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f29c) {
            ctx->pc = 0x30F2A8u;
            goto label_30f2a8;
        }
    }
    ctx->pc = 0x30F2A4u;
    // 0x30f2a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30f2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f2a8:
    // 0x30f2a8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30F2A8u;
    {
        const bool branch_taken_0x30f2a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f2a8) {
            ctx->pc = 0x30F2B4u;
            goto label_30f2b4;
        }
    }
    ctx->pc = 0x30F2B0u;
    // 0x30f2b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30f2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f2b4:
    // 0x30f2b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f2b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F2B8u;
    SET_GPR_U32(ctx, 31, 0x30F2C0u);
    ctx->pc = 0x30F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F2B8u;
    // 0x30f2bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F2B8u, 0x30F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F2C0u;
label_30f2c0:
    // 0x30f2c0: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x30f2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x30f2c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f2c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x30f2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30f2cc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30f2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30f2d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F2D0u;
    SET_GPR_U32(ctx, 31, 0x30F2D8u);
    ctx->pc = 0x30F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F2D0u;
    // 0x30f2d4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F2D0u, 0x30F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F2D8u;
label_30f2d8:
    // 0x30f2d8: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x30f2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30f2dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f2e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30f2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30f2e4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30f2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30f2e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F2E8u;
    SET_GPR_U32(ctx, 31, 0x30F2F0u);
    ctx->pc = 0x30F2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F2E8u;
    // 0x30f2ec: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F2E8u, 0x30F2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F2F0u;
label_30f2f0:
    // 0x30f2f0: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x30f2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x30f2f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30f2f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f2f8: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x30F2F8u;
    {
        const bool branch_taken_0x30f2f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f2f8) {
            ctx->pc = 0x30F310u;
            goto label_30f310;
        }
    }
    ctx->pc = 0x30F300u;
    // 0x30f300: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x30f300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x30f304: 0x94420084  lhu         $v0, 0x84($v0)
    ctx->pc = 0x30f304u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x30f308: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30f308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30f30c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30f30cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30f310:
    // 0x30f310: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f314: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F314u;
    SET_GPR_U32(ctx, 31, 0x30F31Cu);
    ctx->pc = 0x30F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F314u;
    // 0x30f318: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F314u, 0x30F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F31Cu;
label_30f31c:
    // 0x30f31c: 0xc0bd748  jal         func_2F5D20
    ctx->pc = 0x30F31Cu;
    SET_GPR_U32(ctx, 31, 0x30F324u);
    ctx->pc = 0x30F320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F31Cu;
    // 0x30f320: 0x92240004  lbu         $a0, 0x4($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5D20u, 0x30F31Cu, 0x30F324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F324u;
label_30f324:
    // 0x30f324: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30f324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f328: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f32c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F32Cu;
    SET_GPR_U32(ctx, 31, 0x30F334u);
    ctx->pc = 0x30F330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F32Cu;
    // 0x30f330: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F32Cu, 0x30F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F334u;
label_30f334:
    // 0x30f334: 0x93a300df  lbu         $v1, 0xDF($sp)
    ctx->pc = 0x30f334u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f338: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x30f338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x30f33c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x30F33Cu;
    {
        const bool branch_taken_0x30f33c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f33c) {
            ctx->pc = 0x30F37Cu;
            goto label_30f37c;
        }
    }
    ctx->pc = 0x30F344u;
    // 0x30f344: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x30f344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x30f348: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x30F348u;
    {
        const bool branch_taken_0x30f348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f348) {
            ctx->pc = 0x30F37Cu;
            goto label_30f37c;
        }
    }
    ctx->pc = 0x30F350u;
    // 0x30f350: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x30f350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x30f354: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30F354u;
    {
        const bool branch_taken_0x30f354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f354) {
            ctx->pc = 0x30F37Cu;
            goto label_30f37c;
        }
    }
    ctx->pc = 0x30F35Cu;
    // 0x30f35c: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x30f35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x30f360: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30F360u;
    {
        const bool branch_taken_0x30f360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f360) {
            ctx->pc = 0x30F37Cu;
            goto label_30f37c;
        }
    }
    ctx->pc = 0x30F368u;
    // 0x30f368: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x30f368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x30f36c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30F36Cu;
    {
        const bool branch_taken_0x30f36c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f36c) {
            ctx->pc = 0x30F37Cu;
            goto label_30f37c;
        }
    }
    ctx->pc = 0x30F374u;
    // 0x30f374: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30F374u;
    {
        const bool branch_taken_0x30f374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F374u;
        // 0x30f378: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f374) {
            ctx->pc = 0x30F380u;
            goto label_30f380;
        }
    }
    ctx->pc = 0x30F37Cu;
label_30f37c:
    // 0x30f37c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30f37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f380:
    // 0x30f380: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f384: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F384u;
    SET_GPR_U32(ctx, 31, 0x30F38Cu);
    ctx->pc = 0x30F388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F384u;
    // 0x30f388: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F384u, 0x30F38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F38Cu;
label_30f38c:
    // 0x30f38c: 0x93a300df  lbu         $v1, 0xDF($sp)
    ctx->pc = 0x30f38cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f390: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x30f390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x30f394: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x30F394u;
    {
        const bool branch_taken_0x30f394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f394) {
            ctx->pc = 0x30F3D4u;
            goto label_30f3d4;
        }
    }
    ctx->pc = 0x30F39Cu;
    // 0x30f39c: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x30f39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x30f3a0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x30F3A0u;
    {
        const bool branch_taken_0x30f3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f3a0) {
            ctx->pc = 0x30F3D4u;
            goto label_30f3d4;
        }
    }
    ctx->pc = 0x30F3A8u;
    // 0x30f3a8: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x30f3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x30f3ac: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30F3ACu;
    {
        const bool branch_taken_0x30f3ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f3ac) {
            ctx->pc = 0x30F3D4u;
            goto label_30f3d4;
        }
    }
    ctx->pc = 0x30F3B4u;
    // 0x30f3b4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x30f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x30f3b8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30F3B8u;
    {
        const bool branch_taken_0x30f3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f3b8) {
            ctx->pc = 0x30F3D4u;
            goto label_30f3d4;
        }
    }
    ctx->pc = 0x30F3C0u;
    // 0x30f3c0: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x30f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x30f3c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30F3C4u;
    {
        const bool branch_taken_0x30f3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30f3c4) {
            ctx->pc = 0x30F3D4u;
            goto label_30f3d4;
        }
    }
    ctx->pc = 0x30F3CCu;
    // 0x30f3cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30F3CCu;
    {
        const bool branch_taken_0x30f3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F3CCu;
        // 0x30f3d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f3cc) {
            ctx->pc = 0x30F3D8u;
            goto label_30f3d8;
        }
    }
    ctx->pc = 0x30F3D4u;
label_30f3d4:
    // 0x30f3d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30f3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f3d8:
    // 0x30f3d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f3dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F3DCu;
    SET_GPR_U32(ctx, 31, 0x30F3E4u);
    ctx->pc = 0x30F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F3DCu;
    // 0x30f3e0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F3DCu, 0x30F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F3E4u;
label_30f3e4:
    // 0x30f3e4: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f3e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f3e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f3ec: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x30f3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30f3f0: 0x3842001e  xori        $v0, $v0, 0x1E
    ctx->pc = 0x30f3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)30);
    // 0x30f3f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F3F4u;
    SET_GPR_U32(ctx, 31, 0x30F3FCu);
    ctx->pc = 0x30F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F3F4u;
    // 0x30f3f8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F3F4u, 0x30F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F3FCu;
label_30f3fc:
    // 0x30f3fc: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f3fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f400: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f404: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x30f404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x30f408: 0x3842001d  xori        $v0, $v0, 0x1D
    ctx->pc = 0x30f408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)29);
    // 0x30f40c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F40Cu;
    SET_GPR_U32(ctx, 31, 0x30F414u);
    ctx->pc = 0x30F410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F40Cu;
    // 0x30f410: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F40Cu, 0x30F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F414u;
label_30f414:
    // 0x30f414: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f418: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30F418u;
    SET_GPR_U32(ctx, 31, 0x30F420u);
    ctx->pc = 0x30F41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F418u;
    // 0x30f41c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30F418u, 0x30F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F420u;
label_30f420:
    // 0x30f420: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f424: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f428: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30F428u;
    SET_GPR_U32(ctx, 31, 0x30F430u);
    ctx->pc = 0x30F42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F428u;
    // 0x30f42c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30F428u, 0x30F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F430u;
label_30f430:
    // 0x30f430: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x30f430u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x30f434: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f438: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30F438u;
    SET_GPR_U32(ctx, 31, 0x30F440u);
    ctx->pc = 0x30F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F438u;
    // 0x30f43c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30F438u, 0x30F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F440u;
label_30f440:
    // 0x30f440: 0x503025  or          $a2, $v0, $s0
    ctx->pc = 0x30f440u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x30f444: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f448: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F448u;
    SET_GPR_U32(ctx, 31, 0x30F450u);
    ctx->pc = 0x30F44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F448u;
    // 0x30f44c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F448u, 0x30F450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F450u;
label_30f450:
    // 0x30f450: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f454: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f458: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x30f458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x30f45c: 0x3842001a  xori        $v0, $v0, 0x1A
    ctx->pc = 0x30f45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)26);
    // 0x30f460: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F460u;
    SET_GPR_U32(ctx, 31, 0x30F468u);
    ctx->pc = 0x30F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F460u;
    // 0x30f464: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F460u, 0x30F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F468u;
label_30f468:
    // 0x30f468: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f46c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f470: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x30f470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x30f474: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x30f474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x30f478: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F478u;
    SET_GPR_U32(ctx, 31, 0x30F480u);
    ctx->pc = 0x30F47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F478u;
    // 0x30f47c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F478u, 0x30F480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F480u;
label_30f480:
    // 0x30f480: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f480u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f484: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f488: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x30f488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x30f48c: 0x38430013  xori        $v1, $v0, 0x13
    ctx->pc = 0x30f48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)19);
    // 0x30f490: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x30f490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x30f494: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30f494u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f498: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f498u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f49c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F49Cu;
    SET_GPR_U32(ctx, 31, 0x30F4A4u);
    ctx->pc = 0x30F4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F49Cu;
    // 0x30f4a0: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F49Cu, 0x30F4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F4A4u;
label_30f4a4:
    // 0x30f4a4: 0x93a700df  lbu         $a3, 0xDF($sp)
    ctx->pc = 0x30f4a4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f4a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f4ac: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x30f4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x30f4b0: 0x38e30003  xori        $v1, $a3, 0x3
    ctx->pc = 0x30f4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)3);
    // 0x30f4b4: 0x38e20007  xori        $v0, $a3, 0x7
    ctx->pc = 0x30f4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)7);
    // 0x30f4b8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30f4b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f4bc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f4bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f4c0: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x30f4c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x30f4c4: 0x38e20006  xori        $v0, $a3, 0x6
    ctx->pc = 0x30f4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)6);
    // 0x30f4c8: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x30f4c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f4cc: 0x38e20001  xori        $v0, $a3, 0x1
    ctx->pc = 0x30f4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x30f4d0: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x30f4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x30f4d4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f4d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f4d8: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x30f4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x30f4dc: 0x38e20002  xori        $v0, $a3, 0x2
    ctx->pc = 0x30f4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
    // 0x30f4e0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f4e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F4E4u;
    SET_GPR_U32(ctx, 31, 0x30F4ECu);
    ctx->pc = 0x30F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F4E4u;
    // 0x30f4e8: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F4E4u, 0x30F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F4ECu;
label_30f4ec:
    // 0x30f4ec: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f4ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f4f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f4f4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x30f4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x30f4f8: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x30f4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x30f4fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F4FCu;
    SET_GPR_U32(ctx, 31, 0x30F504u);
    ctx->pc = 0x30F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F4FCu;
    // 0x30f500: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F4FCu, 0x30F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F504u;
label_30f504:
    // 0x30f504: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f504u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f508: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f50c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x30f50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x30f510: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x30f510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x30f514: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F514u;
    SET_GPR_U32(ctx, 31, 0x30F51Cu);
    ctx->pc = 0x30F518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F514u;
    // 0x30f518: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F514u, 0x30F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F51Cu;
label_30f51c:
    // 0x30f51c: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f51cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f520: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f524: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x30f524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x30f528: 0x38430009  xori        $v1, $v0, 0x9
    ctx->pc = 0x30f528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x30f52c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30f52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30f530: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30f530u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f534: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30f534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f538: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F538u;
    SET_GPR_U32(ctx, 31, 0x30F540u);
    ctx->pc = 0x30F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F538u;
    // 0x30f53c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F538u, 0x30F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F540u;
label_30f540:
    // 0x30f540: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f540u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f544: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f548: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x30f548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x30f54c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x30f54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x30f550: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F550u;
    SET_GPR_U32(ctx, 31, 0x30F558u);
    ctx->pc = 0x30F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F550u;
    // 0x30f554: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F550u, 0x30F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F558u;
label_30f558:
    // 0x30f558: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f558u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f55c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f560: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x30f560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x30f564: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30f564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30f568: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F568u;
    SET_GPR_U32(ctx, 31, 0x30F570u);
    ctx->pc = 0x30F56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F568u;
    // 0x30f56c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F568u, 0x30F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F570u;
label_30f570:
    // 0x30f570: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f570u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f574: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f578: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x30f578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x30f57c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x30f57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x30f580: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F580u;
    SET_GPR_U32(ctx, 31, 0x30F588u);
    ctx->pc = 0x30F584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F580u;
    // 0x30f584: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F580u, 0x30F588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F588u;
label_30f588:
    // 0x30f588: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f588u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f58c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f590: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x30f590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x30f594: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F594u;
    SET_GPR_U32(ctx, 31, 0x30F59Cu);
    ctx->pc = 0x30F598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F594u;
    // 0x30f598: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F594u, 0x30F59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F59Cu;
label_30f59c:
    // 0x30f59c: 0x93a200df  lbu         $v0, 0xDF($sp)
    ctx->pc = 0x30f59cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 223)));
    // 0x30f5a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f5a4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x30f5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x30f5a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F5A8u;
    SET_GPR_U32(ctx, 31, 0x30F5B0u);
    ctx->pc = 0x30F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F5A8u;
    // 0x30f5ac: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F5A8u, 0x30F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F5B0u;
label_30f5b0:
    // 0x30f5b0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x30f5b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x30f5b4: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x30F5B4u;
    SET_GPR_U32(ctx, 31, 0x30F5BCu);
    ctx->pc = 0x30F5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F5B4u;
    // 0x30f5b8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x30F5B4u, 0x30F5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F5BCu;
label_30f5bc:
    // 0x30f5bc: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x30f5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30f5c0: 0x3a830002  xori        $v1, $s4, 0x2
    ctx->pc = 0x30f5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)2);
    // 0x30f5c4: 0x2c640001  sltiu       $a0, $v1, 0x1
    ctx->pc = 0x30f5c4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30f5c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x30f5c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30f5cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30f5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30f5d0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x30f5d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x30f5d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30f5d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30f5d8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x30F5D8u;
    {
        const bool branch_taken_0x30f5d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5D8u;
        // 0x30f5dc: 0x821024  and         $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f5d8) {
            ctx->pc = 0x30F5E4u;
            goto label_30f5e4;
        }
    }
    ctx->pc = 0x30F5E0u;
    // 0x30f5e0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30f5e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f5e4:
    // 0x30f5e4: 0x623024  and         $a2, $v1, $v0
    ctx->pc = 0x30f5e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x30f5e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f5ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F5ECu;
    SET_GPR_U32(ctx, 31, 0x30F5F4u);
    ctx->pc = 0x30F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F5ECu;
    // 0x30f5f0: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F5ECu, 0x30F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F5F4u;
label_30f5f4:
    // 0x30f5f4: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x30f5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30f5f8: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x30f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x30f5fc: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x30f5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x30f600: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30f600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30f604: 0x0  nop
    ctx->pc = 0x30f604u;
    // NOP
    // 0x30f608: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30f608u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30f60c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x30F60Cu;
    {
        const bool branch_taken_0x30f60c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x30F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F60Cu;
        // 0x30f610: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f60c) {
            ctx->pc = 0x30F618u;
            goto label_30f618;
        }
    }
    ctx->pc = 0x30F614u;
    // 0x30f614: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30f614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f618:
    // 0x30f618: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f61c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F61Cu;
    SET_GPR_U32(ctx, 31, 0x30F624u);
    ctx->pc = 0x30F620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F61Cu;
    // 0x30f620: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F61Cu, 0x30F624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F624u;
label_30f624:
    // 0x30f624: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x30f624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30f628: 0x3c02c5a1  lui         $v0, 0xC5A1
    ctx->pc = 0x30f628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50593 << 16));
    // 0x30f62c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x30f62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x30f630: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30f630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30f634: 0x0  nop
    ctx->pc = 0x30f634u;
    // NOP
    // 0x30f638: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30f638u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30f63c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x30F63Cu;
    {
        const bool branch_taken_0x30f63c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F63Cu;
        // 0x30f640: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f63c) {
            ctx->pc = 0x30F648u;
            goto label_30f648;
        }
    }
    ctx->pc = 0x30F644u;
    // 0x30f644: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30f644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f648:
    // 0x30f648: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f64c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F64Cu;
    SET_GPR_U32(ctx, 31, 0x30F654u);
    ctx->pc = 0x30F650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F64Cu;
    // 0x30f650: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F64Cu, 0x30F654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F654u;
label_30f654:
    // 0x30f654: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f658: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30F658u;
    SET_GPR_U32(ctx, 31, 0x30F660u);
    ctx->pc = 0x30F65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F658u;
    // 0x30f65c: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30F658u, 0x30F660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F660u;
label_30f660:
    // 0x30f660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f664: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f668: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30F668u;
    SET_GPR_U32(ctx, 31, 0x30F670u);
    ctx->pc = 0x30F66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F668u;
    // 0x30f66c: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30F668u, 0x30F670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F670u;
label_30f670:
    // 0x30f670: 0x2023025  or          $a2, $s0, $v0
    ctx->pc = 0x30f670u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x30f674: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30f674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f678: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30F678u;
    SET_GPR_U32(ctx, 31, 0x30F680u);
    ctx->pc = 0x30F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F678u;
    // 0x30f67c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30F678u, 0x30F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F680u;
label_30f680:
    // 0x30f680: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x30f680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f684: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x30f684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30f688: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30F688u;
    SET_GPR_U32(ctx, 31, 0x30F690u);
    ctx->pc = 0x30F68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F688u;
    // 0x30f68c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30F688u, 0x30F690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F690u;
label_30f690:
    // 0x30f690: 0xa2420009  sb          $v0, 0x9($s2)
    ctx->pc = 0x30f690u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x30f694: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30F694u;
    SET_GPR_U32(ctx, 31, 0x30F69Cu);
    ctx->pc = 0x30F698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F694u;
    // 0x30f698: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30F694u, 0x30F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F69Cu;
label_30f69c:
    // 0x30f69c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x30f69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x30f6a0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x30f6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x30f6a4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x30f6a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30f6a8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x30f6a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30f6ac: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x30f6acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30f6b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30f6b4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x30f6b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30f6b8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x30f6b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30f6bc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30f6bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30f6c0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x30f6c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30f6c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x30f6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30f6c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30f6c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30f6cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30f6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30f6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x30F6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F6D0u;
        // 0x30f6d4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30F6D8u;
    // 0x30f6d8: 0x0  nop
    ctx->pc = 0x30f6d8u;
    // NOP
    // 0x30f6dc: 0x0  nop
    ctx->pc = 0x30f6dcu;
    // NOP
    ctx->pc = 0x30f6e0u;
}
