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

// Function: sub_002F55A0
// Address: 0x2f55a0 - 0x2f5600
void sub_002F55A0_0x2f55a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F55A0_0x2f55a0");
#endif

    ctx->pc = 0x2f55a0u;

    // 0x2f55a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f55a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f55a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f55a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f55a8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F55A8u;
    {
        const bool branch_taken_0x2f55a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f55a8) {
            ctx->pc = 0x2F55ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F55A8u;
            // 0x2f55ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F55BCu;
            goto label_2f55bc;
        }
    }
    ctx->pc = 0x2F55B0u;
    // 0x2f55b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f55b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f55b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f55b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f55b8: 0x2010  mfhi        $a0
    ctx->pc = 0x2f55b8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f55bc:
    // 0x2f55bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f55bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f55c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f55c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f55c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f55c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f55c8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f55c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f55cc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f55ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f55d0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2f55d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f55d4: 0x90830013  lbu         $v1, 0x13($a0)
    ctx->pc = 0x2f55d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2f55d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f55d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f55dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f55dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f55e0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2f55e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2f55e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f55e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f55e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f55e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f55ec: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2f55ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2f55f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F55F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F55F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F55F0u;
        // 0x2f55f4: 0x904201b4  lbu         $v0, 0x1B4($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 436)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F55F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F55F8u;
    // 0x2f55f8: 0x0  nop
    ctx->pc = 0x2f55f8u;
    // NOP
    // 0x2f55fc: 0x0  nop
    ctx->pc = 0x2f55fcu;
    // NOP
    ctx->pc = 0x2f5600u;
}
