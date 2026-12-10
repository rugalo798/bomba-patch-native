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

// Function: sub_002C9A40
// Address: 0x2c9a40 - 0x2c9a90
void sub_002C9A40_0x2c9a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9A40_0x2c9a40");
#endif

    switch (ctx->pc) {
        case 0x2c9a64u: goto label_2c9a64;
        case 0x2c9a78u: goto label_2c9a78;
        default: break;
    }

    ctx->pc = 0x2c9a40u;

    // 0x2c9a40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c9a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c9a44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c9a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c9a48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c9a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c9a4c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2c9a4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2c9a50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c9a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9a54: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C9A54u;
    {
        const bool branch_taken_0x2c9a54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9A54u;
        // 0x2c9a58: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9a54) {
            ctx->pc = 0x2C9A78u;
            goto label_2c9a78;
        }
    }
    ctx->pc = 0x2C9A5Cu;
    // 0x2c9a5c: 0xc0b2f74  jal         func_2CBDD0
    ctx->pc = 0x2C9A5Cu;
    SET_GPR_U32(ctx, 31, 0x2C9A64u);
    ctx->pc = 0x2C9A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9A5Cu;
    // 0x2c9a60: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBDD0u, 0x2C9A5Cu, 0x2C9A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9A64u;
label_2c9a64:
    // 0x2c9a64: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x2c9a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x2c9a68: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x2c9a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2c9a6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c9a6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c9a70: 0xc0b2f74  jal         func_2CBDD0
    ctx->pc = 0x2C9A70u;
    SET_GPR_U32(ctx, 31, 0x2C9A78u);
    ctx->pc = 0x2C9A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9A70u;
    // 0x2c9a74: 0x46140300  add.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBDD0u, 0x2C9A70u, 0x2C9A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9A78u;
label_2c9a78:
    // 0x2c9a78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c9a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c9a7c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2c9a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c9a80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c9a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9a84: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9A84u;
        // 0x2c9a88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9A8Cu;
    // 0x2c9a8c: 0x0  nop
    ctx->pc = 0x2c9a8cu;
    // NOP
    ctx->pc = 0x2c9a90u;
}
