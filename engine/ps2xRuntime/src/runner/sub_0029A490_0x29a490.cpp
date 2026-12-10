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

// Function: sub_0029A490
// Address: 0x29a490 - 0x29a4c0
void sub_0029A490_0x29a490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029A490_0x29a490");
#endif

    ctx->pc = 0x29a490u;

    // 0x29a490: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x29a490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x29a494: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x29a494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x29a498: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29a498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29a49c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x29a49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x29a4a0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x29a4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29a4a4: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x29a4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a4a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x29a4a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a4ac: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29A4ACu;
    {
        const bool branch_taken_0x29a4ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A4ACu;
        // 0x29a4b0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a4ac) {
            ctx->pc = 0x29A4B8u;
            goto label_29a4b8;
        }
    }
    ctx->pc = 0x29A4B4u;
    // 0x29a4b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x29a4b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29a4b8:
    // 0x29a4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x29A4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A4B8u;
        // 0x29a4bc: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A4C0u;
}
