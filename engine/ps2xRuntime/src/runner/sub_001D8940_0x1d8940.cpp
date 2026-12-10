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

// Function: sub_001D8940
// Address: 0x1d8940 - 0x1d8a40
void sub_001D8940_0x1d8940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8940_0x1d8940");
#endif

    switch (ctx->pc) {
        case 0x1d8978u: goto label_1d8978;
        case 0x1d89a8u: goto label_1d89a8;
        case 0x1d89f0u: goto label_1d89f0;
        case 0x1d89f4u: goto label_1d89f4;
        default: break;
    }

    ctx->pc = 0x1d8940u;

    // 0x1d8940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d8944: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d8944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d8948: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d8948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d894c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d894cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d8950: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d8950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8954: 0x90840076  lbu         $a0, 0x76($a0)
    ctx->pc = 0x1d8954u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 118)));
    // 0x1d8958: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D8958u;
    {
        const bool branch_taken_0x1d8958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8958) {
            ctx->pc = 0x1D89A8u;
            goto label_1d89a8;
        }
    }
    ctx->pc = 0x1D8960u;
    // 0x1d8960: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d8960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8964: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8964u;
    {
        const bool branch_taken_0x1d8964 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8964) {
            ctx->pc = 0x1D8978u;
            goto label_1d8978;
        }
    }
    ctx->pc = 0x1D896Cu;
    // 0x1d896c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d896cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d8970: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1D8970u;
    {
        const bool branch_taken_0x1d8970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8970u;
        // 0x1d8974: 0x9203007a  lbu         $v1, 0x7A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 122)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8970) {
            ctx->pc = 0x1D89BCu;
            goto label_1d89bc;
        }
    }
    ctx->pc = 0x1D8978u;
label_1d8978:
    // 0x1d8978: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d8978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d897c: 0xc461a8f4  lwc1        $f1, -0x570C($v1)
    ctx->pc = 0x1d897cu;
    { uint32_t bits = FAST_READ32(0x50A8F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8980: 0xc6020028  lwc1        $f2, 0x28($s0)
    ctx->pc = 0x1d8980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d8984: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1d8984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1d8988: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1d8988u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1d898c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d898cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8990: 0x0  nop
    ctx->pc = 0x1d8990u;
    // NOP
    // 0x1d8994: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d8994u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d8998: 0x0  nop
    ctx->pc = 0x1d8998u;
    // NOP
    // 0x1d899c: 0x0  nop
    ctx->pc = 0x1d899cu;
    // NOP
    // 0x1d89a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D89A0u;
    {
        const bool branch_taken_0x1d89a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d89a0) {
            ctx->pc = 0x1D89B8u;
            goto label_1d89b8;
        }
    }
    ctx->pc = 0x1D89A8u;
label_1d89a8:
    // 0x1d89a8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d89a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d89ac: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x1d89acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d89b0: 0xc460a8f4  lwc1        $f0, -0x570C($v1)
    ctx->pc = 0x1d89b0u;
    { uint32_t bits = FAST_READ32(0x50A8F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d89b4: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1d89b4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1d89b8:
    // 0x1d89b8: 0x9203007a  lbu         $v1, 0x7A($s0)
    ctx->pc = 0x1d89b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 122)));
label_1d89bc:
    // 0x1d89bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D89BCu;
    {
        const bool branch_taken_0x1d89bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d89bc) {
            ctx->pc = 0x1D89D4u;
            goto label_1d89d4;
        }
    }
    ctx->pc = 0x1D89C4u;
    // 0x1d89c4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1d89c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1d89c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d89c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d89cc: 0x0  nop
    ctx->pc = 0x1d89ccu;
    // NOP
    // 0x1d89d0: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x1d89d0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_1d89d4:
    // 0x1d89d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d89d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d89d8: 0x0  nop
    ctx->pc = 0x1d89d8u;
    // NOP
    // 0x1d89dc: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x1d89dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d89e0: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x1D89E0u;
    {
        const bool branch_taken_0x1d89e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d89e0) {
            ctx->pc = 0x1D8A30u;
            goto label_1d8a30;
        }
    }
    ctx->pc = 0x1D89E8u;
    // 0x1d89e8: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x1D89E8u;
    SET_GPR_U32(ctx, 31, 0x1D89F0u);
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x1D89E8u, 0x1D89F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D89F0u;
label_1d89f0:
    // 0x1d89f0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1d89f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1d89f4:
    // 0x1d89f4: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x1d89f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d89f8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d89f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d89fc: 0xe4610014  swc1        $f1, 0x14($v1)
    ctx->pc = 0x1d89fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x1d8a00: 0xc4610024  lwc1        $f1, 0x24($v1)
    ctx->pc = 0x1d8a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8a04: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d8a04u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8a08: 0xe4610024  swc1        $f1, 0x24($v1)
    ctx->pc = 0x1d8a08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x1d8a0c: 0xc4610034  lwc1        $f1, 0x34($v1)
    ctx->pc = 0x1d8a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8a10: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d8a10u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8a14: 0xe4610034  swc1        $f1, 0x34($v1)
    ctx->pc = 0x1d8a14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x1d8a18: 0xc4610044  lwc1        $f1, 0x44($v1)
    ctx->pc = 0x1d8a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8a1c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d8a1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8a20: 0xe4610044  swc1        $f1, 0x44($v1)
    ctx->pc = 0x1d8a20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x1d8a24: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d8a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d8a28: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D8A28u;
    {
        const bool branch_taken_0x1d8a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8a28) {
            ctx->pc = 0x1D89F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d89f4;
        }
    }
    ctx->pc = 0x1D8A30u;
label_1d8a30:
    // 0x1d8a30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d8a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8a34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d8a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8a38: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8A38u;
        // 0x1d8a3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8A40u;
}
