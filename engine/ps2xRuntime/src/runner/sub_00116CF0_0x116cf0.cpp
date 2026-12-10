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

// Function: sub_00116CF0
// Address: 0x116cf0 - 0x116d70
void sub_00116CF0_0x116cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116CF0_0x116cf0");
#endif

    switch (ctx->pc) {
        case 0x116d10u: goto label_116d10;
        default: break;
    }

    ctx->pc = 0x116cf0u;

    // 0x116cf0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x116cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x116cf4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x116cf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116cf8: 0x244b6ee0  addiu       $t3, $v0, 0x6EE0
    ctx->pc = 0x116cf8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 28384));
    // 0x116cfc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x116cfcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d00: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x116d00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d04: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x116d04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x116d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d0c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x116d0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_116d10:
    // 0x116d10: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x116d10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x116d14: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x116d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x116d18: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x116d18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x116d1c: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x116d1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x116d20: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x116D20u;
    {
        const bool branch_taken_0x116d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x116D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D20u;
        // 0x116d24: 0x1034026  xor         $t0, $t0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d20) {
            ctx->pc = 0x116D34u;
            goto label_116d34;
        }
    }
    ctx->pc = 0x116D28u;
    // 0x116d28: 0x61027  nor         $v0, $zero, $a2
    ctx->pc = 0x116d28u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x116d2c: 0x1465026  xor         $t2, $t2, $a2
    ctx->pc = 0x116d2cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 6));
    // 0x116d30: 0x1224826  xor         $t1, $t1, $v0
    ctx->pc = 0x116d30u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) ^ GPR_U64(ctx, 2));
label_116d34:
    // 0x116d34: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x116d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x116d38: 0x28c20080  slti        $v0, $a2, 0x80
    ctx->pc = 0x116d38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x116d3c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x116D3Cu;
    {
        const bool branch_taken_0x116d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116d3c) {
            ctx->pc = 0x116D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116D3Cu;
            // 0x116d40: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116d10;
        }
    }
    ctx->pc = 0x116D44u;
    // 0x116d44: 0x81027  nor         $v0, $zero, $t0
    ctx->pc = 0x116d44u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 8)));
    // 0x116d48: 0x92027  nor         $a0, $zero, $t1
    ctx->pc = 0x116d48u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 9)));
    // 0x116d4c: 0xa1827  nor         $v1, $zero, $t2
    ctx->pc = 0x116d4cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 10)));
    // 0x116d50: 0x30420077  andi        $v0, $v0, 0x77
    ctx->pc = 0x116d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)119);
    // 0x116d54: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x116d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x116d58: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x116d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x116d5c: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x116d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x116d60: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x116d60u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x116d64: 0x3e00008  jr          $ra
    ctx->pc = 0x116D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D64u;
        // 0x116d68: 0xa0a40001  sb          $a0, 0x1($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116D6Cu;
    // 0x116d6c: 0x0  nop
    ctx->pc = 0x116d6cu;
    // NOP
    ctx->pc = 0x116d70u;
}
