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

// Function: sub_002E8F10
// Address: 0x2e8f10 - 0x2e8fa0
void sub_002E8F10_0x2e8f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8F10_0x2e8f10");
#endif

    switch (ctx->pc) {
        case 0x2e8f2cu: goto label_2e8f2c;
        case 0x2e8f58u: goto label_2e8f58;
        case 0x2e8f68u: goto label_2e8f68;
        case 0x2e8f70u: goto label_2e8f70;
        case 0x2e8f80u: goto label_2e8f80;
        default: break;
    }

    ctx->pc = 0x2e8f10u;

    // 0x2e8f10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e8f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e8f14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e8f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e8f18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e8f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e8f1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e8f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e8f20: 0x8c910018  lw          $s1, 0x18($a0)
    ctx->pc = 0x2e8f20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e8f24: 0xc0ba338  jal         func_2E8CE0
    ctx->pc = 0x2E8F24u;
    SET_GPR_U32(ctx, 31, 0x2E8F2Cu);
    ctx->pc = 0x2E8F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8F24u;
    // 0x2e8f28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E8CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E8CE0u, 0x2E8F24u, 0x2E8F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8F2Cu;
label_2e8f2c:
    // 0x2e8f2c: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x2e8f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x2e8f30: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2e8f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2e8f34: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e8f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e8f38: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2E8F38u;
    {
        const bool branch_taken_0x2e8f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e8f38) {
            ctx->pc = 0x2E8F70u;
            goto label_2e8f70;
        }
    }
    ctx->pc = 0x2E8F40u;
    // 0x2e8f40: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8f44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8f44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e8f48: 0x24426f20  addiu       $v0, $v0, 0x6F20
    ctx->pc = 0x2e8f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28448));
    // 0x2e8f4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e8f50: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E8F50u;
    SET_GPR_U32(ctx, 31, 0x2E8F58u);
    ctx->pc = 0x2E8F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8F50u;
    // 0x2e8f54: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E8F50u, 0x2E8F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8F58u;
label_2e8f58:
    // 0x2e8f58: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e8f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e8f5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e8f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8f60: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E8F60u;
    SET_GPR_U32(ctx, 31, 0x2E8F68u);
    ctx->pc = 0x2E8F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8F60u;
    // 0x2e8f64: 0x24a58e30  addiu       $a1, $a1, -0x71D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8F60u, 0x2E8F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8F68u;
label_2e8f68:
    // 0x2e8f68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E8F68u;
    {
        const bool branch_taken_0x2e8f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F68u;
        // 0x2e8f6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8f68) {
            ctx->pc = 0x2E8F84u;
            goto label_2e8f84;
        }
    }
    ctx->pc = 0x2E8F70u;
label_2e8f70:
    // 0x2e8f70: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e8f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e8f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e8f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8f78: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E8F78u;
    SET_GPR_U32(ctx, 31, 0x2E8F80u);
    ctx->pc = 0x2E8F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8F78u;
    // 0x2e8f7c: 0x24a59070  addiu       $a1, $a1, -0x6F90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8F78u, 0x2E8F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8F80u;
label_2e8f80:
    // 0x2e8f80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e8f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8f84:
    // 0x2e8f84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e8f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e8f88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e8f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e8f8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e8f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e8f90: 0x3e00008  jr          $ra
    ctx->pc = 0x2E8F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F90u;
        // 0x2e8f94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E8F98u;
    // 0x2e8f98: 0x0  nop
    ctx->pc = 0x2e8f98u;
    // NOP
    // 0x2e8f9c: 0x0  nop
    ctx->pc = 0x2e8f9cu;
    // NOP
    ctx->pc = 0x2e8fa0u;
}
