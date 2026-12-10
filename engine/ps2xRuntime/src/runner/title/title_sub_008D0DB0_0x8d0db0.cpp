#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D0DB0
// Address: 0x8d0db0 - 0x8d0e28
void title_sub_008D0DB0_0x8d0db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D0DB0_0x8d0db0");
#endif

    switch (ctx->pc) {
        case 0x8d0db0u: goto label_8d0db0;
        case 0x8d0db4u: goto label_8d0db4;
        case 0x8d0db8u: goto label_8d0db8;
        case 0x8d0dbcu: goto label_8d0dbc;
        case 0x8d0dc0u: goto label_8d0dc0;
        case 0x8d0dc4u: goto label_8d0dc4;
        case 0x8d0dc8u: goto label_8d0dc8;
        case 0x8d0dccu: goto label_8d0dcc;
        case 0x8d0dd0u: goto label_8d0dd0;
        case 0x8d0dd4u: goto label_8d0dd4;
        case 0x8d0dd8u: goto label_8d0dd8;
        case 0x8d0ddcu: goto label_8d0ddc;
        case 0x8d0de0u: goto label_8d0de0;
        case 0x8d0de4u: goto label_8d0de4;
        case 0x8d0de8u: goto label_8d0de8;
        case 0x8d0decu: goto label_8d0dec;
        case 0x8d0df0u: goto label_8d0df0;
        case 0x8d0df4u: goto label_8d0df4;
        case 0x8d0df8u: goto label_8d0df8;
        case 0x8d0dfcu: goto label_8d0dfc;
        case 0x8d0e00u: goto label_8d0e00;
        case 0x8d0e04u: goto label_8d0e04;
        case 0x8d0e08u: goto label_8d0e08;
        case 0x8d0e0cu: goto label_8d0e0c;
        case 0x8d0e10u: goto label_8d0e10;
        case 0x8d0e14u: goto label_8d0e14;
        case 0x8d0e18u: goto label_8d0e18;
        case 0x8d0e1cu: goto label_8d0e1c;
        case 0x8d0e20u: goto label_8d0e20;
        case 0x8d0e24u: goto label_8d0e24;
        default: break;
    }

    ctx->pc = 0x8d0db0u;

label_8d0db0:
    // 0x8d0db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8d0db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_8d0db4:
    // 0x8d0db4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x8d0db4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d0db8:
    // 0x8d0db8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8d0db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_8d0dbc:
    // 0x8d0dbc: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_8d0dc0:
    if (ctx->pc == 0x8D0DC0u) {
        ctx->pc = 0x8D0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0DBCu;
        // 0x8d0dc0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0DC4u;
        goto label_8d0dc4;
    }
    ctx->pc = 0x8D0DBCu;
    {
        const bool branch_taken_0x8d0dbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0DBCu;
        // 0x8d0dc0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0dbc) {
            ctx->pc = 0x8D0E14u;
            goto label_8d0e14;
        }
    }
    ctx->pc = 0x8D0DC4u;
label_8d0dc4:
    // 0x8d0dc4: 0x8c860040  lw          $a2, 0x40($a0)
    ctx->pc = 0x8d0dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_8d0dc8:
    // 0x8d0dc8: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_8d0dcc:
    if (ctx->pc == 0x8D0DCCu) {
        ctx->pc = 0x8D0DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0DC8u;
        // 0x8d0dcc: 0x2408000c  addiu       $t0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0DD0u;
        goto label_8d0dd0;
    }
    ctx->pc = 0x8D0DC8u;
    {
        const bool branch_taken_0x8d0dc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0DC8u;
        // 0x8d0dcc: 0x2408000c  addiu       $t0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0dc8) {
            ctx->pc = 0x8D0E14u;
            goto label_8d0e14;
        }
    }
    ctx->pc = 0x8D0DD0u;
label_8d0dd0:
    // 0x8d0dd0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8d0dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_8d0dd4:
    // 0x8d0dd4: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x8d0dd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_8d0dd8:
    // 0x8d0dd8: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x8d0dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_8d0ddc:
    // 0x8d0ddc: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x8d0ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_8d0de0:
    // 0x8d0de0: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
label_8d0de4:
    if (ctx->pc == 0x8D0DE4u) {
        ctx->pc = 0x8D0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0DE0u;
        // 0x8d0de4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0DE8u;
        goto label_8d0de8;
    }
    ctx->pc = 0x8D0DE0u;
    {
        const bool branch_taken_0x8d0de0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0DE0u;
        // 0x8d0de4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0de0) {
            ctx->pc = 0x8D0E18u;
            goto label_8d0e18;
        }
    }
    ctx->pc = 0x8D0DE8u;
label_8d0de8:
    // 0x8d0de8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x8d0de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_8d0dec:
    // 0x8d0dec: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x8d0decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d0df0:
    // 0x8d0df0: 0x60e02d  daddu       $gp, $v1, $zero
    ctx->pc = 0x8d0df0u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_8d0df4:
    // 0x8d0df4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x8d0df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_8d0df8:
    // 0x8d0df8: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x8d0df8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_8d0dfc:
    // 0x8d0dfc: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x8d0dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_8d0e00:
    // 0x8d0e00: 0xe0f809  jalr        $a3
label_8d0e04:
    if (ctx->pc == 0x8D0E04u) {
        ctx->pc = 0x8D0E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E00u;
        // 0x8d0e04: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0E08u;
        goto label_8d0e08;
    }
    ctx->pc = 0x8D0E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x8D0E08u);
        ctx->pc = 0x8D0E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E00u;
        // 0x8d0e04: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0E00u, 0x8D0E08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8D0E08u;
label_8d0e08:
    // 0x8d0e08: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x8d0e08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8d0e0c:
    // 0x8d0e0c: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x8d0e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d0e10:
    // 0x8d0e10: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x8d0e10u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8d0e14:
    // 0x8d0e14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8d0e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_8d0e18:
    // 0x8d0e18: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x8d0e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_8d0e1c:
    // 0x8d0e1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8d0e1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8d0e20:
    // 0x8d0e20: 0x3e00008  jr          $ra
label_8d0e24:
    if (ctx->pc == 0x8D0E24u) {
        ctx->pc = 0x8D0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E20u;
        // 0x8d0e24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0E28u;
        goto label_fallthrough_0x8d0e20;
    }
    ctx->pc = 0x8D0E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E20u;
        // 0x8d0e24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x8d0e20:
    ctx->pc = 0x8D0E28u;
}
