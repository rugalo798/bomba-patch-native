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

// Function: sub_0026CB60
// Address: 0x26cb60 - 0x26cc70
void sub_0026CB60_0x26cb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CB60_0x26cb60");
#endif

    switch (ctx->pc) {
        case 0x26cbb4u: goto label_26cbb4;
        default: break;
    }

    ctx->pc = 0x26cb60u;

    // 0x26cb60: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x26cb60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x26cb64: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x26cb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26cb68: 0x50a20004  beql        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26CB68u;
    {
        const bool branch_taken_0x26cb68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x26cb68) {
            ctx->pc = 0x26CB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26CB68u;
            // 0x26cb6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26CB7Cu;
            goto label_26cb7c;
        }
    }
    ctx->pc = 0x26CB70u;
    // 0x26cb70: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x26cb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26cb74: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x26cb74u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x26cb78: 0x2010  mfhi        $a0
    ctx->pc = 0x26cb78u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_26cb7c:
    // 0x26cb7c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x26cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26cb80: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26cb80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26cb84: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26cb84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26cb88: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x26cb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x26cb8c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x26cb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x26cb90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x26cb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26cb94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26cb98: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26CB98u;
    {
        const bool branch_taken_0x26cb98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x26CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CB98u;
        // 0x26cb9c: 0x90660011  lbu         $a2, 0x11($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cb98) {
            ctx->pc = 0x26CBB4u;
            goto label_26cbb4;
        }
    }
    ctx->pc = 0x26CBA0u;
    // 0x26cba0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x26cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26cba4: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x26cba4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x26cba8: 0x0  nop
    ctx->pc = 0x26cba8u;
    // NOP
    // 0x26cbac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26CBACu;
    {
        const bool branch_taken_0x26cbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CBACu;
        // 0x26cbb0: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cbac) {
            ctx->pc = 0x26CBB8u;
            goto label_26cbb8;
        }
    }
    ctx->pc = 0x26CBB4u;
label_26cbb4:
    // 0x26cbb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26cbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26cbb8:
    // 0x26cbb8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x26cbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26cbbc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26cbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26cbc0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x26cbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26cbc4: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x26cbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x26cbc8: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x26cbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x26cbcc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26cbccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26cbd0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x26cbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26cbd4: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x26cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x26cbd8: 0x90a50012  lbu         $a1, 0x12($a1)
    ctx->pc = 0x26cbd8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x26cbdc: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x26cbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x26cbe0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x26cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26cbe4: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x26cbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x26cbe8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x26cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26cbec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x26cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26cbf0: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x26cbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26cbf4: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26cbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26cbf8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x26cbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26cbfc: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x26cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26cc00: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x26cc00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x26cc04: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x26cc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26cc08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26cc0c: 0x3e00008  jr          $ra
    ctx->pc = 0x26CC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CC0Cu;
        // 0x26cc10: 0x244200f8  addiu       $v0, $v0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CC14u;
    // 0x26cc14: 0x0  nop
    ctx->pc = 0x26cc14u;
    // NOP
    // 0x26cc18: 0x0  nop
    ctx->pc = 0x26cc18u;
    // NOP
    // 0x26cc1c: 0x0  nop
    ctx->pc = 0x26cc1cu;
    // NOP
    // 0x26cc20: 0x90850012  lbu         $a1, 0x12($a0)
    ctx->pc = 0x26cc20u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x26cc24: 0x90830011  lbu         $v1, 0x11($a0)
    ctx->pc = 0x26cc24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x26cc28: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x26cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26cc2c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26cc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26cc30: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26cc30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26cc34: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x26cc34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x26cc38: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x26cc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x26cc3c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x26cc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26cc40: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x26cc40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26cc44: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26cc44u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26cc48: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x26cc48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26cc4c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x26cc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26cc50: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x26cc50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26cc54: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x26cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26cc58: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x26cc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26cc5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26cc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26cc60: 0x3e00008  jr          $ra
    ctx->pc = 0x26CC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CC60u;
        // 0x26cc64: 0x244200f8  addiu       $v0, $v0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CC68u;
    // 0x26cc68: 0x0  nop
    ctx->pc = 0x26cc68u;
    // NOP
    // 0x26cc6c: 0x0  nop
    ctx->pc = 0x26cc6cu;
    // NOP
    ctx->pc = 0x26cc70u;
}
