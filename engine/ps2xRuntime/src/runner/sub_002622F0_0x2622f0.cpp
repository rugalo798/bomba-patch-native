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

// Function: sub_002622F0
// Address: 0x2622f0 - 0x262a80
void sub_002622F0_0x2622f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002622F0_0x2622f0");
#endif

    switch (ctx->pc) {
        case 0x26232cu: goto label_26232c;
        case 0x26233cu: goto label_26233c;
        case 0x262388u: goto label_262388;
        case 0x2623b0u: goto label_2623b0;
        case 0x2623b8u: goto label_2623b8;
        case 0x2623ccu: goto label_2623cc;
        case 0x2623d4u: goto label_2623d4;
        case 0x2623e0u: goto label_2623e0;
        case 0x262428u: goto label_262428;
        case 0x262434u: goto label_262434;
        case 0x262454u: goto label_262454;
        case 0x262460u: goto label_262460;
        case 0x262488u: goto label_262488;
        case 0x2624b4u: goto label_2624b4;
        case 0x2624ecu: goto label_2624ec;
        case 0x2624f0u: goto label_2624f0;
        case 0x262500u: goto label_262500;
        case 0x262508u: goto label_262508;
        case 0x262510u: goto label_262510;
        case 0x26251cu: goto label_26251c;
        case 0x262588u: goto label_262588;
        case 0x262594u: goto label_262594;
        case 0x2625b4u: goto label_2625b4;
        case 0x2625c0u: goto label_2625c0;
        case 0x2625e8u: goto label_2625e8;
        case 0x262614u: goto label_262614;
        case 0x26264cu: goto label_26264c;
        case 0x262654u: goto label_262654;
        case 0x26265cu: goto label_26265c;
        case 0x262668u: goto label_262668;
        case 0x2626bcu: goto label_2626bc;
        case 0x2626c8u: goto label_2626c8;
        case 0x2626e0u: goto label_2626e0;
        case 0x262724u: goto label_262724;
        case 0x26275cu: goto label_26275c;
        case 0x2627a4u: goto label_2627a4;
        case 0x2627b0u: goto label_2627b0;
        case 0x2627c4u: goto label_2627c4;
        case 0x26280cu: goto label_26280c;
        case 0x262818u: goto label_262818;
        case 0x262824u: goto label_262824;
        case 0x262850u: goto label_262850;
        case 0x262888u: goto label_262888;
        case 0x2628dcu: goto label_2628dc;
        case 0x262914u: goto label_262914;
        case 0x262958u: goto label_262958;
        case 0x26296cu: goto label_26296c;
        case 0x2629b8u: goto label_2629b8;
        case 0x2629c8u: goto label_2629c8;
        case 0x2629d4u: goto label_2629d4;
        case 0x2629e0u: goto label_2629e0;
        case 0x2629e8u: goto label_2629e8;
        case 0x262a30u: goto label_262a30;
        case 0x262a40u: goto label_262a40;
        case 0x262a4cu: goto label_262a4c;
        case 0x262a58u: goto label_262a58;
        case 0x262a64u: goto label_262a64;
        default: break;
    }

    ctx->pc = 0x2622f0u;

    // 0x2622f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2622f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2622f4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2622f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2622f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2622f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2622fc: 0x8463d1a0  lh          $v1, -0x2E60($v1)
    ctx->pc = 0x2622fcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56D1A0u));
    // 0x262300: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x262300u;
    {
        const bool branch_taken_0x262300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x262300) {
            ctx->pc = 0x262358u;
            goto label_262358;
        }
    }
    ctx->pc = 0x262308u;
    // 0x262308: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x262308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x26230c: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x26230cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x262310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262314: 0x24a51ed0  addiu       $a1, $a1, 0x1ED0
    ctx->pc = 0x262314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7888));
    // 0x262318: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x262318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26231c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26231cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262320: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x262320u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262324: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x262324u;
    SET_GPR_U32(ctx, 31, 0x26232Cu);
    ctx->pc = 0x262328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262324u;
    // 0x262328: 0x2529a7e8  addiu       $t1, $t1, -0x5818 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294944744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x262324u, 0x26232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26232Cu;
label_26232c:
    // 0x26232c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26232cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x262330: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x262330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262334: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x262334u;
    SET_GPR_U32(ctx, 31, 0x26233Cu);
    ctx->pc = 0x262338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262334u;
    // 0x262338: 0xac62d1b0  sw          $v0, -0x2E50($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294955440), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x262334u, 0x26233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26233Cu;
