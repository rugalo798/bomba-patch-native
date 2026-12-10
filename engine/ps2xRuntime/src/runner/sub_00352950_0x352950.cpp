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

// Function: sub_00352950
// Address: 0x352950 - 0x3529b0
void sub_00352950_0x352950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352950_0x352950");
#endif

    switch (ctx->pc) {
        case 0x35299cu: goto label_35299c;
        default: break;
    }

    ctx->pc = 0x352950u;

    // 0x352950: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x352950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x352954: 0x3c0245d0  lui         $v0, 0x45D0
    ctx->pc = 0x352954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17872 << 16));
    // 0x352958: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x352958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x35295c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x35295cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352960: 0x0  nop
    ctx->pc = 0x352960u;
    // NOP
    // 0x352964: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x352964u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352968: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x352968u;
    {
        const bool branch_taken_0x352968 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x352968) {
            ctx->pc = 0x35299Cu;
            goto label_35299c;
        }
    }
    ctx->pc = 0x352970u;
    // 0x352970: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x352970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x352974: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x352974u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x352978: 0x3c0245b1  lui         $v0, 0x45B1
    ctx->pc = 0x352978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17841 << 16));
    // 0x35297c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x35297cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x352980: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x352980u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352984: 0x0  nop
    ctx->pc = 0x352984u;
    // NOP
    // 0x352988: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x352988u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x35298c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x35298Cu;
    {
        const bool branch_taken_0x35298c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x35298c) {
            ctx->pc = 0x35299Cu;
            goto label_35299c;
        }
    }
    ctx->pc = 0x352994u;
    // 0x352994: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x352994u;
    {
        const bool branch_taken_0x352994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352994u;
        // 0x352998: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352994) {
            ctx->pc = 0x3529A0u;
            goto label_3529a0;
        }
    }
    ctx->pc = 0x35299Cu;
label_35299c:
    // 0x35299c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x35299cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3529a0:
    // 0x3529a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3529A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3529A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3529A8u;
    // 0x3529a8: 0x0  nop
    ctx->pc = 0x3529a8u;
    // NOP
    // 0x3529ac: 0x0  nop
    ctx->pc = 0x3529acu;
    // NOP
    ctx->pc = 0x3529b0u;
}
