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

// Function: sub_00259D00
// Address: 0x259d00 - 0x259d90
void sub_00259D00_0x259d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259D00_0x259d00");
#endif

    switch (ctx->pc) {
        case 0x259d2cu: goto label_259d2c;
        case 0x259d3cu: goto label_259d3c;
        case 0x259d60u: goto label_259d60;
        default: break;
    }

    ctx->pc = 0x259d00u;

    // 0x259d00: 0x3e00008  jr          $ra
    ctx->pc = 0x259D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D00u;
        // 0x259d04: 0xaf849f4c  sw          $a0, -0x60B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942540), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259D08u;
    // 0x259d08: 0x0  nop
    ctx->pc = 0x259d08u;
    // NOP
    // 0x259d0c: 0x0  nop
    ctx->pc = 0x259d0cu;
    // NOP
    // 0x259d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259d14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259d18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259d1c: 0x24067a4c  addiu       $a2, $zero, 0x7A4C
    ctx->pc = 0x259d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31308));
    // 0x259d20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x259d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x259d24: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x259D24u;
    SET_GPR_U32(ctx, 31, 0x259D2Cu);
    ctx->pc = 0x259D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D24u;
    // 0x259d28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x259D24u, 0x259D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D2Cu;
label_259d2c:
    // 0x259d2c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x259d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x259d30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259d34: 0xa2030028  sb          $v1, 0x28($s0)
    ctx->pc = 0x259d34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x259d38: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x259d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_259d3c:
    // 0x259d3c: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x259d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x259d40: 0xa0640029  sb          $a0, 0x29($v1)
    ctx->pc = 0x259d40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 41), (uint8_t)GPR_U32(ctx, 4));
    // 0x259d44: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x259d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x259d48: 0x2ca30008  sltiu       $v1, $a1, 0x8
    ctx->pc = 0x259d48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x259d4c: 0x0  nop
    ctx->pc = 0x259d4cu;
    // NOP
    // 0x259d50: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x259D50u;
    {
        const bool branch_taken_0x259d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x259d50) {
            ctx->pc = 0x259D3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259d3c;
        }
    }
    ctx->pc = 0x259D58u;
    // 0x259d58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259d5c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x259d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_259d60:
    // 0x259d60: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x259d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x259d64: 0xa0640031  sb          $a0, 0x31($v1)
    ctx->pc = 0x259d64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 49), (uint8_t)GPR_U32(ctx, 4));
    // 0x259d68: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x259d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x259d6c: 0x2ca30008  sltiu       $v1, $a1, 0x8
    ctx->pc = 0x259d6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x259d70: 0x0  nop
    ctx->pc = 0x259d70u;
    // NOP
    // 0x259d74: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x259D74u;
    {
        const bool branch_taken_0x259d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x259d74) {
            ctx->pc = 0x259D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259d60;
        }
    }
    ctx->pc = 0x259D7Cu;
    // 0x259d7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259d80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x259d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259d84: 0x3e00008  jr          $ra
    ctx->pc = 0x259D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D84u;
        // 0x259d88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259D8Cu;
    // 0x259d8c: 0x0  nop
    ctx->pc = 0x259d8cu;
    // NOP
    ctx->pc = 0x259d90u;
}
