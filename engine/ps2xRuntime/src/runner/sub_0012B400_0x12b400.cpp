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

// Function: sub_0012B400
// Address: 0x12b400 - 0x12b4b0
void sub_0012B400_0x12b400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B400_0x12b400");
#endif

    switch (ctx->pc) {
        case 0x12b428u: goto label_12b428;
        case 0x12b450u: goto label_12b450;
        case 0x12b45cu: goto label_12b45c;
        case 0x12b468u: goto label_12b468;
        case 0x12b470u: goto label_12b470;
        case 0x12b478u: goto label_12b478;
        case 0x12b480u: goto label_12b480;
        case 0x12b488u: goto label_12b488;
        case 0x12b490u: goto label_12b490;
        default: break;
    }

    ctx->pc = 0x12b400u;

    // 0x12b400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12b400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12b404: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12b404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12b408: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12b408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12b40c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12b40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12b410: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12b410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b414: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12b414u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12b418: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x12b418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b41c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x12b41cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x12b420: 0xc04ace0  jal         func_12B380
    ctx->pc = 0x12B420u;
    SET_GPR_U32(ctx, 31, 0x12B428u);
    ctx->pc = 0x12B424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B420u;
    // 0x12b424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B380u, 0x12B420u, 0x12B428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B428u;
label_12b428:
    // 0x12b428: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x12B428u;
    {
        const bool branch_taken_0x12b428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b428) {
            ctx->pc = 0x12B42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12B428u;
            // 0x12b42c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12B478u;
            goto label_12b478;
        }
    }
    ctx->pc = 0x12B430u;
    // 0x12b430: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12b430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12b434: 0x50500012  beql        $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x12B434u;
    {
        const bool branch_taken_0x12b434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x12b434) {
            ctx->pc = 0x12B438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12B434u;
            // 0x12b438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12B480u;
            goto label_12b480;
        }
    }
    ctx->pc = 0x12B43Cu;
    // 0x12b43c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x12b43cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x12b440: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b444: 0xe6340004  swc1        $f20, 0x4($s1)
    ctx->pc = 0x12b444u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x12b448: 0xc04acdc  jal         func_12B370
    ctx->pc = 0x12B448u;
    SET_GPR_U32(ctx, 31, 0x12B450u);
    ctx->pc = 0x12B44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B448u;
    // 0x12b44c: 0xa220012c  sb          $zero, 0x12C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 300), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B370u, 0x12B448u, 0x12B450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B450u;
label_12b450:
    // 0x12b450: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x12b450u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x12b454: 0xc04ab6c  jal         func_12ADB0
    ctx->pc = 0x12B454u;
    SET_GPR_U32(ctx, 31, 0x12B45Cu);
    ctx->pc = 0x12B458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B454u;
    // 0x12b458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ADB0u, 0x12B454u, 0x12B45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B45Cu;
label_12b45c:
    // 0x12b45c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b460: 0xc04ab30  jal         func_12ACC0
    ctx->pc = 0x12B460u;
    SET_GPR_U32(ctx, 31, 0x12B468u);
    ctx->pc = 0x12B464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B460u;
    // 0x12b464: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ACC0u, 0x12B460u, 0x12B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B468u;
label_12b468:
    // 0x12b468: 0xc04acd8  jal         func_12B360
    ctx->pc = 0x12B468u;
    SET_GPR_U32(ctx, 31, 0x12B470u);
    ctx->pc = 0x12B46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B468u;
    // 0x12b46c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B360u, 0x12B468u, 0x12B470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B470u;
label_12b470:
    // 0x12b470: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12B470u;
    {
        const bool branch_taken_0x12b470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B470u;
        // 0x12b474: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b470) {
            ctx->pc = 0x12B494u;
            goto label_12b494;
        }
    }
    ctx->pc = 0x12B478u;
label_12b478:
    // 0x12b478: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12B478u;
    {
        const bool branch_taken_0x12b478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B478u;
        // 0x12b47c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b478) {
            ctx->pc = 0x12B490u;
            goto label_12b490;
        }
    }
    ctx->pc = 0x12B480u;
label_12b480:
    // 0x12b480: 0xc04ab6c  jal         func_12ADB0
    ctx->pc = 0x12B480u;
    SET_GPR_U32(ctx, 31, 0x12B488u);
    ctx->pc = 0x12ADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ADB0u, 0x12B480u, 0x12B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B488u;
label_12b488:
    // 0x12b488: 0xc04acd8  jal         func_12B360
    ctx->pc = 0x12B488u;
    SET_GPR_U32(ctx, 31, 0x12B490u);
    ctx->pc = 0x12B48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B488u;
    // 0x12b48c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B360u, 0x12B488u, 0x12B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B490u;
label_12b490:
    // 0x12b490: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12b490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_12b494:
    // 0x12b494: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12b494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12b498: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12b498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b49c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12b49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x12B4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B4A0u;
        // 0x12b4a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B4A8u;
    // 0x12b4a8: 0x0  nop
    ctx->pc = 0x12b4a8u;
    // NOP
    // 0x12b4ac: 0x0  nop
    ctx->pc = 0x12b4acu;
    // NOP
    ctx->pc = 0x12b4b0u;
}
