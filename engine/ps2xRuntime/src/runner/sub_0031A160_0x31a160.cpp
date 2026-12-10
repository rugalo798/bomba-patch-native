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

// Function: sub_0031A160
// Address: 0x31a160 - 0x31a670
void sub_0031A160_0x31a160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A160_0x31a160");
#endif

    switch (ctx->pc) {
        case 0x31a194u: goto label_31a194;
        case 0x31a1a4u: goto label_31a1a4;
        case 0x31a1b4u: goto label_31a1b4;
        case 0x31a1c4u: goto label_31a1c4;
        case 0x31a1dcu: goto label_31a1dc;
        case 0x31a1ecu: goto label_31a1ec;
        case 0x31a200u: goto label_31a200;
        case 0x31a210u: goto label_31a210;
        case 0x31a228u: goto label_31a228;
        case 0x31a238u: goto label_31a238;
        case 0x31a25cu: goto label_31a25c;
        case 0x31a27cu: goto label_31a27c;
        case 0x31a2a0u: goto label_31a2a0;
        case 0x31a2b0u: goto label_31a2b0;
        case 0x31a2b8u: goto label_31a2b8;
        case 0x31a2c8u: goto label_31a2c8;
        case 0x31a2d8u: goto label_31a2d8;
        case 0x31a2ecu: goto label_31a2ec;
        case 0x31a2f0u: goto label_31a2f0;
        case 0x31a2fcu: goto label_31a2fc;
        case 0x31a314u: goto label_31a314;
        case 0x31a320u: goto label_31a320;
        case 0x31a34cu: goto label_31a34c;
        case 0x31a35cu: goto label_31a35c;
        case 0x31a364u: goto label_31a364;
        case 0x31a378u: goto label_31a378;
        case 0x31a384u: goto label_31a384;
        case 0x31a3a0u: goto label_31a3a0;
        case 0x31a3a8u: goto label_31a3a8;
        case 0x31a3c8u: goto label_31a3c8;
        case 0x31a3f4u: goto label_31a3f4;
        case 0x31a408u: goto label_31a408;
        case 0x31a414u: goto label_31a414;
        case 0x31a42cu: goto label_31a42c;
        case 0x31a440u: goto label_31a440;
        case 0x31a45cu: goto label_31a45c;
        case 0x31a468u: goto label_31a468;
        case 0x31a478u: goto label_31a478;
        case 0x31a488u: goto label_31a488;
        case 0x31a4a0u: goto label_31a4a0;
        case 0x31a4b8u: goto label_31a4b8;
        case 0x31a4e0u: goto label_31a4e0;
        case 0x31a4ecu: goto label_31a4ec;
        case 0x31a504u: goto label_31a504;
        case 0x31a510u: goto label_31a510;
        case 0x31a53cu: goto label_31a53c;
        case 0x31a548u: goto label_31a548;
        case 0x31a550u: goto label_31a550;
        case 0x31a558u: goto label_31a558;
        case 0x31a574u: goto label_31a574;
        case 0x31a59cu: goto label_31a59c;
        case 0x31a5b0u: goto label_31a5b0;
        case 0x31a5bcu: goto label_31a5bc;
        case 0x31a5c4u: goto label_31a5c4;
        case 0x31a5ccu: goto label_31a5cc;
        case 0x31a5d4u: goto label_31a5d4;
        case 0x31a5e4u: goto label_31a5e4;
        case 0x31a5f0u: goto label_31a5f0;
        case 0x31a618u: goto label_31a618;
        case 0x31a628u: goto label_31a628;
        case 0x31a638u: goto label_31a638;
        default: break;
    }

    ctx->pc = 0x31a160u;

    // 0x31a160: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x31a160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x31a164: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x31a164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x31a168: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x31a168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x31a16c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x31a16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x31a170: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31a170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31a174: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31a174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31a178: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31a178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31a17c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31a17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31a180: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31a180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31a184: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31a184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31a188: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31a188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31a18c: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x31A18Cu;
    SET_GPR_U32(ctx, 31, 0x31A194u);
    ctx->pc = 0x31A190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A18Cu;
    // 0x31a190: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x31A18Cu, 0x31A194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A194u;
