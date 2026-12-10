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

// Function: sub_002FE130
// Address: 0x2fe130 - 0x2fe5c0
void sub_002FE130_0x2fe130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE130_0x2fe130");
#endif

    switch (ctx->pc) {
        case 0x2fe184u: goto label_2fe184;
        case 0x2fe198u: goto label_2fe198;
        case 0x2fe1a4u: goto label_2fe1a4;
        case 0x2fe1b8u: goto label_2fe1b8;
        case 0x2fe1c8u: goto label_2fe1c8;
        case 0x2fe1dcu: goto label_2fe1dc;
        case 0x2fe1e8u: goto label_2fe1e8;
        case 0x2fe1f4u: goto label_2fe1f4;
        case 0x2fe208u: goto label_2fe208;
        case 0x2fe218u: goto label_2fe218;
        case 0x2fe240u: goto label_2fe240;
        case 0x2fe280u: goto label_2fe280;
        case 0x2fe290u: goto label_2fe290;
        case 0x2fe2a8u: goto label_2fe2a8;
        case 0x2fe2b4u: goto label_2fe2b4;
        case 0x2fe2bcu: goto label_2fe2bc;
        case 0x2fe2c8u: goto label_2fe2c8;
        case 0x2fe2d4u: goto label_2fe2d4;
        case 0x2fe2e4u: goto label_2fe2e4;
        case 0x2fe2f0u: goto label_2fe2f0;
        case 0x2fe300u: goto label_2fe300;
        case 0x2fe310u: goto label_2fe310;
        case 0x2fe328u: goto label_2fe328;
        case 0x2fe334u: goto label_2fe334;
        case 0x2fe348u: goto label_2fe348;
        case 0x2fe358u: goto label_2fe358;
        case 0x2fe368u: goto label_2fe368;
        case 0x2fe378u: goto label_2fe378;
        case 0x2fe388u: goto label_2fe388;
        case 0x2fe3a0u: goto label_2fe3a0;
        case 0x2fe3b0u: goto label_2fe3b0;
        case 0x2fe3c4u: goto label_2fe3c4;
        case 0x2fe3d4u: goto label_2fe3d4;
        case 0x2fe3e4u: goto label_2fe3e4;
        case 0x2fe3f8u: goto label_2fe3f8;
        case 0x2fe408u: goto label_2fe408;
        case 0x2fe418u: goto label_2fe418;
        case 0x2fe42cu: goto label_2fe42c;
        case 0x2fe43cu: goto label_2fe43c;
        case 0x2fe44cu: goto label_2fe44c;
        case 0x2fe454u: goto label_2fe454;
        case 0x2fe464u: goto label_2fe464;
        case 0x2fe474u: goto label_2fe474;
        case 0x2fe484u: goto label_2fe484;
        case 0x2fe48cu: goto label_2fe48c;
        case 0x2fe49cu: goto label_2fe49c;
        case 0x2fe4a8u: goto label_2fe4a8;
        case 0x2fe4b8u: goto label_2fe4b8;
        case 0x2fe4c8u: goto label_2fe4c8;
        case 0x2fe4d8u: goto label_2fe4d8;
        case 0x2fe4f0u: goto label_2fe4f0;
        case 0x2fe504u: goto label_2fe504;
        case 0x2fe514u: goto label_2fe514;
        case 0x2fe524u: goto label_2fe524;
        case 0x2fe534u: goto label_2fe534;
        case 0x2fe53cu: goto label_2fe53c;
        case 0x2fe544u: goto label_2fe544;
        case 0x2fe554u: goto label_2fe554;
        case 0x2fe55cu: goto label_2fe55c;
        case 0x2fe564u: goto label_2fe564;
        case 0x2fe574u: goto label_2fe574;
        case 0x2fe588u: goto label_2fe588;
        default: break;
    }

    ctx->pc = 0x2fe130u;

    // 0x2fe130: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x2fe130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x2fe134: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2fe134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2fe138: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2fe138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2fe13c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2fe13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2fe140: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2fe140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2fe144: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2fe144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2fe148: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2fe148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2fe14c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fe14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fe150: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fe150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fe154: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fe154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fe158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fe158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fe15c: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x2fe15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2fe160: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x2fe160u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2fe164: 0x8c950048  lw          $s5, 0x48($a0)
    ctx->pc = 0x2fe164u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2fe168: 0xafa4011c  sw          $a0, 0x11C($sp)
    ctx->pc = 0x2fe168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 4));
    // 0x2fe16c: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x2fe16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x2fe170: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x2fe170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2fe174: 0x92110078  lbu         $s1, 0x78($s0)
    ctx->pc = 0x2fe174u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x2fe178: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x2fe178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x2fe17c: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x2FE17Cu;
    SET_GPR_U32(ctx, 31, 0x2FE184u);
    ctx->pc = 0x2FE180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE17Cu;
    // 0x2fe180: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x2FE17Cu, 0x2FE184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE184u;
