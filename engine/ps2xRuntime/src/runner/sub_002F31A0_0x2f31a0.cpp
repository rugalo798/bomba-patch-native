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

// Function: sub_002F31A0
// Address: 0x2f31a0 - 0x2f31f0
void sub_002F31A0_0x2f31a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F31A0_0x2f31a0");
#endif

    ctx->pc = 0x2f31a0u;

    // 0x2f31a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f31a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f31a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f31a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f31a8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F31A8u;
    {
        const bool branch_taken_0x2f31a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f31a8) {
            ctx->pc = 0x2F31ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F31A8u;
            // 0x2f31ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F31BCu;
            goto label_2f31bc;
        }
    }
    ctx->pc = 0x2F31B0u;
    // 0x2f31b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f31b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f31b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f31b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f31b8: 0x2010  mfhi        $a0
    ctx->pc = 0x2f31b8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f31bc:
    // 0x2f31bc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f31bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f31c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f31c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f31c4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2f31c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f31c8: 0x2463dfda  addiu       $v1, $v1, -0x2026
    ctx->pc = 0x2f31c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959066));
    // 0x2f31cc: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2f31ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2f31d0: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2f31d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f31d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f31d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f31d8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2f31d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f31dc: 0x94420058  lhu         $v0, 0x58($v0)
    ctx->pc = 0x2f31dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2f31e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f31e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f31e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F31E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F31E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F31E4u;
        // 0x2f31e8: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F31E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F31ECu;
    // 0x2f31ec: 0x0  nop
    ctx->pc = 0x2f31ecu;
    // NOP
    ctx->pc = 0x2f31f0u;
}
