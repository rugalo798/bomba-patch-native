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

// Function: sub_002D2720
// Address: 0x2d2720 - 0x2d29e0
void sub_002D2720_0x2d2720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2720_0x2d2720");
#endif

    switch (ctx->pc) {
        case 0x2d2788u: goto label_2d2788;
        case 0x2d2790u: goto label_2d2790;
        case 0x2d27a0u: goto label_2d27a0;
        case 0x2d27b0u: goto label_2d27b0;
        case 0x2d27ccu: goto label_2d27cc;
        case 0x2d27e4u: goto label_2d27e4;
        case 0x2d27f4u: goto label_2d27f4;
        case 0x2d281cu: goto label_2d281c;
        case 0x2d2824u: goto label_2d2824;
        case 0x2d2840u: goto label_2d2840;
        case 0x2d2894u: goto label_2d2894;
        case 0x2d28c8u: goto label_2d28c8;
        case 0x2d28dcu: goto label_2d28dc;
        case 0x2d28ecu: goto label_2d28ec;
        case 0x2d2904u: goto label_2d2904;
        case 0x2d2910u: goto label_2d2910;
        case 0x2d291cu: goto label_2d291c;
        case 0x2d2920u: goto label_2d2920;
        case 0x2d2930u: goto label_2d2930;
        case 0x2d2948u: goto label_2d2948;
        case 0x2d2954u: goto label_2d2954;
        case 0x2d2960u: goto label_2d2960;
        case 0x2d2978u: goto label_2d2978;
        case 0x2d2980u: goto label_2d2980;
        case 0x2d2990u: goto label_2d2990;
        case 0x2d2998u: goto label_2d2998;
        case 0x2d29a0u: goto label_2d29a0;
        case 0x2d29a8u: goto label_2d29a8;
        default: break;
    }

    ctx->pc = 0x2d2720u;

    // 0x2d2720: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2d2720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2d2724: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2d2724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2d2728: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2d2728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2d272c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2d272cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2d2730: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2d2730u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2734: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2d2734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2d2738: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2d2738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2d273c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2d273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2d2740: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2d2740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2d2744: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d2744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d2748: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d2748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d274c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2d274cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2d2750: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d2750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2754: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2d2754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d2758: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2d2758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2d275c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d275cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d2760: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2d2760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d2764: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x2D2764u;
    {
        const bool branch_taken_0x2d2764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2764u;
        // 0x2d2768: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2764) {
            ctx->pc = 0x2D2948u;
            goto label_2d2948;
        }
    }
    ctx->pc = 0x2D276Cu;
    // 0x2d276c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d276cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d2770: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x2D2770u;
    {
        const bool branch_taken_0x2d2770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2770) {
            ctx->pc = 0x2D2948u;
            goto label_2d2948;
        }
    }
    ctx->pc = 0x2D2778u;
    // 0x2d2778: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2d2778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2d277c: 0x5040007e  beql        $v0, $zero, . + 4 + (0x7E << 2)
    ctx->pc = 0x2D277Cu;
    {
        const bool branch_taken_0x2d277c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d277c) {
            ctx->pc = 0x2D2780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D277Cu;
            // 0x2d2780: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2978u;
            goto label_2d2978;
        }
    }
    ctx->pc = 0x2D2784u;
    // 0x2d2784: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2d2784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2d2788:
    // 0x2d2788: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D2788u;
    SET_GPR_U32(ctx, 31, 0x2D2790u);
    ctx->pc = 0x2D278Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2788u;
    // 0x2d278c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D2788u, 0x2D2790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2790u;
label_2d2790:
    // 0x2d2790: 0x109900  sll         $s3, $s0, 4
    ctx->pc = 0x2d2790u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2d2794: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2d2794u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2798: 0x233a021  addu        $s4, $s1, $s3
    ctx->pc = 0x2d2798u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x2d279c: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x2d279cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d27a0:
    // 0x2d27a0: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x2d27a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x2d27a4: 0x5040007c  beql        $v0, $zero, . + 4 + (0x7C << 2)
    ctx->pc = 0x2D27A4u;
    {
        const bool branch_taken_0x2d27a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d27a4) {
            ctx->pc = 0x2D27A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D27A4u;
            // 0x2d27a8: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2998u;
            goto label_2d2998;
        }
    }
    ctx->pc = 0x2D27ACu;
    // 0x2d27ac: 0x0  nop
    ctx->pc = 0x2d27acu;
    // NOP