label_2fe184:
    // 0x2fe184: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2fe184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe188: 0x27a4014c  addiu       $a0, $sp, 0x14C
    ctx->pc = 0x2fe188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x2fe18c: 0x27a50148  addiu       $a1, $sp, 0x148
    ctx->pc = 0x2fe18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x2fe190: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2FE190u;
    SET_GPR_U32(ctx, 31, 0x2FE198u);
    ctx->pc = 0x2FE194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE190u;
    // 0x2fe194: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2FE190u, 0x2FE198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE198u;
label_2fe198:
    // 0x2fe198: 0xc7ad0148  lwc1        $f13, 0x148($sp)
    ctx->pc = 0x2fe198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2fe19c: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x2FE19Cu;
    SET_GPR_U32(ctx, 31, 0x2FE1A4u);
    ctx->pc = 0x2FE1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE19Cu;
    // 0x2fe1a0: 0xc7ac014c  lwc1        $f12, 0x14C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 332)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x2FE19Cu, 0x2FE1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE1A4u;
label_2fe1a4:
    // 0x2fe1a4: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x2fe1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x2fe1a8: 0x26040074  addiu       $a0, $s0, 0x74
    ctx->pc = 0x2fe1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x2fe1ac: 0x27a50144  addiu       $a1, $sp, 0x144
    ctx->pc = 0x2fe1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x2fe1b0: 0xc0bd218  jal         func_2F4860
    ctx->pc = 0x2FE1B0u;
    SET_GPR_U32(ctx, 31, 0x2FE1B8u);
    ctx->pc = 0x2FE1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE1B0u;
    // 0x2fe1b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4860u, 0x2FE1B0u, 0x2FE1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE1B8u;
label_2fe1b8:
    // 0x2fe1b8: 0x26040074  addiu       $a0, $s0, 0x74
    ctx->pc = 0x2fe1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x2fe1bc: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x2fe1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2fe1c0: 0xc0bd218  jal         func_2F4860
    ctx->pc = 0x2FE1C0u;
    SET_GPR_U32(ctx, 31, 0x2FE1C8u);
    ctx->pc = 0x2FE1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE1C0u;
    // 0x2fe1c4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4860u, 0x2FE1C0u, 0x2FE1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE1C8u;
label_2fe1c8:
    // 0x2fe1c8: 0x92020079  lbu         $v0, 0x79($s0)
    ctx->pc = 0x2fe1c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 121)));
    // 0x2fe1cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fe1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe1d0: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x2fe1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x2fe1d4: 0xc0bd4a4  jal         func_2F5290
    ctx->pc = 0x2FE1D4u;
    SET_GPR_U32(ctx, 31, 0x2FE1DCu);
    ctx->pc = 0x2FE1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE1D4u;
    // 0x2fe1d8: 0x2c570001  sltiu       $s7, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5290u, 0x2FE1D4u, 0x2FE1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE1DCu;
