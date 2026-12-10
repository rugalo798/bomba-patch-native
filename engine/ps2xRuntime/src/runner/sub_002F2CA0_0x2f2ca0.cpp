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

// Function: sub_002F2CA0
// Address: 0x2f2ca0 - 0x2f2d20
void sub_002F2CA0_0x2f2ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2CA0_0x2f2ca0");
#endif

    ctx->pc = 0x2f2ca0u;

    // 0x2f2ca0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2ca4: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F2CA4u;
    {
        const bool branch_taken_0x2f2ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2ca4) {
            ctx->pc = 0x2F2CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2CA4u;
            // 0x2f2ca8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2CB8u;
            goto label_2f2cb8;
        }
    }
    ctx->pc = 0x2F2CACu;
    // 0x2f2cac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2cb0: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2f2cb0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2cb4: 0x2010  mfhi        $a0
    ctx->pc = 0x2f2cb4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f2cb8:
    // 0x2f2cb8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f2cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f2cbc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2cc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2cc4: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f2cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f2cc8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f2cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2ccc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f2cccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f2cd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2cd4: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f2cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f2cd8: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x2f2cd8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f2cdc: 0x90430011  lbu         $v1, 0x11($v0)
    ctx->pc = 0x2f2cdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f2ce0: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f2ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f2ce4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f2ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f2ce8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f2ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f2cec: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f2cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2cf0: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f2cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f2cf4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f2cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f2cf8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f2cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f2cfc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f2cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2d00: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f2d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f2d04: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f2d04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f2d08: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f2d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f2d0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2d10: 0x90420079  lbu         $v0, 0x79($v0)
    ctx->pc = 0x2f2d10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 121)));
    // 0x2f2d14: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2f2d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2f2d18: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D18u;
        // 0x2f2d1c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2D20u;
}
