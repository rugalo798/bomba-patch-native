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

// Function: sub_002DF650
// Address: 0x2df650 - 0x2dfea0
void sub_002DF650_0x2df650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DF650_0x2df650");
#endif

    switch (ctx->pc) {
        case 0x2df67cu: goto label_2df67c;
        case 0x2df6b8u: goto label_2df6b8;
        case 0x2df6c4u: goto label_2df6c4;
        case 0x2df6ccu: goto label_2df6cc;
        case 0x2df6d4u: goto label_2df6d4;
        case 0x2df6f0u: goto label_2df6f0;
        case 0x2df724u: goto label_2df724;
        case 0x2df734u: goto label_2df734;
        case 0x2df73cu: goto label_2df73c;
        case 0x2df748u: goto label_2df748;
        case 0x2df770u: goto label_2df770;
        case 0x2df778u: goto label_2df778;
        case 0x2df784u: goto label_2df784;
        case 0x2df78cu: goto label_2df78c;
        case 0x2df798u: goto label_2df798;
        case 0x2df7a0u: goto label_2df7a0;
        case 0x2df7a8u: goto label_2df7a8;
        case 0x2df7c4u: goto label_2df7c4;
        case 0x2df7f8u: goto label_2df7f8;
        case 0x2df808u: goto label_2df808;
        case 0x2df810u: goto label_2df810;
        case 0x2df81cu: goto label_2df81c;
        case 0x2df844u: goto label_2df844;
        case 0x2df84cu: goto label_2df84c;
        case 0x2df858u: goto label_2df858;
        case 0x2df860u: goto label_2df860;
        case 0x2df868u: goto label_2df868;
        case 0x2df870u: goto label_2df870;
        case 0x2df88cu: goto label_2df88c;
        case 0x2df8c0u: goto label_2df8c0;
        case 0x2df8d0u: goto label_2df8d0;
        case 0x2df8d8u: goto label_2df8d8;
        case 0x2df8e4u: goto label_2df8e4;
        case 0x2df90cu: goto label_2df90c;
        case 0x2df914u: goto label_2df914;
        case 0x2df920u: goto label_2df920;
        case 0x2df928u: goto label_2df928;
        case 0x2df930u: goto label_2df930;
        case 0x2df938u: goto label_2df938;
        case 0x2df954u: goto label_2df954;
        case 0x2df988u: goto label_2df988;
        case 0x2df998u: goto label_2df998;
        case 0x2df9a0u: goto label_2df9a0;
        case 0x2df9acu: goto label_2df9ac;
        case 0x2df9d4u: goto label_2df9d4;
        case 0x2df9dcu: goto label_2df9dc;
        case 0x2df9e8u: goto label_2df9e8;
        case 0x2df9f0u: goto label_2df9f0;
        case 0x2dfa14u: goto label_2dfa14;
        case 0x2dfa1cu: goto label_2dfa1c;
        case 0x2dfa60u: goto label_2dfa60;
        case 0x2dfa98u: goto label_2dfa98;
        case 0x2dfaa8u: goto label_2dfaa8;
        case 0x2dfac4u: goto label_2dfac4;
        case 0x2dfac8u: goto label_2dfac8;
        case 0x2dfad8u: goto label_2dfad8;
        case 0x2dfaf4u: goto label_2dfaf4;
        case 0x2dfb00u: goto label_2dfb00;
        case 0x2dfb0cu: goto label_2dfb0c;
        case 0x2dfb18u: goto label_2dfb18;
        case 0x2dfb24u: goto label_2dfb24;
        case 0x2dfb2cu: goto label_2dfb2c;
        case 0x2dfb38u: goto label_2dfb38;
        case 0x2dfb5cu: goto label_2dfb5c;
        case 0x2dfb64u: goto label_2dfb64;
        case 0x2dfba8u: goto label_2dfba8;
        case 0x2dfbe0u: goto label_2dfbe0;
        case 0x2dfbf0u: goto label_2dfbf0;
        case 0x2dfc0cu: goto label_2dfc0c;
        case 0x2dfc10u: goto label_2dfc10;
        case 0x2dfc20u: goto label_2dfc20;
        case 0x2dfc3cu: goto label_2dfc3c;
        case 0x2dfc48u: goto label_2dfc48;
        case 0x2dfc54u: goto label_2dfc54;
        case 0x2dfc60u: goto label_2dfc60;
        case 0x2dfc6cu: goto label_2dfc6c;
        case 0x2dfc74u: goto label_2dfc74;
        case 0x2dfc80u: goto label_2dfc80;
        case 0x2dfcc4u: goto label_2dfcc4;
        case 0x2dfcfcu: goto label_2dfcfc;
        case 0x2dfd04u: goto label_2dfd04;
        case 0x2dfd10u: goto label_2dfd10;
        case 0x2dfd14u: goto label_2dfd14;
        case 0x2dfd24u: goto label_2dfd24;
        case 0x2dfd40u: goto label_2dfd40;
        case 0x2dfd44u: goto label_2dfd44;
        case 0x2dfd54u: goto label_2dfd54;
        case 0x2dfd70u: goto label_2dfd70;
        case 0x2dfd78u: goto label_2dfd78;
        case 0x2dfd80u: goto label_2dfd80;
        case 0x2dfdc4u: goto label_2dfdc4;
        case 0x2dfdfcu: goto label_2dfdfc;
        case 0x2dfe04u: goto label_2dfe04;
        case 0x2dfe10u: goto label_2dfe10;
        case 0x2dfe14u: goto label_2dfe14;
        case 0x2dfe24u: goto label_2dfe24;
        case 0x2dfe40u: goto label_2dfe40;
        case 0x2dfe44u: goto label_2dfe44;
        case 0x2dfe54u: goto label_2dfe54;
        case 0x2dfe70u: goto label_2dfe70;
        case 0x2dfe78u: goto label_2dfe78;
        case 0x2dfe80u: goto label_2dfe80;
        default: break;
    }

    ctx->pc = 0x2df650u;

    // 0x2df650: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2df650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2df654: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2df654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2df658: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2df658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2df65c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2df65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2df660: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2df660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2df664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2df664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2df668: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2df668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df66c: 0x12000204  beqz        $s0, . + 4 + (0x204 << 2)
    ctx->pc = 0x2DF66Cu;
    {
        const bool branch_taken_0x2df66c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF66Cu;
        // 0x2df670: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df66c) {
            ctx->pc = 0x2DFE80u;
            goto label_2dfe80;
        }
    }
    ctx->pc = 0x2DF674u;
    // 0x2df674: 0xc0b8290  jal         func_2E0A40
    ctx->pc = 0x2DF674u;
    SET_GPR_U32(ctx, 31, 0x2DF67Cu);
    ctx->pc = 0x2E0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0A40u, 0x2DF674u, 0x2DF67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF67Cu;
label_2df67c:
    // 0x2df67c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x2df67cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2df680: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2df680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2df684: 0x108300a8  beq         $a0, $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x2DF684u;
    {
        const bool branch_taken_0x2df684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2df684) {
            ctx->pc = 0x2DF928u;
            goto label_2df928;
        }
    }
    ctx->pc = 0x2DF68Cu;
    // 0x2df68c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2df68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2df690: 0x10830073  beq         $a0, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x2DF690u;
    {
        const bool branch_taken_0x2df690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2df690) {
            ctx->pc = 0x2DF860u;
            goto label_2df860;
        }
    }
    ctx->pc = 0x2DF698u;
    // 0x2df698: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2df698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2df69c: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x2DF69Cu;
    {
        const bool branch_taken_0x2df69c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2df69c) {
            ctx->pc = 0x2DF78Cu;
            goto label_2df78c;
        }
    }
    ctx->pc = 0x2DF6A4u;
    // 0x2df6a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2df6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df6a8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DF6A8u;
    {
        const bool branch_taken_0x2df6a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2df6a8) {
            ctx->pc = 0x2DF6B8u;
            goto label_2df6b8;
        }
    }
    ctx->pc = 0x2DF6B0u;
    // 0x2df6b0: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x2DF6B0u;
    {
        const bool branch_taken_0x2df6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df6b0) {
            ctx->pc = 0x2DF9E8u;
            goto label_2df9e8;
        }
    }
    ctx->pc = 0x2DF6B8u;