label_2fe1dc:
    // 0x2fe1dc: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x2fe1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x2fe1e0: 0xc0c9210  jal         func_324840
    ctx->pc = 0x2FE1E0u;
    SET_GPR_U32(ctx, 31, 0x2FE1E8u);
    ctx->pc = 0x2FE1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE1E0u;
    // 0x2fe1e4: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x2FE1E0u, 0x2FE1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE1E8u;
label_2fe1e8:
    // 0x2fe1e8: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x2fe1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x2fe1ec: 0xc0c9254  jal         func_324950
    ctx->pc = 0x2FE1ECu;
    SET_GPR_U32(ctx, 31, 0x2FE1F4u);
    ctx->pc = 0x2FE1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE1ECu;
    // 0x2fe1f0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324950u, 0x2FE1ECu, 0x2FE1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE1F4u;
label_2fe1f4:
    // 0x2fe1f4: 0x3a5e0001  xori        $fp, $s2, 0x1
    ctx->pc = 0x2fe1f4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x2fe1f8: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x2fe1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x2fe1fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fe1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe200: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x2FE200u;
    SET_GPR_U32(ctx, 31, 0x2FE208u);
    ctx->pc = 0x2FE204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE200u;
    // 0x2fe204: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x2FE200u, 0x2FE208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE208u;
label_2fe208:
    // 0x2fe208: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x2fe208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    // 0x2fe20c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fe20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe210: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2FE210u;
    SET_GPR_U32(ctx, 31, 0x2FE218u);
    ctx->pc = 0x2FE214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE210u;
    // 0x2fe214: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2FE210u, 0x2FE218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE218u;
label_2fe218:
    // 0x2fe218: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x2fe218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x2fe21c: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x2fe21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x2fe220: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2FE220u;
    {
        const bool branch_taken_0x2fe220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe220) {
            ctx->pc = 0x2FE280u;
            goto label_2fe280;
        }
    }
    ctx->pc = 0x2FE228u;
    // 0x2fe228: 0x8e020098  lw          $v0, 0x98($s0)
    ctx->pc = 0x2fe228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x2fe22c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FE22Cu;
    {
        const bool branch_taken_0x2fe22c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2fe22c) {
            ctx->pc = 0x2FE240u;
            goto label_2fe240;
        }
    }
    ctx->pc = 0x2FE234u;
    // 0x2fe234: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2fe234u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fe238: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2FE238u;
    {
        const bool branch_taken_0x2fe238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE238u;
        // 0x2fe23c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe238) {
            ctx->pc = 0x2FE25Cu;
            goto label_2fe25c;
        }
    }
    ctx->pc = 0x2FE240u;
label_2fe240:
    // 0x2fe240: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x2fe240u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2fe244: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2fe244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2fe248: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2fe248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2fe24c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2fe24cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fe250: 0x0  nop
    ctx->pc = 0x2fe250u;
    // NOP
    // 0x2fe254: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2fe254u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2fe258: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2fe258u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2fe25c:
    // 0x2fe25c: 0x3c0249c8  lui         $v0, 0x49C8
    ctx->pc = 0x2fe25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18888 << 16));
    // 0x2fe260: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2fe260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fe264: 0x0  nop
    ctx->pc = 0x2fe264u;
    // NOP
    // 0x2fe268: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2fe268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fe26c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2FE26Cu;
    {
        const bool branch_taken_0x2fe26c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE26Cu;
        // 0x2fe270: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe26c) {
            ctx->pc = 0x2FE284u;
            goto label_2fe284;
        }
    }
    ctx->pc = 0x2FE274u;
    // 0x2fe274: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2fe274u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe278: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE278u;
    {
        const bool branch_taken_0x2fe278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE278u;
        // 0x2fe27c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe278) {
            ctx->pc = 0x2FE288u;
            goto label_2fe288;
        }
    }
    ctx->pc = 0x2FE280u;
