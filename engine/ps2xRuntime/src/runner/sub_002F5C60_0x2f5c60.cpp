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

// Function: sub_002F5C60
// Address: 0x2f5c60 - 0x2f5ca0
void sub_002F5C60_0x2f5c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5C60_0x2f5c60");
#endif

    ctx->pc = 0x2f5c60u;

    // 0x2f5c60: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f5c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f5c64: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f5c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5c68: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F5C68u;
    {
        const bool branch_taken_0x2f5c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5c68) {
            ctx->pc = 0x2F5C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5C68u;
            // 0x2f5c6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5C7Cu;
            goto label_2f5c7c;
        }
    }
    ctx->pc = 0x2F5C70u;
    // 0x2f5c70: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f5c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f5c74: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f5c74u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f5c78: 0x2010  mfhi        $a0
    ctx->pc = 0x2f5c78u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f5c7c:
    // 0x2f5c7c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f5c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f5c80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f5c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f5c84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f5c88: 0x2442dfb4  addiu       $v0, $v0, -0x204C
    ctx->pc = 0x2f5c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959028));
    // 0x2f5c8c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f5c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f5c90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5c94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2f5c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f5c98: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C98u;
        // 0x2f5c9c: 0x9042002d  lbu         $v0, 0x2D($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5CA0u;
}