label_2df6b8:
    // 0x2df6b8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2df6b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2df6bc: 0x144000cc  bnez        $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x2DF6BCu;
    {
        const bool branch_taken_0x2df6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df6bc) {
            ctx->pc = 0x2DF9F0u;
            goto label_2df9f0;
        }
    }
    ctx->pc = 0x2DF6C4u;
label_2df6c4:
    // 0x2df6c4: 0xc0b66e8  jal         func_2D9BA0
    ctx->pc = 0x2DF6C4u;
    SET_GPR_U32(ctx, 31, 0x2DF6CCu);
    ctx->pc = 0x2DF6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF6C4u;
    // 0x2df6c8: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9BA0u, 0x2DF6C4u, 0x2DF6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF6CCu;
label_2df6cc:
    // 0x2df6cc: 0x144000d3  bnez        $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x2DF6CCu;
    {
        const bool branch_taken_0x2df6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df6cc) {
            ctx->pc = 0x2DFA1Cu;
            goto label_2dfa1c;
        }
    }
    ctx->pc = 0x2DF6D4u;
label_2df6d4:
    // 0x2df6d4: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x2df6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df6d8: 0x106001e9  beqz        $v1, . + 4 + (0x1E9 << 2)
    ctx->pc = 0x2DF6D8u;
    {
        const bool branch_taken_0x2df6d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df6d8) {
            ctx->pc = 0x2DFE80u;
            goto label_2dfe80;
        }
    }
    ctx->pc = 0x2DF6E0u;
    // 0x2df6e0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2df6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2df6e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2df6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df6e8: 0xc0b6630  jal         func_2D98C0
    ctx->pc = 0x2DF6E8u;
    SET_GPR_U32(ctx, 31, 0x2DF6F0u);
    ctx->pc = 0x2DF6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF6E8u;
    // 0x2df6ec: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D98C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D98C0u, 0x2DF6E8u, 0x2DF6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF6F0u;
label_2df6f0:
    // 0x2df6f0: 0x27a30098  addiu       $v1, $sp, 0x98
    ctx->pc = 0x2df6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2df6f4: 0x27a2009c  addiu       $v0, $sp, 0x9C
    ctx->pc = 0x2df6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2df6f8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2df6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2df6fc: 0x27b100bc  addiu       $s1, $sp, 0xBC
    ctx->pc = 0x2df6fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x2df700: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2df700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2df704: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2df704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2df708: 0xe7a100b8  swc1        $f1, 0xB8($sp)
    ctx->pc = 0x2df708u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x2df70c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2df70cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2df710: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2df710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2df714: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2df714u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2df718: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df71c: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DF71Cu;
    SET_GPR_U32(ctx, 31, 0x2DF724u);
    ctx->pc = 0x2DF720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF71Cu;
    // 0x2df720: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DF71Cu, 0x2DF724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF724u;
label_2df724:
    // 0x2df724: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2df728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df72c: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2DF72Cu;
    SET_GPR_U32(ctx, 31, 0x2DF734u);
    ctx->pc = 0x2DF730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF72Cu;
    // 0x2df730: 0x27a600b8  addiu       $a2, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2DF72Cu, 0x2DF734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF734u;
label_2df734:
    // 0x2df734: 0xc0b65f0  jal         func_2D97C0
    ctx->pc = 0x2DF734u;
    SET_GPR_U32(ctx, 31, 0x2DF73Cu);
    ctx->pc = 0x2DF738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF734u;
    // 0x2df738: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97C0u, 0x2DF734u, 0x2DF73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF73Cu;
label_2df73c:
    // 0x2df73c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2df73cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2df740: 0xc0b65e8  jal         func_2D97A0
    ctx->pc = 0x2DF740u;
    SET_GPR_U32(ctx, 31, 0x2DF748u);
    ctx->pc = 0x2DF744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF740u;
    // 0x2df744: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97A0u, 0x2DF740u, 0x2DF748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF748u;
label_2df748:
    // 0x2df748: 0x0  nop
    ctx->pc = 0x2df748u;
    // NOP
    // 0x2df74c: 0x0  nop
    ctx->pc = 0x2df74cu;
    // NOP
    // 0x2df750: 0x4600a043  div.s       $f1, $f20, $f0
    ctx->pc = 0x2df750u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x2df754: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2df754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df758: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2df758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2df75c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2df75cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2df760: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2df760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2df764: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df768: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2DF768u;
    SET_GPR_U32(ctx, 31, 0x2DF770u);
    ctx->pc = 0x2DF76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF768u;
    // 0x2df76c: 0x27a600b8  addiu       $a2, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2DF768u, 0x2DF770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF770u;
label_2df770:
    // 0x2df770: 0xc0b65d8  jal         func_2D9760
    ctx->pc = 0x2DF770u;
    SET_GPR_U32(ctx, 31, 0x2DF778u);
    ctx->pc = 0x2DF774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF770u;
    // 0x2df774: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9760u, 0x2DF770u, 0x2DF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF778u;
label_2df778:
    // 0x2df778: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df77c: 0xc07a354  jal         func_1E8D50
    ctx->pc = 0x2DF77Cu;
    SET_GPR_U32(ctx, 31, 0x2DF784u);
    ctx->pc = 0x2DF780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF77Cu;
    // 0x2df780: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8D50u, 0x2DF77Cu, 0x2DF784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF784u;
label_2df784:
    // 0x2df784: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x2DF784u;
    {
        const bool branch_taken_0x2df784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df784) {
            ctx->pc = 0x2DF9E8u;
            goto label_2df9e8;
        }
    }
    ctx->pc = 0x2DF78Cu;
label_2df78c:
    // 0x2df78c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2df78cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2df790: 0x144000e9  bnez        $v0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x2DF790u;
    {
        const bool branch_taken_0x2df790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df790) {
            ctx->pc = 0x2DFB38u;
            goto label_2dfb38;
        }
    }
    ctx->pc = 0x2DF798u;
label_2df798:
    // 0x2df798: 0xc0b66a8  jal         func_2D9AA0
    ctx->pc = 0x2DF798u;
    SET_GPR_U32(ctx, 31, 0x2DF7A0u);
    ctx->pc = 0x2DF79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF798u;
    // 0x2df79c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9AA0u, 0x2DF798u, 0x2DF7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF7A0u;
label_2df7a0:
    // 0x2df7a0: 0x144000f0  bnez        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x2DF7A0u;
    {
        const bool branch_taken_0x2df7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df7a0) {
            ctx->pc = 0x2DFB64u;
            goto label_2dfb64;
        }
    }
    ctx->pc = 0x2DF7A8u;
