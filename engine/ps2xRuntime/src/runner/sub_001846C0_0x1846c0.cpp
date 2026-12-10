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

// Function: sub_001846C0
// Address: 0x1846c0 - 0x1847c0
void sub_001846C0_0x1846c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001846C0_0x1846c0");
#endif

    switch (ctx->pc) {
        case 0x1846e8u: goto label_1846e8;
        case 0x1846f8u: goto label_1846f8;
        default: break;
    }

    ctx->pc = 0x1846c0u;

    // 0x1846c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1846c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1846c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1846c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1846c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1846c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1846cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1846ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1846d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1846d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1846d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1846d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1846d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1846d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1846dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1846dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1846e0: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1846E0u;
    SET_GPR_U32(ctx, 31, 0x1846E8u);
    ctx->pc = 0x1846E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1846E0u;
    // 0x1846e4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1846E0u, 0x1846E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1846E8u;
label_1846e8:
    // 0x1846e8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1846e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1846ec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1846ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1846f0: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1846F0u;
    SET_GPR_U32(ctx, 31, 0x1846F8u);
    ctx->pc = 0x1846F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1846F0u;
    // 0x1846f4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1846F0u, 0x1846F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1846F8u;
label_1846f8:
    // 0x1846f8: 0xc6080000  lwc1        $f8, 0x0($s0)
    ctx->pc = 0x1846f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1846fc: 0xc604000c  lwc1        $f4, 0xC($s0)
    ctx->pc = 0x1846fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x184700: 0xc6050004  lwc1        $f5, 0x4($s0)
    ctx->pc = 0x184700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x184704: 0xc6020010  lwc1        $f2, 0x10($s0)
    ctx->pc = 0x184704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x184708: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x184708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18470c: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x18470cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x184710: 0xc6070018  lwc1        $f7, 0x18($s0)
    ctx->pc = 0x184710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x184714: 0x46082181  sub.s       $f6, $f4, $f8
    ctx->pc = 0x184714u;
    ctx->f[6] = FPU_SUB_S(ctx->f[4], ctx->f[8]);
    // 0x184718: 0x46051101  sub.s       $f4, $f2, $f5
    ctx->pc = 0x184718u;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x18471c: 0x46030881  sub.s       $f2, $f1, $f3
    ctx->pc = 0x18471cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x184720: 0x46143042  mul.s       $f1, $f6, $f20
    ctx->pc = 0x184720u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[20]);
    // 0x184724: 0x46080a80  add.s       $f10, $f1, $f8
    ctx->pc = 0x184724u;
    ctx->f[10] = FPU_ADD_S(ctx->f[1], ctx->f[8]);
    // 0x184728: 0x46142042  mul.s       $f1, $f4, $f20
    ctx->pc = 0x184728u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[20]);
    // 0x18472c: 0x46050a40  add.s       $f9, $f1, $f5
    ctx->pc = 0x18472cu;
    ctx->f[9] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x184730: 0x46141042  mul.s       $f1, $f2, $f20
    ctx->pc = 0x184730u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x184734: 0x46030a00  add.s       $f8, $f1, $f3
    ctx->pc = 0x184734u;
    ctx->f[8] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x184738: 0xc6030024  lwc1        $f3, 0x24($s0)
    ctx->pc = 0x184738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18473c: 0xc605001c  lwc1        $f5, 0x1C($s0)
    ctx->pc = 0x18473cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x184740: 0xc6020028  lwc1        $f2, 0x28($s0)
    ctx->pc = 0x184740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x184744: 0xc6040020  lwc1        $f4, 0x20($s0)
    ctx->pc = 0x184744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x184748: 0xc601002c  lwc1        $f1, 0x2C($s0)
    ctx->pc = 0x184748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18474c: 0x46071981  sub.s       $f6, $f3, $f7
    ctx->pc = 0x18474cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[3], ctx->f[7]);
    // 0x184750: 0x460510c1  sub.s       $f3, $f2, $f5
    ctx->pc = 0x184750u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x184754: 0x46040881  sub.s       $f2, $f1, $f4
    ctx->pc = 0x184754u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x184758: 0x46143042  mul.s       $f1, $f6, $f20
    ctx->pc = 0x184758u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[20]);
    // 0x18475c: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x18475cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x184760: 0x460a0841  sub.s       $f1, $f1, $f10
    ctx->pc = 0x184760u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[10]);
    // 0x184764: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x184764u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x184768: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x184768u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18476c: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x18476cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x184770: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x184770u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x184774: 0x460a0840  add.s       $f1, $f1, $f10
    ctx->pc = 0x184774u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[10]);
    // 0x184778: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x184778u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x18477c: 0x460918c1  sub.s       $f3, $f3, $f9
    ctx->pc = 0x18477cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[9]);
    // 0x184780: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x184780u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x184784: 0x46001842  mul.s       $f1, $f3, $f0
    ctx->pc = 0x184784u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x184788: 0x46081081  sub.s       $f2, $f2, $f8
    ctx->pc = 0x184788u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[8]);
    // 0x18478c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x18478cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x184790: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x184790u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x184794: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x184794u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x184798: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x184798u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x18479c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x18479cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x1847a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1847a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1847a4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1847a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1847a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1847a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1847ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1847acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1847b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1847B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1847B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1847B0u;
        // 0x1847b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1847B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1847B8u;
    // 0x1847b8: 0x0  nop
    ctx->pc = 0x1847b8u;
    // NOP
    // 0x1847bc: 0x0  nop
    ctx->pc = 0x1847bcu;
    // NOP
    ctx->pc = 0x1847c0u;
}
