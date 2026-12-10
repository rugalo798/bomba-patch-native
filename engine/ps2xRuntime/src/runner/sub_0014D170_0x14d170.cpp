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

// Function: sub_0014D170
// Address: 0x14d170 - 0x14d200
void sub_0014D170_0x14d170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D170_0x14d170");
#endif

    switch (ctx->pc) {
        case 0x14d1bcu: goto label_14d1bc;
        default: break;
    }

    ctx->pc = 0x14d170u;

    // 0x14d170: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14d170u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d174: 0x0  nop
    ctx->pc = 0x14d174u;
    // NOP
    // 0x14d178: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x14d178u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14d17c: 0x4501001c  bc1t        . + 4 + (0x1C << 2)
    ctx->pc = 0x14D17Cu;
    {
        const bool branch_taken_0x14d17c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14d17c) {
            ctx->pc = 0x14D1F0u;
            goto label_14d1f0;
        }
    }
    ctx->pc = 0x14D184u;
    // 0x14d184: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d188: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14d188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14d18c: 0x8c6491d8  lw          $a0, -0x6E28($v1)
    ctx->pc = 0x14d18cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3591D8u));
    // 0x14d190: 0x3c032f80  lui         $v1, 0x2F80
    ctx->pc = 0x14d190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12160 << 16));
    // 0x14d194: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14d194u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14d198: 0x41c40  sll         $v1, $a0, 17
    ctx->pc = 0x14d198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x14d19c: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x14d19cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x14d1a0: 0x41bc2  srl         $v1, $a0, 15
    ctx->pc = 0x14d1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 15));
    // 0x14d1a4: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x14d1a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x14d1a8: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14D1A8u;
    {
        const bool branch_taken_0x14d1a8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x14D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D1A8u;
        // 0x14d1ac: 0xac4491d8  sw          $a0, -0x6E28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294939096), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d1a8) {
            ctx->pc = 0x14D1BCu;
            goto label_14d1bc;
        }
    }
    ctx->pc = 0x14D1B0u;
    // 0x14d1b0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x14d1b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d1b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D1B4u;
    {
        const bool branch_taken_0x14d1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D1B4u;
        // 0x14d1b8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d1b4) {
            ctx->pc = 0x14D1D8u;
            goto label_14d1d8;
        }
    }
    ctx->pc = 0x14D1BCu;
label_14d1bc:
    // 0x14d1bc: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x14d1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x14d1c0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x14d1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x14d1c4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14d1c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14d1c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14d1c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d1cc: 0x0  nop
    ctx->pc = 0x14d1ccu;
    // NOP
    // 0x14d1d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14d1d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14d1d4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x14d1d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_14d1d8:
    // 0x14d1d8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x14d1d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14d1dc: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x14d1dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x14d1e0: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x14d1e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14d1e4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x14D1E4u;
    {
        const bool branch_taken_0x14d1e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14d1e4) {
            ctx->pc = 0x14D1F0u;
            goto label_14d1f0;
        }
    }
    ctx->pc = 0x14D1ECu;
    // 0x14d1ec: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x14d1ecu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_14d1f0:
    // 0x14d1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x14D1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D1F8u;
    // 0x14d1f8: 0x0  nop
    ctx->pc = 0x14d1f8u;
    // NOP
    // 0x14d1fc: 0x0  nop
    ctx->pc = 0x14d1fcu;
    // NOP
    ctx->pc = 0x14d200u;
}
