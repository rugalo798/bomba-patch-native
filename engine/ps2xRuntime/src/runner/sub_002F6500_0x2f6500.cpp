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

// Function: sub_002F6500
// Address: 0x2f6500 - 0x2f6580
void sub_002F6500_0x2f6500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6500_0x2f6500");
#endif

    ctx->pc = 0x2f6500u;

    // 0x2f6500: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f6500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f6504: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6504u;
    {
        const bool branch_taken_0x2f6504 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6504) {
            ctx->pc = 0x2F6508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6504u;
            // 0x2f6508: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6518u;
            goto label_2f6518;
        }
    }
    ctx->pc = 0x2F650Cu;
    // 0x2f650c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f650cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f6510: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2f6510u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f6514: 0x2010  mfhi        $a0
    ctx->pc = 0x2f6514u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f6518:
    // 0x2f6518: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f6518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f651c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f651cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f6520: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f6520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f6524: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f6524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f6528: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f6528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f652c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f652cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f6530: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f6530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6534: 0x24842454  addiu       $a0, $a0, 0x2454
    ctx->pc = 0x2f6534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9300));
    // 0x2f6538: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x2f6538u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f653c: 0x90430011  lbu         $v1, 0x11($v0)
    ctx->pc = 0x2f653cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f6540: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f6540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f6544: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f6544u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f6548: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f6548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f654c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f654cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6550: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f6550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f6554: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f6554u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f6558: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f6558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f655c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f655cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6560: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f6560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f6564: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f6564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f6568: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f6568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f656c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f656cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6570: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6570u;
        // 0x2f6574: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6578u;
    // 0x2f6578: 0x0  nop
    ctx->pc = 0x2f6578u;
    // NOP
    // 0x2f657c: 0x0  nop
    ctx->pc = 0x2f657cu;
    // NOP
    ctx->pc = 0x2f6580u;
}