label_26233c:
    // 0x26233c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26233cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262340: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x262340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x262344: 0xa464d1a0  sh          $a0, -0x2E60($v1)
    ctx->pc = 0x262344u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56D1A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56D1A0u, _value); } while (0);
    // 0x262348: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x262348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26234c: 0xa060d1a7  sb          $zero, -0x2E59($v1)
    ctx->pc = 0x26234cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1A7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56D1A7u, _value); } while (0);
    // 0x262350: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x262350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x262354: 0xa06017b7  sb          $zero, 0x17B7($v1)
    ctx->pc = 0x262354u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B7u, _value); } while (0);
label_262358:
    // 0x262358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26235c: 0x3e00008  jr          $ra
    ctx->pc = 0x26235Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26235Cu;
        // 0x262360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26235Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262364u;
    // 0x262364: 0x0  nop
    ctx->pc = 0x262364u;
    // NOP
    // 0x262368: 0x0  nop
    ctx->pc = 0x262368u;
    // NOP
    // 0x26236c: 0x0  nop
    ctx->pc = 0x26236cu;
    // NOP
    // 0x262370: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x262370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x262374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x262374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x262378: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x262378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x26237c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26237cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x262380: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x262380u;
    SET_GPR_U32(ctx, 31, 0x262388u);
    ctx->pc = 0x262384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262380u;
    // 0x262384: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x262380u, 0x262388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262388u;
label_262388:
    // 0x262388: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x262388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x26238c: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x26238cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x262390: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x262390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x262394: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x262394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x262398: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x262398u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26239c: 0x0  nop
    ctx->pc = 0x26239cu;
    // NOP
    // 0x2623a0: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x2623a0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x2623a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2623a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2623a8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2623A8u;
    {
        const bool branch_taken_0x2623a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2623a8) {
            ctx->pc = 0x2623ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2623A8u;
            // 0x2623ac: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2623B8u;
            goto label_2623b8;
        }
    }
    ctx->pc = 0x2623B0u;
label_2623b0:
    // 0x2623b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2623B0u;
    {
        const bool branch_taken_0x2623b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2623B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2623B0u;
        // 0x2623b4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2623b0) {
            ctx->pc = 0x2623D4u;
            goto label_2623d4;
        }
    }
    ctx->pc = 0x2623B8u;
label_2623b8:
    // 0x2623b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2623b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2623bc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2623bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2623c0: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x2623c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x2623c4: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x2623C4u;
    SET_GPR_U32(ctx, 31, 0x2623CCu);
    ctx->pc = 0x2623C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2623C4u;
    // 0x2623c8: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x2623C4u, 0x2623CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2623CCu;
label_2623cc:
    // 0x2623cc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2623CCu;
    {
        const bool branch_taken_0x2623cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2623cc) {
            ctx->pc = 0x2623B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2623b0;
        }
    }
    ctx->pc = 0x2623D4u;
label_2623d4:
    // 0x2623d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2623d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2623d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2623D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2623DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2623D8u;
        // 0x2623dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2623D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2623E0u;
label_2623e0:
    // 0x2623e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2623e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2623e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2623e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2623e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2623e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2623ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2623ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2623f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2623f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2623f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2623f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2623f8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2623f8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2623fc: 0x12400042  beqz        $s2, . + 4 + (0x42 << 2)
    ctx->pc = 0x2623FCu;
    {
        const bool branch_taken_0x2623fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x262400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2623FCu;
        // 0x262400: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2623fc) {
            ctx->pc = 0x262508u;
            goto label_262508;
        }
    }
    ctx->pc = 0x262404u;
    // 0x262404: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x262404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262408: 0x27b100d6  addiu       $s1, $sp, 0xD6
    ctx->pc = 0x262408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 214));
    // 0x26240c: 0x27b000d4  addiu       $s0, $sp, 0xD4
    ctx->pc = 0x26240cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x262410: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x262410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262414: 0x27a700dc  addiu       $a3, $sp, 0xDC
    ctx->pc = 0x262414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x262418: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x262418u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26241c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26241cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262420: 0xc0813c4  jal         func_204F10
    ctx->pc = 0x262420u;
    SET_GPR_U32(ctx, 31, 0x262428u);
    ctx->pc = 0x262424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262420u;
    // 0x262424: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F10u, 0x262420u, 0x262428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262428u;
label_262428:
    // 0x262428: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x262428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26242c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x26242Cu;
    SET_GPR_U32(ctx, 31, 0x262434u);
    ctx->pc = 0x262430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26242Cu;
    // 0x262430: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x26242Cu, 0x262434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262434u;
