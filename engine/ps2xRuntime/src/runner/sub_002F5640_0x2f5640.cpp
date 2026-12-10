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

// Function: sub_002F5640
// Address: 0x2f5640 - 0x2f56b0
void sub_002F5640_0x2f5640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5640_0x2f5640");
#endif

    switch (ctx->pc) {
        case 0x2f569cu: goto label_2f569c;
        default: break;
    }

    ctx->pc = 0x2f5640u;

    // 0x2f5640: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f5640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f5644: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f5644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5648: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F5648u;
    {
        const bool branch_taken_0x2f5648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5648) {
            ctx->pc = 0x2F564Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5648u;
            // 0x2f564c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F565Cu;
            goto label_2f565c;
        }
    }
    ctx->pc = 0x2F5650u;
    // 0x2f5650: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f5650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f5654: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f5654u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f5658: 0x2010  mfhi        $a0
    ctx->pc = 0x2f5658u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f565c:
    // 0x2f565c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f565cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f5660: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f5660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f5664: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2f5664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f5668: 0x2463dfb4  addiu       $v1, $v1, -0x204C
    ctx->pc = 0x2f5668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959028));
    // 0x2f566c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2f566cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f5670: 0x240205d1  addiu       $v0, $zero, 0x5D1
    ctx->pc = 0x2f5670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1489));
    // 0x2f5674: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f5678: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2f5678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f567c: 0x94630030  lhu         $v1, 0x30($v1)
    ctx->pc = 0x2f567cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2f5680: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F5680u;
    {
        const bool branch_taken_0x2f5680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5680) {
            ctx->pc = 0x2F569Cu;
            goto label_2f569c;
        }
    }
    ctx->pc = 0x2F5688u;
    // 0x2f5688: 0x240205d0  addiu       $v0, $zero, 0x5D0
    ctx->pc = 0x2f5688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1488));
    // 0x2f568c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F568Cu;
    {
        const bool branch_taken_0x2f568c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f568c) {
            ctx->pc = 0x2F569Cu;
            goto label_2f569c;
        }
    }
    ctx->pc = 0x2F5694u;
    // 0x2f5694: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F5694u;
    {
        const bool branch_taken_0x2f5694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5694u;
        // 0x2f5698: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5694) {
            ctx->pc = 0x2F56A0u;
            goto label_2f56a0;
        }
    }
    ctx->pc = 0x2F569Cu;
label_2f569c:
    // 0x2f569c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f569cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f56a0:
    // 0x2f56a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F56A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F56A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F56A8u;
    // 0x2f56a8: 0x0  nop
    ctx->pc = 0x2f56a8u;
    // NOP
    // 0x2f56ac: 0x0  nop
    ctx->pc = 0x2f56acu;
    // NOP
    ctx->pc = 0x2f56b0u;
}
