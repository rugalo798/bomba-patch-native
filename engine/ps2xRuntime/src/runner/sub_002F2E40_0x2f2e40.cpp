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

// Function: sub_002F2E40
// Address: 0x2f2e40 - 0x2f2ec0
void sub_002F2E40_0x2f2e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2E40_0x2f2e40");
#endif

    ctx->pc = 0x2f2e40u;

    // 0x2f2e40: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2e44: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F2E44u;
    {
        const bool branch_taken_0x2f2e44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2e44) {
            ctx->pc = 0x2F2E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2E44u;
            // 0x2f2e48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2E58u;
            goto label_2f2e58;
        }
    }
    ctx->pc = 0x2F2E4Cu;
    // 0x2f2e4c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2e50: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2f2e50u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2e54: 0x2010  mfhi        $a0
    ctx->pc = 0x2f2e54u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f2e58:
    // 0x2f2e58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f2e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f2e5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2e60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2e64: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f2e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f2e68: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f2e68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2e6c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f2e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f2e70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2e74: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f2e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f2e78: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x2f2e78u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f2e7c: 0x90430011  lbu         $v1, 0x11($v0)
    ctx->pc = 0x2f2e7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f2e80: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f2e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f2e84: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f2e84u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f2e88: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f2e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f2e8c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f2e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2e90: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f2e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f2e94: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f2e94u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f2e98: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f2e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f2e9c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f2e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2ea0: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f2ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f2ea4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f2ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f2ea8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f2ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f2eac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2eb0: 0x90420099  lbu         $v0, 0x99($v0)
    ctx->pc = 0x2f2eb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 153)));
    // 0x2f2eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2EB4u;
        // 0x2f2eb8: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2EBCu;
    // 0x2f2ebc: 0x0  nop
    ctx->pc = 0x2f2ebcu;
    // NOP
    ctx->pc = 0x2f2ec0u;
}
