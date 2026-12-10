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

// Function: sub_0029ECA0
// Address: 0x29eca0 - 0x29ed40
void sub_0029ECA0_0x29eca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029ECA0_0x29eca0");
#endif

    switch (ctx->pc) {
        case 0x29ecccu: goto label_29eccc;
        case 0x29ececu: goto label_29ecec;
        case 0x29ed1cu: goto label_29ed1c;
        case 0x29ed24u: goto label_29ed24;
        default: break;
    }

    ctx->pc = 0x29eca0u;

    // 0x29eca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29eca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29eca4: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x29eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x29eca8: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x29eca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x29ecac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29ecacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29ecb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29ecb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29ecb4: 0x0  nop
    ctx->pc = 0x29ecb4u;
    // NOP
    // 0x29ecb8: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x29ecb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ecbc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29ECBCu;
    {
        const bool branch_taken_0x29ecbc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ECBCu;
        // 0x29ecc0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ecbc) {
            ctx->pc = 0x29ECCCu;
            goto label_29eccc;
        }
    }
    ctx->pc = 0x29ECC4u;
    // 0x29ecc4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x29ECC4u;
    {
        const bool branch_taken_0x29ecc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29ECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ECC4u;
        // 0x29ecc8: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ecc4) {
            ctx->pc = 0x29ECF0u;
            goto label_29ecf0;
        }
    }
    ctx->pc = 0x29ECCCu;
label_29eccc:
    // 0x29eccc: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x29ecccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29ecd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29ecd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29ecd4: 0x0  nop
    ctx->pc = 0x29ecd4u;
    // NOP
    // 0x29ecd8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x29ecd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ecdc: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29ECDCu;
    {
        const bool branch_taken_0x29ecdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ecdc) {
            ctx->pc = 0x29ECE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29ECDCu;
            // 0x29ece0: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29ECECu;
            goto label_29ecec;
        }
    }
    ctx->pc = 0x29ECE4u;
    // 0x29ece4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29ECE4u;
    {
        const bool branch_taken_0x29ece4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ece4) {
            ctx->pc = 0x29ECECu;
            goto label_29ecec;
        }
    }
    ctx->pc = 0x29ECECu;
label_29ecec:
    // 0x29ecec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x29ececu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_29ecf0:
    // 0x29ecf0: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x29ecf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x29ecf4: 0x0  nop
    ctx->pc = 0x29ecf4u;
    // NOP
    // 0x29ecf8: 0x46146836  c.le.s      $f13, $f20
    ctx->pc = 0x29ecf8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ecfc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29ECFCu;
    {
        const bool branch_taken_0x29ecfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ecfc) {
            ctx->pc = 0x29ED08u;
            goto label_29ed08;
        }
    }
    ctx->pc = 0x29ED04u;
    // 0x29ed04: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x29ed04u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
label_29ed08:
    // 0x29ed08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29ed08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ed0c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ed10: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x29ed10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x29ed14: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29ED14u;
    SET_GPR_U32(ctx, 31, 0x29ED1Cu);
    ctx->pc = 0x29ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED14u;
    // 0x29ed18: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29ED14u, 0x29ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED1Cu;
label_29ed1c:
    // 0x29ed1c: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29ED1Cu;
    SET_GPR_U32(ctx, 31, 0x29ED24u);
    ctx->pc = 0x29ED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED1Cu;
    // 0x29ed20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29ED1Cu, 0x29ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED24u;
label_29ed24:
    // 0x29ed24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29ed24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29ed28: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x29ed28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x29ed2c: 0x3e00008  jr          $ra
    ctx->pc = 0x29ED2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ED2Cu;
        // 0x29ed30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29ED2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29ED34u;
    // 0x29ed34: 0x0  nop
    ctx->pc = 0x29ed34u;
    // NOP
    // 0x29ed38: 0x0  nop
    ctx->pc = 0x29ed38u;
    // NOP
    // 0x29ed3c: 0x0  nop
    ctx->pc = 0x29ed3cu;
    // NOP
    ctx->pc = 0x29ed40u;
}
