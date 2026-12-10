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

// Function: sub_00126CF0
// Address: 0x126cf0 - 0x126d30
void sub_00126CF0_0x126cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126CF0_0x126cf0");
#endif

    switch (ctx->pc) {
        case 0x126d08u: goto label_126d08;
        default: break;
    }

    ctx->pc = 0x126cf0u;

    // 0x126cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126cf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126cf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x126cfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x126cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126d00: 0xc049b4c  jal         func_126D30
    ctx->pc = 0x126D00u;
    SET_GPR_U32(ctx, 31, 0x126D08u);
    ctx->pc = 0x126D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126D00u;
    // 0x126d04: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126D30u, 0x126D00u, 0x126D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126D08u;
label_126d08:
    // 0x126d08: 0x4b073204  vsubx.x     $vf8, $vf6, $vf7x
    ctx->pc = 0x126d08u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x126d0c: 0x4a873201  vaddy.y     $vf8, $vf6, $vf7y
    ctx->pc = 0x126d0cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x126d10: 0x4a473206  vsubz.z     $vf8, $vf6, $vf7z
    ctx->pc = 0x126d10u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x126d14: 0x4a273203  vaddw.w     $vf8, $vf6, $vf7w
    ctx->pc = 0x126d14u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x126d18: 0xfa080000  sqc2        $vf8, 0x0($s0)
    ctx->pc = 0x126d18u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x126d1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126d20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126d24: 0x3e00008  jr          $ra
    ctx->pc = 0x126D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126D24u;
        // 0x126d28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126D2Cu;
    // 0x126d2c: 0x0  nop
    ctx->pc = 0x126d2cu;
    // NOP
    ctx->pc = 0x126d30u;
}
