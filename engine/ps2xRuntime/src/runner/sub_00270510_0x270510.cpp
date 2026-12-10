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

// Function: sub_00270510
// Address: 0x270510 - 0x270570
void sub_00270510_0x270510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270510_0x270510");
#endif

    switch (ctx->pc) {
        case 0x270558u: goto label_270558;
        default: break;
    }

    ctx->pc = 0x270510u;

    // 0x270510: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x270510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x270514: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x270514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x270518: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x270518u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x27051c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x27051cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x270520: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x270520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x270524: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x270524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x270528: 0x46020883  div.s       $f2, $f1, $f2
    ctx->pc = 0x270528u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x27052c: 0x0  nop
    ctx->pc = 0x27052cu;
    // NOP
    // 0x270530: 0x460c0041  sub.s       $f1, $f0, $f12
    ctx->pc = 0x270530u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x270534: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x270534u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x270538: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x270538u;
    {
        const bool branch_taken_0x270538 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x270538) {
            ctx->pc = 0x270558u;
            goto label_270558;
        }
    }
    ctx->pc = 0x270540u;
    // 0x270540: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x270540u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x270544: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x270544u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x270548: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x270548u;
    {
        const bool branch_taken_0x270548 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x270548) {
            ctx->pc = 0x270558u;
            goto label_270558;
        }
    }
    ctx->pc = 0x270550u;
    // 0x270550: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x270550u;
    {
        const bool branch_taken_0x270550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270550u;
        // 0x270554: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270550) {
            ctx->pc = 0x27055Cu;
            goto label_27055c;
        }
    }
    ctx->pc = 0x270558u;
label_270558:
    // 0x270558: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x270558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27055c:
    // 0x27055c: 0x3e00008  jr          $ra
    ctx->pc = 0x27055Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27055Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270564u;
    // 0x270564: 0x0  nop
    ctx->pc = 0x270564u;
    // NOP
    // 0x270568: 0x0  nop
    ctx->pc = 0x270568u;
    // NOP
    // 0x27056c: 0x0  nop
    ctx->pc = 0x27056cu;
    // NOP
    ctx->pc = 0x270570u;
}
