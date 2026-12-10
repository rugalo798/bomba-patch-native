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

// Function: sub_001DAB20
// Address: 0x1dab20 - 0x1dac00
void sub_001DAB20_0x1dab20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAB20_0x1dab20");
#endif

    switch (ctx->pc) {
        case 0x1dab30u: goto label_1dab30;
        case 0x1dab58u: goto label_1dab58;
        case 0x1dabd0u: goto label_1dabd0;
        case 0x1dabe4u: goto label_1dabe4;
        case 0x1dabf0u: goto label_1dabf0;
        default: break;
    }

    ctx->pc = 0x1dab20u;

    // 0x1dab20: 0x90830071  lbu         $v1, 0x71($a0)
    ctx->pc = 0x1dab20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 113)));
    // 0x1dab24: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1DAB24u;
    {
        const bool branch_taken_0x1dab24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dab24) {
            ctx->pc = 0x1DABE4u;
            goto label_1dabe4;
        }
    }
    ctx->pc = 0x1DAB2Cu;
    // 0x1dab2c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1dab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1dab30:
    // 0x1dab30: 0xa0600093  sb          $zero, 0x93($v1)
    ctx->pc = 0x1dab30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 147), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dab34: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1dab34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dab38: 0x0  nop
    ctx->pc = 0x1dab38u;
    // NOP
    // 0x1dab3c: 0x0  nop
    ctx->pc = 0x1dab3cu;
    // NOP
    // 0x1dab40: 0x0  nop
    ctx->pc = 0x1dab40u;
    // NOP
    // 0x1dab44: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DAB44u;
    {
        const bool branch_taken_0x1dab44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dab44) {
            ctx->pc = 0x1DAB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dab30;
        }
    }
    ctx->pc = 0x1DAB4Cu;
    // 0x1dab4c: 0xa0800079  sb          $zero, 0x79($a0)
    ctx->pc = 0x1dab4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 121), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dab50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dab50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dab54: 0xa0830071  sb          $v1, 0x71($a0)
    ctx->pc = 0x1dab54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 113), (uint8_t)GPR_U32(ctx, 3));
label_1dab58:
    // 0x1dab58: 0x9085006f  lbu         $a1, 0x6F($a0)
    ctx->pc = 0x1dab58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 111)));
    // 0x1dab5c: 0x8c830068  lw          $v1, 0x68($a0)
    ctx->pc = 0x1dab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x1dab60: 0xa0650093  sb          $a1, 0x93($v1)
    ctx->pc = 0x1dab60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 147), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dab64: 0x9085006f  lbu         $a1, 0x6F($a0)
    ctx->pc = 0x1dab64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 111)));
    // 0x1dab68: 0x90830070  lbu         $v1, 0x70($a0)
    ctx->pc = 0x1dab68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x1dab6c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1dab6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1dab70: 0xa083006f  sb          $v1, 0x6F($a0)
    ctx->pc = 0x1dab70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 111), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dab74: 0x9083006e  lbu         $v1, 0x6E($a0)
    ctx->pc = 0x1dab74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 110)));
    // 0x1dab78: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dab78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dab7c: 0xa083006e  sb          $v1, 0x6E($a0)
    ctx->pc = 0x1dab7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 110), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dab80: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1dab80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dab84: 0x9083006d  lbu         $v1, 0x6D($a0)
    ctx->pc = 0x1dab84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 109)));
    // 0x1dab88: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x1dab88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dab8c: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DAB8Cu;
    {
        const bool branch_taken_0x1dab8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dab8c) {
            ctx->pc = 0x1DABF0u;
            goto label_1dabf0;
        }
    }
    ctx->pc = 0x1DAB94u;
    // 0x1dab94: 0xa080006e  sb          $zero, 0x6E($a0)
    ctx->pc = 0x1dab94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 110), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dab98: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1dab98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dab9c: 0xa080006f  sb          $zero, 0x6F($a0)
    ctx->pc = 0x1dab9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 111), (uint8_t)GPR_U32(ctx, 0));
    // 0x1daba0: 0x8c830068  lw          $v1, 0x68($a0)
    ctx->pc = 0x1daba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x1daba4: 0xa0650093  sb          $a1, 0x93($v1)
    ctx->pc = 0x1daba4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 147), (uint8_t)GPR_U32(ctx, 5));
    // 0x1daba8: 0x94830072  lhu         $v1, 0x72($a0)
    ctx->pc = 0x1daba8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 114)));
    // 0x1dabac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dabacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dabb0: 0xa4830072  sh          $v1, 0x72($a0)
    ctx->pc = 0x1dabb0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 114), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dabb4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1dabb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dabb8: 0x94830044  lhu         $v1, 0x44($a0)
    ctx->pc = 0x1dabb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1dabbc: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x1dabbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1dabc0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DABC0u;
    {
        const bool branch_taken_0x1dabc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dabc0) {
            ctx->pc = 0x1DABD0u;
            goto label_1dabd0;
        }
    }
    ctx->pc = 0x1DABC8u;
    // 0x1dabc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DABC8u;
    {
        const bool branch_taken_0x1dabc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABC8u;
        // 0x1dabcc: 0xa080006c  sb          $zero, 0x6C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 108), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dabc8) {
            ctx->pc = 0x1DABDCu;
            goto label_1dabdc;
        }
    }
    ctx->pc = 0x1DABD0u;
label_1dabd0:
    // 0x1dabd0: 0x8c830068  lw          $v1, 0x68($a0)
    ctx->pc = 0x1dabd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x1dabd4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1dabd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dabd8: 0xac830068  sw          $v1, 0x68($a0)
    ctx->pc = 0x1dabd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 3));
label_1dabdc:
    // 0x1dabdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DABDCu;
    {
        const bool branch_taken_0x1dabdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dabdc) {
            ctx->pc = 0x1DABF0u;
            goto label_1dabf0;
        }
    }
    ctx->pc = 0x1DABE4u;
label_1dabe4:
    // 0x1dabe4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dabe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dabe8: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1DABE8u;
    {
        const bool branch_taken_0x1dabe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABE8u;
        // 0x1dabec: 0xa0830079  sb          $v1, 0x79($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 121), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dabe8) {
            ctx->pc = 0x1DAB58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dab58;
        }
    }
    ctx->pc = 0x1DABF0u;
label_1dabf0:
    // 0x1dabf0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DABF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DABF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DABF8u;
    // 0x1dabf8: 0x0  nop
    ctx->pc = 0x1dabf8u;
    // NOP
    // 0x1dabfc: 0x0  nop
    ctx->pc = 0x1dabfcu;
    // NOP
    ctx->pc = 0x1dac00u;
}
