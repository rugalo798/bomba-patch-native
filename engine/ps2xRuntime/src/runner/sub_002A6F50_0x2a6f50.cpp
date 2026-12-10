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

// Function: sub_002A6F50
// Address: 0x2a6f50 - 0x2a7000
void sub_002A6F50_0x2a6f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6F50_0x2a6f50");
#endif

    switch (ctx->pc) {
        case 0x2a6f78u: goto label_2a6f78;
        case 0x2a6f88u: goto label_2a6f88;
        case 0x2a6f90u: goto label_2a6f90;
        case 0x2a6fc8u: goto label_2a6fc8;
        case 0x2a6fe4u: goto label_2a6fe4;
        case 0x2a6fecu: goto label_2a6fec;
        default: break;
    }

    ctx->pc = 0x2a6f50u;

    // 0x2a6f50: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A6F50u;
    {
        const bool branch_taken_0x2a6f50 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a6f50) {
            ctx->pc = 0x2A6F88u;
            goto label_2a6f88;
        }
    }
    ctx->pc = 0x2A6F58u;
    // 0x2a6f58: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a6f58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a6f5c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2A6F5Cu;
    {
        const bool branch_taken_0x2a6f5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6f5c) {
            ctx->pc = 0x2A6F88u;
            goto label_2a6f88;
        }
    }
    ctx->pc = 0x2A6F64u;
    // 0x2a6f64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a6f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a6f68: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a6f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a6f6c: 0x24422410  addiu       $v0, $v0, 0x2410
    ctx->pc = 0x2a6f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9232));
    // 0x2a6f70: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2a6f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a6f74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a6f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2a6f78:
    // 0x2a6f78: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6F78u;
    {
        const bool branch_taken_0x2a6f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6f78) {
            ctx->pc = 0x2A6F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A6F78u;
            // 0x2a6f7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A6F90u;
            goto label_2a6f90;
        }
    }
    ctx->pc = 0x2A6F80u;
    // 0x2a6f80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6F80u;
    {
        const bool branch_taken_0x2a6f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6F80u;
        // 0x2a6f84: 0x90420003  lbu         $v0, 0x3($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6f80) {
            ctx->pc = 0x2A6F90u;
            goto label_2a6f90;
        }
    }
    ctx->pc = 0x2A6F88u;
label_2a6f88:
    // 0x2a6f88: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2A6F88u;
    {
        const bool branch_taken_0x2a6f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6F88u;
        // 0x2a6f8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6f88) {
            ctx->pc = 0x2A6F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6f78;
        }
    }
    ctx->pc = 0x2A6F90u;
label_2a6f90:
    // 0x2a6f90: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6F98u;
    // 0x2a6f98: 0x0  nop
    ctx->pc = 0x2a6f98u;
    // NOP
    // 0x2a6f9c: 0x0  nop
    ctx->pc = 0x2a6f9cu;
    // NOP
    // 0x2a6fa0: 0x4800010  bltz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A6FA0u;
    {
        const bool branch_taken_0x2a6fa0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a6fa0) {
            ctx->pc = 0x2A6FE4u;
            goto label_2a6fe4;
        }
    }
    ctx->pc = 0x2A6FA8u;
    // 0x2a6fa8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a6fa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a6fac: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2A6FACu;
    {
        const bool branch_taken_0x2a6fac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6fac) {
            ctx->pc = 0x2A6FE4u;
            goto label_2a6fe4;
        }
    }
    ctx->pc = 0x2A6FB4u;
    // 0x2a6fb4: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x2a6fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a6fb8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a6fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a6fbc: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a6fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a6fc0: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x2a6fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2a6fc4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a6fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a6fc8:
    // 0x2a6fc8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A6FC8u;
    {
        const bool branch_taken_0x2a6fc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6fc8) {
            ctx->pc = 0x2A6FF0u;
            goto label_2a6ff0;
        }
    }
    ctx->pc = 0x2A6FD0u;
    // 0x2a6fd0: 0x28a30003  slti        $v1, $a1, 0x3
    ctx->pc = 0x2a6fd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a6fd4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6FD4u;
    {
        const bool branch_taken_0x2a6fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6fd4) {
            ctx->pc = 0x2A6FECu;
            goto label_2a6fec;
        }
    }
    ctx->pc = 0x2A6FDCu;
    // 0x2a6fdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A6FDCu;
    {
        const bool branch_taken_0x2a6fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6fdc) {
            ctx->pc = 0x2A6FF0u;
            goto label_2a6ff0;
        }
    }
    ctx->pc = 0x2A6FE4u;
label_2a6fe4:
    // 0x2a6fe4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2A6FE4u;
    {
        const bool branch_taken_0x2a6fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6FE4u;
        // 0x2a6fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6fe4) {
            ctx->pc = 0x2A6FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6fc8;
        }
    }
    ctx->pc = 0x2A6FECu;
label_2a6fec:
    // 0x2a6fec: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x2a6fecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
label_2a6ff0:
    // 0x2a6ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6FF8u;
    // 0x2a6ff8: 0x0  nop
    ctx->pc = 0x2a6ff8u;
    // NOP
    // 0x2a6ffc: 0x0  nop
    ctx->pc = 0x2a6ffcu;
    // NOP
    ctx->pc = 0x2a7000u;
}
