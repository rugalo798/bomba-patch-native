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

// Function: sub_0034AF40
// Address: 0x34af40 - 0x34af90
void sub_0034AF40_0x34af40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034AF40_0x34af40");
#endif

    switch (ctx->pc) {
        case 0x34af80u: goto label_34af80;
        default: break;
    }

    ctx->pc = 0x34af40u;

    // 0x34af40: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x34af40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x34af44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x34af44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x34af48: 0x0  nop
    ctx->pc = 0x34af48u;
    // NOP
    // 0x34af4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x34af4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x34af50: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x34AF50u;
    {
        const bool branch_taken_0x34af50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x34af50) {
            ctx->pc = 0x34AF80u;
            goto label_34af80;
        }
    }
    ctx->pc = 0x34AF58u;
    // 0x34af58: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x34af58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x34af5c: 0x3c0245f8  lui         $v0, 0x45F8
    ctx->pc = 0x34af5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17912 << 16));
    // 0x34af60: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x34af60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x34af64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x34af64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x34af68: 0x0  nop
    ctx->pc = 0x34af68u;
    // NOP
    // 0x34af6c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x34af6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x34af70: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x34AF70u;
    {
        const bool branch_taken_0x34af70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x34af70) {
            ctx->pc = 0x34AF80u;
            goto label_34af80;
        }
    }
    ctx->pc = 0x34AF78u;
    // 0x34af78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x34AF78u;
    {
        const bool branch_taken_0x34af78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF78u;
        // 0x34af7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34af78) {
            ctx->pc = 0x34AF84u;
            goto label_34af84;
        }
    }
    ctx->pc = 0x34AF80u;
label_34af80:
    // 0x34af80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34af80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34af84:
    // 0x34af84: 0x3e00008  jr          $ra
    ctx->pc = 0x34AF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34AF8Cu;
    // 0x34af8c: 0x0  nop
    ctx->pc = 0x34af8cu;
    // NOP
    ctx->pc = 0x34af90u;
}