label_2fe280:
    // 0x2fe280: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2fe280u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fe284:
    // 0x2fe284: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fe284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fe288:
    // 0x2fe288: 0xc0bcc68  jal         func_2F31A0
    ctx->pc = 0x2FE288u;
    SET_GPR_U32(ctx, 31, 0x2FE290u);
    ctx->pc = 0x2F31A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F31A0u, 0x2FE288u, 0x2FE290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE290u;
label_2fe290:
    // 0x2fe290: 0x27b40120  addiu       $s4, $sp, 0x120
    ctx->pc = 0x2fe290u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2fe294: 0xa7a200d0  sh          $v0, 0xD0($sp)
    ctx->pc = 0x2fe294u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 2));
    // 0x2fe298: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe29c: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x2fe29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2fe2a0: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2FE2A0u;
    SET_GPR_U32(ctx, 31, 0x2FE2A8u);
    ctx->pc = 0x2FE2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE2A0u;
    // 0x2fe2a4: 0x27a60138  addiu       $a2, $sp, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2FE2A0u, 0x2FE2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE2A8u;
label_2fe2a8:
    // 0x2fe2a8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x2fe2a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2fe2ac: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x2FE2ACu;
    SET_GPR_U32(ctx, 31, 0x2FE2B4u);
    ctx->pc = 0x2FE2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE2ACu;
    // 0x2fe2b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x2FE2ACu, 0x2FE2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE2B4u;
label_2fe2b4:
    // 0x2fe2b4: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x2FE2B4u;
    SET_GPR_U32(ctx, 31, 0x2FE2BCu);
    ctx->pc = 0x2FE2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE2B4u;
    // 0x2fe2b8: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x2FE2B4u, 0x2FE2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE2BCu;
label_2fe2bc:
    // 0x2fe2bc: 0x144000a1  bnez        $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x2FE2BCu;
    {
        const bool branch_taken_0x2fe2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe2bc) {
            ctx->pc = 0x2FE544u;
            goto label_2fe544;
        }
    }
    ctx->pc = 0x2FE2C4u;
    // 0x2fe2c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fe2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fe2c8:
    // 0x2fe2c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe2cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE2CCu;
    SET_GPR_U32(ctx, 31, 0x2FE2D4u);
    ctx->pc = 0x2FE2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE2CCu;
    // 0x2fe2d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE2CCu, 0x2FE2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE2D4u;
label_2fe2d4:
    // 0x2fe2d4: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x2fe2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2fe2d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe2dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE2DCu;
    SET_GPR_U32(ctx, 31, 0x2FE2E4u);
    ctx->pc = 0x2FE2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE2DCu;
    // 0x2fe2e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE2DCu, 0x2FE2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE2E4u;
label_2fe2e4:
    // 0x2fe2e4: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2fe2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2fe2e8: 0xc0c2828  jal         func_30A0A0
    ctx->pc = 0x2FE2E8u;
    SET_GPR_U32(ctx, 31, 0x2FE2F0u);
    ctx->pc = 0x2FE2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE2E8u;
    // 0x2fe2ec: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0A0u, 0x2FE2E8u, 0x2FE2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE2F0u;
label_2fe2f0:
    // 0x2fe2f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fe2f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe2f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe2f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE2F8u;
    SET_GPR_U32(ctx, 31, 0x2FE300u);
    ctx->pc = 0x2FE2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE2F8u;
    // 0x2fe2fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE2F8u, 0x2FE300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE300u;
label_2fe300:
    // 0x2fe300: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe304: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2fe304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fe308: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE308u;
    SET_GPR_U32(ctx, 31, 0x2FE310u);
    ctx->pc = 0x2FE30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE308u;
    // 0x2fe30c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE308u, 0x2FE310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE310u;
label_2fe310:
    // 0x2fe310: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2fe310u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2fe314: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe318: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2fe318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fe31c: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x2fe31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x2fe320: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE320u;
    SET_GPR_U32(ctx, 31, 0x2FE328u);
    ctx->pc = 0x2FE324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE320u;
    // 0x2fe324: 0x2e23024  and         $a2, $s7, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE320u, 0x2FE328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE328u;
