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

// Function: sub_002F2D20
// Address: 0x2f2d20 - 0x2f2da0
void sub_002F2D20_0x2f2d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2D20_0x2f2d20");
#endif

    ctx->pc = 0x2f2d20u;

    // 0x2f2d20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2d24: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F2D24u;
    {
        const bool branch_taken_0x2f2d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2d24) {
            ctx->pc = 0x2F2D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2D24u;
            // 0x2f2d28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2D38u;
            goto label_2f2d38;
        }
    }
    ctx->pc = 0x2F2D2Cu;
    // 0x2f2d2c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2d30: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2f2d30u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2d34: 0x2010  mfhi        $a0
    ctx->pc = 0x2f2d34u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f2d38:
    // 0x2f2d38: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f2d38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f2d3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2d40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2d44: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f2d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f2d48: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f2d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2d4c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f2d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f2d50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2d54: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f2d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f2d58: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x2f2d58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f2d5c: 0x90430011  lbu         $v1, 0x11($v0)
    ctx->pc = 0x2f2d5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f2d60: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f2d60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f2d64: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f2d64u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f2d68: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f2d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f2d6c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f2d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2d70: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f2d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f2d74: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f2d74u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f2d78: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f2d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f2d7c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f2d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2d80: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f2d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f2d84: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f2d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f2d88: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f2d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f2d8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2d90: 0x9042009a  lbu         $v0, 0x9A($v0)
    ctx->pc = 0x2f2d90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 154)));
    // 0x2f2d94: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D94u;
        // 0x2f2d98: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2D9Cu;
    // 0x2f2d9c: 0x0  nop
    ctx->pc = 0x2f2d9cu;
    // NOP
    ctx->pc = 0x2f2da0u;
}
