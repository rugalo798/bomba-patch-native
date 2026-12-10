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

// Function: sub_00352BF0
// Address: 0x352bf0 - 0x352c50
void sub_00352BF0_0x352bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352BF0_0x352bf0");
#endif

    switch (ctx->pc) {
        case 0x352c3cu: goto label_352c3c;
        default: break;
    }

    ctx->pc = 0x352bf0u;

    // 0x352bf0: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x352bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352bf4: 0x3c0245e0  lui         $v0, 0x45E0
    ctx->pc = 0x352bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17888 << 16));
    // 0x352bf8: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x352bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x352bfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x352bfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352c00: 0x0  nop
    ctx->pc = 0x352c00u;
    // NOP
    // 0x352c04: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x352c04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352c08: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x352C08u;
    {
        const bool branch_taken_0x352c08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x352c08) {
            ctx->pc = 0x352C3Cu;
            goto label_352c3c;
        }
    }
    ctx->pc = 0x352C10u;
    // 0x352c10: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x352c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x352c14: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x352c14u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x352c18: 0x3c0245d9  lui         $v0, 0x45D9
    ctx->pc = 0x352c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17881 << 16));
    // 0x352c1c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x352c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x352c20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x352c20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352c24: 0x0  nop
    ctx->pc = 0x352c24u;
    // NOP
    // 0x352c28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x352c28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352c2c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x352C2Cu;
    {
        const bool branch_taken_0x352c2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x352c2c) {
            ctx->pc = 0x352C3Cu;
            goto label_352c3c;
        }
    }
    ctx->pc = 0x352C34u;
    // 0x352c34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x352C34u;
    {
        const bool branch_taken_0x352c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C34u;
        // 0x352c38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352c34) {
            ctx->pc = 0x352C40u;
            goto label_352c40;
        }
    }
    ctx->pc = 0x352C3Cu;
label_352c3c:
    // 0x352c3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352c3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352c40:
    // 0x352c40: 0x3e00008  jr          $ra
    ctx->pc = 0x352C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352C48u;
    // 0x352c48: 0x0  nop
    ctx->pc = 0x352c48u;
    // NOP
    // 0x352c4c: 0x0  nop
    ctx->pc = 0x352c4cu;
    // NOP
    ctx->pc = 0x352c50u;
}