label_2fe328:
    // 0x2fe328: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fe328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe32c: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x2FE32Cu;
    SET_GPR_U32(ctx, 31, 0x2FE334u);
    ctx->pc = 0x2FE330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE32Cu;
    // 0x2fe330: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x2FE32Cu, 0x2FE334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE334u;
label_2fe334:
    // 0x2fe334: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x2fe334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x2fe338: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fe338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe33c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2fe33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe340: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x2FE340u;
    SET_GPR_U32(ctx, 31, 0x2FE348u);
    ctx->pc = 0x2FE344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE340u;
    // 0x2fe344: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x2FE340u, 0x2FE348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE348u;
label_2fe348:
    // 0x2fe348: 0x2223024  and         $a2, $s1, $v0
    ctx->pc = 0x2fe348u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x2fe34c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe350: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE350u;
    SET_GPR_U32(ctx, 31, 0x2FE358u);
    ctx->pc = 0x2FE354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE350u;
    // 0x2fe354: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE350u, 0x2FE358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE358u;
label_2fe358:
    // 0x2fe358: 0x2d73024  and         $a2, $s6, $s7
    ctx->pc = 0x2fe358u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & GPR_U64(ctx, 23));
    // 0x2fe35c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe360: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE360u;
    SET_GPR_U32(ctx, 31, 0x2FE368u);
    ctx->pc = 0x2FE364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE360u;
    // 0x2fe364: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE360u, 0x2FE368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE368u;
label_2fe368:
    // 0x2fe368: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2fe368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe36c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe370: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE370u;
    SET_GPR_U32(ctx, 31, 0x2FE378u);
    ctx->pc = 0x2FE374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE370u;
    // 0x2fe374: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE370u, 0x2FE378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE378u;
label_2fe378:
    // 0x2fe378: 0x8fa600e8  lw          $a2, 0xE8($sp)
    ctx->pc = 0x2fe378u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2fe37c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe380: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE380u;
    SET_GPR_U32(ctx, 31, 0x2FE388u);
    ctx->pc = 0x2FE384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE380u;
    // 0x2fe384: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE380u, 0x2FE388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE388u;
label_2fe388:
    // 0x2fe388: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x2fe388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2fe38c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe390: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2fe390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2fe394: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fe394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fe398: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE398u;
    SET_GPR_U32(ctx, 31, 0x2FE3A0u);
    ctx->pc = 0x2FE39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE398u;
    // 0x2fe39c: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE398u, 0x2FE3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE3A0u;
label_2fe3a0:
    // 0x2fe3a0: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2fe3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2fe3a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fe3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe3a8: 0xc0c7438  jal         func_31D0E0
    ctx->pc = 0x2FE3A8u;
    SET_GPR_U32(ctx, 31, 0x2FE3B0u);
    ctx->pc = 0x2FE3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE3A8u;
    // 0x2fe3ac: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D0E0u, 0x2FE3A8u, 0x2FE3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE3B0u;
