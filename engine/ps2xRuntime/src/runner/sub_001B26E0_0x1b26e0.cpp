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

// Function: sub_001B26E0
// Address: 0x1b26e0 - 0x1b28a0
void sub_001B26E0_0x1b26e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B26E0_0x1b26e0");
#endif

    switch (ctx->pc) {
        case 0x1b2704u: goto label_1b2704;
        case 0x1b2728u: goto label_1b2728;
        case 0x1b2740u: goto label_1b2740;
        case 0x1b2748u: goto label_1b2748;
        case 0x1b2754u: goto label_1b2754;
        case 0x1b2770u: goto label_1b2770;
        case 0x1b2778u: goto label_1b2778;
        case 0x1b2784u: goto label_1b2784;
        case 0x1b278cu: goto label_1b278c;
        case 0x1b27a0u: goto label_1b27a0;
        case 0x1b27d8u: goto label_1b27d8;
        case 0x1b27f0u: goto label_1b27f0;
        case 0x1b2808u: goto label_1b2808;
        case 0x1b2814u: goto label_1b2814;
        case 0x1b2824u: goto label_1b2824;
        case 0x1b283cu: goto label_1b283c;
        case 0x1b285cu: goto label_1b285c;
        case 0x1b2874u: goto label_1b2874;
        default: break;
    }

    ctx->pc = 0x1b26e0u;

    // 0x1b26e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b26e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b26e4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1b26e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b26e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b26e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b26ec: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x1b26ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1b26f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b26f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b26f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b26f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b26f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b26f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b26fc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B26FCu;
    {
        const bool branch_taken_0x1b26fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26FCu;
        // 0x1b2700: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b26fc) {
            ctx->pc = 0x1B2720u;
            goto label_1b2720;
        }
    }
    ctx->pc = 0x1B2704u;
label_1b2704:
    // 0x1b2704: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b2704u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b2708: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b2708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b270c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b270cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b2710: 0x0  nop
    ctx->pc = 0x1b2710u;
    // NOP
    // 0x1b2714: 0x0  nop
    ctx->pc = 0x1b2714u;
    // NOP
    // 0x1b2718: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B2718u;
    {
        const bool branch_taken_0x1b2718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2718) {
            ctx->pc = 0x1B2704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2704;
        }
    }
    ctx->pc = 0x1B2720u;
label_1b2720:
    // 0x1b2720: 0xc0754f0  jal         func_1D53C0
    ctx->pc = 0x1B2720u;
    SET_GPR_U32(ctx, 31, 0x1B2728u);
    ctx->pc = 0x1B2724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2720u;
    // 0x1b2724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D53C0u, 0x1B2720u, 0x1B2728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2728u;
label_1b2728:
    // 0x1b2728: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b2728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b272c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B272Cu;
    {
        const bool branch_taken_0x1b272c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b272c) {
            ctx->pc = 0x1B2748u;
            goto label_1b2748;
        }
    }
    ctx->pc = 0x1B2734u;
    // 0x1b2734: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2738: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2738u;
    {
        const bool branch_taken_0x1b2738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b2738) {
            ctx->pc = 0x1B2748u;
            goto label_1b2748;
        }
    }
    ctx->pc = 0x1B2740u;
label_1b2740:
    // 0x1b2740: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1B2740u;
    {
        const bool branch_taken_0x1b2740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2740u;
        // 0x1b2744: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2740) {
            ctx->pc = 0x1B278Cu;
            goto label_1b278c;
        }
    }
    ctx->pc = 0x1B2748u;
label_1b2748:
    // 0x1b2748: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b2748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b274c: 0xc075524  jal         func_1D5490
    ctx->pc = 0x1B274Cu;
    SET_GPR_U32(ctx, 31, 0x1B2754u);
    ctx->pc = 0x1B2750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B274Cu;
    // 0x1b2750: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5490u, 0x1B274Cu, 0x1B2754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2754u;
label_1b2754:
    // 0x1b2754: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1b2754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2758: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b2758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b275c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b275cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2760: 0x0  nop
    ctx->pc = 0x1b2760u;
    // NOP
    // 0x1b2764: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2764u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2768: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2768u;
    {
        const bool branch_taken_0x1b2768 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2768) {
            ctx->pc = 0x1B276Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B2768u;
            // 0x1b276c: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2778u;
            goto label_1b2778;
        }
    }
    ctx->pc = 0x1B2770u;
label_1b2770:
    // 0x1b2770: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1B2770u;
    {
        const bool branch_taken_0x1b2770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2770u;
        // 0x1b2774: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2770) {
            ctx->pc = 0x1B2740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2740;
        }
    }
    ctx->pc = 0x1B2778u;
label_1b2778:
    // 0x1b2778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b2778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b277c: 0xc0755d0  jal         func_1D5740
    ctx->pc = 0x1B277Cu;
    SET_GPR_U32(ctx, 31, 0x1B2784u);
    ctx->pc = 0x1B2780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B277Cu;
    // 0x1b2780: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5740u, 0x1B277Cu, 0x1B2784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2784u;
label_1b2784:
    // 0x1b2784: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B2784u;
    {
        const bool branch_taken_0x1b2784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2784) {
            ctx->pc = 0x1B2770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2770;
        }
    }
    ctx->pc = 0x1B278Cu;
label_1b278c:
    // 0x1b278c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b278cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b2790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b2790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2794: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b2794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2798: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2798u;
        // 0x1b279c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B27A0u;