label_31a194:
    // 0x31a194: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x31a194u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a198: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31a198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31a19c: 0xc0c706c  jal         func_31C1B0
    ctx->pc = 0x31A19Cu;
    SET_GPR_U32(ctx, 31, 0x31A1A4u);
    ctx->pc = 0x31A1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A19Cu;
    // 0x31a1a0: 0x34440040  ori         $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x31A19Cu, 0x31A1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A1A4u;
label_31a1a4:
    // 0x31a1a4: 0x14400105  bnez        $v0, . + 4 + (0x105 << 2)
    ctx->pc = 0x31A1A4u;
    {
        const bool branch_taken_0x31a1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a1a4) {
            ctx->pc = 0x31A5BCu;
            goto label_31a5bc;
        }
    }
    ctx->pc = 0x31A1ACu;
    // 0x31a1ac: 0xc0c706c  jal         func_31C1B0
    ctx->pc = 0x31A1ACu;
    SET_GPR_U32(ctx, 31, 0x31A1B4u);
    ctx->pc = 0x31A1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A1ACu;
    // 0x31a1b0: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x31A1ACu, 0x31A1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A1B4u;
label_31a1b4:
    // 0x31a1b4: 0x14400101  bnez        $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x31A1B4u;
    {
        const bool branch_taken_0x31a1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a1b4) {
            ctx->pc = 0x31A5BCu;
            goto label_31a5bc;
        }
    }
    ctx->pc = 0x31A1BCu;
    // 0x31a1bc: 0xc0c5c78  jal         func_3171E0
    ctx->pc = 0x31A1BCu;
    SET_GPR_U32(ctx, 31, 0x31A1C4u);
    ctx->pc = 0x3171E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171E0u, 0x31A1BCu, 0x31A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A1C4u;
label_31a1c4:
    // 0x31a1c4: 0x144000fd  bnez        $v0, . + 4 + (0xFD << 2)
    ctx->pc = 0x31A1C4u;
    {
        const bool branch_taken_0x31a1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a1c4) {
            ctx->pc = 0x31A5BCu;
            goto label_31a5bc;
        }
    }
    ctx->pc = 0x31A1CCu;
    // 0x31a1cc: 0x16c00007  bnez        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x31A1CCu;
    {
        const bool branch_taken_0x31a1cc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a1cc) {
            ctx->pc = 0x31A1ECu;
            goto label_31a1ec;
        }
    }
    ctx->pc = 0x31A1D4u;
    // 0x31a1d4: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x31A1D4u;
    SET_GPR_U32(ctx, 31, 0x31A1DCu);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x31A1D4u, 0x31A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A1DCu;
label_31a1dc:
    // 0x31a1dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31A1DCu;
    {
        const bool branch_taken_0x31a1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a1dc) {
            ctx->pc = 0x31A1ECu;
            goto label_31a1ec;
        }
    }
    ctx->pc = 0x31A1E4u;
    // 0x31a1e4: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x31A1E4u;
    {
        const bool branch_taken_0x31a1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A1E4u;
        // 0x31a1e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a1e4) {
            ctx->pc = 0x31A638u;
            goto label_31a638;
        }
    }
    ctx->pc = 0x31A1ECu;
label_31a1ec:
    // 0x31a1ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31a1f0: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31a1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31a1f4: 0x24a5aaf0  addiu       $a1, $a1, -0x5510
    ctx->pc = 0x31a1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945520));
    // 0x31a1f8: 0xc0c7058  jal         func_31C160
    ctx->pc = 0x31A1F8u;
    SET_GPR_U32(ctx, 31, 0x31A200u);
    ctx->pc = 0x31A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A1F8u;
    // 0x31a1fc: 0x34440003  ori         $a0, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C160u, 0x31A1F8u, 0x31A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A200u;
label_31a200:
    // 0x31a200: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31A200u;
    {
        const bool branch_taken_0x31a200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a200) {
            ctx->pc = 0x31A204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A200u;
            // 0x31a204: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A210u;
            goto label_31a210;
        }
    }
    ctx->pc = 0x31A208u;
    // 0x31a208: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x31A208u;
    {
        const bool branch_taken_0x31a208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A208u;
        // 0x31a20c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a208) {
            ctx->pc = 0x31A638u;
            goto label_31a638;
        }
    }
    ctx->pc = 0x31A210u;