label_262434:
    // 0x262434: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x262434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x262438: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x262438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26243c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x26243cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x262440: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x262440u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x262444: 0xa7a200d0  sh          $v0, 0xD0($sp)
    ctx->pc = 0x262444u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 2));
    // 0x262448: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x262448u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x26244c: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x26244Cu;
    SET_GPR_U32(ctx, 31, 0x262454u);
    ctx->pc = 0x262450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26244Cu;
    // 0x262450: 0xa7a200d2  sh          $v0, 0xD2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 210), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x26244Cu, 0x262454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262454u;
label_262454:
    // 0x262454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x262454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262458: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x262458u;
    SET_GPR_U32(ctx, 31, 0x262460u);
    ctx->pc = 0x26245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262458u;
    // 0x26245c: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x262458u, 0x262460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262460u;
label_262460:
    // 0x262460: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x262460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x262464: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x262464u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x262468: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x262468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26246c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x26246cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x262470: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x262470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x262474: 0x0  nop
    ctx->pc = 0x262474u;
    // NOP
    // 0x262478: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x262478u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26247c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26247cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x262480: 0x45030023  bc1tl       . + 4 + (0x23 << 2)
    ctx->pc = 0x262480u;
    {
        const bool branch_taken_0x262480 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x262480) {
            ctx->pc = 0x262484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262480u;
            // 0x262484: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
            { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x262510u;
            goto label_262510;
        }
    }
    ctx->pc = 0x262488u;
label_262488:
    // 0x262488: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x262488u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26248c: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x26248cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x262490: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x262490u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x262494: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x262494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x262498: 0x0  nop
    ctx->pc = 0x262498u;
    // NOP
    // 0x26249c: 0x46800d20  cvt.s.w     $f20, $f1
    ctx->pc = 0x26249cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x2624a0: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x2624A0u;
    {
        const bool branch_taken_0x2624a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2624A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2624A0u;
        // 0x2624a4: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2624a0) {
            ctx->pc = 0x2624ECu;
            goto label_2624ec;
        }
    }
    ctx->pc = 0x2624A8u;
    // 0x2624a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2624a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2624ac: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2624ACu;
    SET_GPR_U32(ctx, 31, 0x2624B4u);
    ctx->pc = 0x2624B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2624ACu;
    // 0x2624b0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2624ACu, 0x2624B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2624B4u;
label_2624b4:
    // 0x2624b4: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x2624b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2624b8: 0x27a20054  addiu       $v0, $sp, 0x54
    ctx->pc = 0x2624b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2624bc: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x2624bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2624c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2624c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2624c4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2624c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2624c8: 0x46150040  add.s       $f1, $f0, $f21
    ctx->pc = 0x2624c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x2624cc: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x2624ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2624d0: 0x46141000  add.s       $f0, $f2, $f20
    ctx->pc = 0x2624d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x2624d4: 0xe7a20064  swc1        $f2, 0x64($sp)
    ctx->pc = 0x2624d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x2624d8: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x2624d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2624dc: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x2624dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2624e0: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x2624e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2624e4: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x2624E4u;
    SET_GPR_U32(ctx, 31, 0x2624ECu);
    ctx->pc = 0x2624E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2624E4u;
    // 0x2624e8: 0xe7a00084  swc1        $f0, 0x84($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x2624E4u, 0x2624ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2624ECu;
label_2624ec:
    // 0x2624ec: 0x86100000  lh          $s0, 0x0($s0)
    ctx->pc = 0x2624ecu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2624f0:
    // 0x2624f0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2624f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2624f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2624f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2624f8: 0xc079510  jal         func_1E5440
    ctx->pc = 0x2624F8u;
    SET_GPR_U32(ctx, 31, 0x262500u);
    ctx->pc = 0x2624FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2624F8u;
    // 0x2624fc: 0x24a5ddec  addiu       $a1, $a1, -0x2214 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x2624F8u, 0x262500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262500u;
label_262500:
    // 0x262500: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x262500u;
    {
        const bool branch_taken_0x262500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262500u;
        // 0x262504: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262500) {
            ctx->pc = 0x26251Cu;
            goto label_26251c;
        }
    }
    ctx->pc = 0x262508u;
label_262508:
    // 0x262508: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x262508u;
    {
        const bool branch_taken_0x262508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262508u;
        // 0x26250c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262508) {
            ctx->pc = 0x2624F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2624f0;
        }
    }
    ctx->pc = 0x262510u;
label_262510:
    // 0x262510: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x262510u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x262514: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x262514u;
    {
        const bool branch_taken_0x262514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262514u;
        // 0x262518: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262514) {
            ctx->pc = 0x262488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262488;
        }
    }
    ctx->pc = 0x26251Cu;
