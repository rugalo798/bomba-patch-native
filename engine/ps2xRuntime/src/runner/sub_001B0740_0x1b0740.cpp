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

// Function: sub_001B0740
// Address: 0x1b0740 - 0x1b0800
void sub_001B0740_0x1b0740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0740_0x1b0740");
#endif

    switch (ctx->pc) {
        case 0x1b0758u: goto label_1b0758;
        case 0x1b0760u: goto label_1b0760;
        case 0x1b07d0u: goto label_1b07d0;
        case 0x1b07d8u: goto label_1b07d8;
        case 0x1b07e4u: goto label_1b07e4;
        case 0x1b07f0u: goto label_1b07f0;
        default: break;
    }

    ctx->pc = 0x1b0740u;

    // 0x1b0740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b0740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b0744: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b0744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b0748: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b0748u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b074c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b074cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b0750: 0x10c00021  beqz        $a2, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B0750u;
    {
        const bool branch_taken_0x1b0750 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0750u;
        // 0x1b0754: 0x460c00c1  sub.s       $f3, $f0, $f12 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0750) {
            ctx->pc = 0x1B07D8u;
            goto label_1b07d8;
        }
    }
    ctx->pc = 0x1B0758u;
label_1b0758:
    // 0x1b0758: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B0758u;
    {
        const bool branch_taken_0x1b0758 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0758) {
            ctx->pc = 0x1B07E4u;
            goto label_1b07e4;
        }
    }
    ctx->pc = 0x1B0760u;
label_1b0760:
    // 0x1b0760: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1b0760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0764: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1b0764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b0768: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1b0768u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b076c: 0x0  nop
    ctx->pc = 0x1b076cu;
    // NOP
    // 0x1b0770: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x1b0770u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x1b0774: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b0774u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b0778: 0x4600181d  msub.s      $f0, $f3, $f0
    ctx->pc = 0x1b0778u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x1b077c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1b077cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1b0780: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x1b0780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0784: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1b0784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b0788: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x1b0788u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x1b078c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b078cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b0790: 0x4600181d  msub.s      $f0, $f3, $f0
    ctx->pc = 0x1b0790u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x1b0794: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1b0794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1b0798: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x1b0798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b079c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1b079cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b07a0: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x1b07a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x1b07a4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b07a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b07a8: 0x4600181d  msub.s      $f0, $f3, $f0
    ctx->pc = 0x1b07a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x1b07ac: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1b07acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1b07b0: 0xc4c1000c  lwc1        $f1, 0xC($a2)
    ctx->pc = 0x1b07b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b07b4: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1b07b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b07b8: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x1b07b8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x1b07bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b07bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b07c0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1b07c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b07c4: 0x4600181d  msub.s      $f0, $f3, $f0
    ctx->pc = 0x1b07c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x1b07c8: 0xc079654  jal         func_1E5950
    ctx->pc = 0x1B07C8u;
    SET_GPR_U32(ctx, 31, 0x1B07D0u);
    ctx->pc = 0x1B07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B07C8u;
    // 0x1b07cc: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x1B07C8u, 0x1B07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B07D0u;
label_1b07d0:
    // 0x1b07d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B07D0u;
    {
        const bool branch_taken_0x1b07d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B07D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07D0u;
        // 0x1b07d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b07d0) {
            ctx->pc = 0x1B07F0u;
            goto label_1b07f0;
        }
    }
    ctx->pc = 0x1B07D8u;
label_1b07d8:
    // 0x1b07d8: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1b07d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1b07dc: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1B07DCu;
    {
        const bool branch_taken_0x1b07dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07DCu;
        // 0x1b07e0: 0x24c62350  addiu       $a2, $a2, 0x2350 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b07dc) {
            ctx->pc = 0x1B0758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0758;
        }
    }
    ctx->pc = 0x1B07E4u;
label_1b07e4:
    // 0x1b07e4: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1b07e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1b07e8: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1B07E8u;
    {
        const bool branch_taken_0x1b07e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B07ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07E8u;
        // 0x1b07ec: 0x24a52350  addiu       $a1, $a1, 0x2350 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b07e8) {
            ctx->pc = 0x1B0760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0760;
        }
    }
    ctx->pc = 0x1B07F0u;
label_1b07f0:
    // 0x1b07f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B07F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07F0u;
        // 0x1b07f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B07F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B07F8u;
    // 0x1b07f8: 0x0  nop
    ctx->pc = 0x1b07f8u;
    // NOP
    // 0x1b07fc: 0x0  nop
    ctx->pc = 0x1b07fcu;
    // NOP
    ctx->pc = 0x1b0800u;
}
