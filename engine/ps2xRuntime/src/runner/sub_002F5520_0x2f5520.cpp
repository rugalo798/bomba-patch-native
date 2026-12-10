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

// Function: sub_002F5520
// Address: 0x2f5520 - 0x2f5560
void sub_002F5520_0x2f5520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5520_0x2f5520");
#endif

    ctx->pc = 0x2f5520u;

    // 0x2f5520: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f5520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f5524: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f5524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5528: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F5528u;
    {
        const bool branch_taken_0x2f5528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5528) {
            ctx->pc = 0x2F552Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5528u;
            // 0x2f552c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F553Cu;
            goto label_2f553c;
        }
    }
    ctx->pc = 0x2F5530u;
    // 0x2f5530: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f5530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f5534: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f5534u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f5538: 0x2010  mfhi        $a0
    ctx->pc = 0x2f5538u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f553c:
    // 0x2f553c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f553cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f5540: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f5540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f5544: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f5548: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f5548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f554c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f554cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f5550: 0x8249e80  j           func_927A00
    ctx->pc = 0x2F5550u;
    ctx->pc = 0x2F5554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5550u;
    // 0x2f5554: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x927A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x927A00u, 0x2F5550u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2F5558u;
    // 0x2f5558: 0x0  nop
    ctx->pc = 0x2f5558u;
    // NOP
    // 0x2f555c: 0x0  nop
    ctx->pc = 0x2f555cu;
    // NOP
    ctx->pc = 0x2f5560u;
}
