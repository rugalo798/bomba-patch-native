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

// Function: sub_00253D30
// Address: 0x253d30 - 0x253e20
void sub_00253D30_0x253d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253D30_0x253d30");
#endif

    switch (ctx->pc) {
        case 0x253d44u: goto label_253d44;
        case 0x253d64u: goto label_253d64;
        case 0x253d6cu: goto label_253d6c;
        case 0x253d80u: goto label_253d80;
        case 0x253da8u: goto label_253da8;
        case 0x253dbcu: goto label_253dbc;
        case 0x253dc8u: goto label_253dc8;
        case 0x253dd0u: goto label_253dd0;
        case 0x253dd8u: goto label_253dd8;
        case 0x253df8u: goto label_253df8;
        case 0x253e00u: goto label_253e00;
        case 0x253e08u: goto label_253e08;
        default: break;
    }

    ctx->pc = 0x253d30u;

    // 0x253d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x253d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x253d34: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x253d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x253d38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x253d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x253d3c: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x253D3Cu;
    SET_GPR_U32(ctx, 31, 0x253D44u);
    ctx->pc = 0x253D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253D3Cu;
    // 0x253d40: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x253D3Cu, 0x253D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D44u;
label_253d44:
    // 0x253d44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x253d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x253d48: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x253D48u;
    {
        const bool branch_taken_0x253d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x253d48) {
            ctx->pc = 0x253D6Cu;
            goto label_253d6c;
        }
    }
    ctx->pc = 0x253D50u;
    // 0x253d50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x253d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253d54: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x253D54u;
    {
        const bool branch_taken_0x253d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x253d54) {
            ctx->pc = 0x253E08u;
            goto label_253e08;
        }
    }
    ctx->pc = 0x253D5Cu;
    // 0x253d5c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x253D5Cu;
    {
        const bool branch_taken_0x253d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x253d5c) {
            ctx->pc = 0x253E08u;
            goto label_253e08;
        }
    }
    ctx->pc = 0x253D64u;
label_253d64:
    // 0x253d64: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x253D64u;
    {
        const bool branch_taken_0x253d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D64u;
        // 0x253d68: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253d64) {
            ctx->pc = 0x253E0Cu;
            goto label_253e0c;
        }
    }
    ctx->pc = 0x253D6Cu;
label_253d6c:
    // 0x253d6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253d70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253d74: 0x8c46cbe0  lw          $a2, -0x3420($v0)
    ctx->pc = 0x253d74u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CBE0u));
    // 0x253d78: 0xc093698  jal         func_24DA60
    ctx->pc = 0x253D78u;
    SET_GPR_U32(ctx, 31, 0x253D80u);
    ctx->pc = 0x253D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253D78u;
    // 0x253d7c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DA60u, 0x253D78u, 0x253D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D80u;
label_253d80:
    // 0x253d80: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253d84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253d88: 0x8463cbe4  lh          $v1, -0x341C($v1)
    ctx->pc = 0x253d88u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CBE4u));
    // 0x253d8c: 0x8442cbe6  lh          $v0, -0x341A($v0)
    ctx->pc = 0x253d8cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CBE6u));
    // 0x253d90: 0x628018  mult        $s0, $v1, $v0
    ctx->pc = 0x253d90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x253d94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x253d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253d98: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253d9c: 0x8c44cbe8  lw          $a0, -0x3418($v0)
    ctx->pc = 0x253d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CBE8u));
    // 0x253da0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x253DA0u;
    SET_GPR_U32(ctx, 31, 0x253DA8u);
    ctx->pc = 0x253DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253DA0u;
    // 0x253da4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x253DA0u, 0x253DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253DA8u;
label_253da8:
    // 0x253da8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253dac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x253dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253db0: 0x8c44cbec  lw          $a0, -0x3414($v0)
    ctx->pc = 0x253db0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CBECu));
    // 0x253db4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x253DB4u;
    SET_GPR_U32(ctx, 31, 0x253DBCu);
    ctx->pc = 0x253DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253DB4u;
    // 0x253db8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x253DB4u, 0x253DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253DBCu;
label_253dbc:
    // 0x253dbc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x253dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x253dc0: 0xc09502c  jal         func_2540B0
    ctx->pc = 0x253DC0u;
    SET_GPR_U32(ctx, 31, 0x253DC8u);
    ctx->pc = 0x253DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253DC0u;
    // 0x253dc4: 0x2484cbf8  addiu       $a0, $a0, -0x3408 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2540B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2540B0u, 0x253DC0u, 0x253DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253DC8u;
label_253dc8:
    // 0x253dc8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x253DC8u;
    {
        const bool branch_taken_0x253dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x253dc8) {
            ctx->pc = 0x253DF8u;
            goto label_253df8;
        }
    }
    ctx->pc = 0x253DD0u;
label_253dd0:
    // 0x253dd0: 0xc094fbc  jal         func_253EF0
    ctx->pc = 0x253DD0u;
    SET_GPR_U32(ctx, 31, 0x253DD8u);
    ctx->pc = 0x253EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253EF0u, 0x253DD0u, 0x253DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253DD8u;
label_253dd8:
    // 0x253dd8: 0x0  nop
    ctx->pc = 0x253dd8u;
    // NOP
    // 0x253ddc: 0x0  nop
    ctx->pc = 0x253ddcu;
    // NOP
    // 0x253de0: 0x0  nop
    ctx->pc = 0x253de0u;
    // NOP
    // 0x253de4: 0x0  nop
    ctx->pc = 0x253de4u;
    // NOP
    // 0x253de8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x253DE8u;
    {
        const bool branch_taken_0x253de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x253de8) {
            ctx->pc = 0x253DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253dd0;
        }
    }
    ctx->pc = 0x253DF0u;
    // 0x253df0: 0xc095138  jal         func_2544E0
    ctx->pc = 0x253DF0u;
    SET_GPR_U32(ctx, 31, 0x253DF8u);
    ctx->pc = 0x253DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253DF0u;
    // 0x253df4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x253DF0u, 0x253DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253DF8u;
label_253df8:
    // 0x253df8: 0xc094e50  jal         func_253940
    ctx->pc = 0x253DF8u;
    SET_GPR_U32(ctx, 31, 0x253E00u);
    ctx->pc = 0x253DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253DF8u;
    // 0x253dfc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x253DF8u, 0x253E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253E00u;
label_253e00:
    // 0x253e00: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x253E00u;
    {
        const bool branch_taken_0x253e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253e00) {
            ctx->pc = 0x253D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253d64;
        }
    }
    ctx->pc = 0x253E08u;
label_253e08:
    // 0x253e08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x253e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_253e0c:
    // 0x253e0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x253e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253e10: 0x3e00008  jr          $ra
    ctx->pc = 0x253E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E10u;
        // 0x253e14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253E18u;
    // 0x253e18: 0x0  nop
    ctx->pc = 0x253e18u;
    // NOP
    // 0x253e1c: 0x0  nop
    ctx->pc = 0x253e1cu;
    // NOP
    ctx->pc = 0x253e20u;
}