label_26251c:
    // 0x26251c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x26251cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x262520: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x262520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x262524: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x262524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x262528: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x262528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26252c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x26252cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x262530: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x262530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262534: 0x3e00008  jr          $ra
    ctx->pc = 0x262534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262534u;
        // 0x262538: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26253Cu;
    // 0x26253c: 0x0  nop
    ctx->pc = 0x26253cu;
    // NOP
    // 0x262540: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x262540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x262544: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x262544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x262548: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x262548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26254c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26254cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x262550: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x262550u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262554: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x262554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x262558: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x262558u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x26255c: 0x1240003d  beqz        $s2, . + 4 + (0x3D << 2)
    ctx->pc = 0x26255Cu;
    {
        const bool branch_taken_0x26255c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x262560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26255Cu;
        // 0x262560: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26255c) {
            ctx->pc = 0x262654u;
            goto label_262654;
        }
    }
    ctx->pc = 0x262564u;
    // 0x262564: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x262564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262568: 0x27b100d6  addiu       $s1, $sp, 0xD6
    ctx->pc = 0x262568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 214));
    // 0x26256c: 0x27b000d4  addiu       $s0, $sp, 0xD4
    ctx->pc = 0x26256cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x262570: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x262570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262574: 0x27a700dc  addiu       $a3, $sp, 0xDC
    ctx->pc = 0x262574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x262578: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x262578u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26257c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26257cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262580: 0xc0813c4  jal         func_204F10
    ctx->pc = 0x262580u;
    SET_GPR_U32(ctx, 31, 0x262588u);
    ctx->pc = 0x262584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262580u;
    // 0x262584: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F10u, 0x262580u, 0x262588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262588u;
label_262588:
    // 0x262588: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x262588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26258c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x26258Cu;
    SET_GPR_U32(ctx, 31, 0x262594u);
    ctx->pc = 0x262590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26258Cu;
    // 0x262590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x26258Cu, 0x262594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262594u;
label_262594:
    // 0x262594: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x262594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x262598: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x262598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26259c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x26259cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2625a0: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x2625a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2625a4: 0xa7a200d0  sh          $v0, 0xD0($sp)
    ctx->pc = 0x2625a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 2));
    // 0x2625a8: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x2625a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2625ac: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2625ACu;
    SET_GPR_U32(ctx, 31, 0x2625B4u);
    ctx->pc = 0x2625B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2625ACu;
    // 0x2625b0: 0xa7a200d2  sh          $v0, 0xD2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 210), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2625ACu, 0x2625B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2625B4u;
label_2625b4:
    // 0x2625b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2625b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2625b8: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2625B8u;
    SET_GPR_U32(ctx, 31, 0x2625C0u);
    ctx->pc = 0x2625BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2625B8u;
    // 0x2625bc: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2625B8u, 0x2625C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2625C0u;
label_2625c0:
    // 0x2625c0: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x2625c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2625c4: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x2625c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2625c8: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x2625c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2625cc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x2625ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2625d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2625d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2625d4: 0x0  nop
    ctx->pc = 0x2625d4u;
    // NOP
    // 0x2625d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2625d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2625dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2625dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2625e0: 0x4503001e  bc1tl       . + 4 + (0x1E << 2)
    ctx->pc = 0x2625E0u;
    {
        const bool branch_taken_0x2625e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2625e0) {
            ctx->pc = 0x2625E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2625E0u;
            // 0x2625e4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
            { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26265Cu;
            goto label_26265c;
        }
    }
    ctx->pc = 0x2625E8u;
label_2625e8:
    // 0x2625e8: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x2625e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2625ec: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x2625ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2625f0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2625f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2625f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2625f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2625f8: 0x0  nop
    ctx->pc = 0x2625f8u;
    // NOP
    // 0x2625fc: 0x46800d20  cvt.s.w     $f20, $f1
    ctx->pc = 0x2625fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x262600: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x262600u;
    {
        const bool branch_taken_0x262600 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x262604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262600u;
        // 0x262604: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x262600) {
            ctx->pc = 0x26264Cu;
            goto label_26264c;
        }
    }
    ctx->pc = 0x262608u;
    // 0x262608: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x262608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26260c: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x26260Cu;
    SET_GPR_U32(ctx, 31, 0x262614u);
    ctx->pc = 0x262610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26260Cu;
    // 0x262610: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x26260Cu, 0x262614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262614u;