label_2df7a8:
    // 0x2df7a8: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x2df7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df7ac: 0x106001b4  beqz        $v1, . + 4 + (0x1B4 << 2)
    ctx->pc = 0x2DF7ACu;
    {
        const bool branch_taken_0x2df7ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df7ac) {
            ctx->pc = 0x2DFE80u;
            goto label_2dfe80;
        }
    }
    ctx->pc = 0x2DF7B4u;
    // 0x2df7b4: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2df7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2df7b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2df7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df7bc: 0xc0b6630  jal         func_2D98C0
    ctx->pc = 0x2DF7BCu;
    SET_GPR_U32(ctx, 31, 0x2DF7C4u);
    ctx->pc = 0x2DF7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF7BCu;
    // 0x2df7c0: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D98C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D98C0u, 0x2DF7BCu, 0x2DF7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF7C4u;
label_2df7c4:
    // 0x2df7c4: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x2df7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2df7c8: 0x27a2008c  addiu       $v0, $sp, 0x8C
    ctx->pc = 0x2df7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2df7cc: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2df7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2df7d0: 0x27b100b4  addiu       $s1, $sp, 0xB4
    ctx->pc = 0x2df7d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x2df7d4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2df7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2df7d8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2df7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2df7dc: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x2df7dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2df7e0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2df7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2df7e4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2df7e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2df7e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2df7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2df7ec: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df7f0: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DF7F0u;
    SET_GPR_U32(ctx, 31, 0x2DF7F8u);
    ctx->pc = 0x2DF7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF7F0u;
    // 0x2df7f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DF7F0u, 0x2DF7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF7F8u;
label_2df7f8:
    // 0x2df7f8: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df7fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2df7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df800: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2DF800u;
    SET_GPR_U32(ctx, 31, 0x2DF808u);
    ctx->pc = 0x2DF804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF800u;
    // 0x2df804: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2DF800u, 0x2DF808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF808u;
label_2df808:
    // 0x2df808: 0xc0b65f0  jal         func_2D97C0
    ctx->pc = 0x2DF808u;
    SET_GPR_U32(ctx, 31, 0x2DF810u);
    ctx->pc = 0x2DF80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF808u;
    // 0x2df80c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97C0u, 0x2DF808u, 0x2DF810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF810u;
label_2df810:
    // 0x2df810: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2df810u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2df814: 0xc0b65e8  jal         func_2D97A0
    ctx->pc = 0x2DF814u;
    SET_GPR_U32(ctx, 31, 0x2DF81Cu);
    ctx->pc = 0x2DF818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF814u;
    // 0x2df818: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97A0u, 0x2DF814u, 0x2DF81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF81Cu;
label_2df81c:
    // 0x2df81c: 0x0  nop
    ctx->pc = 0x2df81cu;
    // NOP
    // 0x2df820: 0x0  nop
    ctx->pc = 0x2df820u;
    // NOP
    // 0x2df824: 0x4600a043  div.s       $f1, $f20, $f0
    ctx->pc = 0x2df824u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x2df828: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2df828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df82c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2df82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2df830: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2df830u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2df834: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2df834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2df838: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df83c: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2DF83Cu;
    SET_GPR_U32(ctx, 31, 0x2DF844u);
    ctx->pc = 0x2DF840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF83Cu;
    // 0x2df840: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2DF83Cu, 0x2DF844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF844u;
label_2df844:
    // 0x2df844: 0xc0b65d8  jal         func_2D9760
    ctx->pc = 0x2DF844u;
    SET_GPR_U32(ctx, 31, 0x2DF84Cu);
    ctx->pc = 0x2DF848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF844u;
    // 0x2df848: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9760u, 0x2DF844u, 0x2DF84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF84Cu;
label_2df84c:
    // 0x2df84c: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df850: 0xc07a354  jal         func_1E8D50
    ctx->pc = 0x2DF850u;
    SET_GPR_U32(ctx, 31, 0x2DF858u);
    ctx->pc = 0x2DF854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF850u;
    // 0x2df854: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8D50u, 0x2DF850u, 0x2DF858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF858u;
label_2df858:
    // 0x2df858: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x2DF858u;
    {
        const bool branch_taken_0x2df858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df858) {
            ctx->pc = 0x2DF9E8u;
            goto label_2df9e8;
        }
    }
    ctx->pc = 0x2DF860u;
label_2df860:
    // 0x2df860: 0xc0b66d4  jal         func_2D9B50
    ctx->pc = 0x2DF860u;
    SET_GPR_U32(ctx, 31, 0x2DF868u);
    ctx->pc = 0x2DF864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF860u;
    // 0x2df864: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9B50u, 0x2DF860u, 0x2DF868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF868u;
label_2df868:
    // 0x2df868: 0x14400105  bnez        $v0, . + 4 + (0x105 << 2)
    ctx->pc = 0x2DF868u;
    {
        const bool branch_taken_0x2df868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df868) {
            ctx->pc = 0x2DFC80u;
            goto label_2dfc80;
        }
    }
    ctx->pc = 0x2DF870u;
label_2df870:
    // 0x2df870: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x2df870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df874: 0x10600182  beqz        $v1, . + 4 + (0x182 << 2)
    ctx->pc = 0x2DF874u;
    {
        const bool branch_taken_0x2df874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df874) {
            ctx->pc = 0x2DFE80u;
            goto label_2dfe80;
        }
    }
    ctx->pc = 0x2DF87Cu;
    // 0x2df87c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2df87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2df880: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2df880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df884: 0xc0b6630  jal         func_2D98C0
    ctx->pc = 0x2DF884u;
    SET_GPR_U32(ctx, 31, 0x2DF88Cu);
    ctx->pc = 0x2DF888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF884u;
    // 0x2df888: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D98C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D98C0u, 0x2DF884u, 0x2DF88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF88Cu;
label_2df88c:
    // 0x2df88c: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x2df88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2df890: 0x27a2007c  addiu       $v0, $sp, 0x7C
    ctx->pc = 0x2df890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2df894: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2df894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2df898: 0x27b100ac  addiu       $s1, $sp, 0xAC
    ctx->pc = 0x2df898u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2df89c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2df89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2df8a0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2df8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2df8a4: 0xe7a100a8  swc1        $f1, 0xA8($sp)
    ctx->pc = 0x2df8a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x2df8a8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2df8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2df8ac: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2df8acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2df8b0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2df8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2df8b4: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df8b8: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DF8B8u;
    SET_GPR_U32(ctx, 31, 0x2DF8C0u);
    ctx->pc = 0x2DF8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF8B8u;
    // 0x2df8bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DF8B8u, 0x2DF8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF8C0u;
label_2df8c0:
    // 0x2df8c0: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df8c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2df8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df8c8: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2DF8C8u;
    SET_GPR_U32(ctx, 31, 0x2DF8D0u);
    ctx->pc = 0x2DF8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF8C8u;
    // 0x2df8cc: 0x27a600a8  addiu       $a2, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2DF8C8u, 0x2DF8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF8D0u;
label_2df8d0:
    // 0x2df8d0: 0xc0b65f0  jal         func_2D97C0
    ctx->pc = 0x2DF8D0u;
    SET_GPR_U32(ctx, 31, 0x2DF8D8u);
    ctx->pc = 0x2DF8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF8D0u;
    // 0x2df8d4: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97C0u, 0x2DF8D0u, 0x2DF8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF8D8u;
label_2df8d8:
    // 0x2df8d8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2df8d8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2df8dc: 0xc0b65e8  jal         func_2D97A0
    ctx->pc = 0x2DF8DCu;
    SET_GPR_U32(ctx, 31, 0x2DF8E4u);
    ctx->pc = 0x2DF8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF8DCu;
    // 0x2df8e0: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97A0u, 0x2DF8DCu, 0x2DF8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF8E4u;