label_2d27b0:
    // 0x2d27b0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2d27b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2d27b4: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x2d27b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d27b8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d27b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d27bc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2D27BCu;
    {
        const bool branch_taken_0x2d27bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d27bc) {
            ctx->pc = 0x2D27A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d27a0;
        }
    }
    ctx->pc = 0x2D27C4u;
    // 0x2d27c4: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2D27C4u;
    SET_GPR_U32(ctx, 31, 0x2D27CCu);
    ctx->pc = 0x2D27C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D27C4u;
    // 0x2d27c8: 0x24044e20  addiu       $a0, $zero, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2D27C4u, 0x2D27CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D27CCu;
label_2d27cc:
    // 0x2d27cc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2d27ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d27d0: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x2d27d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x2d27d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2d27d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d27d8: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x2d27d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x2d27dc: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2D27DCu;
    SET_GPR_U32(ctx, 31, 0x2D27E4u);
    ctx->pc = 0x2D27E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D27DCu;
    // 0x2d27e0: 0x24520038  addiu       $s2, $v0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2D27DCu, 0x2D27E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D27E4u;
label_2d27e4:
    // 0x2d27e4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2d27e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d27e8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2d27e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2d27ec: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2D27ECu;
    SET_GPR_U32(ctx, 31, 0x2D27F4u);
    ctx->pc = 0x2D27F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D27ECu;
    // 0x2d27f0: 0x24a558c0  addiu       $a1, $a1, 0x58C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2D27ECu, 0x2D27F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D27F4u;
label_2d27f4:
    // 0x2d27f4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2d27f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d27f8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D27F8u;
    {
        const bool branch_taken_0x2d27f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D27F8u;
        // 0x2d27fc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d27f8) {
            ctx->pc = 0x2D2824u;
            goto label_2d2824;
        }
    }
    ctx->pc = 0x2D2800u;
    // 0x2d2800: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d2800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d2804: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x2d2804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2d2808: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d2808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d280c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d280cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d2810: 0x244257c0  addiu       $v0, $v0, 0x57C0
    ctx->pc = 0x2d2810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22464));
    // 0x2d2814: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D2814u;
    SET_GPR_U32(ctx, 31, 0x2D281Cu);
    ctx->pc = 0x2D2818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2814u;
    // 0x2d2818: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D2814u, 0x2D281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D281Cu;
label_2d281c:
    // 0x2d281c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D281Cu;
    {
        const bool branch_taken_0x2d281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D281Cu;
        // 0x2d2820: 0xc7a100b8  lwc1        $f1, 0xB8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d281c) {
            ctx->pc = 0x2D2844u;
            goto label_2d2844;
        }
    }
    ctx->pc = 0x2D2824u;
label_2d2824:
    // 0x2d2824: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d2824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d2828: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x2d2828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2d282c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d282cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d2830: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d2830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d2834: 0x244257f0  addiu       $v0, $v0, 0x57F0
    ctx->pc = 0x2d2834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22512));
    // 0x2d2838: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D2838u;
    SET_GPR_U32(ctx, 31, 0x2D2840u);
    ctx->pc = 0x2D283Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2838u;
    // 0x2d283c: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D2838u, 0x2D2840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2840u;
