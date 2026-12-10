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

// Function: sub_002F5560
// Address: 0x2f5560 - 0x2f55a0
void sub_002F5560_0x2f5560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5560_0x2f5560");
#endif

    ctx->pc = 0x2f5560u;

    // 0x2f5560: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f5560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f5564: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f5564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5568: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F5568u;
    {
        const bool branch_taken_0x2f5568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5568) {
            ctx->pc = 0x2F556Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5568u;
            // 0x2f556c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F557Cu;
            goto label_2f557c;
        }
    }
    ctx->pc = 0x2F5570u;
    // 0x2f5570: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f5570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f5574: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f5574u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f5578: 0x2010  mfhi        $a0
    ctx->pc = 0x2f5578u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f557c:
    // 0x2f557c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f557cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f5580: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f5580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f5584: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f5588: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f5588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f558c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f558cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f5590: 0x829c918  j           func_A72460
    ctx->pc = 0x2F5590u;
    ctx->pc = 0x2F5594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5590u;
    // 0x2f5594: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xA72460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA72460u, 0x2F5590u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2F5598u;
    // 0x2f5598: 0x0  nop
    ctx->pc = 0x2f5598u;
    // NOP
    // 0x2f559c: 0x0  nop
    ctx->pc = 0x2f559cu;
    // NOP
    ctx->pc = 0x2f55a0u;
}