label_31a210:
    // 0x31a210: 0x9393a168  lbu         $s3, -0x5E98($gp)
    ctx->pc = 0x31a210u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943080)));
    // 0x31a214: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x31a214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x31a218: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x31a218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x31a21c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31a21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a220: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x31A220u;
    SET_GPR_U32(ctx, 31, 0x31A228u);
    ctx->pc = 0x31A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A220u;
    // 0x31a224: 0xafa200f0  sw          $v0, 0xF0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x31A220u, 0x31A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A228u;
label_31a228:
    // 0x31a228: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x31a228u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31a22c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31a22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a230: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31A230u;
    SET_GPR_U32(ctx, 31, 0x31A238u);
    ctx->pc = 0x31A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A230u;
    // 0x31a234: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31A230u, 0x31A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A238u;
label_31a238:
    // 0x31a238: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31a238u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a23c: 0x329e00ff  andi        $fp, $s4, 0xFF
    ctx->pc = 0x31a23cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x31a240: 0x1e1040  sll         $v0, $fp, 1
    ctx->pc = 0x31a240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
    // 0x31a244: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x31a244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a248: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x31a248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x31a24c: 0x24420138  addiu       $v0, $v0, 0x138
    ctx->pc = 0x31a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 312));
    // 0x31a250: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x31a250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x31a254: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x31A254u;
    SET_GPR_U32(ctx, 31, 0x31A25Cu);
    ctx->pc = 0x31A258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A254u;
    // 0x31a258: 0x70402628  paddub      $a0, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x31A254u, 0x31A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A25Cu;
label_31a25c:
    // 0x31a25c: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x31a25cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a260: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x31a260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31a264: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x31a264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x31a268: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x31a268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x31a26c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x31a26cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x31a270: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x31a270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x31a274: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x31A274u;
    SET_GPR_U32(ctx, 31, 0x31A27Cu);
    ctx->pc = 0x31A278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A274u;
    // 0x31a278: 0x24440138  addiu       $a0, $v0, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x31A274u, 0x31A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A27Cu;
label_31a27c:
    // 0x31a27c: 0x87a30138  lh          $v1, 0x138($sp)
    ctx->pc = 0x31a27cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x31a280: 0x27b50120  addiu       $s5, $sp, 0x120
    ctx->pc = 0x31a280u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x31a284: 0x87a2013a  lh          $v0, 0x13A($sp)
    ctx->pc = 0x31a284u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 314)));
    // 0x31a288: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a28c: 0x240500bd  addiu       $a1, $zero, 0xBD
    ctx->pc = 0x31a28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 189));
    // 0x31a290: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x31a290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x31a294: 0xafa30130  sw          $v1, 0x130($sp)
    ctx->pc = 0x31a294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
    // 0x31a298: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x31A298u;
    SET_GPR_U32(ctx, 31, 0x31A2A0u);
    ctx->pc = 0x31A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A298u;
    // 0x31a29c: 0xafa20134  sw          $v0, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x31A298u, 0x31A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A2A0u;
label_31a2a0:
    // 0x31a2a0: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x31a2a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x31a2a4: 0x90450034  lbu         $a1, 0x34($v0)
    ctx->pc = 0x31a2a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x31a2a8: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x31A2A8u;
    SET_GPR_U32(ctx, 31, 0x31A2B0u);
    ctx->pc = 0x31A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A2A8u;
    // 0x31a2ac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x31A2A8u, 0x31A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A2B0u;
label_31a2b0:
    // 0x31a2b0: 0x524000c6  beql        $s2, $zero, . + 4 + (0xC6 << 2)
    ctx->pc = 0x31A2B0u;
    {
        const bool branch_taken_0x31a2b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a2b0) {
            ctx->pc = 0x31A2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A2B0u;
            // 0x31a2b4: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A5CCu;
            goto label_31a5cc;
        }
    }
    ctx->pc = 0x31A2B8u;
label_31a2b8:
    // 0x31a2b8: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x31A2B8u;
    {
        const bool branch_taken_0x31a2b8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a2b8) {
            ctx->pc = 0x31A2D0u;
            goto label_31a2d0;
        }
    }
    ctx->pc = 0x31A2C0u;
    // 0x31a2c0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31A2C0u;
    SET_GPR_U32(ctx, 31, 0x31A2C8u);
    ctx->pc = 0x31A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A2C0u;
    // 0x31a2c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31A2C0u, 0x31A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A2C8u;
