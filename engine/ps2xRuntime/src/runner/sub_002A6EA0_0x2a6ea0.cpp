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

// Function: sub_002A6EA0
// Address: 0x2a6ea0 - 0x2a6f50
void sub_002A6EA0_0x2a6ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6EA0_0x2a6ea0");
#endif

    switch (ctx->pc) {
        case 0x2a6ec8u: goto label_2a6ec8;
        case 0x2a6ed8u: goto label_2a6ed8;
        case 0x2a6ee0u: goto label_2a6ee0;
        case 0x2a6f18u: goto label_2a6f18;
        case 0x2a6f34u: goto label_2a6f34;
        case 0x2a6f3cu: goto label_2a6f3c;
        default: break;
    }

    ctx->pc = 0x2a6ea0u;

    // 0x2a6ea0: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A6EA0u;
    {
        const bool branch_taken_0x2a6ea0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a6ea0) {
            ctx->pc = 0x2A6ED8u;
            goto label_2a6ed8;
        }
    }
    ctx->pc = 0x2A6EA8u;
    // 0x2a6ea8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a6ea8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a6eac: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2A6EACu;
    {
        const bool branch_taken_0x2a6eac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6eac) {
            ctx->pc = 0x2A6ED8u;
            goto label_2a6ed8;
        }
    }
    ctx->pc = 0x2A6EB4u;
    // 0x2a6eb4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a6eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a6eb8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a6eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a6ebc: 0x24422410  addiu       $v0, $v0, 0x2410
    ctx->pc = 0x2a6ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9232));
    // 0x2a6ec0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2a6ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a6ec4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a6ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2a6ec8:
    // 0x2a6ec8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6EC8u;
    {
        const bool branch_taken_0x2a6ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6ec8) {
            ctx->pc = 0x2A6ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A6EC8u;
            // 0x2a6ecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A6EE0u;
            goto label_2a6ee0;
        }
    }
    ctx->pc = 0x2A6ED0u;
    // 0x2a6ed0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6ED0u;
    {
        const bool branch_taken_0x2a6ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6ED0u;
        // 0x2a6ed4: 0x90420004  lbu         $v0, 0x4($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6ed0) {
            ctx->pc = 0x2A6EE0u;
            goto label_2a6ee0;
        }
    }
    ctx->pc = 0x2A6ED8u;
label_2a6ed8:
    // 0x2a6ed8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2A6ED8u;
    {
        const bool branch_taken_0x2a6ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6ED8u;
        // 0x2a6edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6ed8) {
            ctx->pc = 0x2A6EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6ec8;
        }
    }
    ctx->pc = 0x2A6EE0u;
label_2a6ee0:
    // 0x2a6ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6EE8u;
    // 0x2a6ee8: 0x0  nop
    ctx->pc = 0x2a6ee8u;
    // NOP
    // 0x2a6eec: 0x0  nop
    ctx->pc = 0x2a6eecu;
    // NOP
    // 0x2a6ef0: 0x4800010  bltz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A6EF0u;
    {
        const bool branch_taken_0x2a6ef0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a6ef0) {
            ctx->pc = 0x2A6F34u;
            goto label_2a6f34;
        }
    }
    ctx->pc = 0x2A6EF8u;
    // 0x2a6ef8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a6ef8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a6efc: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2A6EFCu;
    {
        const bool branch_taken_0x2a6efc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6efc) {
            ctx->pc = 0x2A6F34u;
            goto label_2a6f34;
        }
    }
    ctx->pc = 0x2A6F04u;
    // 0x2a6f04: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x2a6f04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a6f08: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a6f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a6f0c: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a6f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a6f10: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x2a6f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2a6f14: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a6f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a6f18:
    // 0x2a6f18: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A6F18u;
    {
        const bool branch_taken_0x2a6f18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6f18) {
            ctx->pc = 0x2A6F40u;
            goto label_2a6f40;
        }
    }
    ctx->pc = 0x2A6F20u;
    // 0x2a6f20: 0x28a30003  slti        $v1, $a1, 0x3
    ctx->pc = 0x2a6f20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a6f24: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6F24u;
    {
        const bool branch_taken_0x2a6f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6f24) {
            ctx->pc = 0x2A6F3Cu;
            goto label_2a6f3c;
        }
    }
    ctx->pc = 0x2A6F2Cu;
    // 0x2a6f2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A6F2Cu;
    {
        const bool branch_taken_0x2a6f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6f2c) {
            ctx->pc = 0x2A6F40u;
            goto label_2a6f40;
        }
    }
    ctx->pc = 0x2A6F34u;
label_2a6f34:
    // 0x2a6f34: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2A6F34u;
    {
        const bool branch_taken_0x2a6f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6F34u;
        // 0x2a6f38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6f34) {
            ctx->pc = 0x2A6F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6f18;
        }
    }
    ctx->pc = 0x2A6F3Cu;
label_2a6f3c:
    // 0x2a6f3c: 0xa0850003  sb          $a1, 0x3($a0)
    ctx->pc = 0x2a6f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
label_2a6f40:
    // 0x2a6f40: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6F48u;
    // 0x2a6f48: 0x0  nop
    ctx->pc = 0x2a6f48u;
    // NOP
    // 0x2a6f4c: 0x0  nop
    ctx->pc = 0x2a6f4cu;
    // NOP
    ctx->pc = 0x2a6f50u;
}
