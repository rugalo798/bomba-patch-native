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

// Function: sub_001B2640
// Address: 0x1b2640 - 0x1b26e0
void sub_001B2640_0x1b2640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2640_0x1b2640");
#endif

    switch (ctx->pc) {
        case 0x1b2668u: goto label_1b2668;
        case 0x1b2680u: goto label_1b2680;
        case 0x1b2688u: goto label_1b2688;
        case 0x1b26a0u: goto label_1b26a0;
        case 0x1b26c0u: goto label_1b26c0;
        default: break;
    }

    ctx->pc = 0x1b2640u;

    // 0x1b2640: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b2640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b2644: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b2644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b2648: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b2648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b264c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b264cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b2650: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b2650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2654: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b2654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2658: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b2658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b265c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1b265cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b2660: 0xc075548  jal         func_1D5520
    ctx->pc = 0x1B2660u;
    SET_GPR_U32(ctx, 31, 0x1B2668u);
    ctx->pc = 0x1B2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2660u;
    // 0x1b2664: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5520u, 0x1B2660u, 0x1B2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2668u;
label_1b2668:
    // 0x1b2668: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1b2668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x1b266c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b266cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2670: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b2670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b2674: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b2674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b2678: 0xc075680  jal         func_1D5A00
    ctx->pc = 0x1B2678u;
    SET_GPR_U32(ctx, 31, 0x1B2680u);
    ctx->pc = 0x1B267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2678u;
    // 0x1b267c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5A00u, 0x1B2678u, 0x1B2680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2680u;
label_1b2680:
    // 0x1b2680: 0xc076cc4  jal         func_1DB310
    ctx->pc = 0x1B2680u;
    SET_GPR_U32(ctx, 31, 0x1B2688u);
    ctx->pc = 0x1B2684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2680u;
    // 0x1b2684: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB310u, 0x1B2680u, 0x1B2688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2688u;
label_1b2688:
    // 0x1b2688: 0x27b00058  addiu       $s0, $sp, 0x58
    ctx->pc = 0x1b2688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1b268c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b268cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2690: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x1b2690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b2694: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x1b2694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b2698: 0xc075680  jal         func_1D5A00
    ctx->pc = 0x1B2698u;
    SET_GPR_U32(ctx, 31, 0x1B26A0u);
    ctx->pc = 0x1B269Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2698u;
    // 0x1b269c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5A00u, 0x1B2698u, 0x1B26A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B26A0u;
label_1b26a0:
    // 0x1b26a0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1b26a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b26a4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b26a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b26a8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B26A8u;
    {
        const bool branch_taken_0x1b26a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b26a8) {
            ctx->pc = 0x1B26B4u;
            goto label_1b26b4;
        }
    }
    ctx->pc = 0x1B26B0u;
    // 0x1b26b0: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x1b26b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1b26b4:
    // 0x1b26b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b26b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b26b8: 0xc075618  jal         func_1D5860
    ctx->pc = 0x1B26B8u;
    SET_GPR_U32(ctx, 31, 0x1B26C0u);
    ctx->pc = 0x1B26BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B26B8u;
    // 0x1b26bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5860u, 0x1B26B8u, 0x1B26C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B26C0u;
label_1b26c0:
    // 0x1b26c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b26c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b26c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b26c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b26c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b26c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b26cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b26ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b26d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b26d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b26d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b26d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b26d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B26D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B26DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26D8u;
        // 0x1b26dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B26D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B26E0u;
}
