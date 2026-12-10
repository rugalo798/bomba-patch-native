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

// Function: sub_002F3540
// Address: 0x2f3540 - 0x2f3590
void sub_002F3540_0x2f3540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3540_0x2f3540");
#endif

    ctx->pc = 0x2f3540u;

    // 0x2f3540: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f3540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3544: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3548: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3548u;
    {
        const bool branch_taken_0x2f3548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3548) {
            ctx->pc = 0x2F354Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3548u;
            // 0x2f354c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F355Cu;
            goto label_2f355c;
        }
    }
    ctx->pc = 0x2F3550u;
    // 0x2f3550: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3554: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f3554u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3558: 0x2010  mfhi        $a0
    ctx->pc = 0x2f3558u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f355c:
    // 0x2f355c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f355cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f3560: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f3560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f3564: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2f3564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f3568: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f3568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f356c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2f356cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f3570: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3574: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f3574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f3578: 0x24421867  addiu       $v0, $v0, 0x1867
    ctx->pc = 0x2f3578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6247));
    // 0x2f357c: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x2f357cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x2f3580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f3580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3584: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3584u;
        // 0x2f3588: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F358Cu;
    // 0x2f358c: 0x0  nop
    ctx->pc = 0x2f358cu;
    // NOP
    ctx->pc = 0x2f3590u;
}
