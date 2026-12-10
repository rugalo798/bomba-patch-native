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

// Function: sub_00311E50
// Address: 0x311e50 - 0x311f10
void sub_00311E50_0x311e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311E50_0x311e50");
#endif

    switch (ctx->pc) {
        case 0x311e90u: goto label_311e90;
        default: break;
    }

    ctx->pc = 0x311e50u;

    // 0x311e50: 0x3c02c5a1  lui         $v0, 0xC5A1
    ctx->pc = 0x311e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50593 << 16));
    // 0x311e54: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x311e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x311e58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x311e58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x311e5c: 0x0  nop
    ctx->pc = 0x311e5cu;
    // NOP
    // 0x311e60: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x311e60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x311e64: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x311E64u;
    {
        const bool branch_taken_0x311e64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x311e64) {
            ctx->pc = 0x311E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311E64u;
            // 0x311e68: 0x3c02c512  lui         $v0, 0xC512 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50450 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311E90u;
            goto label_311e90;
        }
    }
    ctx->pc = 0x311E6Cu;
    // 0x311e6c: 0x3c02c600  lui         $v0, 0xC600
    ctx->pc = 0x311e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50688 << 16));
    // 0x311e70: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x311e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x311e74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x311e74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x311e78: 0x0  nop
    ctx->pc = 0x311e78u;
    // NOP
    // 0x311e7c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x311e7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x311e80: 0x4502001f  bc1fl       . + 4 + (0x1F << 2)
    ctx->pc = 0x311E80u;
    {
        const bool branch_taken_0x311e80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x311e80) {
            ctx->pc = 0x311E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311E80u;
            // 0x311e84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311F00u;
            goto label_311f00;
        }
    }
    ctx->pc = 0x311E88u;
    // 0x311e88: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x311E88u;
    {
        const bool branch_taken_0x311e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E88u;
        // 0x311e8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311e88) {
            ctx->pc = 0x311F00u;
            goto label_311f00;
        }
    }
    ctx->pc = 0x311E90u;
label_311e90:
    // 0x311e90: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x311e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x311e94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x311e94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x311e98: 0x0  nop
    ctx->pc = 0x311e98u;
    // NOP
    // 0x311e9c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x311e9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x311ea0: 0x45030017  bc1tl       . + 4 + (0x17 << 2)
    ctx->pc = 0x311EA0u;
    {
        const bool branch_taken_0x311ea0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x311ea0) {
            ctx->pc = 0x311EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311EA0u;
            // 0x311ea4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311F00u;
            goto label_311f00;
        }
    }
    ctx->pc = 0x311EA8u;
    // 0x311ea8: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x311ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x311eac: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x311eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x311eb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x311eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x311eb4: 0x0  nop
    ctx->pc = 0x311eb4u;
    // NOP
    // 0x311eb8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x311eb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x311ebc: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x311EBCu;
    {
        const bool branch_taken_0x311ebc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x311ebc) {
            ctx->pc = 0x311EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311EBCu;
            // 0x311ec0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311F00u;
            goto label_311f00;
        }
    }
    ctx->pc = 0x311EC4u;
    // 0x311ec4: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x311ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x311ec8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x311ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x311ecc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x311eccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x311ed0: 0x0  nop
    ctx->pc = 0x311ed0u;
    // NOP
    // 0x311ed4: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x311ed4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x311ed8: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x311ED8u;
    {
        const bool branch_taken_0x311ed8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x311ed8) {
            ctx->pc = 0x311EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311ED8u;
            // 0x311edc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311F00u;
            goto label_311f00;
        }
    }
    ctx->pc = 0x311EE0u;
    // 0x311ee0: 0x3c024600  lui         $v0, 0x4600
    ctx->pc = 0x311ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17920 << 16));
    // 0x311ee4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x311ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x311ee8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x311ee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x311eec: 0x0  nop
    ctx->pc = 0x311eecu;
    // NOP
    // 0x311ef0: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x311ef0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x311ef4: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x311EF4u;
    {
        const bool branch_taken_0x311ef4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x311ef4) {
            ctx->pc = 0x311EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311EF4u;
            // 0x311ef8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311F00u;
            goto label_311f00;
        }
    }
    ctx->pc = 0x311EFCu;
    // 0x311efc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x311efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_311f00:
    // 0x311f00: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x311f00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x311f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x311f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x311f08: 0x3e00008  jr          $ra
    ctx->pc = 0x311F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311F10u;
}
