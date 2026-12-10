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

// Function: sub_002B9DB0
// Address: 0x2b9db0 - 0x2b9e80
void sub_002B9DB0_0x2b9db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9DB0_0x2b9db0");
#endif

    switch (ctx->pc) {
        case 0x2b9de8u: goto label_2b9de8;
        case 0x2b9e18u: goto label_2b9e18;
        case 0x2b9e74u: goto label_2b9e74;
        default: break;
    }

    ctx->pc = 0x2b9db0u;

    // 0x2b9db0: 0x41e3c  dsll32      $v1, $a0, 24
    ctx->pc = 0x2b9db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 24));
    // 0x2b9db4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b9db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b9db8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2b9db8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2b9dbc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B9DBCu;
    {
        const bool branch_taken_0x2b9dbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b9dbc) {
            ctx->pc = 0x2B9DE8u;
            goto label_2b9de8;
        }
    }
    ctx->pc = 0x2B9DC4u;
    // 0x2b9dc4: 0x2861001c  slti        $at, $v1, 0x1C
    ctx->pc = 0x2b9dc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b9dc8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B9DC8u;
    {
        const bool branch_taken_0x2b9dc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9dc8) {
            ctx->pc = 0x2B9DE8u;
            goto label_2b9de8;
        }
    }
    ctx->pc = 0x2B9DD0u;
    // 0x2b9dd0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9dd4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2b9dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2b9dd8: 0x24423064  addiu       $v0, $v0, 0x3064
    ctx->pc = 0x2b9dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12388));
    // 0x2b9ddc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b9ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b9de0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B9DE0u;
    {
        const bool branch_taken_0x2b9de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9DE0u;
        // 0x2b9de4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9de0) {
            ctx->pc = 0x2B9DECu;
            goto label_2b9dec;
        }
    }
    ctx->pc = 0x2B9DE8u;
label_2b9de8:
    // 0x2b9de8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2b9de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b9dec:
    // 0x2b9dec: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9DF4u;
    // 0x2b9df4: 0x0  nop
    ctx->pc = 0x2b9df4u;
    // NOP
    // 0x2b9df8: 0x0  nop
    ctx->pc = 0x2b9df8u;
    // NOP
    // 0x2b9dfc: 0x0  nop
    ctx->pc = 0x2b9dfcu;
    // NOP
    // 0x2b9e00: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2b9e00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2b9e04: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2b9e04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2b9e08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b9e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b9e0c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2b9e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9e10: 0x24e73068  addiu       $a3, $a3, 0x3068
    ctx->pc = 0x2b9e10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12392));
    // 0x2b9e14: 0x24c63061  addiu       $a2, $a2, 0x3061
    ctx->pc = 0x2b9e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12385));
label_2b9e18:
    // 0x2b9e18: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x2b9e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2b9e1c: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x2B9E1Cu;
    {
        const bool branch_taken_0x2b9e1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9e1c) {
            ctx->pc = 0x2B9E58u;
            goto label_2b9e58;
        }
    }
    ctx->pc = 0x2B9E24u;
    // 0x2b9e24: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2b9e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2b9e28: 0x83082b  sltu        $at, $a0, $v1
    ctx->pc = 0x2b9e28u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2b9e2c: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2B9E2Cu;
    {
        const bool branch_taken_0x2b9e2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9e2c) {
            ctx->pc = 0x2B9E58u;
            goto label_2b9e58;
        }
    }
    ctx->pc = 0x2B9E34u;
    // 0x2b9e34: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2b9e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b9e38: 0x83082b  sltu        $at, $a0, $v1
    ctx->pc = 0x2b9e38u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2b9e3c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B9E3Cu;
    {
        const bool branch_taken_0x2b9e3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9e3c) {
            ctx->pc = 0x2B9E58u;
            goto label_2b9e58;
        }
    }
    ctx->pc = 0x2B9E44u;
    // 0x2b9e44: 0x80c200e0  lb          $v0, 0xE0($a2)
    ctx->pc = 0x2b9e44u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 224)));
    // 0x2b9e48: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2B9E48u;
    {
        const bool branch_taken_0x2b9e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9e48) {
            ctx->pc = 0x2B9E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9E48u;
            // 0x2b9e4c: 0x8163c  dsll32      $v0, $t0, 24 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9E74u;
            goto label_2b9e74;
        }
    }
    ctx->pc = 0x2B9E50u;
    // 0x2b9e50: 0x8163c  dsll32      $v0, $t0, 24
    ctx->pc = 0x2b9e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 24));
    // 0x2b9e54: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2b9e54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_2b9e58:
    // 0x2b9e58: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2b9e58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2b9e5c: 0x2903001c  slti        $v1, $t0, 0x1C
    ctx->pc = 0x2b9e5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b9e60: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2b9e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x2b9e64: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2B9E64u;
    {
        const bool branch_taken_0x2b9e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9E64u;
        // 0x2b9e68: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9e64) {
            ctx->pc = 0x2B9E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9e18;
        }
    }
    ctx->pc = 0x2B9E6Cu;
    // 0x2b9e6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B9E6Cu;
    {
        const bool branch_taken_0x2b9e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9e6c) {
            ctx->pc = 0x2B9E78u;
            goto label_2b9e78;
        }
    }
    ctx->pc = 0x2B9E74u;
label_2b9e74:
    // 0x2b9e74: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2b9e74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_2b9e78:
    // 0x2b9e78: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9E80u;
}