label_31a2c8:
    // 0x31a2c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x31A2C8u;
    {
        const bool branch_taken_0x31a2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a2c8) {
            ctx->pc = 0x31A2ECu;
            goto label_31a2ec;
        }
    }
    ctx->pc = 0x31A2D0u;
label_31a2d0:
    // 0x31a2d0: 0xc0c5c10  jal         func_317040
    ctx->pc = 0x31A2D0u;
    SET_GPR_U32(ctx, 31, 0x31A2D8u);
    ctx->pc = 0x317040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317040u, 0x31A2D0u, 0x31A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A2D8u;
label_31a2d8:
    // 0x31a2d8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x31a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x31a2dc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x31A2DCu;
    {
        const bool branch_taken_0x31a2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x31a2dc) {
            ctx->pc = 0x31A2ECu;
            goto label_31a2ec;
        }
    }
    ctx->pc = 0x31A2E4u;
    // 0x31a2e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31A2E4u;
    {
        const bool branch_taken_0x31a2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2E4u;
        // 0x31a2e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a2e4) {
            ctx->pc = 0x31A2F0u;
            goto label_31a2f0;
        }
    }
    ctx->pc = 0x31A2ECu;
label_31a2ec:
    // 0x31a2ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31a2ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31a2f0:
    // 0x31a2f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a2f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A2F4u;
    SET_GPR_U32(ctx, 31, 0x31A2FCu);
    ctx->pc = 0x31A2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A2F4u;
    // 0x31a2f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A2F4u, 0x31A2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A2FCu;
label_31a2fc:
    // 0x31a2fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a300: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a304: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x31a304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x31a308: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x31a308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a30c: 0xc0c67f0  jal         func_319FC0
    ctx->pc = 0x31A30Cu;
    SET_GPR_U32(ctx, 31, 0x31A314u);
    ctx->pc = 0x31A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A30Cu;
    // 0x31a310: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319FC0u, 0x31A30Cu, 0x31A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A314u;
label_31a314:
    // 0x31a314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31a314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a318: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31A318u;
    SET_GPR_U32(ctx, 31, 0x31A320u);
    ctx->pc = 0x31A31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A318u;
    // 0x31a31c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31A318u, 0x31A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A320u;
label_31a320:
    // 0x31a320: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x31A320u;
    {
        const bool branch_taken_0x31a320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a320) {
            ctx->pc = 0x31A408u;
            goto label_31a408;
        }
    }
    ctx->pc = 0x31A328u;
    // 0x31a328: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x31a328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x31a32c: 0x27a4013e  addiu       $a0, $sp, 0x13E
    ctx->pc = 0x31a32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 318));
    // 0x31a330: 0x8e110048  lw          $s1, 0x48($s0)
    ctx->pc = 0x31a330u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x31a334: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x31a334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a338: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31a338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31a33c: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x31a33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x31a340: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x31a340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x31a344: 0xc0bd314  jal         func_2F4C50
    ctx->pc = 0x31A344u;
    SET_GPR_U32(ctx, 31, 0x31A34Cu);
    ctx->pc = 0x31A348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A344u;
    // 0x31a348: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4C50u, 0x31A344u, 0x31A34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A34Cu;
label_31a34c:
    // 0x31a34c: 0x329700ff  andi        $s7, $s4, 0xFF
    ctx->pc = 0x31a34cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x31a350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31a350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a354: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x31A354u;
    SET_GPR_U32(ctx, 31, 0x31A35Cu);
    ctx->pc = 0x31A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A354u;
    // 0x31a358: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x31A354u, 0x31A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A35Cu;
label_31a35c:
    // 0x31a35c: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x31A35Cu;
    SET_GPR_U32(ctx, 31, 0x31A364u);
    ctx->pc = 0x31A360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A35Cu;
    // 0x31a360: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x31A35Cu, 0x31A364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A364u;
label_31a364:
    // 0x31a364: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31a364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31a368: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a36c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31a36cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a370: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A370u;
    SET_GPR_U32(ctx, 31, 0x31A378u);
    ctx->pc = 0x31A374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A370u;
    // 0x31a374: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A370u, 0x31A378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A378u;