label_1b27a0:
    // 0x1b27a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b27a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b27a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b27a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b27a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b27a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b27ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b27acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b27b0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b27b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b27b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b27b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b27b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b27b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b27bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b27bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b27c0: 0x1280002f  beqz        $s4, . + 4 + (0x2F << 2)
    ctx->pc = 0x1B27C0u;
    {
        const bool branch_taken_0x1b27c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B27C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27C0u;
        // 0x1b27c4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b27c0) {
            ctx->pc = 0x1B2880u;
            goto label_1b2880;
        }
    }
    ctx->pc = 0x1B27C8u;
    // 0x1b27c8: 0x1220002d  beqz        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1B27C8u;
    {
        const bool branch_taken_0x1b27c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b27c8) {
            ctx->pc = 0x1B2880u;
            goto label_1b2880;
        }
    }
    ctx->pc = 0x1B27D0u;
    // 0x1b27d0: 0xc0799d0  jal         func_1E6740
    ctx->pc = 0x1B27D0u;
    SET_GPR_U32(ctx, 31, 0x1B27D8u);
    ctx->pc = 0x1B27D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B27D0u;
    // 0x1b27d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6740u, 0x1B27D0u, 0x1B27D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B27D8u;
label_1b27d8:
    // 0x1b27d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b27d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b27dc: 0x12600028  beqz        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B27DCu;
    {
        const bool branch_taken_0x1b27dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b27dc) {
            ctx->pc = 0x1B2880u;
            goto label_1b2880;
        }
    }
    ctx->pc = 0x1B27E4u;
    // 0x1b27e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b27e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b27e8: 0xc0799a8  jal         func_1E66A0
    ctx->pc = 0x1B27E8u;
    SET_GPR_U32(ctx, 31, 0x1B27F0u);
    ctx->pc = 0x1B27ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B27E8u;
    // 0x1b27ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E66A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E66A0u, 0x1B27E8u, 0x1B27F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B27F0u;
label_1b27f0:
    // 0x1b27f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b27f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b27f4: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B27F4u;
    {
        const bool branch_taken_0x1b27f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b27f4) {
            ctx->pc = 0x1B2880u;
            goto label_1b2880;
        }
    }
    ctx->pc = 0x1B27FCu;
    // 0x1b27fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b27fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2800: 0xc075548  jal         func_1D5520
    ctx->pc = 0x1B2800u;
    SET_GPR_U32(ctx, 31, 0x1B2808u);
    ctx->pc = 0x1B2804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2800u;
    // 0x1b2804: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5520u, 0x1B2800u, 0x1B2808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2808u;
label_1b2808:
    // 0x1b2808: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x1b2808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1b280c: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x1B280Cu;
    SET_GPR_U32(ctx, 31, 0x1B2814u);
    ctx->pc = 0x1B2810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B280Cu;
    // 0x1b2810: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x1B280Cu, 0x1B2814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2814u;
label_1b2814:
    // 0x1b2814: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1b2814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1b2818: 0x27b0006c  addiu       $s0, $sp, 0x6C
    ctx->pc = 0x1b2818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1b281c: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x1b281cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1b2820: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x1b2820u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
label_1b2824:
    // 0x1b2824: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x1b2824u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b2828: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1b2828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1b282c: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B282Cu;
    {
        const bool branch_taken_0x1b282c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b282c) {
            ctx->pc = 0x1B2880u;
            goto label_1b2880;
        }
    }
    ctx->pc = 0x1B2834u;
    // 0x1b2834: 0xc076cb8  jal         func_1DB2E0
    ctx->pc = 0x1B2834u;
    SET_GPR_U32(ctx, 31, 0x1B283Cu);
    ctx->pc = 0x1B2838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2834u;
    // 0x1b2838: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB2E0u, 0x1B2834u, 0x1B283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B283Cu;
label_1b283c:
    // 0x1b283c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1b283cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2840: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1b2840u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2844: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x1B2844u;
    {
        const bool branch_taken_0x1b2844 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2844) {
            ctx->pc = 0x1B2880u;
            goto label_1b2880;
        }
    }
    ctx->pc = 0x1B284Cu;
    // 0x1b284c: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x1b284cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1b2850: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b2850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2854: 0xc0799a8  jal         func_1E66A0
    ctx->pc = 0x1B2854u;
    SET_GPR_U32(ctx, 31, 0x1B285Cu);
    ctx->pc = 0x1B2858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2854u;
    // 0x1b2858: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E66A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E66A0u, 0x1B2854u, 0x1B285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B285Cu;
label_1b285c:
    // 0x1b285c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b285cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2860: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2860u;
    {
        const bool branch_taken_0x1b2860 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2860) {
            ctx->pc = 0x1B2880u;
            goto label_1b2880;
        }
    }
    ctx->pc = 0x1B2868u;
    // 0x1b2868: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x1b2868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1b286c: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x1B286Cu;
    SET_GPR_U32(ctx, 31, 0x1B2874u);
    ctx->pc = 0x1B2870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B286Cu;
    // 0x1b2870: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x1B286Cu, 0x1B2874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2874u;
label_1b2874:
    // 0x1b2874: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B2874u;
    {
        const bool branch_taken_0x1b2874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2874u;
        // 0x1b2878: 0x96430002  lhu         $v1, 0x2($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2874) {
            ctx->pc = 0x1B2824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2824;
        }
    }
    ctx->pc = 0x1B287Cu;
    // 0x1b287c: 0x0  nop
    ctx->pc = 0x1b287cu;
    // NOP
label_1b2880:
    // 0x1b2880: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b2880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b2884: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b2884u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b2888: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b2888u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b288c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b288cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b2890: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b2890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2894: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b2894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2898: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2898u;
        // 0x1b289c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B28A0u;
}
