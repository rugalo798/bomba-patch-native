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

// Function: sub_001C3D80
// Address: 0x1c3d80 - 0x1c3e40
void sub_001C3D80_0x1c3d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3D80_0x1c3d80");
#endif

    switch (ctx->pc) {
        case 0x1c3d98u: goto label_1c3d98;
        case 0x1c3df8u: goto label_1c3df8;
        case 0x1c3e00u: goto label_1c3e00;
        case 0x1c3e2cu: goto label_1c3e2c;
        case 0x1c3e38u: goto label_1c3e38;
        default: break;
    }

    ctx->pc = 0x1c3d80u;

    // 0x1c3d80: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1c3d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c3d84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c3d84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3d88: 0x0  nop
    ctx->pc = 0x1c3d88u;
    // NOP
    // 0x1c3d8c: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x1c3d8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3d90: 0x4503001b  bc1tl       . + 4 + (0x1B << 2)
    ctx->pc = 0x1C3D90u;
    {
        const bool branch_taken_0x1c3d90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c3d90) {
            ctx->pc = 0x1C3D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3D90u;
            // 0x1c3d94: 0xc4a10004  lwc1        $f1, 0x4($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3E00u;
            goto label_1c3e00;
        }
    }
    ctx->pc = 0x1C3D98u;
label_1c3d98:
    // 0x1c3d98: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1c3d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c3d9c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1c3d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c3da0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1c3da0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c3da4: 0x4602101a  mula.s      $f2, $f2
    ctx->pc = 0x1c3da4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1c3da8: 0x4603181e  madda.s     $f3, $f3
    ctx->pc = 0x1c3da8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3])));
    // 0x1c3dac: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->pc = 0x1c3dacu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1c3db0: 0x46000004  c1          0x4
    ctx->pc = 0x1c3db0u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x1c3db4: 0x0  nop
    ctx->pc = 0x1c3db4u;
    // NOP
    // 0x1c3db8: 0x0  nop
    ctx->pc = 0x1c3db8u;
    // NOP
    // 0x1c3dbc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1c3dbcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3dc0: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
    ctx->pc = 0x1C3DC0u;
    {
        const bool branch_taken_0x1c3dc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c3dc0) {
            ctx->pc = 0x1C3DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3DC0u;
            // 0x1c3dc4: 0xe4810000  swc1        $f1, 0x0($a0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3E2Cu;
            goto label_1c3e2c;
        }
    }
    ctx->pc = 0x1C3DC8u;
    // 0x1c3dc8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c3dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c3dcc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c3dccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c3dd0: 0x0  nop
    ctx->pc = 0x1c3dd0u;
    // NOP
    // 0x1c3dd4: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x1c3dd4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1c3dd8: 0x46021842  mul.s       $f1, $f3, $f2
    ctx->pc = 0x1c3dd8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1c3ddc: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x1c3ddcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1c3de0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1c3de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c3de4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1c3de4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1c3de8: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x1c3de8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1c3dec: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1c3decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c3df0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1c3df0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1c3df4: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x1c3df4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
label_1c3df8:
    // 0x1c3df8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1C3DF8u;
    {
        const bool branch_taken_0x1c3df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3df8) {
            ctx->pc = 0x1C3E38u;
            goto label_1c3e38;
        }
    }
    ctx->pc = 0x1C3E00u;
label_1c3e00:
    // 0x1c3e00: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1c3e00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3e04: 0x4500ffe4  bc1f        . + 4 + (-0x1C << 2)
    ctx->pc = 0x1C3E04u;
    {
        const bool branch_taken_0x1c3e04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c3e04) {
            ctx->pc = 0x1C3D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3d98;
        }
    }
    ctx->pc = 0x1C3E0Cu;
    // 0x1c3e0c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1c3e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c3e10: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1c3e10u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3e14: 0x4500ffe0  bc1f        . + 4 + (-0x20 << 2)
    ctx->pc = 0x1C3E14u;
    {
        const bool branch_taken_0x1c3e14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c3e14) {
            ctx->pc = 0x1C3D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3d98;
        }
    }
    ctx->pc = 0x1C3E1Cu;
    // 0x1c3e1c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1c3e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1c3e20: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1c3e20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1c3e24: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1C3E24u;
    {
        const bool branch_taken_0x1c3e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E24u;
        // 0x1c3e28: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3e24) {
            ctx->pc = 0x1C3DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3df8;
        }
    }
    ctx->pc = 0x1C3E2Cu;
label_1c3e2c:
    // 0x1c3e2c: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x1c3e2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1c3e30: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1C3E30u;
    {
        const bool branch_taken_0x1c3e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E30u;
        // 0x1c3e34: 0xe4810008  swc1        $f1, 0x8($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3e30) {
            ctx->pc = 0x1C3DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3df8;
        }
    }
    ctx->pc = 0x1C3E38u;
label_1c3e38:
    // 0x1c3e38: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3E40u;
}
