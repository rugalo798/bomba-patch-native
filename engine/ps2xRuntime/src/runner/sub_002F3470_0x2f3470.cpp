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

// Function: sub_002F3470
// Address: 0x2f3470 - 0x2f34c0
void sub_002F3470_0x2f3470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3470_0x2f3470");
#endif

    ctx->pc = 0x2f3470u;

    // 0x2f3470: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f3470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3474: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3478: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3478u;
    {
        const bool branch_taken_0x2f3478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3478) {
            ctx->pc = 0x2F347Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3478u;
            // 0x2f347c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F348Cu;
            goto label_2f348c;
        }
    }
    ctx->pc = 0x2F3480u;
    // 0x2f3480: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3484: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f3484u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3488: 0x2010  mfhi        $a0
    ctx->pc = 0x2f3488u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f348c:
    // 0x2f348c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f348cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f3490: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3494: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f3494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f3498: 0x2442dfc6  addiu       $v0, $v0, -0x203A
    ctx->pc = 0x2f3498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959046));
    // 0x2f349c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f349cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f34a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f34a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f34a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2f34a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f34a8: 0xa21026  xor         $v0, $a1, $v0
    ctx->pc = 0x2f34a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
    // 0x2f34ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2F34ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F34B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F34ACu;
        // 0x2f34b0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F34ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F34B4u;
    // 0x2f34b4: 0x0  nop
    ctx->pc = 0x2f34b4u;
    // NOP
    // 0x2f34b8: 0x0  nop
    ctx->pc = 0x2f34b8u;
    // NOP
    // 0x2f34bc: 0x0  nop
    ctx->pc = 0x2f34bcu;
    // NOP
    ctx->pc = 0x2f34c0u;
}
