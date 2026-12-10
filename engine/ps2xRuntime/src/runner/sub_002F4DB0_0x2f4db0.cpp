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

// Function: sub_002F4DB0
// Address: 0x2f4db0 - 0x2f4df0
void sub_002F4DB0_0x2f4db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4DB0_0x2f4db0");
#endif

    ctx->pc = 0x2f4db0u;

    // 0x2f4db0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f4db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f4db4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4db8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4DB8u;
    {
        const bool branch_taken_0x2f4db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4db8) {
            ctx->pc = 0x2F4DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4DB8u;
            // 0x2f4dbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4DCCu;
            goto label_2f4dcc;
        }
    }
    ctx->pc = 0x2F4DC0u;
    // 0x2f4dc0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4dc4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4dc4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4dc8: 0x2010  mfhi        $a0
    ctx->pc = 0x2f4dc8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f4dcc:
    // 0x2f4dcc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f4dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f4dd0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4dd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f4dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4dd8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f4dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f4ddc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f4ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f4de0: 0x8261c44  j           func_987110
    ctx->pc = 0x2F4DE0u;
    ctx->pc = 0x2F4DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DE0u;
    // 0x2f4de4: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987110u, 0x2F4DE0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2F4DE8u;
    // 0x2f4de8: 0x0  nop
    ctx->pc = 0x2f4de8u;
    // NOP
    // 0x2f4dec: 0x0  nop
    ctx->pc = 0x2f4decu;
    // NOP
    ctx->pc = 0x2f4df0u;
}