label_31a378:
    // 0x31a378: 0x7ba400b0  lq          $a0, 0xB0($sp)
    ctx->pc = 0x31a378u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x31a37c: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x31A37Cu;
    SET_GPR_U32(ctx, 31, 0x31A384u);
    ctx->pc = 0x31A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A37Cu;
    // 0x31a380: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x31A37Cu, 0x31A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A384u;
label_31a384:
    // 0x31a384: 0x87a3013e  lh          $v1, 0x13E($sp)
    ctx->pc = 0x31a384u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 318)));
    // 0x31a388: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a38c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x31a38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x31a390: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x31a390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x31a394: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x31a394u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a398: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A398u;
    SET_GPR_U32(ctx, 31, 0x31A3A0u);
    ctx->pc = 0x31A39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A398u;
    // 0x31a39c: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A398u, 0x31A3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A3A0u;
label_31a3a0:
    // 0x31a3a0: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x31A3A0u;
    SET_GPR_U32(ctx, 31, 0x31A3A8u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x31A3A0u, 0x31A3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A3A8u;
label_31a3a8:
    // 0x31a3a8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x31a3a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31a3ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a3b0: 0x3a220010  xori        $v0, $s1, 0x10
    ctx->pc = 0x31a3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)16);
    // 0x31a3b4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x31a3b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x31a3b8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31a3b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a3bc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x31a3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x31a3c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A3C0u;
    SET_GPR_U32(ctx, 31, 0x31A3C8u);
    ctx->pc = 0x31A3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A3C0u;
    // 0x31a3c4: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A3C0u, 0x31A3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A3C8u;
label_31a3c8:
    // 0x31a3c8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x31a3c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x31a3cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a3d0: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x31a3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x31a3d4: 0x3c21821  addu        $v1, $fp, $v0
    ctx->pc = 0x31a3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x31a3d8: 0x90630038  lbu         $v1, 0x38($v1)
    ctx->pc = 0x31a3d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x31a3dc: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31a3dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31a3e0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31a3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31a3e4: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x31a3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x31a3e8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x31a3e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a3ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A3ECu;
    SET_GPR_U32(ctx, 31, 0x31A3F4u);
    ctx->pc = 0x31A3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A3ECu;
    // 0x31a3f0: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A3ECu, 0x31A3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A3F4u;
label_31a3f4:
    // 0x31a3f4: 0x3a220011  xori        $v0, $s1, 0x11
    ctx->pc = 0x31a3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)17);
    // 0x31a3f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a3fc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31a3fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a400: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A400u;
    SET_GPR_U32(ctx, 31, 0x31A408u);
    ctx->pc = 0x31A404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A400u;
    // 0x31a404: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A400u, 0x31A408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A408u;
label_31a408:
    // 0x31a408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31a408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a40c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31A40Cu;
    SET_GPR_U32(ctx, 31, 0x31A414u);
    ctx->pc = 0x31A410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A40Cu;
    // 0x31a410: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31A40Cu, 0x31A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A414u;
label_31a414:
    // 0x31a414: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x31A414u;
    {
        const bool branch_taken_0x31a414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a414) {
            ctx->pc = 0x31A488u;
            goto label_31a488;
        }
    }
    ctx->pc = 0x31A41Cu;
    // 0x31a41c: 0x8e110048  lw          $s1, 0x48($s0)
    ctx->pc = 0x31a41cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x31a420: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x31a420u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x31a424: 0xc0c5ccc  jal         func_317330
    ctx->pc = 0x31A424u;
    SET_GPR_U32(ctx, 31, 0x31A42Cu);
    ctx->pc = 0x31A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A424u;
    // 0x31a428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317330u, 0x31A424u, 0x31A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A42Cu;
label_31a42c:
    // 0x31a42c: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x31a42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x31a430: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a434: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31a434u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a438: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A438u;
    SET_GPR_U32(ctx, 31, 0x31A440u);
    ctx->pc = 0x31A43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A438u;
    // 0x31a43c: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A438u, 0x31A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A440u;