label_262614:
    // 0x262614: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x262614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x262618: 0x27a20054  addiu       $v0, $sp, 0x54
    ctx->pc = 0x262618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x26261c: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x26261cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x262620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x262620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262624: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x262624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x262628: 0x46150040  add.s       $f1, $f0, $f21
    ctx->pc = 0x262628u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x26262c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x26262cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x262630: 0x46141000  add.s       $f0, $f2, $f20
    ctx->pc = 0x262630u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x262634: 0xe7a20064  swc1        $f2, 0x64($sp)
    ctx->pc = 0x262634u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x262638: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x262638u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x26263c: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x26263cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x262640: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x262640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x262644: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x262644u;
    SET_GPR_U32(ctx, 31, 0x26264Cu);
    ctx->pc = 0x262648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262644u;
    // 0x262648: 0xe7a00084  swc1        $f0, 0x84($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x262644u, 0x26264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26264Cu;
label_26264c:
    // 0x26264c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26264Cu;
    {
        const bool branch_taken_0x26264c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26264Cu;
        // 0x262650: 0x86020000  lh          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26264c) {
            ctx->pc = 0x262668u;
            goto label_262668;
        }
    }
    ctx->pc = 0x262654u;
label_262654:
    // 0x262654: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x262654u;
    {
        const bool branch_taken_0x262654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262654u;
        // 0x262658: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262654) {
            ctx->pc = 0x262668u;
            goto label_262668;
        }
    }
    ctx->pc = 0x26265Cu;
label_26265c:
    // 0x26265c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x26265cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x262660: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x262660u;
    {
        const bool branch_taken_0x262660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262660u;
        // 0x262664: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262660) {
            ctx->pc = 0x2625E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2625e8;
        }
    }
    ctx->pc = 0x262668u;
label_262668:
    // 0x262668: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x262668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26266c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x26266cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x262670: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x262670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x262674: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x262674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x262678: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x262678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26267c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26267cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262680: 0x3e00008  jr          $ra
    ctx->pc = 0x262680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262680u;
        // 0x262684: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262688u;
    // 0x262688: 0x0  nop
    ctx->pc = 0x262688u;
    // NOP
    // 0x26268c: 0x0  nop
    ctx->pc = 0x26268cu;
    // NOP
    // 0x262690: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x262690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x262694: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x262694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x262698: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x262698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x26269c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26269cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2626a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2626a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2626a4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2626a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2626a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2626a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2626ac: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2626ACu;
    {
        const bool branch_taken_0x2626ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2626B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626ACu;
        // 0x2626b0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2626ac) {
            ctx->pc = 0x26275Cu;
            goto label_26275c;
        }
    }
    ctx->pc = 0x2626B4u;
    // 0x2626b4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2626B4u;
    SET_GPR_U32(ctx, 31, 0x2626BCu);
    ctx->pc = 0x2626B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2626B4u;
    // 0x2626b8: 0x24044ed6  addiu       $a0, $zero, 0x4ED6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2626B4u, 0x2626BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2626BCu;
label_2626bc:
    // 0x2626bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2626bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2626c0: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2626C0u;
    SET_GPR_U32(ctx, 31, 0x2626C8u);
    ctx->pc = 0x2626C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2626C0u;
    // 0x2626c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2626C0u, 0x2626C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2626C8u;
label_2626c8:
    // 0x2626c8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2626c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2626cc: 0x1188c0  sll         $s1, $s1, 3
    ctx->pc = 0x2626ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2626d0: 0x2442de70  addiu       $v0, $v0, -0x2190
    ctx->pc = 0x2626d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958704));
    // 0x2626d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2626d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2626d8: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2626D8u;
    SET_GPR_U32(ctx, 31, 0x2626E0u);
    ctx->pc = 0x2626DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2626D8u;
    // 0x2626dc: 0x512821  addu        $a1, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2626D8u, 0x2626E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2626E0u;
label_2626e0:
    // 0x2626e0: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2626e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2626e4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2626e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2626e8: 0x2484de76  addiu       $a0, $a0, -0x218A
    ctx->pc = 0x2626e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958710));
    // 0x2626ec: 0x2463de74  addiu       $v1, $v1, -0x218C
    ctx->pc = 0x2626ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958708));
    // 0x2626f0: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2626f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2626f4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2626f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2626f8: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x2626f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2626fc: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x2626fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x262700: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x262700u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x262704: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x262704u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x262708: 0x0  nop
    ctx->pc = 0x262708u;
    // NOP
    // 0x26270c: 0x46800d20  cvt.s.w     $f20, $f1
    ctx->pc = 0x26270cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x262710: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x262710u;
    {
        const bool branch_taken_0x262710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x262714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262710u;
        // 0x262714: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x262710) {
            ctx->pc = 0x26275Cu;
            goto label_26275c;
        }
    }
    ctx->pc = 0x262718u;
    // 0x262718: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x262718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26271c: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x26271Cu;
    SET_GPR_U32(ctx, 31, 0x262724u);
    ctx->pc = 0x262720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26271Cu;
    // 0x262720: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x26271Cu, 0x262724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262724u;