label_2fe3b0:
    // 0x2fe3b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2fe3b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe3b4: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x2fe3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x2fe3b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2fe3b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fe3bc: 0xc0c9160  jal         func_324580
    ctx->pc = 0x2FE3BCu;
    SET_GPR_U32(ctx, 31, 0x2FE3C4u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x2FE3BCu, 0x2FE3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE3C4u;
label_2fe3c4:
    // 0x2fe3c4: 0x222302a  slt         $a2, $s1, $v0
    ctx->pc = 0x2fe3c4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2fe3c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe3cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE3CCu;
    SET_GPR_U32(ctx, 31, 0x2FE3D4u);
    ctx->pc = 0x2FE3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE3CCu;
    // 0x2fe3d0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE3CCu, 0x2FE3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE3D4u;
label_2fe3d4:
    // 0x2fe3d4: 0x8fa600cc  lw          $a2, 0xCC($sp)
    ctx->pc = 0x2fe3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x2fe3d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe3dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE3DCu;
    SET_GPR_U32(ctx, 31, 0x2FE3E4u);
    ctx->pc = 0x2FE3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE3DCu;
    // 0x2fe3e0: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE3DCu, 0x2FE3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE3E4u;
label_2fe3e4:
    // 0x2fe3e4: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2fe3e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2fe3e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe3ec: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2fe3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2fe3f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE3F0u;
    SET_GPR_U32(ctx, 31, 0x2FE3F8u);
    ctx->pc = 0x2FE3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE3F0u;
    // 0x2fe3f4: 0x2846000d  slti        $a2, $v0, 0xD (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE3F0u, 0x2FE3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE3F8u;
label_2fe3f8:
    // 0x2fe3f8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2fe3f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe3fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe400: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE400u;
    SET_GPR_U32(ctx, 31, 0x2FE408u);
    ctx->pc = 0x2FE404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE400u;
    // 0x2fe404: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE400u, 0x2FE408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE408u;
label_2fe408:
    // 0x2fe408: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe40c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x2fe40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2fe410: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE410u;
    SET_GPR_U32(ctx, 31, 0x2FE418u);
    ctx->pc = 0x2FE414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE410u;
    // 0x2fe414: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE410u, 0x2FE418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE418u;
label_2fe418:
    // 0x2fe418: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x2fe418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2fe41c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe420: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fe420u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fe424: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE424u;
    SET_GPR_U32(ctx, 31, 0x2FE42Cu);
    ctx->pc = 0x2FE428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE424u;
    // 0x2fe428: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE424u, 0x2FE42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE42Cu;
label_2fe42c:
    // 0x2fe42c: 0x8fa600cc  lw          $a2, 0xCC($sp)
    ctx->pc = 0x2fe42cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x2fe430: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe434: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE434u;
    SET_GPR_U32(ctx, 31, 0x2FE43Cu);
    ctx->pc = 0x2FE438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE434u;
    // 0x2fe438: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE434u, 0x2FE43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE43Cu;
label_2fe43c:
    // 0x2fe43c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2fe43cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe440: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe444: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE444u;
    SET_GPR_U32(ctx, 31, 0x2FE44Cu);
    ctx->pc = 0x2FE448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE444u;
    // 0x2fe448: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE444u, 0x2FE44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE44Cu;
label_2fe44c:
    // 0x2fe44c: 0xc0c9304  jal         func_324C10
    ctx->pc = 0x2FE44Cu;
    SET_GPR_U32(ctx, 31, 0x2FE454u);
    ctx->pc = 0x2FE450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE44Cu;
    // 0x2fe450: 0x8fa40140  lw          $a0, 0x140($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C10u, 0x2FE44Cu, 0x2FE454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE454u;
label_2fe454:
    // 0x2fe454: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x2fe454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x2fe458: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fe458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fe45c: 0xc0c92e4  jal         func_324B90
    ctx->pc = 0x2FE45Cu;
    SET_GPR_U32(ctx, 31, 0x2FE464u);
    ctx->pc = 0x2FE460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE45Cu;
    // 0x2fe460: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B90u, 0x2FE45Cu, 0x2FE464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE464u;
label_2fe464:
    // 0x2fe464: 0x513024  and         $a2, $v0, $s1
    ctx->pc = 0x2fe464u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x2fe468: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe46c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE46Cu;
    SET_GPR_U32(ctx, 31, 0x2FE474u);
    ctx->pc = 0x2FE470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE46Cu;
    // 0x2fe470: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE46Cu, 0x2FE474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE474u;
label_2fe474:
    // 0x2fe474: 0x9206009c  lbu         $a2, 0x9C($s0)
    ctx->pc = 0x2fe474u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x2fe478: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe47c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE47Cu;
    SET_GPR_U32(ctx, 31, 0x2FE484u);
    ctx->pc = 0x2FE480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE47Cu;
    // 0x2fe480: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE47Cu, 0x2FE484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE484u;
label_2fe484:
    // 0x2fe484: 0xc0c92b0  jal         func_324AC0
    ctx->pc = 0x2FE484u;
    SET_GPR_U32(ctx, 31, 0x2FE48Cu);
    ctx->pc = 0x2FE488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE484u;
    // 0x2fe488: 0x8fa40144  lw          $a0, 0x144($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324AC0u, 0x2FE484u, 0x2FE48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE48Cu;
label_2fe48c:
    // 0x2fe48c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fe48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe490: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe494: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE494u;
    SET_GPR_U32(ctx, 31, 0x2FE49Cu);
    ctx->pc = 0x2FE498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE494u;
    // 0x2fe498: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE494u, 0x2FE49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE49Cu;
label_2fe49c:
    // 0x2fe49c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe4a0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FE4A0u;
    SET_GPR_U32(ctx, 31, 0x2FE4A8u);
    ctx->pc = 0x2FE4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE4A0u;
    // 0x2fe4a4: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FE4A0u, 0x2FE4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE4A8u;
label_2fe4a8:
    // 0x2fe4a8: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x2fe4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x2fe4ac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fe4acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fe4b0: 0xc0c9310  jal         func_324C40
    ctx->pc = 0x2FE4B0u;
    SET_GPR_U32(ctx, 31, 0x2FE4B8u);
    ctx->pc = 0x2FE4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE4B0u;
    // 0x2fe4b4: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C40u, 0x2FE4B0u, 0x2FE4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE4B8u;
label_2fe4b8:
    // 0x2fe4b8: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x2fe4b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x2fe4bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fe4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe4c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FE4C0u;
    SET_GPR_U32(ctx, 31, 0x2FE4C8u);
    ctx->pc = 0x2FE4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE4C0u;
    // 0x2fe4c4: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FE4C0u, 0x2FE4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE4C8u;
label_2fe4c8:
    // 0x2fe4c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2fe4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe4cc: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x2fe4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2fe4d0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2FE4D0u;
    SET_GPR_U32(ctx, 31, 0x2FE4D8u);
    ctx->pc = 0x2FE4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE4D0u;
    // 0x2fe4d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2FE4D0u, 0x2FE4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE4D8u;
label_2fe4d8:
    // 0x2fe4d8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2FE4D8u;
    {
        const bool branch_taken_0x2fe4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe4d8) {
            ctx->pc = 0x2FE534u;
            goto label_2fe534;
        }
    }
    ctx->pc = 0x2FE4E0u;
    // 0x2fe4e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2fe4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fe4e4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2fe4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2fe4e8: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x2FE4E8u;
    SET_GPR_U32(ctx, 31, 0x2FE4F0u);
    ctx->pc = 0x2FE4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE4E8u;
    // 0x2fe4ec: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x2FE4E8u, 0x2FE4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE4F0u;