label_31a440:
    // 0x31a440: 0x92230035  lbu         $v1, 0x35($s1)
    ctx->pc = 0x31a440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
    // 0x31a444: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a448: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x31a448u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x31a44c: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x31a44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x31a450: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x31a450u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x31a454: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A454u;
    SET_GPR_U32(ctx, 31, 0x31A45Cu);
    ctx->pc = 0x31A458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A454u;
    // 0x31a458: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A454u, 0x31A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A45Cu;
label_31a45c:
    // 0x31a45c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a460: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31A460u;
    SET_GPR_U32(ctx, 31, 0x31A468u);
    ctx->pc = 0x31A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A460u;
    // 0x31a464: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31A460u, 0x31A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A468u;
label_31a468:
    // 0x31a468: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31a468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a46c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a470: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31A470u;
    SET_GPR_U32(ctx, 31, 0x31A478u);
    ctx->pc = 0x31A474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A470u;
    // 0x31a474: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31A470u, 0x31A478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A478u;
label_31a478:
    // 0x31a478: 0x2223025  or          $a2, $s1, $v0
    ctx->pc = 0x31a478u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x31a47c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a480: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A480u;
    SET_GPR_U32(ctx, 31, 0x31A488u);
    ctx->pc = 0x31A484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A480u;
    // 0x31a484: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A480u, 0x31A488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A488u;
label_31a488:
    // 0x31a488: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a48c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a490: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x31a490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x31a494: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x31a494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a498: 0xc0c67a8  jal         func_319EA0
    ctx->pc = 0x31A498u;
    SET_GPR_U32(ctx, 31, 0x31A4A0u);
    ctx->pc = 0x31A49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A498u;
    // 0x31a49c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319EA0u, 0x31A498u, 0x31A4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A4A0u;
label_31a4a0:
    // 0x31a4a0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x31a4a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a4a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a4a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a4ac: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x31a4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x31a4b0: 0xc0c6678  jal         func_3199E0
    ctx->pc = 0x31A4B0u;
    SET_GPR_U32(ctx, 31, 0x31A4B8u);
    ctx->pc = 0x31A4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A4B0u;
    // 0x31a4b4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3199E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3199E0u, 0x31A4B0u, 0x31A4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A4B8u;
label_31a4b8:
    // 0x31a4b8: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x31a4b8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31a4bc: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x31a4bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31a4c0: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x31a4c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x31a4c4: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x31A4C4u;
    {
        const bool branch_taken_0x31a4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A4C4u;
        // 0x31a4c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a4c4) {
            ctx->pc = 0x31A5E4u;
            goto label_31a5e4;
        }
    }
    ctx->pc = 0x31A4CCu;
    // 0x31a4cc: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x31a4ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x31a4d0: 0x10200044  beqz        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x31A4D0u;
    {
        const bool branch_taken_0x31a4d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a4d0) {
            ctx->pc = 0x31A5E4u;
            goto label_31a5e4;
        }
    }
    ctx->pc = 0x31A4D8u;
    // 0x31a4d8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x31A4D8u;
    {
        const bool branch_taken_0x31a4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A4D8u;
        // 0x31a4dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a4d8) {
            ctx->pc = 0x31A5E4u;
            goto label_31a5e4;
        }
    }
    ctx->pc = 0x31A4E0u;
label_31a4e0:
    // 0x31a4e0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31a4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31a4e4: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x31A4E4u;
    SET_GPR_U32(ctx, 31, 0x31A4ECu);
    ctx->pc = 0x31A4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A4E4u;
    // 0x31a4e8: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x31A4E4u, 0x31A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A4ECu;
label_31a4ec:
    // 0x31a4ec: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x31A4ECu;
    {
        const bool branch_taken_0x31a4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a4ec) {
            ctx->pc = 0x31A558u;
            goto label_31a558;
        }
    }
    ctx->pc = 0x31A4F4u;
    // 0x31a4f4: 0x16400018  bnez        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x31A4F4u;
    {
        const bool branch_taken_0x31a4f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a4f4) {
            ctx->pc = 0x31A558u;
            goto label_31a558;
        }
    }
    ctx->pc = 0x31A4FCu;
    // 0x31a4fc: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31A4FCu;
    SET_GPR_U32(ctx, 31, 0x31A504u);
    ctx->pc = 0x31A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A4FCu;
    // 0x31a500: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31A4FCu, 0x31A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A504u;
