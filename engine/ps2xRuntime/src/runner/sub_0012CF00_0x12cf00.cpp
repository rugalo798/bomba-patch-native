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

// Function: sub_0012CF00
// Address: 0x12cf00 - 0x12cf80
void sub_0012CF00_0x12cf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CF00_0x12cf00");
#endif

    switch (ctx->pc) {
        case 0x12cf28u: goto label_12cf28;
        case 0x12cf3cu: goto label_12cf3c;
        case 0x12cf48u: goto label_12cf48;
        default: break;
    }

    ctx->pc = 0x12cf00u;

    // 0x12cf00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12cf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12cf04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12cf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12cf08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12cf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12cf0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12cf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12cf10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12cf10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cf14: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12cf14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12cf18: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x12cf18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cf1c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x12cf1cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x12cf20: 0xc04b264  jal         func_12C990
    ctx->pc = 0x12CF20u;
    SET_GPR_U32(ctx, 31, 0x12CF28u);
    ctx->pc = 0x12CF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CF20u;
    // 0x12cf24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C990u, 0x12CF20u, 0x12CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CF28u;
label_12cf28:
    // 0x12cf28: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12CF28u;
    {
        const bool branch_taken_0x12cf28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cf28) {
            ctx->pc = 0x12CF2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CF28u;
            // 0x12cf2c: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CF3Cu;
            goto label_12cf3c;
        }
    }
    ctx->pc = 0x12CF30u;
    // 0x12cf30: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x12cf30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x12cf34: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12CF34u;
    {
        const bool branch_taken_0x12cf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CF34u;
        // 0x12cf38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cf34) {
            ctx->pc = 0x12CF5Cu;
            goto label_12cf5c;
        }
    }
    ctx->pc = 0x12CF3Cu;
label_12cf3c:
    // 0x12cf3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12cf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cf40: 0xc04b268  jal         func_12C9A0
    ctx->pc = 0x12CF40u;
    SET_GPR_U32(ctx, 31, 0x12CF48u);
    ctx->pc = 0x12CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CF40u;
    // 0x12cf44: 0xe6340008  swc1        $f20, 0x8($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C9A0u, 0x12CF40u, 0x12CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CF48u;
label_12cf48:
    // 0x12cf48: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x12cf48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x12cf4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12cf4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cf50: 0xa220001c  sb          $zero, 0x1C($s1)
    ctx->pc = 0x12cf50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cf54: 0xa220001e  sb          $zero, 0x1E($s1)
    ctx->pc = 0x12cf54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cf58: 0xa220001d  sb          $zero, 0x1D($s1)
    ctx->pc = 0x12cf58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 0));
label_12cf5c:
    // 0x12cf5c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12cf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12cf60: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12cf60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12cf64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12cf64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12cf68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12cf68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12cf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x12CF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CF6Cu;
        // 0x12cf70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CF74u;
    // 0x12cf74: 0x0  nop
    ctx->pc = 0x12cf74u;
    // NOP
    // 0x12cf78: 0x0  nop
    ctx->pc = 0x12cf78u;
    // NOP
    // 0x12cf7c: 0x0  nop
    ctx->pc = 0x12cf7cu;
    // NOP
    ctx->pc = 0x12cf80u;
}