label_2df8e4:
    // 0x2df8e4: 0x0  nop
    ctx->pc = 0x2df8e4u;
    // NOP
    // 0x2df8e8: 0x0  nop
    ctx->pc = 0x2df8e8u;
    // NOP
    // 0x2df8ec: 0x4600a043  div.s       $f1, $f20, $f0
    ctx->pc = 0x2df8ecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x2df8f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2df8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df8f4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2df8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2df8f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2df8f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2df8fc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2df8fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2df900: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df904: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2DF904u;
    SET_GPR_U32(ctx, 31, 0x2DF90Cu);
    ctx->pc = 0x2DF908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF904u;
    // 0x2df908: 0x27a600a8  addiu       $a2, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2DF904u, 0x2DF90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF90Cu;
label_2df90c:
    // 0x2df90c: 0xc0b65d8  jal         func_2D9760
    ctx->pc = 0x2DF90Cu;
    SET_GPR_U32(ctx, 31, 0x2DF914u);
    ctx->pc = 0x2DF910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF90Cu;
    // 0x2df910: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9760u, 0x2DF90Cu, 0x2DF914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF914u;
label_2df914:
    // 0x2df914: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df918: 0xc07a354  jal         func_1E8D50
    ctx->pc = 0x2DF918u;
    SET_GPR_U32(ctx, 31, 0x2DF920u);
    ctx->pc = 0x2DF91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF918u;
    // 0x2df91c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8D50u, 0x2DF918u, 0x2DF920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF920u;
label_2df920:
    // 0x2df920: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2DF920u;
    {
        const bool branch_taken_0x2df920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df920) {
            ctx->pc = 0x2DF9E8u;
            goto label_2df9e8;
        }
    }
    ctx->pc = 0x2DF928u;
label_2df928:
    // 0x2df928: 0xc0b6694  jal         func_2D9A50
    ctx->pc = 0x2DF928u;
    SET_GPR_U32(ctx, 31, 0x2DF930u);
    ctx->pc = 0x2DF92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF928u;
    // 0x2df92c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9A50u, 0x2DF928u, 0x2DF930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF930u;
label_2df930:
    // 0x2df930: 0x14400113  bnez        $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x2DF930u;
    {
        const bool branch_taken_0x2df930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df930) {
            ctx->pc = 0x2DFD80u;
            goto label_2dfd80;
        }
    }
    ctx->pc = 0x2DF938u;
label_2df938:
    // 0x2df938: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x2df938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df93c: 0x10600150  beqz        $v1, . + 4 + (0x150 << 2)
    ctx->pc = 0x2DF93Cu;
    {
        const bool branch_taken_0x2df93c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df93c) {
            ctx->pc = 0x2DFE80u;
            goto label_2dfe80;
        }
    }
    ctx->pc = 0x2DF944u;
    // 0x2df944: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2df944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2df948: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2df948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df94c: 0xc0b6630  jal         func_2D98C0
    ctx->pc = 0x2DF94Cu;
    SET_GPR_U32(ctx, 31, 0x2DF954u);
    ctx->pc = 0x2DF950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF94Cu;
    // 0x2df950: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D98C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D98C0u, 0x2DF94Cu, 0x2DF954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF954u;
label_2df954:
    // 0x2df954: 0x27a30068  addiu       $v1, $sp, 0x68
    ctx->pc = 0x2df954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2df958: 0x27a2006c  addiu       $v0, $sp, 0x6C
    ctx->pc = 0x2df958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2df95c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2df95cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2df960: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x2df960u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2df964: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2df964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2df968: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2df968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2df96c: 0xe7a100a0  swc1        $f1, 0xA0($sp)
    ctx->pc = 0x2df96cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x2df970: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2df970u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2df974: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2df974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2df978: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2df978u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2df97c: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df980: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DF980u;
    SET_GPR_U32(ctx, 31, 0x2DF988u);
    ctx->pc = 0x2DF984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF980u;
    // 0x2df984: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DF980u, 0x2DF988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF988u;
label_2df988:
    // 0x2df988: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df98c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2df98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df990: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2DF990u;
    SET_GPR_U32(ctx, 31, 0x2DF998u);
    ctx->pc = 0x2DF994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF990u;
    // 0x2df994: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2DF990u, 0x2DF998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF998u;
label_2df998:
    // 0x2df998: 0xc0b65f0  jal         func_2D97C0
    ctx->pc = 0x2DF998u;
    SET_GPR_U32(ctx, 31, 0x2DF9A0u);
    ctx->pc = 0x2DF99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF998u;
    // 0x2df99c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97C0u, 0x2DF998u, 0x2DF9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF9A0u;
label_2df9a0:
    // 0x2df9a0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2df9a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2df9a4: 0xc0b65e8  jal         func_2D97A0
    ctx->pc = 0x2DF9A4u;
    SET_GPR_U32(ctx, 31, 0x2DF9ACu);
    ctx->pc = 0x2DF9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF9A4u;
    // 0x2df9a8: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97A0u, 0x2DF9A4u, 0x2DF9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF9ACu;
label_2df9ac:
    // 0x2df9ac: 0x0  nop
    ctx->pc = 0x2df9acu;
    // NOP
    // 0x2df9b0: 0x0  nop
    ctx->pc = 0x2df9b0u;
    // NOP
    // 0x2df9b4: 0x4600a043  div.s       $f1, $f20, $f0
    ctx->pc = 0x2df9b4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x2df9b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2df9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df9bc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2df9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2df9c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2df9c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2df9c4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2df9c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2df9c8: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df9cc: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2DF9CCu;
    SET_GPR_U32(ctx, 31, 0x2DF9D4u);
    ctx->pc = 0x2DF9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF9CCu;
    // 0x2df9d0: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2DF9CCu, 0x2DF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF9D4u;
label_2df9d4:
    // 0x2df9d4: 0xc0b65d8  jal         func_2D9760
    ctx->pc = 0x2DF9D4u;
    SET_GPR_U32(ctx, 31, 0x2DF9DCu);
    ctx->pc = 0x2DF9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF9D4u;
    // 0x2df9d8: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9760u, 0x2DF9D4u, 0x2DF9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF9DCu;
label_2df9dc:
    // 0x2df9dc: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x2df9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x2df9e0: 0xc07a354  jal         func_1E8D50
    ctx->pc = 0x2DF9E0u;
    SET_GPR_U32(ctx, 31, 0x2DF9E8u);
    ctx->pc = 0x2DF9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF9E0u;
    // 0x2df9e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8D50u, 0x2DF9E0u, 0x2DF9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF9E8u;
label_2df9e8:
    // 0x2df9e8: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x2DF9E8u;
    {
        const bool branch_taken_0x2df9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF9E8u;
        // 0x2df9ec: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df9e8) {
            ctx->pc = 0x2DFE84u;
            goto label_2dfe84;
        }
    }
    ctx->pc = 0x2DF9F0u;
label_2df9f0:
    // 0x2df9f0: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x2df9f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2df9f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2df9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2df9f8: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DF9F8u;
    {
        const bool branch_taken_0x2df9f8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF9F8u;
        // 0x2df9fc: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df9f8) {
            ctx->pc = 0x2DFA0Cu;
            goto label_2dfa0c;
        }
    }
    ctx->pc = 0x2DFA00u;
    // 0x2dfa00: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFA00u;
    {
        const bool branch_taken_0x2dfa00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfa00) {
            ctx->pc = 0x2DFA0Cu;
            goto label_2dfa0c;
        }
    }
    ctx->pc = 0x2DFA08u;
    // 0x2dfa08: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x2dfa08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