label_262724:
    // 0x262724: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x262724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x262728: 0x27a20044  addiu       $v0, $sp, 0x44
    ctx->pc = 0x262728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x26272c: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x26272cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x262730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x262730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262734: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x262734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x262738: 0x46150040  add.s       $f1, $f0, $f21
    ctx->pc = 0x262738u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x26273c: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x26273cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x262740: 0x46141000  add.s       $f0, $f2, $f20
    ctx->pc = 0x262740u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x262744: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x262744u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x262748: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x262748u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x26274c: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x26274cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x262750: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x262750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x262754: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x262754u;
    SET_GPR_U32(ctx, 31, 0x26275Cu);
    ctx->pc = 0x262758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262754u;
    // 0x262758: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x262754u, 0x26275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26275Cu;
label_26275c:
    // 0x26275c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26275cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x262760: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x262760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x262764: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x262764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x262768: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x262768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26276c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26276cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262770: 0x3e00008  jr          $ra
    ctx->pc = 0x262770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262770u;
        // 0x262774: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262778u;
    // 0x262778: 0x0  nop
    ctx->pc = 0x262778u;
    // NOP
    // 0x26277c: 0x0  nop
    ctx->pc = 0x26277cu;
    // NOP
    // 0x262780: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x262780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x262784: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x262784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x262788: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x262788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26278c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x26278cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x262790: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262794: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x262794u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x262798: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x262798u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x26279c: 0xc06d420  jal         func_1B5080
    ctx->pc = 0x26279Cu;
    SET_GPR_U32(ctx, 31, 0x2627A4u);
    ctx->pc = 0x2627A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26279Cu;
    // 0x2627a0: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5080u, 0x26279Cu, 0x2627A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2627A4u;
label_2627a4:
    // 0x2627a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2627a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2627a8: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x2627A8u;
    SET_GPR_U32(ctx, 31, 0x2627B0u);
    ctx->pc = 0x2627ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2627A8u;
    // 0x2627ac: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x2627A8u, 0x2627B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2627B0u;
label_2627b0:
    // 0x2627b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2627b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2627b4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2627b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2627b8: 0xe7b50030  swc1        $f21, 0x30($sp)
    ctx->pc = 0x2627b8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x2627bc: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2627BCu;
    SET_GPR_U32(ctx, 31, 0x2627C4u);
    ctx->pc = 0x2627C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2627BCu;
    // 0x2627c0: 0xe7b40034  swc1        $f20, 0x34($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2627BCu, 0x2627C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2627C4u;
label_2627c4:
    // 0x2627c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2627c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2627c8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2627c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2627cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2627ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2627d0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2627d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2627d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2627D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2627D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2627D4u;
        // 0x2627d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2627D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2627DCu;
    // 0x2627dc: 0x0  nop
    ctx->pc = 0x2627dcu;
    // NOP
    // 0x2627e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2627e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2627e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2627e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2627e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2627e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2627ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2627ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2627f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2627f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2627f4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2627f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2627f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2627f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2627fc: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2627FCu;
    {
        const bool branch_taken_0x2627fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x262800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2627FCu;
        // 0x262800: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2627fc) {
            ctx->pc = 0x262888u;
            goto label_262888;
        }
    }
    ctx->pc = 0x262804u;
    // 0x262804: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x262804u;
    SET_GPR_U32(ctx, 31, 0x26280Cu);
    ctx->pc = 0x262808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262804u;
    // 0x262808: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x262804u, 0x26280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26280Cu;
label_26280c:
    // 0x26280c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26280cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262810: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x262810u;
    SET_GPR_U32(ctx, 31, 0x262818u);
    ctx->pc = 0x262814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262810u;
    // 0x262814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x262810u, 0x262818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262818u;
label_262818:
    // 0x262818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x262818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26281c: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x26281Cu;
    SET_GPR_U32(ctx, 31, 0x262824u);
    ctx->pc = 0x262820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26281Cu;
    // 0x262820: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x26281Cu, 0x262824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262824u;
label_262824:
    // 0x262824: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x262824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x262828: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x262828u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26282c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x26282cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x262830: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x262830u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x262834: 0x0  nop
    ctx->pc = 0x262834u;
    // NOP
    // 0x262838: 0x46800d20  cvt.s.w     $f20, $f1
    ctx->pc = 0x262838u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x26283c: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x26283Cu;
    {
        const bool branch_taken_0x26283c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x262840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26283Cu;
        // 0x262840: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26283c) {
            ctx->pc = 0x262888u;
            goto label_262888;
        }
    }
    ctx->pc = 0x262844u;
    // 0x262844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x262844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262848: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x262848u;
    SET_GPR_U32(ctx, 31, 0x262850u);
    ctx->pc = 0x26284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262848u;
    // 0x26284c: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x262848u, 0x262850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262850u;
