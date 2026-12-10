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

// Function: sub_002F54D0
// Address: 0x2f54d0 - 0x2f5520
void sub_002F54D0_0x2f54d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F54D0_0x2f54d0");
#endif

    ctx->pc = 0x2f54d0u;

    // 0x2f54d0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f54d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f54d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f54d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f54d8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F54D8u;
    {
        const bool branch_taken_0x2f54d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f54d8) {
            ctx->pc = 0x2F54DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F54D8u;
            // 0x2f54dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F54ECu;
            goto label_2f54ec;
        }
    }
    ctx->pc = 0x2F54E0u;
    // 0x2f54e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f54e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f54e4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f54e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f54e8: 0x2010  mfhi        $a0
    ctx->pc = 0x2f54e8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f54ec:
    // 0x2f54ec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f54ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f54f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f54f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f54f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f54f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f54f8: 0x2442dffa  addiu       $v0, $v0, -0x2006
    ctx->pc = 0x2f54f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959098));
    // 0x2f54fc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f54fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f5500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5504: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2f5504u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f5508: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2f5508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2f550c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F550Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F550Cu;
        // 0x2f5510: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F550Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5514u;
    // 0x2f5514: 0x0  nop
    ctx->pc = 0x2f5514u;
    // NOP
    // 0x2f5518: 0x0  nop
    ctx->pc = 0x2f5518u;
    // NOP
    // 0x2f551c: 0x0  nop
    ctx->pc = 0x2f551cu;
    // NOP
    ctx->pc = 0x2f5520u;
}
