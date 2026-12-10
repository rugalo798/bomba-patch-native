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

// Function: sub_002F3590
// Address: 0x2f3590 - 0x2f35f0
void sub_002F3590_0x2f3590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3590_0x2f3590");
#endif

    ctx->pc = 0x2f3590u;

    // 0x2f3590: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f3590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3594: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3598: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3598u;
    {
        const bool branch_taken_0x2f3598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3598) {
            ctx->pc = 0x2F359Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3598u;
            // 0x2f359c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F35ACu;
            goto label_2f35ac;
        }
    }
    ctx->pc = 0x2F35A0u;
    // 0x2f35a0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f35a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f35a4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f35a4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f35a8: 0x1810  mfhi        $v1
    ctx->pc = 0x2f35a8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2f35ac:
    // 0x2f35ac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f35acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f35b0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f35b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f35b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f35b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f35b8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f35b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f35bc: 0x2442dfc4  addiu       $v0, $v0, -0x203C
    ctx->pc = 0x2f35bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959044));
    // 0x2f35c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f35c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f35c4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2f35c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f35c8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x2f35c8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f35cc: 0x0  nop
    ctx->pc = 0x2f35ccu;
    // NOP
    // 0x2f35d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2f35d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2f35d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f35d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f35d8: 0x0  nop
    ctx->pc = 0x2f35d8u;
    // NOP
    // 0x2f35dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2f35dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2f35e0: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x2f35e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x2f35e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F35E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F35E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F35E4u;
        // 0x2f35e8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F35E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F35ECu;
    // 0x2f35ec: 0x0  nop
    ctx->pc = 0x2f35ecu;
    // NOP
    ctx->pc = 0x2f35f0u;
}