label_2d2840:
    // 0x2d2840: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x2d2840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2d2844:
    // 0x2d2844: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x2d2844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x2d2848: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2d2848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2d284c: 0x27b200c8  addiu       $s2, $sp, 0xC8
    ctx->pc = 0x2d284cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x2d2850: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d2850u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d2854: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x2d2854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x2d2858: 0xc7a200bc  lwc1        $f2, 0xBC($sp)
    ctx->pc = 0x2d2858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d285c: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x2d285cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x2d2860: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x2d2860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x2d2864: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x2d2864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x2d2868: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x2d2868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x2d286c: 0x24500038  addiu       $s0, $v0, 0x38
    ctx->pc = 0x2d286cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x2d2870: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2d2870u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2d2874: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x2d2874u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2d2878: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x2d2878u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x2d287c: 0xe7a200cc  swc1        $f2, 0xCC($sp)
    ctx->pc = 0x2d287cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x2d2880: 0xe7a100a8  swc1        $f1, 0xA8($sp)
    ctx->pc = 0x2d2880u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x2d2884: 0xe7a000ac  swc1        $f0, 0xAC($sp)
    ctx->pc = 0x2d2884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x2d2888: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x2d2888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x2d288c: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2D288Cu;
    SET_GPR_U32(ctx, 31, 0x2D2894u);
    ctx->pc = 0x2D2890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D288Cu;
    // 0x2d2890: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2D288Cu, 0x2D2894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2894u;
label_2d2894:
    // 0x2d2894: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x2d2894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d2898: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2d2898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2d289c: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x2d289cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d28a0: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x2d28a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x2d28a4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2d28a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2d28a8: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x2d28a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x2d28ac: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x2d28acu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x2d28b0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2d28b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2d28b4: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x2d28b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2d28b8: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x2d28b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x2d28bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d28bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d28c0: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2D28C0u;
    SET_GPR_U32(ctx, 31, 0x2D28C8u);
    ctx->pc = 0x2D28C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D28C0u;
    // 0x2d28c4: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2D28C0u, 0x2D28C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D28C8u;
label_2d28c8:
    // 0x2d28c8: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x2d28c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x2d28cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2d28ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d28d0: 0x8c44003c  lw          $a0, 0x3C($v0)
    ctx->pc = 0x2d28d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x2d28d4: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2D28D4u;
    SET_GPR_U32(ctx, 31, 0x2D28DCu);
    ctx->pc = 0x2D28D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D28D4u;
    // 0x2d28d8: 0x2450003c  addiu       $s0, $v0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2D28D4u, 0x2D28DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D28DCu;
label_2d28dc:
    // 0x2d28dc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d28dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d28e0: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2d28e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2d28e4: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2D28E4u;
    SET_GPR_U32(ctx, 31, 0x2D28ECu);
    ctx->pc = 0x2D28E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D28E4u;
    // 0x2d28e8: 0x24a558c8  addiu       $a1, $a1, 0x58C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2D28E4u, 0x2D28ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D28ECu;
label_2d28ec:
    // 0x2d28ec: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x2d28ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d28f0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2d28f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2d28f4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2d28f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2d28f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d28f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d28fc: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2D28FCu;
    SET_GPR_U32(ctx, 31, 0x2D2904u);
    ctx->pc = 0x2D2900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D28FCu;
    // 0x2d2900: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2D28FCu, 0x2D2904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2904u;
label_2d2904:
    // 0x2d2904: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d2908: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2D2908u;
    SET_GPR_U32(ctx, 31, 0x2D2910u);
    ctx->pc = 0x2D290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2908u;
    // 0x2d290c: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2D2908u, 0x2D2910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2910u;
label_2d2910:
    // 0x2d2910: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d2914: 0xc079510  jal         func_1E5440
    ctx->pc = 0x2D2914u;
    SET_GPR_U32(ctx, 31, 0x2D291Cu);
    ctx->pc = 0x2D2918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2914u;
    // 0x2d2918: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x2D2914u, 0x2D291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D291Cu;
label_2d291c:
    // 0x2d291c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d291cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2920:
    // 0x2d2920: 0x92220014  lbu         $v0, 0x14($s1)
    ctx->pc = 0x2d2920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2d2924: 0x8e840038  lw          $a0, 0x38($s4)
    ctx->pc = 0x2d2924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
    // 0x2d2928: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D2928u;
    SET_GPR_U32(ctx, 31, 0x2D2930u);
    ctx->pc = 0x2D292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2928u;
    // 0x2d292c: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D2928u, 0x2D2930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2930u;
