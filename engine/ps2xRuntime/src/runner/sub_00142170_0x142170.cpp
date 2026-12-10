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

// Function: sub_00142170
// Address: 0x142170 - 0x142310
void sub_00142170_0x142170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142170_0x142170");
#endif

    switch (ctx->pc) {
        case 0x1421ccu: goto label_1421cc;
        case 0x1421d8u: goto label_1421d8;
        case 0x1421ecu: goto label_1421ec;
        case 0x1421fcu: goto label_1421fc;
        case 0x142218u: goto label_142218;
        case 0x142224u: goto label_142224;
        case 0x14223cu: goto label_14223c;
        case 0x142240u: goto label_142240;
        case 0x142258u: goto label_142258;
        case 0x14225cu: goto label_14225c;
        case 0x1422b8u: goto label_1422b8;
        case 0x1422c8u: goto label_1422c8;
        case 0x1422d0u: goto label_1422d0;
        case 0x1422d8u: goto label_1422d8;
        case 0x1422e0u: goto label_1422e0;
        case 0x1422e8u: goto label_1422e8;
        default: break;
    }

    ctx->pc = 0x142170u;

    // 0x142170: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x142170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x142174: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x142174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x142178: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x142178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x14217c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x14217cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x142180: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x142180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x142184: 0x3c026402  lui         $v0, 0x6402
    ctx->pc = 0x142184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25602 << 16));
    // 0x142188: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x142188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14218c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x14218cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x142190: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x142190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x142194: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x142194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x142198: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x142198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14219c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x14219cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1421a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1421a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1421a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1421a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1421a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1421a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1421ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1421acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1421b0: 0xffa00078  sd          $zero, 0x78($sp)
    ctx->pc = 0x1421b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 0));
    // 0x1421b4: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1421B4u;
    {
        const bool branch_taken_0x1421b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1421B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1421B4u;
        // 0x1421b8: 0xfc43a800  sd          $v1, -0x5800($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 4294944768), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1421b4) {
            ctx->pc = 0x1421CCu;
            goto label_1421cc;
        }
    }
    ctx->pc = 0x1421BCu;
    // 0x1421bc: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1421BCu;
    {
        const bool branch_taken_0x1421bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1421bc) {
            ctx->pc = 0x1421CCu;
            goto label_1421cc;
        }
    }
    ctx->pc = 0x1421C4u;
    // 0x1421c4: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1421C4u;
    {
        const bool branch_taken_0x1421c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1421C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1421C4u;
        // 0x1421c8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1421c4) {
            ctx->pc = 0x1422E8u;
            goto label_1422e8;
        }
    }
    ctx->pc = 0x1421CCu;
label_1421cc:
    // 0x1421cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1421ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1421d0: 0xc050c88  jal         func_143220
    ctx->pc = 0x1421D0u;
    SET_GPR_U32(ctx, 31, 0x1421D8u);
    ctx->pc = 0x1421D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1421D0u;
    // 0x1421d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143220u, 0x1421D0u, 0x1421D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1421D8u;
label_1421d8:
    // 0x1421d8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1421d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1421dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1421DCu;
    {
        const bool branch_taken_0x1421dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1421E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1421DCu;
        // 0x1421e0: 0xfc62a800  sd          $v0, -0x5800($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294944768), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1421dc) {
            ctx->pc = 0x1421ECu;
            goto label_1421ec;
        }
    }
    ctx->pc = 0x1421E4u;
    // 0x1421e4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1421E4u;
    {
        const bool branch_taken_0x1421e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1421E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1421E4u;
        // 0x1421e8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1421e4) {
            ctx->pc = 0x1422E8u;
            goto label_1422e8;
        }
    }
    ctx->pc = 0x1421ECu;