label_2dfa0c:
    // 0x2dfa0c: 0xc0b81dc  jal         func_2E0770
    ctx->pc = 0x2DFA0Cu;
    SET_GPR_U32(ctx, 31, 0x2DFA14u);
    ctx->pc = 0x2DFA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFA0Cu;
    // 0x2dfa10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0770u, 0x2DFA0Cu, 0x2DFA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFA14u;
label_2dfa14:
    // 0x2dfa14: 0x1000ff2b  b           . + 4 + (-0xD5 << 2)
    ctx->pc = 0x2DFA14u;
    {
        const bool branch_taken_0x2dfa14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA14u;
        // 0x2dfa18: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfa14) {
            ctx->pc = 0x2DF6C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df6c4;
        }
    }
    ctx->pc = 0x2DFA1Cu;
label_2dfa1c:
    // 0x2dfa1c: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x2dfa1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2dfa20: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2dfa20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dfa24: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFA24u;
    {
        const bool branch_taken_0x2dfa24 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA24u;
        // 0x2dfa28: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfa24) {
            ctx->pc = 0x2DFA38u;
            goto label_2dfa38;
        }
    }
    ctx->pc = 0x2DFA2Cu;
    // 0x2dfa2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFA2Cu;
    {
        const bool branch_taken_0x2dfa2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfa2c) {
            ctx->pc = 0x2DFA38u;
            goto label_2dfa38;
        }
    }
    ctx->pc = 0x2DFA34u;
    // 0x2dfa34: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dfa34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dfa38:
    // 0x2dfa38: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x2dfa38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dfa3c: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x2dfa3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2dfa40: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2dfa40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2dfa44: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2dfa44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2dfa48: 0x245100b8  addiu       $s1, $v0, 0xB8
    ctx->pc = 0x2dfa48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 184));
    // 0x2dfa4c: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x2dfa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
    // 0x2dfa50: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x2dfa50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2dfa54: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2DFA54u;
    {
        const bool branch_taken_0x2dfa54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA54u;
        // 0x2dfa58: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfa54) {
            ctx->pc = 0x2DFAC4u;
            goto label_2dfac4;
        }
    }
    ctx->pc = 0x2DFA5Cu;
    // 0x2dfa5c: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x2dfa5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_2dfa60:
    // 0x2dfa60: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2dfa60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dfa64: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFA64u;
    {
        const bool branch_taken_0x2dfa64 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DFA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA64u;
        // 0x2dfa68: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfa64) {
            ctx->pc = 0x2DFA78u;
            goto label_2dfa78;
        }
    }
    ctx->pc = 0x2DFA6Cu;
    // 0x2dfa6c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFA6Cu;
    {
        const bool branch_taken_0x2dfa6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfa6c) {
            ctx->pc = 0x2DFA78u;
            goto label_2dfa78;
        }
    }
    ctx->pc = 0x2DFA74u;
    // 0x2dfa74: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dfa74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dfa78:
    // 0x2dfa78: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2dfa78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2dfa7c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2dfa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2dfa80: 0x245100b8  addiu       $s1, $v0, 0xB8
    ctx->pc = 0x2dfa80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 184));
    // 0x2dfa84: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x2dfa84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
    // 0x2dfa88: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2dfa88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2dfa8c: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x2DFA8Cu;
    {
        const bool branch_taken_0x2dfa8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA8Cu;
        // 0x2dfa90: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfa8c) {
            ctx->pc = 0x2DFAF4u;
            goto label_2dfaf4;
        }
    }
    ctx->pc = 0x2DFA94u;
    // 0x2dfa94: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dfa94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfa98:
    // 0x2dfa98: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfa98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2dfa9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dfa9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dfaa0: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DFAA0u;
    SET_GPR_U32(ctx, 31, 0x2DFAA8u);
    ctx->pc = 0x2DFAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFAA0u;
    // 0x2dfaa4: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DFAA0u, 0x2DFAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFAA8u;
label_2dfaa8:
    // 0x2dfaa8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2dfaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2dfaac: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dfaacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dfab0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2dfab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2dfab4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DFAB4u;
    {
        const bool branch_taken_0x2dfab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAB4u;
        // 0x2dfab8: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfab4) {
            ctx->pc = 0x2DFA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfa98;
        }
    }
    ctx->pc = 0x2DFABCu;
    // 0x2dfabc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2DFABCu;
    {
        const bool branch_taken_0x2dfabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFABCu;
        // 0x2dfac0: 0x8e0400a8  lw          $a0, 0xA8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfabc) {
            ctx->pc = 0x2DFAF8u;
            goto label_2dfaf8;
        }
    }
    ctx->pc = 0x2DFAC4u;
label_2dfac4:
    // 0x2dfac4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dfac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfac8:
    // 0x2dfac8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2dfacc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dfaccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dfad0: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DFAD0u;
    SET_GPR_U32(ctx, 31, 0x2DFAD8u);
    ctx->pc = 0x2DFAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFAD0u;
    // 0x2dfad4: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DFAD0u, 0x2DFAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFAD8u;
label_2dfad8:
    // 0x2dfad8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2dfad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2dfadc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dfadcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dfae0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2dfae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2dfae4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DFAE4u;
    {
        const bool branch_taken_0x2dfae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAE4u;
        // 0x2dfae8: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfae4) {
            ctx->pc = 0x2DFAC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfac8;
        }
    }
    ctx->pc = 0x2DFAECu;
    // 0x2dfaec: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2DFAECu;
    {
        const bool branch_taken_0x2dfaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFAECu;
        // 0x2dfaf0: 0x82020005  lb          $v0, 0x5($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfaec) {
            ctx->pc = 0x2DFA60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfa60;
        }
    }
    ctx->pc = 0x2DFAF4u;
label_2dfaf4:
    // 0x2dfaf4: 0x8e0400a8  lw          $a0, 0xA8($s0)
    ctx->pc = 0x2dfaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
label_2dfaf8:
    // 0x2dfaf8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DFAF8u;
    SET_GPR_U32(ctx, 31, 0x2DFB00u);
    ctx->pc = 0x2DFAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFAF8u;
    // 0x2dfafc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DFAF8u, 0x2DFB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFB00u;
label_2dfb00:
    // 0x2dfb00: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2dfb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2dfb04: 0xc0b6950  jal         func_2DA540
    ctx->pc = 0x2DFB04u;
    SET_GPR_U32(ctx, 31, 0x2DFB0Cu);
    ctx->pc = 0x2DFB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFB04u;
    // 0x2dfb08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA540u, 0x2DFB04u, 0x2DFB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFB0Cu;
label_2dfb0c:
    // 0x2dfb0c: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x2dfb0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2dfb10: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFB10u;
    {
        const bool branch_taken_0x2dfb10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfb10) {
            ctx->pc = 0x2DFB24u;
            goto label_2dfb24;
        }
    }
    ctx->pc = 0x2DFB18u;
label_2dfb18:
    // 0x2dfb18: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2dfb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dfb1c: 0x1000feed  b           . + 4 + (-0x113 << 2)
    ctx->pc = 0x2DFB1Cu;
    {
        const bool branch_taken_0x2dfb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB1Cu;
        // 0x2dfb20: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb1c) {
            ctx->pc = 0x2DF6D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df6d4;
        }
    }
    ctx->pc = 0x2DFB24u;
label_2dfb24:
    // 0x2dfb24: 0xc06c350  jal         func_1B0D40
    ctx->pc = 0x2DFB24u;
    SET_GPR_U32(ctx, 31, 0x2DFB2Cu);
    ctx->pc = 0x1B0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D40u, 0x2DFB24u, 0x2DFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFB2Cu;
