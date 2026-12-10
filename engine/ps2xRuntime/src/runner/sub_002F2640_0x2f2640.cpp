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

// Function: sub_002F2640
// Address: 0x2f2640 - 0x2f26a0
void sub_002F2640_0x2f2640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2640_0x2f2640");
#endif

    ctx->pc = 0x2f2640u;

    // 0x2f2640: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f2640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f2644: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2648: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F2648u;
    {
        const bool branch_taken_0x2f2648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2648) {
            ctx->pc = 0x2F264Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2648u;
            // 0x2f264c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F265Cu;
            goto label_2f265c;
        }
    }
    ctx->pc = 0x2F2650u;
    // 0x2f2650: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2654: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f2654u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2658: 0x2810  mfhi        $a1
    ctx->pc = 0x2f2658u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2f265c:
    // 0x2f265c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f265cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f2660: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f2660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f2664: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2f2664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f2668: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f2668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f266c: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2f266cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f2670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2674: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2f2674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f2678: 0x84a30014  lh          $v1, 0x14($a1)
    ctx->pc = 0x2f2678u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x2f267c: 0xc4a000e8  lwc1        $f0, 0xE8($a1)
    ctx->pc = 0x2f267cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f2680: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2f2680u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f2684: 0x0  nop
    ctx->pc = 0x2f2684u;
    // NOP
    // 0x2f2688: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2f2688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2f268c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2f268cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2f2690: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2690u;
        // 0x2f2694: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2698u;
    // 0x2f2698: 0x0  nop
    ctx->pc = 0x2f2698u;
    // NOP
    // 0x2f269c: 0x0  nop
    ctx->pc = 0x2f269cu;
    // NOP
    ctx->pc = 0x2f26a0u;
}
