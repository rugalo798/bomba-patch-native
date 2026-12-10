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

// Function: sub_0029D790
// Address: 0x29d790 - 0x29d7d0
void sub_0029D790_0x29d790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D790_0x29d790");
#endif

    ctx->pc = 0x29d790u;

    // 0x29d790: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d794: 0xc4601b8c  lwc1        $f0, 0x1B8C($v1)
    ctx->pc = 0x29d794u;
    { uint32_t bits = FAST_READ32(0x5C1B8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d798: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x29d798u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d79c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x29D79Cu;
    {
        const bool branch_taken_0x29d79c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d79c) {
            ctx->pc = 0x29D7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D79Cu;
            // 0x29d7a0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D7A4u;
            goto label_29d7a4;
        }
    }
    ctx->pc = 0x29D7A4u;
label_29d7a4:
    // 0x29d7a4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29d7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29d7a8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d7ac: 0xe48c1b7c  swc1        $f12, 0x1B7C($a0)
    ctx->pc = 0x29d7acu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B7Cu, _value); } while (0); }
    // 0x29d7b0: 0x90641b33  lbu         $a0, 0x1B33($v1)
    ctx->pc = 0x29d7b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C1B33u));
    // 0x29d7b4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d7b8: 0x3484000b  ori         $a0, $a0, 0xB
    ctx->pc = 0x29d7b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)11);
    // 0x29d7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x29D7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D7BCu;
        // 0x29d7c0: 0xa0641b33  sb          $a0, 0x1B33($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6963), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D7C4u;
    // 0x29d7c4: 0x0  nop
    ctx->pc = 0x29d7c4u;
    // NOP
    // 0x29d7c8: 0x0  nop
    ctx->pc = 0x29d7c8u;
    // NOP
    // 0x29d7cc: 0x0  nop
    ctx->pc = 0x29d7ccu;
    // NOP
    ctx->pc = 0x29d7d0u;
}
