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

// Function: sub_002F40A0
// Address: 0x2f40a0 - 0x2f4110
void sub_002F40A0_0x2f40a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F40A0_0x2f40a0");
#endif

    ctx->pc = 0x2f40a0u;

    // 0x2f40a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f40a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f40a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f40a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f40a8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F40A8u;
    {
        const bool branch_taken_0x2f40a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f40a8) {
            ctx->pc = 0x2F40ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F40A8u;
            // 0x2f40ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F40BCu;
            goto label_2f40bc;
        }
    }
    ctx->pc = 0x2F40B0u;
    // 0x2f40b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f40b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f40b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f40b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f40b8: 0x2010  mfhi        $a0
    ctx->pc = 0x2f40b8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f40bc:
    // 0x2f40bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f40bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f40c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f40c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f40c4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2f40c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f40c8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f40c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f40cc: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2f40ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f40d0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f40d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f40d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f40d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f40d8: 0x24631880  addiu       $v1, $v1, 0x1880
    ctx->pc = 0x2f40d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6272));
    // 0x2f40dc: 0x90440013  lbu         $a0, 0x13($v0)
    ctx->pc = 0x2f40dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x2f40e0: 0x84420014  lh          $v0, 0x14($v0)
    ctx->pc = 0x2f40e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2f40e4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2f40e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f40e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f40e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f40ec: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2f40ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f40f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f40f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f40f4: 0x0  nop
    ctx->pc = 0x2f40f4u;
    // NOP
    // 0x2f40f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2f40f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2f40fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F40FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F40FCu;
        // 0x2f4100: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F40FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4104u;
    // 0x2f4104: 0x0  nop
    ctx->pc = 0x2f4104u;
    // NOP
    // 0x2f4108: 0x0  nop
    ctx->pc = 0x2f4108u;
    // NOP
    // 0x2f410c: 0x0  nop
    ctx->pc = 0x2f410cu;
    // NOP
    ctx->pc = 0x2f4110u;
}
