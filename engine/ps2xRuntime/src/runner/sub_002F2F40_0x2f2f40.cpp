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

// Function: sub_002F2F40
// Address: 0x2f2f40 - 0x2f2f80
void sub_002F2F40_0x2f2f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2F40_0x2f2f40");
#endif

    ctx->pc = 0x2f2f40u;

    // 0x2f2f40: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f2f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f2f44: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2f48: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F2F48u;
    {
        const bool branch_taken_0x2f2f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2f48) {
            ctx->pc = 0x2F2F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2F48u;
            // 0x2f2f4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2F5Cu;
            goto label_2f2f5c;
        }
    }
    ctx->pc = 0x2F2F50u;
    // 0x2f2f50: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2f54: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f2f54u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2f58: 0x2010  mfhi        $a0
    ctx->pc = 0x2f2f58u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f2f5c:
    // 0x2f2f5c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f2f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f2f60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2f64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2f68: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f2f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f2f6c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f2f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2f70: 0x8259900  j           func_966400
    ctx->pc = 0x2F2F70u;
    ctx->pc = 0x2F2F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2F70u;
    // 0x2f2f74: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x966400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x966400u, 0x2F2F70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2F2F78u;
    // 0x2f2f78: 0x0  nop
    ctx->pc = 0x2f2f78u;
    // NOP
    // 0x2f2f7c: 0x0  nop
    ctx->pc = 0x2f2f7cu;
    // NOP
    ctx->pc = 0x2f2f80u;
}
