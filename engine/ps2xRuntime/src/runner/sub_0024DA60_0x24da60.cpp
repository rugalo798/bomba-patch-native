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

// Function: sub_0024DA60
// Address: 0x24da60 - 0x24db10
void sub_0024DA60_0x24da60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DA60_0x24da60");
#endif

    switch (ctx->pc) {
        case 0x24daacu: goto label_24daac;
        case 0x24dae0u: goto label_24dae0;
        default: break;
    }

    ctx->pc = 0x24da60u;

    // 0x24da60: 0x10a00027  beqz        $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x24DA60u;
    {
        const bool branch_taken_0x24da60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x24da60) {
            ctx->pc = 0x24DB00u;
            goto label_24db00;
        }
    }
    ctx->pc = 0x24DA68u;
    // 0x24da68: 0x10c00025  beqz        $a2, . + 4 + (0x25 << 2)
    ctx->pc = 0x24DA68u;
    {
        const bool branch_taken_0x24da68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x24da68) {
            ctx->pc = 0x24DB00u;
            goto label_24db00;
        }
    }
    ctx->pc = 0x24DA70u;
    // 0x24da70: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24da70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24da74: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x24da74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24da78: 0xa465c93a  sh          $a1, -0x36C6($v1)
    ctx->pc = 0x24da78u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56C93Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C93Au, _value); } while (0);
    // 0x24da7c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x24da7cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da80: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x24da80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24da84: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24da84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24da88: 0x8c64c934  lw          $a0, -0x36CC($v1)
    ctx->pc = 0x24da88u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C934u));
    // 0x24da8c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24da90: 0x9463c93a  lhu         $v1, -0x36C6($v1)
    ctx->pc = 0x24da90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x56C93Au));
    // 0x24da94: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x24da94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24da98: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x24DA98u;
    {
        const bool branch_taken_0x24da98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DA98u;
        // 0x24da9c: 0x855821  addu        $t3, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24da98) {
            ctx->pc = 0x24DB00u;
            goto label_24db00;
        }
    }
    ctx->pc = 0x24DAA0u;
    // 0x24daa0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x24daa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24daa4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24daa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24daa8: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x24daa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_24daac:
    // 0x24daac: 0x916a0000  lbu         $t2, 0x0($t3)
    ctx->pc = 0x24daacu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x24dab0: 0x91690001  lbu         $t1, 0x1($t3)
    ctx->pc = 0x24dab0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x24dab4: 0x91680002  lbu         $t0, 0x2($t3)
    ctx->pc = 0x24dab4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x24dab8: 0x91640003  lbu         $a0, 0x3($t3)
    ctx->pc = 0x24dab8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x24dabc: 0xa0ca0000  sb          $t2, 0x0($a2)
    ctx->pc = 0x24dabcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x24dac0: 0xa0c90001  sb          $t1, 0x1($a2)
    ctx->pc = 0x24dac0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x24dac4: 0xa0c80002  sb          $t0, 0x2($a2)
    ctx->pc = 0x24dac4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x24dac8: 0xa0c40003  sb          $a0, 0x3($a2)
    ctx->pc = 0x24dac8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x24dacc: 0x90c40003  lbu         $a0, 0x3($a2)
    ctx->pc = 0x24daccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x24dad0: 0x14870003  bne         $a0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DAD0u;
    {
        const bool branch_taken_0x24dad0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x24dad0) {
            ctx->pc = 0x24DAE0u;
            goto label_24dae0;
        }
    }
    ctx->pc = 0x24DAD8u;
    // 0x24dad8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24DAD8u;
    {
        const bool branch_taken_0x24dad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DAD8u;
        // 0x24dadc: 0xa0c50003  sb          $a1, 0x3($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dad8) {
            ctx->pc = 0x24DAE8u;
            goto label_24dae8;
        }
    }
    ctx->pc = 0x24DAE0u;
label_24dae0:
    // 0x24dae0: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x24dae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x24dae4: 0xa0c40003  sb          $a0, 0x3($a2)
    ctx->pc = 0x24dae4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 4));
label_24dae8:
    // 0x24dae8: 0x9464c93a  lhu         $a0, -0x36C6($v1)
    ctx->pc = 0x24dae8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953274)));
    // 0x24daec: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x24daecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x24daf0: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x24daf0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x24daf4: 0x184202a  slt         $a0, $t4, $a0
    ctx->pc = 0x24daf4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24daf8: 0x1480ffec  bnez        $a0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x24DAF8u;
    {
        const bool branch_taken_0x24daf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DAF8u;
        // 0x24dafc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24daf8) {
            ctx->pc = 0x24DAACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24daac;
        }
    }
    ctx->pc = 0x24DB00u;
label_24db00:
    // 0x24db00: 0x3e00008  jr          $ra
    ctx->pc = 0x24DB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DB08u;
    // 0x24db08: 0x0  nop
    ctx->pc = 0x24db08u;
    // NOP
    // 0x24db0c: 0x0  nop
    ctx->pc = 0x24db0cu;
    // NOP
    ctx->pc = 0x24db10u;
}
