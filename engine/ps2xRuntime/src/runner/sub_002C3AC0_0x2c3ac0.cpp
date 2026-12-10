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

// Function: sub_002C3AC0
// Address: 0x2c3ac0 - 0x2c3b50
void sub_002C3AC0_0x2c3ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3AC0_0x2c3ac0");
#endif

    switch (ctx->pc) {
        case 0x2c3afcu: goto label_2c3afc;
        case 0x2c3b14u: goto label_2c3b14;
        case 0x2c3b18u: goto label_2c3b18;
        case 0x2c3b24u: goto label_2c3b24;
        case 0x2c3b38u: goto label_2c3b38;
        case 0x2c3b40u: goto label_2c3b40;
        default: break;
    }

    ctx->pc = 0x2c3ac0u;

    // 0x2c3ac0: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2C3AC0u;
    {
        const bool branch_taken_0x2c3ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3AC0u;
        // 0x2c3ac4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3ac0) {
            ctx->pc = 0x2C3B40u;
            goto label_2c3b40;
        }
    }
    ctx->pc = 0x2C3AC8u;
    // 0x2c3ac8: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x2c3ac8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c3acc: 0x84820006  lh          $v0, 0x6($a0)
    ctx->pc = 0x2c3accu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x2c3ad0: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x2c3ad0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c3ad4: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x2c3ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c3ad8: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x2c3ad8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2c3adc: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x2C3ADCu;
    {
        const bool branch_taken_0x2c3adc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3ADCu;
        // 0x2c3ae0: 0x84870002  lh          $a3, 0x2($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3adc) {
            ctx->pc = 0x2C3B38u;
            goto label_2c3b38;
        }
    }
    ctx->pc = 0x2C3AE4u;
    // 0x2c3ae4: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2c3ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2c3ae8: 0xe61823  subu        $v1, $a3, $a2
    ctx->pc = 0x2c3ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2c3aec: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2c3aecu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c3af0: 0x1812  mflo        $v1
    ctx->pc = 0x2c3af0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2c3af4: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2C3AF4u;
    {
        const bool branch_taken_0x2c3af4 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x2C3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3AF4u;
        // 0x2c3af8: 0xc31021  addu        $v0, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3af4) {
            ctx->pc = 0x2C3B24u;
            goto label_2c3b24;
        }
    }
    ctx->pc = 0x2C3AFCu;
label_2c3afc:
    // 0x2c3afc: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C3AFCu;
    {
        const bool branch_taken_0x2c3afc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2c3afc) {
            ctx->pc = 0x2C3B14u;
            goto label_2c3b14;
        }
    }
    ctx->pc = 0x2C3B04u;
    // 0x2c3b04: 0xe2082a  slt         $at, $a3, $v0
    ctx->pc = 0x2c3b04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2c3b08: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C3B08u;
    {
        const bool branch_taken_0x2c3b08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3b08) {
            ctx->pc = 0x2C3B14u;
            goto label_2c3b14;
        }
    }
    ctx->pc = 0x2C3B10u;
    // 0x2c3b10: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x2c3b10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2c3b14:
    // 0x2c3b14: 0xa4850004  sh          $a1, 0x4($a0)
    ctx->pc = 0x2c3b14u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 5));
label_2c3b18:
    // 0x2c3b18: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x2c3b18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2c3b1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C3B1Cu;
    {
        const bool branch_taken_0x2c3b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3b1c) {
            ctx->pc = 0x2C3B40u;
            goto label_2c3b40;
        }
    }
    ctx->pc = 0x2C3B24u;
label_2c3b24:
    // 0x2c3b24: 0x47082a  slt         $at, $v0, $a3
    ctx->pc = 0x2c3b24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2c3b28: 0x1020fff4  beqz        $at, . + 4 + (-0xC << 2)
    ctx->pc = 0x2C3B28u;
    {
        const bool branch_taken_0x2c3b28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3b28) {
            ctx->pc = 0x2C3AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3afc;
        }
    }
    ctx->pc = 0x2C3B30u;
    // 0x2c3b30: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2C3B30u;
    {
        const bool branch_taken_0x2c3b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B30u;
        // 0x2c3b34: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b30) {
            ctx->pc = 0x2C3B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3b14;
        }
    }
    ctx->pc = 0x2C3B38u;
label_2c3b38:
    // 0x2c3b38: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2C3B38u;
    {
        const bool branch_taken_0x2c3b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B38u;
        // 0x2c3b3c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b38) {
            ctx->pc = 0x2C3B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3b18;
        }
    }
    ctx->pc = 0x2C3B40u;
label_2c3b40:
    // 0x2c3b40: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3B48u;
    // 0x2c3b48: 0x0  nop
    ctx->pc = 0x2c3b48u;
    // NOP
    // 0x2c3b4c: 0x0  nop
    ctx->pc = 0x2c3b4cu;
    // NOP
    ctx->pc = 0x2c3b50u;
}
