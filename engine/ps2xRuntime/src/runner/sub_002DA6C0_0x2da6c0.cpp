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

// Function: sub_002DA6C0
// Address: 0x2da6c0 - 0x2da710
void sub_002DA6C0_0x2da6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA6C0_0x2da6c0");
#endif

    switch (ctx->pc) {
        case 0x2da6e4u: goto label_2da6e4;
        case 0x2da6f0u: goto label_2da6f0;
        case 0x2da6fcu: goto label_2da6fc;
        default: break;
    }

    ctx->pc = 0x2da6c0u;

    // 0x2da6c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2da6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2da6c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2da6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2da6c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2da6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2da6cc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2da6ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2da6d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2da6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2da6d4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DA6D4u;
    {
        const bool branch_taken_0x2da6d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6D4u;
        // 0x2da6d8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da6d4) {
            ctx->pc = 0x2DA6FCu;
            goto label_2da6fc;
        }
    }
    ctx->pc = 0x2DA6DCu;
    // 0x2da6dc: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2DA6DCu;
    SET_GPR_U32(ctx, 31, 0x2DA6E4u);
    ctx->pc = 0x2DA6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA6DCu;
    // 0x2da6e0: 0x8e040090  lw          $a0, 0x90($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2DA6DCu, 0x2DA6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA6E4u;
label_2da6e4:
    // 0x2da6e4: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x2da6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2da6e8: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x2DA6E8u;
    SET_GPR_U32(ctx, 31, 0x2DA6F0u);
    ctx->pc = 0x2DA6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA6E8u;
    // 0x2da6ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2DA6E8u, 0x2DA6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA6F0u;
label_2da6f0:
    // 0x2da6f0: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x2da6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x2da6f4: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x2DA6F4u;
    SET_GPR_U32(ctx, 31, 0x2DA6FCu);
    ctx->pc = 0x2DA6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA6F4u;
    // 0x2da6f8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2DA6F4u, 0x2DA6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA6FCu;
label_2da6fc:
    // 0x2da6fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2da6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2da700: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2da700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2da704: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2da704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2da708: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA708u;
        // 0x2da70c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA710u;
}
