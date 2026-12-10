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

// Function: sub_002E00B0
// Address: 0x2e00b0 - 0x2e0170
void sub_002E00B0_0x2e00b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E00B0_0x2e00b0");
#endif

    switch (ctx->pc) {
        case 0x2e00d0u: goto label_2e00d0;
        case 0x2e0110u: goto label_2e0110;
        case 0x2e0150u: goto label_2e0150;
        default: break;
    }

    ctx->pc = 0x2e00b0u;

    // 0x2e00b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e00b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e00b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e00b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e00b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e00b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e00bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e00bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e00c0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E00C0u;
    {
        const bool branch_taken_0x2e00c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e00c0) {
            ctx->pc = 0x2E00D8u;
            goto label_2e00d8;
        }
    }
    ctx->pc = 0x2E00C8u;
    // 0x2e00c8: 0xc0b684c  jal         func_2DA130
    ctx->pc = 0x2E00C8u;
    SET_GPR_U32(ctx, 31, 0x2E00D0u);
    ctx->pc = 0x2E00CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E00C8u;
    // 0x2e00cc: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA130u, 0x2E00C8u, 0x2E00D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E00D0u;
label_2e00d0:
    // 0x2e00d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e00d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e00d4: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x2e00d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_2e00d8:
    // 0x2e00d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e00d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e00dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e00dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e00e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E00E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E00E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E00E0u;
        // 0x2e00e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E00E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E00E8u;
    // 0x2e00e8: 0x0  nop
    ctx->pc = 0x2e00e8u;
    // NOP
    // 0x2e00ec: 0x0  nop
    ctx->pc = 0x2e00ecu;
    // NOP
    // 0x2e00f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e00f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e00f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e00f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e00f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e00f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e00fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e00fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0100: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E0100u;
    {
        const bool branch_taken_0x2e0100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0100) {
            ctx->pc = 0x2E0118u;
            goto label_2e0118;
        }
    }
    ctx->pc = 0x2E0108u;
    // 0x2e0108: 0xc0b6878  jal         func_2DA1E0
    ctx->pc = 0x2E0108u;
    SET_GPR_U32(ctx, 31, 0x2E0110u);
    ctx->pc = 0x2E010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0108u;
    // 0x2e010c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA1E0u, 0x2E0108u, 0x2E0110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0110u;
label_2e0110:
    // 0x2e0110: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e0110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e0114: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x2e0114u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_2e0118:
    // 0x2e0118: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e011c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e011cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e0120: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0120u;
        // 0x2e0124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0128u;
    // 0x2e0128: 0x0  nop
    ctx->pc = 0x2e0128u;
    // NOP
    // 0x2e012c: 0x0  nop
    ctx->pc = 0x2e012cu;
    // NOP
    // 0x2e0130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e0130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e0134: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e0134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e0138: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e0138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e013c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e013cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0140: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E0140u;
    {
        const bool branch_taken_0x2e0140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0140) {
            ctx->pc = 0x2E0158u;
            goto label_2e0158;
        }
    }
    ctx->pc = 0x2E0148u;
    // 0x2e0148: 0xc0b6888  jal         func_2DA220
    ctx->pc = 0x2E0148u;
    SET_GPR_U32(ctx, 31, 0x2E0150u);
    ctx->pc = 0x2E014Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0148u;
    // 0x2e014c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA220u, 0x2E0148u, 0x2E0150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0150u;
label_2e0150:
    // 0x2e0150: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e0150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e0154: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x2e0154u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_2e0158:
    // 0x2e0158: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e015c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e015cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e0160: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0160u;
        // 0x2e0164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0168u;
    // 0x2e0168: 0x0  nop
    ctx->pc = 0x2e0168u;
    // NOP
    // 0x2e016c: 0x0  nop
    ctx->pc = 0x2e016cu;
    // NOP
    ctx->pc = 0x2e0170u;
}