label_1421ec:
    // 0x1421ec: 0x52400003  beql        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1421ECu;
    {
        const bool branch_taken_0x1421ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1421ec) {
            ctx->pc = 0x1421F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1421ECu;
            // 0x1421f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1421FCu;
            goto label_1421fc;
        }
    }
    ctx->pc = 0x1421F4u;
    // 0x1421f4: 0xc050250  jal         func_140940
    ctx->pc = 0x1421F4u;
    SET_GPR_U32(ctx, 31, 0x1421FCu);
    ctx->pc = 0x1421F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1421F4u;
    // 0x1421f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1421F4u, 0x1421FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1421FCu;
label_1421fc:
    // 0x1421fc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1421fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142200: 0x12510006  beq         $s2, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x142200u;
    {
        const bool branch_taken_0x142200 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x142204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142200u;
        // 0x142204: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142200) {
            ctx->pc = 0x14221Cu;
            goto label_14221c;
        }
    }
    ctx->pc = 0x142208u;
    // 0x142208: 0x52200003  beql        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x142208u;
    {
        const bool branch_taken_0x142208 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x142208) {
            ctx->pc = 0x14220Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142208u;
            // 0x14220c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142218u;
            goto label_142218;
        }
    }
    ctx->pc = 0x142210u;
    // 0x142210: 0xc050250  jal         func_140940
    ctx->pc = 0x142210u;
    SET_GPR_U32(ctx, 31, 0x142218u);
    ctx->pc = 0x142214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142210u;
    // 0x142214: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x142210u, 0x142218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142218u;
label_142218:
    // 0x142218: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x142218u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14221c:
    // 0x14221c: 0x12a00026  beqz        $s5, . + 4 + (0x26 << 2)
    ctx->pc = 0x14221Cu;
    {
        const bool branch_taken_0x14221c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x14221c) {
            ctx->pc = 0x1422B8u;
            goto label_1422b8;
        }
    }
    ctx->pc = 0x142224u;
label_142224:
    // 0x142224: 0x12a00028  beqz        $s5, . + 4 + (0x28 << 2)
    ctx->pc = 0x142224u;
    {
        const bool branch_taken_0x142224 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x142228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142224u;
        // 0x142228: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142224) {
            ctx->pc = 0x1422C8u;
            goto label_1422c8;
        }
    }
    ctx->pc = 0x14222Cu;
    // 0x14222c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x14222cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142230: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x142230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142234: 0xc05126c  jal         func_1449B0
    ctx->pc = 0x142234u;
    SET_GPR_U32(ctx, 31, 0x14223Cu);
    ctx->pc = 0x142238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142234u;
    // 0x142238: 0x27a60078  addiu       $a2, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1449B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1449B0u, 0x142234u, 0x14223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14223Cu;
label_14223c:
    // 0x14223c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14223cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_142240:
    // 0x142240: 0x52800025  beql        $s4, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x142240u;
    {
        const bool branch_taken_0x142240 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x142240) {
            ctx->pc = 0x142244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142240u;
            // 0x142244: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1422D8u;
            goto label_1422d8;
        }
    }
    ctx->pc = 0x142248u;
    // 0x142248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x142248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14224c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x14224cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142250: 0xc05047c  jal         func_1411F0
    ctx->pc = 0x142250u;
    SET_GPR_U32(ctx, 31, 0x142258u);
    ctx->pc = 0x142254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142250u;
    // 0x142254: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1411F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411F0u, 0x142250u, 0x142258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142258u;
