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

// Function: sub_001E1B00
// Address: 0x1e1b00 - 0x1e1bc0
void sub_001E1B00_0x1e1b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1B00_0x1e1b00");
#endif

    switch (ctx->pc) {
        case 0x1e1b10u: goto label_1e1b10;
        case 0x1e1b4cu: goto label_1e1b4c;
        default: break;
    }

    ctx->pc = 0x1e1b00u;

    // 0x1e1b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e1b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e1b04: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1e1b04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1e1b08: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1B08u;
    {
        const bool branch_taken_0x1e1b08 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1B08u;
        // 0x1e1b0c: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1b08) {
            ctx->pc = 0x1E1B2Cu;
            goto label_1e1b2c;
        }
    }
    ctx->pc = 0x1E1B10u;
label_1e1b10:
    // 0x1e1b10: 0xa1000000  sb          $zero, 0x0($t0)
    ctx->pc = 0x1e1b10u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e1b14: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e1b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e1b18: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e1b18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e1b1c: 0x0  nop
    ctx->pc = 0x1e1b1cu;
    // NOP
    // 0x1e1b20: 0x0  nop
    ctx->pc = 0x1e1b20u;
    // NOP
    // 0x1e1b24: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E1B24u;
    {
        const bool branch_taken_0x1e1b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b24) {
            ctx->pc = 0x1E1B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1b10;
        }
    }
    ctx->pc = 0x1E1B2Cu;
label_1e1b2c:
    // 0x1e1b2c: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1B2Cu;
    {
        const bool branch_taken_0x1e1b2c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b2c) {
            ctx->pc = 0x1E1B38u;
            goto label_1e1b38;
        }
    }
    ctx->pc = 0x1E1B34u;
    // 0x1e1b34: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x1e1b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_1e1b38:
    // 0x1e1b38: 0x10e0001d  beqz        $a3, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E1B38u;
    {
        const bool branch_taken_0x1e1b38 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b38) {
            ctx->pc = 0x1E1BB0u;
            goto label_1e1bb0;
        }
    }
    ctx->pc = 0x1E1B40u;
    // 0x1e1b40: 0x27ab0014  addiu       $t3, $sp, 0x14
    ctx->pc = 0x1e1b40u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e1b44: 0x27aa0000  addiu       $t2, $sp, 0x0
    ctx->pc = 0x1e1b44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1e1b48: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x1e1b48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e1b4c:
    // 0x1e1b4c: 0x84a80000  lh          $t0, 0x0($a1)
    ctx->pc = 0x1e1b4cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e1b50: 0x84a30002  lh          $v1, 0x2($a1)
    ctx->pc = 0x1e1b50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e1b54: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x1e1b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x1e1b58: 0xad430004  sw          $v1, 0x4($t2)
    ctx->pc = 0x1e1b58u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 3));
    // 0x1e1b5c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1e1b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1e1b60: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x1e1b60u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1e1b64: 0x4b85213e  vitof12.xy  $vf5, $vf4
    ctx->pc = 0x1e1b64u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.000244140625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e1b68: 0xf9250000  sqc2        $vf5, 0x0($t1)
    ctx->pc = 0x1e1b68u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1e1b6c: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x1e1b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e1b70: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1e1b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e1b74: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1e1b74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1e1b78: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x1e1b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1b7c: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x1e1b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e1b80: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e1b80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e1b84: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1e1b84u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1e1b88: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x1e1b88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x1e1b8c: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x1e1b8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1e1b90: 0x9d680000  lwu         $t0, 0x0($t3)
    ctx->pc = 0x1e1b90u;
    SET_GPR_ZE32(ctx, 8, READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1e1b94: 0x9fa30010  lwu         $v1, 0x10($sp)
    ctx->pc = 0x1e1b94u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1b98: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1e1b98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1e1b9c: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x1e1b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x1e1ba0: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1e1ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x1e1ba4: 0x14e0ffe9  bnez        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1E1BA4u;
    {
        const bool branch_taken_0x1e1ba4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1BA4u;
        // 0x1e1ba8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ba4) {
            ctx->pc = 0x1E1B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1b4c;
        }
    }
    ctx->pc = 0x1E1BACu;
    // 0x1e1bac: 0x0  nop
    ctx->pc = 0x1e1bacu;
    // NOP
label_1e1bb0:
    // 0x1e1bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1BB0u;
        // 0x1e1bb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1BB8u;
    // 0x1e1bb8: 0x0  nop
    ctx->pc = 0x1e1bb8u;
    // NOP
    // 0x1e1bbc: 0x0  nop
    ctx->pc = 0x1e1bbcu;
    // NOP
    ctx->pc = 0x1e1bc0u;
}
