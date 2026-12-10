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

// Function: sub_001848B0
// Address: 0x1848b0 - 0x184930
void sub_001848B0_0x1848b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001848B0_0x1848b0");
#endif

    switch (ctx->pc) {
        case 0x1848c8u: goto label_1848c8;
        case 0x1848d8u: goto label_1848d8;
        case 0x1848ecu: goto label_1848ec;
        case 0x1848fcu: goto label_1848fc;
        case 0x184918u: goto label_184918;
        default: break;
    }

    ctx->pc = 0x1848b0u;

    // 0x1848b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1848b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1848b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1848b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1848b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1848b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1848bc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1848bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1848c0: 0xc05f4c8  jal         func_17D320
    ctx->pc = 0x1848C0u;
    SET_GPR_U32(ctx, 31, 0x1848C8u);
    ctx->pc = 0x1848C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1848C0u;
    // 0x1848c4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D320u, 0x1848C0u, 0x1848C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848C8u;
label_1848c8:
    // 0x1848c8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1848C8u;
    {
        const bool branch_taken_0x1848c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1848c8) {
            ctx->pc = 0x184918u;
            goto label_184918;
        }
    }
    ctx->pc = 0x1848D0u;
    // 0x1848d0: 0xc067b08  jal         func_19EC20
    ctx->pc = 0x1848D0u;
    SET_GPR_U32(ctx, 31, 0x1848D8u);
    ctx->pc = 0x19EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC20u, 0x1848D0u, 0x1848D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848D8u;
label_1848d8:
    // 0x1848d8: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x1848d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x1848dc: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1848dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1848e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1848e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1848e4: 0xc067b0c  jal         func_19EC30
    ctx->pc = 0x1848E4u;
    SET_GPR_U32(ctx, 31, 0x1848ECu);
    ctx->pc = 0x1848E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1848E4u;
    // 0x1848e8: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC30u, 0x1848E4u, 0x1848ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848ECu;
label_1848ec:
    // 0x1848ec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1848ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1848f0: 0xc441fb50  lwc1        $f1, -0x4B0($v0)
    ctx->pc = 0x1848f0u;
    { uint32_t bits = FAST_READ32(0x4FFB50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1848f4: 0xc067b04  jal         func_19EC10
    ctx->pc = 0x1848F4u;
    SET_GPR_U32(ctx, 31, 0x1848FCu);
    ctx->pc = 0x1848F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1848F4u;
    // 0x1848f8: 0x46000d42  mul.s       $f21, $f1, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC10u, 0x1848F4u, 0x1848FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848FCu;
label_1848fc:
    // 0x1848fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1848fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x184900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184904: 0xc441fb50  lwc1        $f1, -0x4B0($v0)
    ctx->pc = 0x184904u;
    { uint32_t bits = FAST_READ32(0x4FFB50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x184908: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x184908u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x18490c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x18490cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x184910: 0xc05f4dc  jal         func_17D370
    ctx->pc = 0x184910u;
    SET_GPR_U32(ctx, 31, 0x184918u);
    ctx->pc = 0x184914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184910u;
    // 0x184914: 0x46000b82  mul.s       $f14, $f1, $f0 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D370u, 0x184910u, 0x184918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184918u;
label_184918:
    // 0x184918: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x184918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18491c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18491cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x184920: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x184920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x184924: 0x3e00008  jr          $ra
    ctx->pc = 0x184924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184924u;
        // 0x184928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18492Cu;
    // 0x18492c: 0x0  nop
    ctx->pc = 0x18492cu;
    // NOP
    ctx->pc = 0x184930u;
}