label_142258:
    // 0x142258: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x142258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14225c:
    // 0x14225c: 0xdfa30078  ld          $v1, 0x78($sp)
    ctx->pc = 0x14225cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x142260: 0xdfa20070  ld          $v0, 0x70($sp)
    ctx->pc = 0x142260u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x142264: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x142264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x142268: 0x1270000e  beq         $s3, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x142268u;
    {
        const bool branch_taken_0x142268 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x14226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142268u;
        // 0x14226c: 0xffa20078  sd          $v0, 0x78($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142268) {
            ctx->pc = 0x1422A4u;
            goto label_1422a4;
        }
    }
    ctx->pc = 0x142270u;
    // 0x142270: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x142270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x142274: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x142274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x142278: 0xc4638fd0  lwc1        $f3, -0x7030($v1)
    ctx->pc = 0x142278u;
    { uint32_t bits = FAST_READ32(0x358FD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14227c: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x14227cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x142280: 0xc4428fd4  lwc1        $f2, -0x702C($v0)
    ctx->pc = 0x142280u;
    { uint32_t bits = FAST_READ32(0x358FD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x142284: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x142284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x142288: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x142288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14228c: 0xc4618fd8  lwc1        $f1, -0x7028($v1)
    ctx->pc = 0x14228cu;
    { uint32_t bits = FAST_READ32(0x358FD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x142290: 0xc4408fdc  lwc1        $f0, -0x7024($v0)
    ctx->pc = 0x142290u;
    { uint32_t bits = FAST_READ32(0x358FDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x142294: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x142294u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x142298: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x142298u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x14229c: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x14229cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1422a0: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1422a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1422a4:
    // 0x1422a4: 0xdfa40078  ld          $a0, 0x78($sp)
    ctx->pc = 0x1422a4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1422a8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1422a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1422ac: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1422acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1422b0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1422B0u;
    {
        const bool branch_taken_0x1422b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1422B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1422B0u;
        // 0x1422b4: 0xfc64a800  sd          $a0, -0x5800($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294944768), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1422b0) {
            ctx->pc = 0x1422E8u;
            goto label_1422e8;
        }
    }
    ctx->pc = 0x1422B8u;
label_1422b8:
    // 0x1422b8: 0x1680ffda  bnez        $s4, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1422B8u;
    {
        const bool branch_taken_0x1422b8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1422b8) {
            ctx->pc = 0x142224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142224;
        }
    }
    ctx->pc = 0x1422C0u;
    // 0x1422c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1422C0u;
    {
        const bool branch_taken_0x1422c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1422C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1422C0u;
        // 0x1422c4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1422c0) {
            ctx->pc = 0x1422E8u;
            goto label_1422e8;
        }
    }
    ctx->pc = 0x1422C8u;
label_1422c8:
    // 0x1422c8: 0xc050c7c  jal         func_1431F0
    ctx->pc = 0x1422C8u;
    SET_GPR_U32(ctx, 31, 0x1422D0u);
    ctx->pc = 0x1422CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1422C8u;
    // 0x1422cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1431F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431F0u, 0x1422C8u, 0x1422D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1422D0u;
label_1422d0:
    // 0x1422d0: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1422D0u;
    {
        const bool branch_taken_0x1422d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1422D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1422D0u;
        // 0x1422d4: 0xffa20078  sd          $v0, 0x78($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1422d0) {
            ctx->pc = 0x142240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142240;
        }
    }
    ctx->pc = 0x1422D8u;
label_1422d8:
    // 0x1422d8: 0xc050c70  jal         func_1431C0
    ctx->pc = 0x1422D8u;
    SET_GPR_U32(ctx, 31, 0x1422E0u);
    ctx->pc = 0x1431C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431C0u, 0x1422D8u, 0x1422E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1422E0u;
label_1422e0:
    // 0x1422e0: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1422E0u;
    {
        const bool branch_taken_0x1422e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1422E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1422E0u;
        // 0x1422e4: 0xffa20070  sd          $v0, 0x70($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1422e0) {
            ctx->pc = 0x14225Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14225c;
        }
    }
    ctx->pc = 0x1422E8u;
label_1422e8:
    // 0x1422e8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1422e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1422ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1422ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1422f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1422f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1422f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1422f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1422f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1422f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1422fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1422fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x142300: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x142300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142304: 0x3e00008  jr          $ra
    ctx->pc = 0x142304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142304u;
        // 0x142308: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14230Cu;
    // 0x14230c: 0x0  nop
    ctx->pc = 0x14230cu;
    // NOP
    ctx->pc = 0x142310u;
}
