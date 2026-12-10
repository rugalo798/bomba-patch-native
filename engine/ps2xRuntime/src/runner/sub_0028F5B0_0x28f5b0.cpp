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

// Function: sub_0028F5B0
// Address: 0x28f5b0 - 0x28f700
void sub_0028F5B0_0x28f5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028F5B0_0x28f5b0");
#endif

    switch (ctx->pc) {
        case 0x28f614u: goto label_28f614;
        case 0x28f68cu: goto label_28f68c;
        case 0x28f694u: goto label_28f694;
        case 0x28f6f4u: goto label_28f6f4;
        default: break;
    }

    ctx->pc = 0x28f5b0u;

    // 0x28f5b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28f5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28f5b4: 0x50a30037  beql        $a1, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x28F5B4u;
    {
        const bool branch_taken_0x28f5b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x28f5b4) {
            ctx->pc = 0x28F5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F5B4u;
            // 0x28f5b8: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F694u;
            goto label_28f694;
        }
    }
    ctx->pc = 0x28F5BCu;
    // 0x28f5bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28f5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f5c0: 0x54a30014  bnel        $a1, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x28F5C0u;
    {
        const bool branch_taken_0x28f5c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x28f5c0) {
            ctx->pc = 0x28F5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F5C0u;
            // 0x28f5c4: 0x3c034040  lui         $v1, 0x4040 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F614u;
            goto label_28f614;
        }
    }
    ctx->pc = 0x28F5C8u;
    // 0x28f5c8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x28f5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x28f5cc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x28f5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x28f5d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28f5d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28f5d4: 0x0  nop
    ctx->pc = 0x28f5d4u;
    // NOP
    // 0x28f5d8: 0x460d00c2  mul.s       $f3, $f0, $f13
    ctx->pc = 0x28f5d8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x28f5dc: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x28f5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x28f5e0: 0x46036001  sub.s       $f0, $f12, $f3
    ctx->pc = 0x28f5e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
    // 0x28f5e4: 0x46007000  add.s       $f0, $f14, $f0
    ctx->pc = 0x28f5e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[14], ctx->f[0]);
    // 0x28f5e8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x28f5e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28f5ec: 0x0  nop
    ctx->pc = 0x28f5ecu;
    // NOP
    // 0x28f5f0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x28f5f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x28f5f4: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x28f5f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x28f5f8: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x28f5f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x28f5fc: 0x460e0000  add.s       $f0, $f0, $f14
    ctx->pc = 0x28f5fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
    // 0x28f600: 0x46001042  mul.s       $f1, $f2, $f0
    ctx->pc = 0x28f600u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x28f604: 0x46031002  mul.s       $f0, $f2, $f3
    ctx->pc = 0x28f604u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x28f608: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x28f608u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x28f60c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x28F60Cu;
    {
        const bool branch_taken_0x28f60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F60Cu;
        // 0x28f610: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f60c) {
            ctx->pc = 0x28F68Cu;
            goto label_28f68c;
        }
    }
    ctx->pc = 0x28F614u;