label_2d2930:
    // 0x2d2930: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d2930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d2934: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x2d2934u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d2938: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D2938u;
    {
        const bool branch_taken_0x2d2938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2938u;
        // 0x2d293c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2938) {
            ctx->pc = 0x2D2920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2920;
        }
    }
    ctx->pc = 0x2D2940u;
    // 0x2d2940: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2D2940u;
    {
        const bool branch_taken_0x2d2940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2940) {
            ctx->pc = 0x2D29A8u;
            goto label_2d29a8;
        }
    }
    ctx->pc = 0x2D2948u;
label_2d2948:
    // 0x2d2948: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x2d2948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2d294c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d294cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2950: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x2d2950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2d2954:
    // 0x2d2954: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x2d2954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x2d2958: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D2958u;
    SET_GPR_U32(ctx, 31, 0x2D2960u);
    ctx->pc = 0x2D295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2958u;
    // 0x2d295c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D2958u, 0x2D2960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2960u;
label_2d2960:
    // 0x2d2960: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d2960u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d2964: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x2d2964u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d2968: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D2968u;
    {
        const bool branch_taken_0x2d2968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2968u;
        // 0x2d296c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2968) {
            ctx->pc = 0x2D2954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2954;
        }
    }
    ctx->pc = 0x2D2970u;
    // 0x2d2970: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2D2970u;
    {
        const bool branch_taken_0x2d2970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2970) {
            ctx->pc = 0x2D29A8u;
            goto label_2d29a8;
        }
    }
    ctx->pc = 0x2D2978u;
label_2d2978:
    // 0x2d2978: 0xc07a278  jal         func_1E89E0
    ctx->pc = 0x2D2978u;
    SET_GPR_U32(ctx, 31, 0x2D2980u);
    ctx->pc = 0x1E89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E89E0u, 0x2D2978u, 0x2D2980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2980u;
label_2d2980:
    // 0x2d2980: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x2d2980u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x2d2984: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2d2984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2d2988: 0xc07a250  jal         func_1E8940
    ctx->pc = 0x2D2988u;
    SET_GPR_U32(ctx, 31, 0x2D2990u);
    ctx->pc = 0x2D298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2988u;
    // 0x2d298c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8940u, 0x2D2988u, 0x2D2990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2990u;
label_2d2990:
    // 0x2d2990: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x2D2990u;
    {
        const bool branch_taken_0x2d2990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2990u;
        // 0x2d2994: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2990) {
            ctx->pc = 0x2D2788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2788;
        }
    }
    ctx->pc = 0x2D2998u;
label_2d2998:
    // 0x2d2998: 0xc07a2b0  jal         func_1E8AC0
    ctx->pc = 0x2D2998u;
    SET_GPR_U32(ctx, 31, 0x2D29A0u);
    ctx->pc = 0x1E8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AC0u, 0x2D2998u, 0x2D29A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D29A0u;
label_2d29a0:
    // 0x2d29a0: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x2D29A0u;
    {
        const bool branch_taken_0x2d29a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D29A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29A0u;
        // 0x2d29a4: 0xae420038  sw          $v0, 0x38($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d29a0) {
            ctx->pc = 0x2D27B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d27b0;
        }
    }
    ctx->pc = 0x2D29A8u;
label_2d29a8:
    // 0x2d29a8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2d29a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d29ac: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2d29acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d29b0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2d29b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2d29b4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2d29b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d29b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2d29b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d29bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2d29bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d29c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2d29c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d29c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2d29c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d29c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d29c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d29cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D29CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D29D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29CCu;
        // 0x2d29d0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D29CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D29D4u;
    // 0x2d29d4: 0x0  nop
    ctx->pc = 0x2d29d4u;
    // NOP
    // 0x2d29d8: 0x0  nop
    ctx->pc = 0x2d29d8u;
    // NOP
    // 0x2d29dc: 0x0  nop
    ctx->pc = 0x2d29dcu;
    // NOP
    ctx->pc = 0x2d29e0u;
}