label_2fe4f0:
    // 0x2fe4f0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2FE4F0u;
    {
        const bool branch_taken_0x2fe4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe4f0) {
            ctx->pc = 0x2FE534u;
            goto label_2fe534;
        }
    }
    ctx->pc = 0x2FE4F8u;
    // 0x2fe4f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fe4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fe4fc: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x2FE4FCu;
    SET_GPR_U32(ctx, 31, 0x2FE504u);
    ctx->pc = 0x2FE500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE4FCu;
    // 0x2fe500: 0x3444000e  ori         $a0, $v0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x2FE4FCu, 0x2FE504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE504u;
label_2fe504:
    // 0x2fe504: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fe504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fe508: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2fe508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fe50c: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x2FE50Cu;
    SET_GPR_U32(ctx, 31, 0x2FE514u);
    ctx->pc = 0x2FE510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE50Cu;
    // 0x2fe510: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x2FE50Cu, 0x2FE514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE514u;
label_2fe514:
    // 0x2fe514: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fe514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fe518: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2fe518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fe51c: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x2FE51Cu;
    SET_GPR_U32(ctx, 31, 0x2FE524u);
    ctx->pc = 0x2FE520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE51Cu;
    // 0x2fe520: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x2FE51Cu, 0x2FE524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE524u;