label_28f614:
    // 0x28f614: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x28f614u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x28f618: 0x44834000  mtc1        $v1, $f8
    ctx->pc = 0x28f618u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x28f61c: 0x460f01c0  add.s       $f7, $f0, $f15
    ctx->pc = 0x28f61cu;
    ctx->f[7] = FPU_ADD_S(ctx->f[0], ctx->f[15]);
    // 0x28f620: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x28f620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x28f624: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x28f624u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x28f628: 0x460e0000  add.s       $f0, $f0, $f14
    ctx->pc = 0x28f628u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
    // 0x28f62c: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x28f62cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x28f630: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x28f630u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28f634: 0x0  nop
    ctx->pc = 0x28f634u;
    // NOP
    // 0x28f638: 0x46002842  mul.s       $f1, $f5, $f0
    ctx->pc = 0x28f638u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x28f63c: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x28f63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x28f640: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x28f640u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28f644: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x28f644u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x28f648: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x28f648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x28f64c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x28f64cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28f650: 0x460e6a41  sub.s       $f9, $f13, $f14
    ctx->pc = 0x28f650u;
    ctx->f[9] = FPU_SUB_S(ctx->f[13], ctx->f[14]);
    // 0x28f654: 0x460d1002  mul.s       $f0, $f2, $f13
    ctx->pc = 0x28f654u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[13]);
    // 0x28f658: 0x46073018  adda.s      $f6, $f7
    ctx->pc = 0x28f658u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[7]));
    // 0x28f65c: 0x4609419c  madd.s      $f6, $f8, $f9
    ctx->pc = 0x28f65cu;
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[9]));
    // 0x28f660: 0x460c101a  mula.s      $f2, $f12
    ctx->pc = 0x28f660u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[12]));
    // 0x28f664: 0x460d181f  msuba.s     $f3, $f13
    ctx->pc = 0x28f664u;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[13])));
    // 0x28f668: 0x460e209c  madd.s      $f2, $f4, $f14
    ctx->pc = 0x28f668u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[14]));
    // 0x28f66c: 0x460f1081  sub.s       $f2, $f2, $f15
    ctx->pc = 0x28f66cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[15]);
    // 0x28f670: 0x460628c2  mul.s       $f3, $f5, $f6
    ctx->pc = 0x28f670u;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
    // 0x28f674: 0x46022882  mul.s       $f2, $f5, $f2
    ctx->pc = 0x28f674u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x28f678: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x28f678u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x28f67c: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x28f67cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x28f680: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x28f680u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x28f684: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x28f684u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x28f688: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x28f688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_28f68c:
    // 0x28f68c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x28F68Cu;
    {
        const bool branch_taken_0x28f68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f68c) {
            ctx->pc = 0x28F6F4u;
            goto label_28f6f4;
        }
    }
    ctx->pc = 0x28F694u;
label_28f694:
    // 0x28f694: 0x3c063f00  lui         $a2, 0x3F00
    ctx->pc = 0x28f694u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16128 << 16));
    // 0x28f698: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28f698u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28f69c: 0x3c05c040  lui         $a1, 0xC040
    ctx->pc = 0x28f69cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49216 << 16));
    // 0x28f6a0: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x28f6a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28f6a4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x28f6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x28f6a8: 0x460d0018  adda.s      $f0, $f13
    ctx->pc = 0x28f6a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[13]));
    // 0x28f6ac: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x28f6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x28f6b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28f6b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28f6b4: 0x460e20dd  msub.s      $f3, $f4, $f14
    ctx->pc = 0x28f6b4u;
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[14]));
    // 0x28f6b8: 0x460e001a  mula.s      $f0, $f14
    ctx->pc = 0x28f6b8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[14]));
    // 0x28f6bc: 0x46037800  add.s       $f0, $f15, $f3
    ctx->pc = 0x28f6bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[15], ctx->f[3]);
    // 0x28f6c0: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x28f6c0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28f6c4: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x28f6c4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28f6c8: 0x0  nop
    ctx->pc = 0x28f6c8u;
    // NOP
    // 0x28f6cc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x28f6ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x28f6d0: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x28f6d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x28f6d4: 0x460d081c  madd.s      $f0, $f1, $f13
    ctx->pc = 0x28f6d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[13]));
    // 0x28f6d8: 0x460f0041  sub.s       $f1, $f0, $f15
    ctx->pc = 0x28f6d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[15]);
    // 0x28f6dc: 0x460d2002  mul.s       $f0, $f4, $f13
    ctx->pc = 0x28f6dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[13]);
    // 0x28f6e0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x28f6e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x28f6e4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x28f6e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x28f6e8: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x28f6e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x28f6ec: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x28F6ECu;
    {
        const bool branch_taken_0x28f6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F6ECu;
        // 0x28f6f0: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f6ec) {
            ctx->pc = 0x28F68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28f68c;
        }
    }
    ctx->pc = 0x28F6F4u;
label_28f6f4:
    // 0x28f6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x28F6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F6FCu;
    // 0x28f6fc: 0x0  nop
    ctx->pc = 0x28f6fcu;
    // NOP
    ctx->pc = 0x28f700u;
}