label_262850:
    // 0x262850: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x262850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x262854: 0x27a20044  addiu       $v0, $sp, 0x44
    ctx->pc = 0x262854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x262858: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x262858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26285c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26285cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262860: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x262860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x262864: 0x46150040  add.s       $f1, $f0, $f21
    ctx->pc = 0x262864u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x262868: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x262868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x26286c: 0x46141000  add.s       $f0, $f2, $f20
    ctx->pc = 0x26286cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x262870: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x262870u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x262874: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x262874u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x262878: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x262878u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x26287c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x26287cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x262880: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x262880u;
    SET_GPR_U32(ctx, 31, 0x262888u);
    ctx->pc = 0x262884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262880u;
    // 0x262884: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x262880u, 0x262888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262888u;
label_262888:
    // 0x262888: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x262888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26288c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x26288cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x262890: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x262890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x262894: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x262894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x262898: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x262898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26289c: 0x3e00008  jr          $ra
    ctx->pc = 0x26289Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2628A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26289Cu;
        // 0x2628a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26289Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2628A4u;
    // 0x2628a4: 0x0  nop
    ctx->pc = 0x2628a4u;
    // NOP
    // 0x2628a8: 0x0  nop
    ctx->pc = 0x2628a8u;
    // NOP
    // 0x2628ac: 0x0  nop
    ctx->pc = 0x2628acu;
    // NOP
    // 0x2628b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2628b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2628b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2628b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2628b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2628b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2628bc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2628bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2628c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2628c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2628c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2628c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2628c8: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x2628c8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x2628cc: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2628CCu;
    {
        const bool branch_taken_0x2628cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2628D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628CCu;
        // 0x2628d0: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2628cc) {
            ctx->pc = 0x262914u;
            goto label_262914;
        }
    }
    ctx->pc = 0x2628D4u;
    // 0x2628d4: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2628D4u;
    SET_GPR_U32(ctx, 31, 0x2628DCu);
    ctx->pc = 0x2628D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2628D4u;
    // 0x2628d8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2628D4u, 0x2628DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2628DCu;
label_2628dc:
    // 0x2628dc: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x2628dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2628e0: 0x27a20034  addiu       $v0, $sp, 0x34
    ctx->pc = 0x2628e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x2628e4: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x2628e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2628e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2628e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2628ec: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2628ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2628f0: 0x46150040  add.s       $f1, $f0, $f21
    ctx->pc = 0x2628f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x2628f4: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x2628f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2628f8: 0x46141000  add.s       $f0, $f2, $f20
    ctx->pc = 0x2628f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x2628fc: 0xe7a20044  swc1        $f2, 0x44($sp)
    ctx->pc = 0x2628fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x262900: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x262900u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x262904: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x262904u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x262908: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x262908u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x26290c: 0xc0796e4  jal         func_1E5B90
    ctx->pc = 0x26290Cu;
    SET_GPR_U32(ctx, 31, 0x262914u);
    ctx->pc = 0x262910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26290Cu;
    // 0x262910: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x26290Cu, 0x262914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262914u;
label_262914:
    // 0x262914: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x262914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x262918: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x262918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26291c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26291cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262920: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x262920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x262924: 0x3e00008  jr          $ra
    ctx->pc = 0x262924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262924u;
        // 0x262928: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26292Cu;
    // 0x26292c: 0x0  nop
    ctx->pc = 0x26292cu;
    // NOP
    // 0x262930: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x262930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x262934: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x262934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x262938: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x262938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x26293c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26293cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x262940: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x262940u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x262944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262948: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x262948u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x26294c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x26294cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x262950: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x262950u;
    SET_GPR_U32(ctx, 31, 0x262958u);
    ctx->pc = 0x262954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262950u;
    // 0x262954: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x262950u, 0x262958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262958u;
label_262958:
    // 0x262958: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x262958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26295c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x26295cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x262960: 0xe7b50030  swc1        $f21, 0x30($sp)
    ctx->pc = 0x262960u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x262964: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x262964u;
    SET_GPR_U32(ctx, 31, 0x26296Cu);
    ctx->pc = 0x262968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262964u;
    // 0x262968: 0xe7b40034  swc1        $f20, 0x34($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x262964u, 0x26296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26296Cu;