label_31a504:
    // 0x31a504: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31a504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a508: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31A508u;
    SET_GPR_U32(ctx, 31, 0x31A510u);
    ctx->pc = 0x31A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A508u;
    // 0x31a50c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31A508u, 0x31A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A510u;
label_31a510:
    // 0x31a510: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x31a510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x31a514: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x31A514u;
    {
        const bool branch_taken_0x31a514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a514) {
            ctx->pc = 0x31A558u;
            goto label_31a558;
        }
    }
    ctx->pc = 0x31A51Cu;
    // 0x31a51c: 0x12c0000e  beqz        $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x31A51Cu;
    {
        const bool branch_taken_0x31a51c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a51c) {
            ctx->pc = 0x31A558u;
            goto label_31a558;
        }
    }
    ctx->pc = 0x31A524u;
    // 0x31a524: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x31a524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x31a528: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x31a528u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x31a52c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31a52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a530: 0x24a5c820  addiu       $a1, $a1, -0x37E0
    ctx->pc = 0x31a530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952992));
    // 0x31a534: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x31A534u;
    SET_GPR_U32(ctx, 31, 0x31A53Cu);
    ctx->pc = 0x31A538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A534u;
    // 0x31a538: 0x24c66800  addiu       $a2, $a2, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x31A534u, 0x31A53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A53Cu;
label_31a53c:
    // 0x31a53c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31a53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a540: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x31A540u;
    SET_GPR_U32(ctx, 31, 0x31A548u);
    ctx->pc = 0x31A544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A540u;
    // 0x31a544: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x31A540u, 0x31A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A548u;
label_31a548:
    // 0x31a548: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x31A548u;
    {
        const bool branch_taken_0x31a548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A548u;
        // 0x31a54c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a548) {
            ctx->pc = 0x31A638u;
            goto label_31a638;
        }
    }
    ctx->pc = 0x31A550u;
label_31a550:
    // 0x31a550: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x31A550u;
    SET_GPR_U32(ctx, 31, 0x31A558u);
    ctx->pc = 0x31A554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A550u;
    // 0x31a554: 0x34440018  ori         $a0, $v0, 0x18 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x31A550u, 0x31A558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A558u;
label_31a558:
    // 0x31a558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31a558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31a55c: 0x16420017  bne         $s2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x31A55Cu;
    {
        const bool branch_taken_0x31a55c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x31a55c) {
            ctx->pc = 0x31A5BCu;
            goto label_31a5bc;
        }
    }
    ctx->pc = 0x31A564u;
    // 0x31a564: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x31a564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x31a568: 0x329100ff  andi        $s1, $s4, 0xFF
    ctx->pc = 0x31a568u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x31a56c: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x31A56Cu;
    SET_GPR_U32(ctx, 31, 0x31A574u);
    ctx->pc = 0x31A570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A56Cu;
    // 0x31a570: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x31A56Cu, 0x31A574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A574u;
label_31a574:
    // 0x31a574: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x31A574u;
    {
        const bool branch_taken_0x31a574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a574) {
            ctx->pc = 0x31A5BCu;
            goto label_31a5bc;
        }
    }
    ctx->pc = 0x31A57Cu;
    // 0x31a57c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x31a57cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x31a580: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31a580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31a584: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31a584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31a588: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31a588u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31a58c: 0x24a59120  addiu       $a1, $a1, -0x6EE0
    ctx->pc = 0x31a58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938912));
    // 0x31a590: 0x3444004c  ori         $a0, $v0, 0x4C
    ctx->pc = 0x31a590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)76);
    // 0x31a594: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x31A594u;
    SET_GPR_U32(ctx, 31, 0x31A59Cu);
    ctx->pc = 0x31A598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A594u;
    // 0x31a598: 0x24e76800  addiu       $a3, $a3, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x31A594u, 0x31A59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A59Cu;
label_31a59c:
    // 0x31a59c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31a59cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a5a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x31a5a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a5a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31a5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a5a8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x31A5A8u;
    SET_GPR_U32(ctx, 31, 0x31A5B0u);
    ctx->pc = 0x31A5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A5A8u;
    // 0x31a5ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x31A5A8u, 0x31A5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A5B0u;
