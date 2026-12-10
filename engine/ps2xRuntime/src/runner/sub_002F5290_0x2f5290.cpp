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

// Function: sub_002F5290
// Address: 0x2f5290 - 0x2f52e0
void sub_002F5290_0x2f5290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5290_0x2f5290");
#endif

    ctx->pc = 0x2f5290u;

    // 0x2f5290: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f5290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f5294: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f5294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5298: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F5298u;
    {
        const bool branch_taken_0x2f5298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5298) {
            ctx->pc = 0x2F529Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5298u;
            // 0x2f529c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F52ACu;
            goto label_2f52ac;
        }
    }
    ctx->pc = 0x2F52A0u;
    // 0x2f52a0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f52a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f52a4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f52a4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f52a8: 0x2010  mfhi        $a0
    ctx->pc = 0x2f52a8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f52ac:
    // 0x2f52ac: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f52acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f52b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f52b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f52b4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2f52b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f52b8: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f52b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f52bc: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2f52bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f52c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f52c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f52c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f52c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f52c8: 0x244218fd  addiu       $v0, $v0, 0x18FD
    ctx->pc = 0x2f52c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6397));
    // 0x2f52cc: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x2f52ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x2f52d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f52d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f52d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F52D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F52D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52D4u;
        // 0x2f52d8: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F52D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F52DCu;
    // 0x2f52dc: 0x0  nop
    ctx->pc = 0x2f52dcu;
    // NOP
    ctx->pc = 0x2f52e0u;
}
