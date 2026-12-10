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

// Function: sub_002F4DF0
// Address: 0x2f4df0 - 0x2f4eb0
void sub_002F4DF0_0x2f4df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4DF0_0x2f4df0");
#endif

    ctx->pc = 0x2f4df0u;

    // 0x2f4df0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f4df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f4df4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4df8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4DF8u;
    {
        const bool branch_taken_0x2f4df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4df8) {
            ctx->pc = 0x2F4DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4DF8u;
            // 0x2f4dfc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4E0Cu;
            goto label_2f4e0c;
        }
    }
    ctx->pc = 0x2F4E00u;
    // 0x2f4e00: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4e04: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4e04u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4e08: 0x3010  mfhi        $a2
    ctx->pc = 0x2f4e08u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f4e0c:
    // 0x2f4e0c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4e10: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4E10u;
    {
        const bool branch_taken_0x2f4e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4e10) {
            ctx->pc = 0x2F4E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4E10u;
            // 0x2f4e14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4E24u;
            goto label_2f4e24;
        }
    }
    ctx->pc = 0x2F4E18u;
    // 0x2f4e18: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4e1c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4e1cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4e20: 0x2010  mfhi        $a0
    ctx->pc = 0x2f4e20u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f4e24:
    // 0x2f4e24: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f4e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f4e28: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f4e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f4e2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f4e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f4e30: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f4e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f4e34: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f4e34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4e38: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f4e38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f4e3c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f4e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4e40: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f4e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f4e44: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2f4e44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f4e48: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4e4c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f4e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f4e50: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2f4e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4e54: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4e58: 0x2442dfc1  addiu       $v0, $v0, -0x203F
    ctx->pc = 0x2f4e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959041));
    // 0x2f4e5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4e60: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f4e60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f4e64: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f4e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f4e68: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f4e68u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f4e6c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f4e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f4e70: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f4e70u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f4e74: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f4e74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f4e78: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f4e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4e7c: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x2f4e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f4e80: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2f4e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f4e84: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f4e88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f4e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4e8c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f4e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f4e90: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f4e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f4e94: 0x90420085  lbu         $v0, 0x85($v0)
    ctx->pc = 0x2f4e94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 133)));
    // 0x2f4e98: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x2f4e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x2f4e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E9Cu;
        // 0x2f4ea0: 0x2177e  dsrl32      $v0, $v0, 29 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 29));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4EA4u;
    // 0x2f4ea4: 0x0  nop
    ctx->pc = 0x2f4ea4u;
    // NOP
    // 0x2f4ea8: 0x0  nop
    ctx->pc = 0x2f4ea8u;
    // NOP
    // 0x2f4eac: 0x0  nop
    ctx->pc = 0x2f4eacu;
    // NOP
    ctx->pc = 0x2f4eb0u;
}
