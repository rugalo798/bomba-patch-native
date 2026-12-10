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

// Function: sub_002A78D0
// Address: 0x2a78d0 - 0x2a7920
void sub_002A78D0_0x2a78d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A78D0_0x2a78d0");
#endif

    switch (ctx->pc) {
        case 0x2a78e0u: goto label_2a78e0;
        case 0x2a78e8u: goto label_2a78e8;
        case 0x2a78f0u: goto label_2a78f0;
        case 0x2a78fcu: goto label_2a78fc;
        case 0x2a7904u: goto label_2a7904;
        case 0x2a7910u: goto label_2a7910;
        default: break;
    }

    ctx->pc = 0x2a78d0u;

    // 0x2a78d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a78d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a78d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a78d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a78d8: 0xc0a6dcc  jal         func_29B730
    ctx->pc = 0x2A78D8u;
    SET_GPR_U32(ctx, 31, 0x2A78E0u);
    ctx->pc = 0x2A78DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A78D8u;
    // 0x2a78dc: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B730u, 0x2A78D8u, 0x2A78E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A78E0u;
label_2a78e0:
    // 0x2a78e0: 0xc0a7868  jal         func_29E1A0
    ctx->pc = 0x2A78E0u;
    SET_GPR_U32(ctx, 31, 0x2A78E8u);
    ctx->pc = 0x29E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E1A0u, 0x2A78E0u, 0x2A78E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A78E8u;
label_2a78e8:
    // 0x2a78e8: 0xc0a786c  jal         func_29E1B0
    ctx->pc = 0x2A78E8u;
    SET_GPR_U32(ctx, 31, 0x2A78F0u);
    ctx->pc = 0x2A78ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A78E8u;
    // 0x2a78ec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E1B0u, 0x2A78E8u, 0x2A78F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A78F0u;
label_2a78f0:
    // 0x2a78f0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2a78f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a78f4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A78F4u;
    {
        const bool branch_taken_0x2a78f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a78f4) {
            ctx->pc = 0x2A7904u;
            goto label_2a7904;
        }
    }
    ctx->pc = 0x2A78FCu;
label_2a78fc:
    // 0x2a78fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A78FCu;
    {
        const bool branch_taken_0x2a78fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A78FCu;
        // 0x2a7900: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a78fc) {
            ctx->pc = 0x2A7910u;
            goto label_2a7910;
        }
    }
    ctx->pc = 0x2A7904u;
label_2a7904:
    // 0x2a7904: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a7904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a7908: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x2A7908u;
    {
        const bool branch_taken_0x2a7908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7908u;
        // 0x2a790c: 0xac602420  sw          $zero, 0x2420($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 9248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7908) {
            ctx->pc = 0x2A78FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a78fc;
        }
    }
    ctx->pc = 0x2A7910u;
label_2a7910:
    // 0x2a7910: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a7910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a7914: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7914u;
        // 0x2a7918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A791Cu;
    // 0x2a791c: 0x0  nop
    ctx->pc = 0x2a791cu;
    // NOP
    ctx->pc = 0x2a7920u;
}