label_2dfb2c:
    // 0x2dfb2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dfb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dfb30: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DFB30u;
    {
        const bool branch_taken_0x2dfb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB30u;
        // 0x2dfb34: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb30) {
            ctx->pc = 0x2DFB18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfb18;
        }
    }
    ctx->pc = 0x2DFB38u;
label_2dfb38:
    // 0x2dfb38: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x2dfb38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2dfb3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2dfb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dfb40: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFB40u;
    {
        const bool branch_taken_0x2dfb40 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DFB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB40u;
        // 0x2dfb44: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb40) {
            ctx->pc = 0x2DFB54u;
            goto label_2dfb54;
        }
    }
    ctx->pc = 0x2DFB48u;
    // 0x2dfb48: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFB48u;
    {
        const bool branch_taken_0x2dfb48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfb48) {
            ctx->pc = 0x2DFB54u;
            goto label_2dfb54;
        }
    }
    ctx->pc = 0x2DFB50u;
    // 0x2dfb50: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x2dfb50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
label_2dfb54:
    // 0x2dfb54: 0xc0b81dc  jal         func_2E0770
    ctx->pc = 0x2DFB54u;
    SET_GPR_U32(ctx, 31, 0x2DFB5Cu);
    ctx->pc = 0x2DFB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFB54u;
    // 0x2dfb58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0770u, 0x2DFB54u, 0x2DFB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFB5Cu;
label_2dfb5c:
    // 0x2dfb5c: 0x1000ff0e  b           . + 4 + (-0xF2 << 2)
    ctx->pc = 0x2DFB5Cu;
    {
        const bool branch_taken_0x2dfb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB5Cu;
        // 0x2dfb60: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb5c) {
            ctx->pc = 0x2DF798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df798;
        }
    }
    ctx->pc = 0x2DFB64u;
label_2dfb64:
    // 0x2dfb64: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x2dfb64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2dfb68: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2dfb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dfb6c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFB6Cu;
    {
        const bool branch_taken_0x2dfb6c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB6Cu;
        // 0x2dfb70: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb6c) {
            ctx->pc = 0x2DFB80u;
            goto label_2dfb80;
        }
    }
    ctx->pc = 0x2DFB74u;
    // 0x2dfb74: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFB74u;
    {
        const bool branch_taken_0x2dfb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfb74) {
            ctx->pc = 0x2DFB80u;
            goto label_2dfb80;
        }
    }
    ctx->pc = 0x2DFB7Cu;
    // 0x2dfb7c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dfb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dfb80:
    // 0x2dfb80: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x2dfb80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dfb84: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x2dfb84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2dfb88: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2dfb88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2dfb8c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2dfb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2dfb90: 0x245100b8  addiu       $s1, $v0, 0xB8
    ctx->pc = 0x2dfb90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 184));
    // 0x2dfb94: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x2dfb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
    // 0x2dfb98: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x2dfb98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2dfb9c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2DFB9Cu;
    {
        const bool branch_taken_0x2dfb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFB9Cu;
        // 0x2dfba0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfb9c) {
            ctx->pc = 0x2DFC0Cu;
            goto label_2dfc0c;
        }
    }
    ctx->pc = 0x2DFBA4u;
    // 0x2dfba4: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x2dfba4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_2dfba8:
    // 0x2dfba8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2dfba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2dfbac: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFBACu;
    {
        const bool branch_taken_0x2dfbac = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DFBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBACu;
        // 0x2dfbb0: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfbac) {
            ctx->pc = 0x2DFBC0u;
            goto label_2dfbc0;
        }
    }
    ctx->pc = 0x2DFBB4u;
    // 0x2dfbb4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFBB4u;
    {
        const bool branch_taken_0x2dfbb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfbb4) {
            ctx->pc = 0x2DFBC0u;
            goto label_2dfbc0;
        }
    }
    ctx->pc = 0x2DFBBCu;
    // 0x2dfbbc: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dfbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dfbc0:
    // 0x2dfbc0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2dfbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2dfbc4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2dfbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2dfbc8: 0x245100b8  addiu       $s1, $v0, 0xB8
    ctx->pc = 0x2dfbc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 184));
    // 0x2dfbcc: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x2dfbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
    // 0x2dfbd0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2dfbd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2dfbd4: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x2DFBD4u;
    {
        const bool branch_taken_0x2dfbd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBD4u;
        // 0x2dfbd8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfbd4) {
            ctx->pc = 0x2DFC3Cu;
            goto label_2dfc3c;
        }
    }
    ctx->pc = 0x2DFBDCu;
    // 0x2dfbdc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dfbdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfbe0:
    // 0x2dfbe0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2dfbe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dfbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dfbe8: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DFBE8u;
    SET_GPR_U32(ctx, 31, 0x2DFBF0u);
    ctx->pc = 0x2DFBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFBE8u;
    // 0x2dfbec: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DFBE8u, 0x2DFBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFBF0u;
label_2dfbf0:
    // 0x2dfbf0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2dfbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2dfbf4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dfbf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dfbf8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2dfbf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2dfbfc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DFBFCu;
    {
        const bool branch_taken_0x2dfbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFBFCu;
        // 0x2dfc00: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfbfc) {
            ctx->pc = 0x2DFBE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfbe0;
        }
    }
    ctx->pc = 0x2DFC04u;
    // 0x2dfc04: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2DFC04u;
    {
        const bool branch_taken_0x2dfc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC04u;
        // 0x2dfc08: 0x8e0400a8  lw          $a0, 0xA8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc04) {
            ctx->pc = 0x2DFC40u;
            goto label_2dfc40;
        }
    }
    ctx->pc = 0x2DFC0Cu;
label_2dfc0c:
    // 0x2dfc0c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dfc0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfc10:
    // 0x2dfc10: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2dfc14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dfc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dfc18: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DFC18u;
    SET_GPR_U32(ctx, 31, 0x2DFC20u);
    ctx->pc = 0x2DFC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFC18u;
    // 0x2dfc1c: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DFC18u, 0x2DFC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFC20u;
label_2dfc20:
    // 0x2dfc20: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2dfc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2dfc24: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dfc24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dfc28: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2dfc28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2dfc2c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DFC2Cu;
    {
        const bool branch_taken_0x2dfc2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC2Cu;
        // 0x2dfc30: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc2c) {
            ctx->pc = 0x2DFC10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfc10;
        }
    }
    ctx->pc = 0x2DFC34u;
    // 0x2dfc34: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2DFC34u;
    {
        const bool branch_taken_0x2dfc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC34u;
        // 0x2dfc38: 0x82020005  lb          $v0, 0x5($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc34) {
            ctx->pc = 0x2DFBA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfba8;
        }
    }
    ctx->pc = 0x2DFC3Cu;
label_2dfc3c:
    // 0x2dfc3c: 0x8e0400a8  lw          $a0, 0xA8($s0)
    ctx->pc = 0x2dfc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
label_2dfc40:
    // 0x2dfc40: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DFC40u;
    SET_GPR_U32(ctx, 31, 0x2DFC48u);
    ctx->pc = 0x2DFC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFC40u;
    // 0x2dfc44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DFC40u, 0x2DFC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFC48u;
label_2dfc48:
    // 0x2dfc48: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2dfc48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2dfc4c: 0xc0b6950  jal         func_2DA540
    ctx->pc = 0x2DFC4Cu;
    SET_GPR_U32(ctx, 31, 0x2DFC54u);
    ctx->pc = 0x2DFC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFC4Cu;
    // 0x2dfc50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA540u, 0x2DFC4Cu, 0x2DFC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFC54u;
