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

// Function: sub_0031CD70
// Address: 0x31cd70 - 0x31cdf0
void sub_0031CD70_0x31cd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031CD70_0x31cd70");
#endif

    ctx->pc = 0x31cd70u;

    // 0x31cd70: 0x3c0245f8  lui         $v0, 0x45F8
    ctx->pc = 0x31cd70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17912 << 16));
    // 0x31cd74: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x31cd74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x31cd78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31cd78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31cd7c: 0x0  nop
    ctx->pc = 0x31cd7cu;
    // NOP
    // 0x31cd80: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x31cd80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31cd84: 0x45020016  bc1fl       . + 4 + (0x16 << 2)
    ctx->pc = 0x31CD84u;
    {
        const bool branch_taken_0x31cd84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31cd84) {
            ctx->pc = 0x31CD88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CD84u;
            // 0x31cd88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CDE0u;
            goto label_31cde0;
        }
    }
    ctx->pc = 0x31CD8Cu;
    // 0x31cd8c: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x31cd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x31cd90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31cd90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31cd94: 0x0  nop
    ctx->pc = 0x31cd94u;
    // NOP
    // 0x31cd98: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x31cd98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31cd9c: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x31CD9Cu;
    {
        const bool branch_taken_0x31cd9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31cd9c) {
            ctx->pc = 0x31CDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CD9Cu;
            // 0x31cda0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CDE0u;
            goto label_31cde0;
        }
    }
    ctx->pc = 0x31CDA4u;
    // 0x31cda4: 0x3c02c5aa  lui         $v0, 0xC5AA
    ctx->pc = 0x31cda4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50602 << 16));
    // 0x31cda8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x31cda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x31cdac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31cdacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31cdb0: 0x0  nop
    ctx->pc = 0x31cdb0u;
    // NOP
    // 0x31cdb4: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x31cdb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31cdb8: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x31CDB8u;
    {
        const bool branch_taken_0x31cdb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31cdb8) {
            ctx->pc = 0x31CDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CDB8u;
            // 0x31cdbc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CDE0u;
            goto label_31cde0;
        }
    }
    ctx->pc = 0x31CDC0u;
    // 0x31cdc0: 0x3c02c620  lui         $v0, 0xC620
    ctx->pc = 0x31cdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50720 << 16));
    // 0x31cdc4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x31cdc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x31cdc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31cdc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31cdcc: 0x0  nop
    ctx->pc = 0x31cdccu;
    // NOP
    // 0x31cdd0: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x31cdd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31cdd4: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x31CDD4u;
    {
        const bool branch_taken_0x31cdd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31cdd4) {
            ctx->pc = 0x31CDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31CDD4u;
            // 0x31cdd8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CDE0u;
            goto label_31cde0;
        }
    }
    ctx->pc = 0x31CDDCu;
    // 0x31cddc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x31cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_31cde0:
    // 0x31cde0: 0x3e00008  jr          $ra
    ctx->pc = 0x31CDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31CDE8u;
    // 0x31cde8: 0x0  nop
    ctx->pc = 0x31cde8u;
    // NOP
    // 0x31cdec: 0x0  nop
    ctx->pc = 0x31cdecu;
    // NOP
    ctx->pc = 0x31cdf0u;
}