label_31a5b0:
    // 0x31a5b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31a5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a5b4: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x31A5B4u;
    SET_GPR_U32(ctx, 31, 0x31A5BCu);
    ctx->pc = 0x31A5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A5B4u;
    // 0x31a5b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x31A5B4u, 0x31A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A5BCu;
label_31a5bc:
    // 0x31a5bc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x31A5BCu;
    SET_GPR_U32(ctx, 31, 0x31A5C4u);
    ctx->pc = 0x31A5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A5BCu;
    // 0x31a5c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x31A5BCu, 0x31A5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A5C4u;
label_31a5c4:
    // 0x31a5c4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x31A5C4u;
    {
        const bool branch_taken_0x31a5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A5C4u;
        // 0x31a5c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a5c4) {
            ctx->pc = 0x31A638u;
            goto label_31a638;
        }
    }
    ctx->pc = 0x31A5CCu;
label_31a5cc:
    // 0x31a5cc: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x31A5CCu;
    SET_GPR_U32(ctx, 31, 0x31A5D4u);
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x31A5CCu, 0x31A5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A5D4u;
label_31a5d4:
    // 0x31a5d4: 0x1440ff38  bnez        $v0, . + 4 + (-0xC8 << 2)
    ctx->pc = 0x31A5D4u;
    {
        const bool branch_taken_0x31a5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a5d4) {
            ctx->pc = 0x31A2B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a2b8;
        }
    }
    ctx->pc = 0x31A5DCu;
    // 0x31a5dc: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x31A5DCu;
    {
        const bool branch_taken_0x31a5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A5DCu;
        // 0x31a5e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a5dc) {
            ctx->pc = 0x31A2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a2f0;
        }
    }
    ctx->pc = 0x31A5E4u;
label_31a5e4:
    // 0x31a5e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a5e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A5E8u;
    SET_GPR_U32(ctx, 31, 0x31A5F0u);
    ctx->pc = 0x31A5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A5E8u;
    // 0x31a5ec: 0x240500b7  addiu       $a1, $zero, 0xB7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A5E8u, 0x31A5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A5F0u;
label_31a5f0:
    // 0x31a5f0: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x31a5f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x31a5f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31a5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a5f8: 0x240500bc  addiu       $a1, $zero, 0xBC
    ctx->pc = 0x31a5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x31a5fc: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x31a5fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x31a600: 0x38430006  xori        $v1, $v0, 0x6
    ctx->pc = 0x31a600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x31a604: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x31a604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x31a608: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x31a608u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a60c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31a60cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31a610: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31A610u;
    SET_GPR_U32(ctx, 31, 0x31A618u);
    ctx->pc = 0x31A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A610u;
    // 0x31a614: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31A610u, 0x31A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A618u;
label_31a618:
    // 0x31a618: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x31a618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a61c: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x31a61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x31a620: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x31A620u;
    SET_GPR_U32(ctx, 31, 0x31A628u);
    ctx->pc = 0x31A624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A620u;
    // 0x31a624: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x31A620u, 0x31A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A628u;
label_31a628:
    // 0x31a628: 0x5440ffc9  bnel        $v0, $zero, . + 4 + (-0x37 << 2)
    ctx->pc = 0x31A628u;
    {
        const bool branch_taken_0x31a628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a628) {
            ctx->pc = 0x31A62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A628u;
            // 0x31a62c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a550;
        }
    }
    ctx->pc = 0x31A630u;
    // 0x31a630: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x31A630u;
    {
        const bool branch_taken_0x31a630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A630u;
        // 0x31a634: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a630) {
            ctx->pc = 0x31A4E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a4e0;
        }
    }
    ctx->pc = 0x31A638u;
label_31a638:
    // 0x31a638: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x31a638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x31a63c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x31a63cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x31a640: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x31a640u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31a644: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31a644u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31a648: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31a648u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31a64c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31a64cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31a650: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31a650u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31a654: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31a654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31a658: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31a658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31a65c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31a65cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31a660: 0x3e00008  jr          $ra
    ctx->pc = 0x31A660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A660u;
        // 0x31a664: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A668u;
    // 0x31a668: 0x0  nop
    ctx->pc = 0x31a668u;
    // NOP
    // 0x31a66c: 0x0  nop
    ctx->pc = 0x31a66cu;
    // NOP
    ctx->pc = 0x31a670u;
}