label_2dfc54:
    // 0x2dfc54: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x2dfc54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2dfc58: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFC58u;
    {
        const bool branch_taken_0x2dfc58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfc58) {
            ctx->pc = 0x2DFC6Cu;
            goto label_2dfc6c;
        }
    }
    ctx->pc = 0x2DFC60u;
label_2dfc60:
    // 0x2dfc60: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2dfc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dfc64: 0x1000fed0  b           . + 4 + (-0x130 << 2)
    ctx->pc = 0x2DFC64u;
    {
        const bool branch_taken_0x2dfc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC64u;
        // 0x2dfc68: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc64) {
            ctx->pc = 0x2DF7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df7a8;
        }
    }
    ctx->pc = 0x2DFC6Cu;
label_2dfc6c:
    // 0x2dfc6c: 0xc06c350  jal         func_1B0D40
    ctx->pc = 0x2DFC6Cu;
    SET_GPR_U32(ctx, 31, 0x2DFC74u);
    ctx->pc = 0x1B0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D40u, 0x2DFC6Cu, 0x2DFC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFC74u;
label_2dfc74:
    // 0x2dfc74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dfc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dfc78: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DFC78u;
    {
        const bool branch_taken_0x2dfc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC78u;
        // 0x2dfc7c: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc78) {
            ctx->pc = 0x2DFC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfc60;
        }
    }
    ctx->pc = 0x2DFC80u;
label_2dfc80:
    // 0x2dfc80: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x2dfc80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2dfc84: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2dfc84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2dfc88: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFC88u;
    {
        const bool branch_taken_0x2dfc88 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2DFC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFC88u;
        // 0x2dfc8c: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfc88) {
            ctx->pc = 0x2DFC9Cu;
            goto label_2dfc9c;
        }
    }
    ctx->pc = 0x2DFC90u;
    // 0x2dfc90: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFC90u;
    {
        const bool branch_taken_0x2dfc90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfc90) {
            ctx->pc = 0x2DFC9Cu;
            goto label_2dfc9c;
        }
    }
    ctx->pc = 0x2DFC98u;
    // 0x2dfc98: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2dfc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2dfc9c:
    // 0x2dfc9c: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x2dfc9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dfca0: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x2dfca0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2dfca4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2dfca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dfca8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2dfca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2dfcac: 0x247100b8  addiu       $s1, $v1, 0xB8
    ctx->pc = 0x2dfcacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 184));
    // 0x2dfcb0: 0x8c6300bc  lw          $v1, 0xBC($v1)
    ctx->pc = 0x2dfcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
    // 0x2dfcb4: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2dfcb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2dfcb8: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2DFCB8u;
    {
        const bool branch_taken_0x2dfcb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCB8u;
        // 0x2dfcbc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfcb8) {
            ctx->pc = 0x2DFD10u;
            goto label_2dfd10;
        }
    }
    ctx->pc = 0x2DFCC0u;
    // 0x2dfcc0: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x2dfcc0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_2dfcc4:
    // 0x2dfcc4: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2dfcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2dfcc8: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFCC8u;
    {
        const bool branch_taken_0x2dfcc8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2DFCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCC8u;
        // 0x2dfccc: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfcc8) {
            ctx->pc = 0x2DFCDCu;
            goto label_2dfcdc;
        }
    }
    ctx->pc = 0x2DFCD0u;
    // 0x2dfcd0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFCD0u;
    {
        const bool branch_taken_0x2dfcd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfcd0) {
            ctx->pc = 0x2DFCDCu;
            goto label_2dfcdc;
        }
    }
    ctx->pc = 0x2DFCD8u;
    // 0x2dfcd8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2dfcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2dfcdc:
    // 0x2dfcdc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2dfcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dfce0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2dfce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2dfce4: 0x247100b8  addiu       $s1, $v1, 0xB8
    ctx->pc = 0x2dfce4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 184));
    // 0x2dfce8: 0x8c6300bc  lw          $v1, 0xBC($v1)
    ctx->pc = 0x2dfce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
    // 0x2dfcec: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2dfcecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2dfcf0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2DFCF0u;
    {
        const bool branch_taken_0x2dfcf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFCF0u;
        // 0x2dfcf4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfcf0) {
            ctx->pc = 0x2DFD40u;
            goto label_2dfd40;
        }
    }
    ctx->pc = 0x2DFCF8u;
    // 0x2dfcf8: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x2dfcf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_2dfcfc:
    // 0x2dfcfc: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2DFCFCu;
    {
        const bool branch_taken_0x2dfcfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dfcfc) {
            ctx->pc = 0x2DFD70u;
            goto label_2dfd70;
        }
    }
    ctx->pc = 0x2DFD04u;
label_2dfd04:
    // 0x2dfd04: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2dfd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2dfd08: 0x1000fed9  b           . + 4 + (-0x127 << 2)
    ctx->pc = 0x2DFD08u;
    {
        const bool branch_taken_0x2dfd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD08u;
        // 0x2dfd0c: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd08) {
            ctx->pc = 0x2DF870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df870;
        }
    }
    ctx->pc = 0x2DFD10u;
label_2dfd10:
    // 0x2dfd10: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dfd10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfd14:
    // 0x2dfd14: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfd14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2dfd18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dfd18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dfd1c: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DFD1Cu;
    SET_GPR_U32(ctx, 31, 0x2DFD24u);
    ctx->pc = 0x2DFD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFD1Cu;
    // 0x2dfd20: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DFD1Cu, 0x2DFD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFD24u;
label_2dfd24:
    // 0x2dfd24: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2dfd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2dfd28: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dfd28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dfd2c: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x2dfd2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2dfd30: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DFD30u;
    {
        const bool branch_taken_0x2dfd30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD30u;
        // 0x2dfd34: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd30) {
            ctx->pc = 0x2DFD14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfd14;
        }
    }
    ctx->pc = 0x2DFD38u;
    // 0x2dfd38: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2DFD38u;
    {
        const bool branch_taken_0x2dfd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD38u;
        // 0x2dfd3c: 0x82030005  lb          $v1, 0x5($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd38) {
            ctx->pc = 0x2DFCC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfcc4;
        }
    }
    ctx->pc = 0x2DFD40u;
label_2dfd40:
    // 0x2dfd40: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dfd40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfd44:
    // 0x2dfd44: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfd44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2dfd48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dfd48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dfd4c: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DFD4Cu;
    SET_GPR_U32(ctx, 31, 0x2DFD54u);
    ctx->pc = 0x2DFD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFD4Cu;
    // 0x2dfd50: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DFD4Cu, 0x2DFD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFD54u;
label_2dfd54:
    // 0x2dfd54: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2dfd54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2dfd58: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dfd58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dfd5c: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x2dfd5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2dfd60: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DFD60u;
    {
        const bool branch_taken_0x2dfd60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD60u;
        // 0x2dfd64: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd60) {
            ctx->pc = 0x2DFD44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfd44;
        }
    }
    ctx->pc = 0x2DFD68u;
    // 0x2dfd68: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x2DFD68u;
    {
        const bool branch_taken_0x2dfd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD68u;
        // 0x2dfd6c: 0x92030003  lbu         $v1, 0x3($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd68) {
            ctx->pc = 0x2DFCFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfcfc;
        }
    }
    ctx->pc = 0x2DFD70u;
label_2dfd70:
    // 0x2dfd70: 0xc06c34c  jal         func_1B0D30
    ctx->pc = 0x2DFD70u;
    SET_GPR_U32(ctx, 31, 0x2DFD78u);
    ctx->pc = 0x1B0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D30u, 0x2DFD70u, 0x2DFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFD78u;
