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

// Function: sub_002F4D70
// Address: 0x2f4d70 - 0x2f4db0
void sub_002F4D70_0x2f4d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4D70_0x2f4d70");
#endif

    ctx->pc = 0x2f4d70u;

    // 0x2f4d70: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f4d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f4d74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4d78: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4D78u;
    {
        const bool branch_taken_0x2f4d78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4d78) {
            ctx->pc = 0x2F4D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4D78u;
            // 0x2f4d7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4D8Cu;
            goto label_2f4d8c;
        }
    }
    ctx->pc = 0x2F4D80u;
    // 0x2f4d80: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4d84: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4d84u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4d88: 0x2010  mfhi        $a0
    ctx->pc = 0x2f4d88u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f4d8c:
    // 0x2f4d8c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f4d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f4d90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4d94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f4d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4d98: 0x2442dfbe  addiu       $v0, $v0, -0x2042
    ctx->pc = 0x2f4d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959038));
    // 0x2f4d9c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f4d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f4da0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4da4: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x2f4da4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f4da8: 0x8086504  j           func_219410
    ctx->pc = 0x2F4DA8u;
    ctx->pc = 0x2F4DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DA8u;
    // 0x2f4dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219410u;
    sub_00219410_0x219410(rdram, ctx, runtime); return;
    ctx->pc = 0x2F4DB0u;
}