label_26296c:
    // 0x26296c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26296cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x262970: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x262970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x262974: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x262974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262978: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x262978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26297c: 0x3e00008  jr          $ra
    ctx->pc = 0x26297Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26297Cu;
        // 0x262980: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26297Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262984u;
    // 0x262984: 0x0  nop
    ctx->pc = 0x262984u;
    // NOP
    // 0x262988: 0x0  nop
    ctx->pc = 0x262988u;
    // NOP
    // 0x26298c: 0x0  nop
    ctx->pc = 0x26298cu;
    // NOP
    // 0x262990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x262990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x262994: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x262994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x262998: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x262998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26299c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26299cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2629a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2629a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2629a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2629a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2629a8: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2629A8u;
    {
        const bool branch_taken_0x2629a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2629ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2629A8u;
        // 0x2629ac: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2629a8) {
            ctx->pc = 0x2629E8u;
            goto label_2629e8;
        }
    }
    ctx->pc = 0x2629B0u;
    // 0x2629b0: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2629B0u;
    SET_GPR_U32(ctx, 31, 0x2629B8u);
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2629B0u, 0x2629B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2629B8u;
label_2629b8:
    // 0x2629b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2629b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2629bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2629bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2629c0: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2629C0u;
    SET_GPR_U32(ctx, 31, 0x2629C8u);
    ctx->pc = 0x2629C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2629C0u;
    // 0x2629c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2629C0u, 0x2629C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2629C8u;
label_2629c8:
    // 0x2629c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2629c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2629cc: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2629CCu;
    SET_GPR_U32(ctx, 31, 0x2629D4u);
    ctx->pc = 0x2629D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2629CCu;
    // 0x2629d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2629CCu, 0x2629D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2629D4u;
label_2629d4:
    // 0x2629d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2629d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2629d8: 0xc079550  jal         func_1E5540
    ctx->pc = 0x2629D8u;
    SET_GPR_U32(ctx, 31, 0x2629E0u);
    ctx->pc = 0x2629DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2629D8u;
    // 0x2629dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5540u, 0x2629D8u, 0x2629E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2629E0u;
label_2629e0:
    // 0x2629e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2629E0u;
    {
        const bool branch_taken_0x2629e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2629E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2629E0u;
        // 0x2629e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2629e0) {
            ctx->pc = 0x2629ECu;
            goto label_2629ec;
        }
    }
    ctx->pc = 0x2629E8u;
label_2629e8:
    // 0x2629e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2629e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2629ec:
    // 0x2629ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2629ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2629f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2629f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2629f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2629f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2629f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2629f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2629fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2629FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2629FCu;
        // 0x262a00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2629FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262A04u;
    // 0x262a04: 0x0  nop
    ctx->pc = 0x262a04u;
    // NOP
    // 0x262a08: 0x0  nop
    ctx->pc = 0x262a08u;
    // NOP
    // 0x262a0c: 0x0  nop
    ctx->pc = 0x262a0cu;
    // NOP
    // 0x262a10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x262a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x262a14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x262a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x262a18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x262a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x262a1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x262a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x262a20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x262a20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a24: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x262a24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x262a28: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x262A28u;
    SET_GPR_U32(ctx, 31, 0x262A30u);
    ctx->pc = 0x262A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A28u;
    // 0x262a2c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x262A28u, 0x262A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A30u;
label_262a30:
    // 0x262a30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x262a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x262a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262a38: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x262A38u;
    SET_GPR_U32(ctx, 31, 0x262A40u);
    ctx->pc = 0x262A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A38u;
    // 0x262a3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x262A38u, 0x262A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A40u;
label_262a40:
    // 0x262a40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x262a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a44: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x262A44u;
    SET_GPR_U32(ctx, 31, 0x262A4Cu);
    ctx->pc = 0x262A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A44u;
    // 0x262a48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x262A44u, 0x262A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A4Cu;
label_262a4c:
    // 0x262a4c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x262a4cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x262a50: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x262A50u;
    SET_GPR_U32(ctx, 31, 0x262A58u);
    ctx->pc = 0x262A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A50u;
    // 0x262a54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x262A50u, 0x262A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A58u;
label_262a58:
    // 0x262a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x262a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a5c: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x262A5Cu;
    SET_GPR_U32(ctx, 31, 0x262A64u);
    ctx->pc = 0x262A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A5Cu;
    // 0x262a60: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x262A5Cu, 0x262A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A64u;
label_262a64:
    // 0x262a64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x262a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262a68: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x262a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x262a6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x262a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x262a70: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x262a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x262a74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x262a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262a78: 0x3e00008  jr          $ra
    ctx->pc = 0x262A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A78u;
        // 0x262a7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262A80u;
}