label_2dfd78:
    // 0x2dfd78: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2DFD78u;
    {
        const bool branch_taken_0x2dfd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD78u;
        // 0x2dfd7c: 0xa2000003  sb          $zero, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd78) {
            ctx->pc = 0x2DFD04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfd04;
        }
    }
    ctx->pc = 0x2DFD80u;
label_2dfd80:
    // 0x2dfd80: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x2dfd80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2dfd84: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2dfd84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2dfd88: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFD88u;
    {
        const bool branch_taken_0x2dfd88 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2DFD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFD88u;
        // 0x2dfd8c: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfd88) {
            ctx->pc = 0x2DFD9Cu;
            goto label_2dfd9c;
        }
    }
    ctx->pc = 0x2DFD90u;
    // 0x2dfd90: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFD90u;
    {
        const bool branch_taken_0x2dfd90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfd90) {
            ctx->pc = 0x2DFD9Cu;
            goto label_2dfd9c;
        }
    }
    ctx->pc = 0x2DFD98u;
    // 0x2dfd98: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2dfd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2dfd9c:
    // 0x2dfd9c: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x2dfd9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x2dfda0: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x2dfda0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2dfda4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2dfda4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dfda8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2dfda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2dfdac: 0x247100b8  addiu       $s1, $v1, 0xB8
    ctx->pc = 0x2dfdacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 184));
    // 0x2dfdb0: 0x8c6300bc  lw          $v1, 0xBC($v1)
    ctx->pc = 0x2dfdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
    // 0x2dfdb4: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2dfdb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2dfdb8: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2DFDB8u;
    {
        const bool branch_taken_0x2dfdb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDB8u;
        // 0x2dfdbc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfdb8) {
            ctx->pc = 0x2DFE10u;
            goto label_2dfe10;
        }
    }
    ctx->pc = 0x2DFDC0u;
    // 0x2dfdc0: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x2dfdc0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_2dfdc4:
    // 0x2dfdc4: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2dfdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2dfdc8: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFDC8u;
    {
        const bool branch_taken_0x2dfdc8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2DFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDC8u;
        // 0x2dfdcc: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfdc8) {
            ctx->pc = 0x2DFDDCu;
            goto label_2dfddc;
        }
    }
    ctx->pc = 0x2DFDD0u;
    // 0x2dfdd0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFDD0u;
    {
        const bool branch_taken_0x2dfdd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfdd0) {
            ctx->pc = 0x2DFDDCu;
            goto label_2dfddc;
        }
    }
    ctx->pc = 0x2DFDD8u;
    // 0x2dfdd8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2dfdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2dfddc:
    // 0x2dfddc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2dfddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2dfde0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2dfde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2dfde4: 0x247100b8  addiu       $s1, $v1, 0xB8
    ctx->pc = 0x2dfde4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 184));
    // 0x2dfde8: 0x8c6300bc  lw          $v1, 0xBC($v1)
    ctx->pc = 0x2dfde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
    // 0x2dfdec: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2dfdecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2dfdf0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2DFDF0u;
    {
        const bool branch_taken_0x2dfdf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFDF0u;
        // 0x2dfdf4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfdf0) {
            ctx->pc = 0x2DFE40u;
            goto label_2dfe40;
        }
    }
    ctx->pc = 0x2DFDF8u;
    // 0x2dfdf8: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x2dfdf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_2dfdfc:
    // 0x2dfdfc: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2DFDFCu;
    {
        const bool branch_taken_0x2dfdfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dfdfc) {
            ctx->pc = 0x2DFE70u;
            goto label_2dfe70;
        }
    }
    ctx->pc = 0x2DFE04u;
label_2dfe04:
    // 0x2dfe04: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2dfe04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2dfe08: 0x1000fecb  b           . + 4 + (-0x135 << 2)
    ctx->pc = 0x2DFE08u;
    {
        const bool branch_taken_0x2dfe08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE08u;
        // 0x2dfe0c: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe08) {
            ctx->pc = 0x2DF938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df938;
        }
    }
    ctx->pc = 0x2DFE10u;
label_2dfe10:
    // 0x2dfe10: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dfe10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfe14:
    // 0x2dfe14: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfe14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2dfe18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dfe18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dfe1c: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DFE1Cu;
    SET_GPR_U32(ctx, 31, 0x2DFE24u);
    ctx->pc = 0x2DFE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFE1Cu;
    // 0x2dfe20: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DFE1Cu, 0x2DFE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFE24u;
label_2dfe24:
    // 0x2dfe24: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2dfe24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2dfe28: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dfe28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dfe2c: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x2dfe2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2dfe30: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DFE30u;
    {
        const bool branch_taken_0x2dfe30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE30u;
        // 0x2dfe34: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe30) {
            ctx->pc = 0x2DFE14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfe14;
        }
    }
    ctx->pc = 0x2DFE38u;
    // 0x2dfe38: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2DFE38u;
    {
        const bool branch_taken_0x2dfe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE38u;
        // 0x2dfe3c: 0x82030005  lb          $v1, 0x5($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe38) {
            ctx->pc = 0x2DFDC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfdc4;
        }
    }
    ctx->pc = 0x2DFE40u;
label_2dfe40:
    // 0x2dfe40: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dfe40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfe44:
    // 0x2dfe44: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dfe44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2dfe48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dfe48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dfe4c: 0xc0b6f90  jal         func_2DBE40
    ctx->pc = 0x2DFE4Cu;
    SET_GPR_U32(ctx, 31, 0x2DFE54u);
    ctx->pc = 0x2DFE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFE4Cu;
    // 0x2dfe50: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE40u, 0x2DFE4Cu, 0x2DFE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFE54u;
label_2dfe54:
    // 0x2dfe54: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2dfe54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2dfe58: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dfe58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dfe5c: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x2dfe5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2dfe60: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DFE60u;
    {
        const bool branch_taken_0x2dfe60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DFE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE60u;
        // 0x2dfe64: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe60) {
            ctx->pc = 0x2DFE44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfe44;
        }
    }
    ctx->pc = 0x2DFE68u;
    // 0x2dfe68: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x2DFE68u;
    {
        const bool branch_taken_0x2dfe68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE68u;
        // 0x2dfe6c: 0x92030003  lbu         $v1, 0x3($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe68) {
            ctx->pc = 0x2DFDFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfdfc;
        }
    }
    ctx->pc = 0x2DFE70u;
label_2dfe70:
    // 0x2dfe70: 0xc06c34c  jal         func_1B0D30
    ctx->pc = 0x2DFE70u;
    SET_GPR_U32(ctx, 31, 0x2DFE78u);
    ctx->pc = 0x1B0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D30u, 0x2DFE70u, 0x2DFE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFE78u;
label_2dfe78:
    // 0x2dfe78: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2DFE78u;
    {
        const bool branch_taken_0x2dfe78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE78u;
        // 0x2dfe7c: 0xa2000003  sb          $zero, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfe78) {
            ctx->pc = 0x2DFE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dfe04;
        }
    }
    ctx->pc = 0x2DFE80u;
label_2dfe80:
    // 0x2dfe80: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2dfe80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2dfe84:
    // 0x2dfe84: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2dfe84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2dfe88: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2dfe88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2dfe8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dfe8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dfe90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2dfe90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dfe94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2dfe94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dfe98: 0x3e00008  jr          $ra
    ctx->pc = 0x2DFE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DFE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFE98u;
        // 0x2dfe9c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DFEA0u;
}