label_2fe524:
    // 0x2fe524: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fe524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fe528: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2fe528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fe52c: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x2FE52Cu;
    SET_GPR_U32(ctx, 31, 0x2FE534u);
    ctx->pc = 0x2FE530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE52Cu;
    // 0x2fe530: 0x34440012  ori         $a0, $v0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x2FE52Cu, 0x2FE534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE534u;
label_2fe534:
    // 0x2fe534: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FE534u;
    SET_GPR_U32(ctx, 31, 0x2FE53Cu);
    ctx->pc = 0x2FE538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE534u;
    // 0x2fe538: 0x8fa4011c  lw          $a0, 0x11C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FE534u, 0x2FE53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE53Cu;
label_2fe53c:
    // 0x2fe53c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2FE53Cu;
    {
        const bool branch_taken_0x2fe53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE53Cu;
        // 0x2fe540: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe53c) {
            ctx->pc = 0x2FE588u;
            goto label_2fe588;
        }
    }
    ctx->pc = 0x2FE544u;
label_2fe544:
    // 0x2fe544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2fe544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe548: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2fe548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2fe54c: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x2FE54Cu;
    SET_GPR_U32(ctx, 31, 0x2FE554u);
    ctx->pc = 0x2FE550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE54Cu;
    // 0x2fe550: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x2FE54Cu, 0x2FE554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE554u;
label_2fe554:
    // 0x2fe554: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE554u;
    {
        const bool branch_taken_0x2fe554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe554) {
            ctx->pc = 0x2FE564u;
            goto label_2fe564;
        }
    }
    ctx->pc = 0x2FE55Cu;
label_2fe55c:
    // 0x2fe55c: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
    ctx->pc = 0x2FE55Cu;
    {
        const bool branch_taken_0x2fe55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE55Cu;
        // 0x2fe560: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe55c) {
            ctx->pc = 0x2FE2C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fe2c8;
        }
    }
    ctx->pc = 0x2FE564u;
label_2fe564:
    // 0x2fe564: 0x97a400d0  lhu         $a0, 0xD0($sp)
    ctx->pc = 0x2fe564u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2fe568: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x2fe568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x2fe56c: 0xc0c9550  jal         func_325540
    ctx->pc = 0x2FE56Cu;
    SET_GPR_U32(ctx, 31, 0x2FE574u);
    ctx->pc = 0x2FE570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE56Cu;
    // 0x2fe570: 0x3406e000  ori         $a2, $zero, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325540u, 0x2FE56Cu, 0x2FE574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE574u;
label_2fe574:
    // 0x2fe574: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x2fe574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x2fe578: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2FE578u;
    {
        const bool branch_taken_0x2fe578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe578) {
            ctx->pc = 0x2FE55Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fe55c;
        }
    }
    ctx->pc = 0x2FE580u;
    // 0x2fe580: 0x1000ff51  b           . + 4 + (-0xAF << 2)
    ctx->pc = 0x2FE580u;
    {
        const bool branch_taken_0x2fe580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE580u;
        // 0x2fe584: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe580) {
            ctx->pc = 0x2FE2C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fe2c8;
        }
    }
    ctx->pc = 0x2FE588u;
label_2fe588:
    // 0x2fe588: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2fe588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2fe58c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2fe58cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2fe590: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2fe590u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2fe594: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2fe594u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fe598: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fe598u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fe59c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2fe59cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fe5a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fe5a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fe5a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fe5a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fe5a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fe5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fe5ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fe5acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fe5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE5B0u;
        // 0x2fe5b4: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE5B8u;
    // 0x2fe5b8: 0x0  nop
    ctx->pc = 0x2fe5b8u;
    // NOP
    // 0x2fe5bc: 0x0  nop
    ctx->pc = 0x2fe5bcu;
    // NOP
    ctx->pc = 0x2fe5c0u;
}
