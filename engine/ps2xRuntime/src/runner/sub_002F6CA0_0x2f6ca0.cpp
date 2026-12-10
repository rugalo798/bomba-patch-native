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

// Function: sub_002F6CA0
// Address: 0x2f6ca0 - 0x2f6d40
void sub_002F6CA0_0x2f6ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6CA0_0x2f6ca0");
#endif

    switch (ctx->pc) {
        case 0x2f6ce0u: goto label_2f6ce0;
        case 0x2f6d14u: goto label_2f6d14;
        default: break;
    }

    ctx->pc = 0x2f6ca0u;

    // 0x2f6ca0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2f6ca0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f6ca4: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x2f6ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2f6ca8: 0xa34818  mult        $t1, $a1, $v1
    ctx->pc = 0x2f6ca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x2f6cac: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x2f6cacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x2f6cb0: 0x25081490  addiu       $t0, $t0, 0x1490
    ctx->pc = 0x2f6cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5264));
    // 0x2f6cb4: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x2f6cb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2f6cb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f6cb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6cbc: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2f6cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f6cc0: 0x1094821  addu        $t1, $t0, $t1
    ctx->pc = 0x2f6cc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2f6cc4: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x2f6cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f6cc8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2f6cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f6ccc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f6cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f6cd0: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2f6cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2f6cd4: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x2f6cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
    // 0x2f6cd8: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x2f6cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f6cdc: 0x654021  addu        $t0, $v1, $a1
    ctx->pc = 0x2f6cdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2f6ce0:
    // 0x2f6ce0: 0x91260007  lbu         $a2, 0x7($t1)
    ctx->pc = 0x2f6ce0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 7)));
    // 0x2f6ce4: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2f6ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f6ce8: 0x662823  subu        $a1, $v1, $a2
    ctx->pc = 0x2f6ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f6cec: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2f6cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f6cf0: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f6cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f6cf4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f6cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f6cf8: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2f6cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2f6cfc: 0x94630046  lhu         $v1, 0x46($v1)
    ctx->pc = 0x2f6cfcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x2f6d00: 0x54e30004  bnel        $a3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6D00u;
    {
        const bool branch_taken_0x2f6d00 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f6d00) {
            ctx->pc = 0x2F6D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6D00u;
            // 0x2f6d04: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6D14u;
            goto label_2f6d14;
        }
    }
    ctx->pc = 0x2F6D08u;
    // 0x2f6d08: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x2f6d08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2f6d0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F6D0Cu;
    {
        const bool branch_taken_0x2f6d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D0Cu;
        // 0x2f6d10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d0c) {
            ctx->pc = 0x2F6D24u;
            goto label_2f6d24;
        }
    }
    ctx->pc = 0x2F6D14u;
label_2f6d14:
    // 0x2f6d14: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x2f6d14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2f6d18: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2F6D18u;
    {
        const bool branch_taken_0x2f6d18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D18u;
        // 0x2f6d1c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d18) {
            ctx->pc = 0x2F6CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6ce0;
        }
    }
    ctx->pc = 0x2F6D20u;
    // 0x2f6d20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f6d20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6d24:
    // 0x2f6d24: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6D2Cu;
    // 0x2f6d2c: 0x0  nop
    ctx->pc = 0x2f6d2cu;
    // NOP
    // 0x2f6d30: 0x808ce10  j           func_233840
    ctx->pc = 0x2F6D30u;
    ctx->pc = 0x233840u;
    sub_00233840_0x233840(rdram, ctx, runtime); return;
    ctx->pc = 0x2F6D38u;
    // 0x2f6d38: 0x0  nop
    ctx->pc = 0x2f6d38u;
    // NOP
    // 0x2f6d3c: 0x0  nop
    ctx->pc = 0x2f6d3cu;
    // NOP
    ctx->pc = 0x2f6d40u;
}
