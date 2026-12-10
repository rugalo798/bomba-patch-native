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

// Function: sub_001D5F20
// Address: 0x1d5f20 - 0x1d5fa0
void sub_001D5F20_0x1d5f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5F20_0x1d5f20");
#endif

    switch (ctx->pc) {
        case 0x1d5f3cu: goto label_1d5f3c;
        case 0x1d5f50u: goto label_1d5f50;
        case 0x1d5f58u: goto label_1d5f58;
        case 0x1d5f70u: goto label_1d5f70;
        case 0x1d5f80u: goto label_1d5f80;
        case 0x1d5f8cu: goto label_1d5f8c;
        default: break;
    }

    ctx->pc = 0x1d5f20u;

    // 0x1d5f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d5f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d5f24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d5f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d5f28: 0x10c00018  beqz        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D5F28u;
    {
        const bool branch_taken_0x1d5f28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F28u;
        // 0x1d5f2c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f28) {
            ctx->pc = 0x1D5F8Cu;
            goto label_1d5f8c;
        }
    }
    ctx->pc = 0x1D5F30u;
    // 0x1d5f30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d5f30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f34: 0xc0757f0  jal         func_1D5FC0
    ctx->pc = 0x1D5F34u;
    SET_GPR_U32(ctx, 31, 0x1D5F3Cu);
    ctx->pc = 0x1D5F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5F34u;
    // 0x1d5f38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5FC0u, 0x1D5F34u, 0x1D5F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F3Cu;
label_1d5f3c:
    // 0x1d5f3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d5f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f40: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D5F40u;
    {
        const bool branch_taken_0x1d5f40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5f40) {
            ctx->pc = 0x1D5F84u;
            goto label_1d5f84;
        }
    }
    ctx->pc = 0x1D5F48u;
    // 0x1d5f48: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1D5F48u;
    SET_GPR_U32(ctx, 31, 0x1D5F50u);
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1D5F48u, 0x1D5F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F50u;
label_1d5f50:
    // 0x1d5f50: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1D5F50u;
    SET_GPR_U32(ctx, 31, 0x1D5F58u);
    ctx->pc = 0x1D5F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5F50u;
    // 0x1d5f54: 0xa2020077  sb          $v0, 0x77($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 119), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1D5F50u, 0x1D5F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F58u;
label_1d5f58:
    // 0x1d5f58: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x1d5f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x1d5f5c: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d5f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d5f60: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x1d5f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1d5f64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d5f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f68: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1D5F68u;
    SET_GPR_U32(ctx, 31, 0x1D5F70u);
    ctx->pc = 0x1D5F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5F68u;
    // 0x1d5f6c: 0x24c64f80  addiu       $a2, $a2, 0x4F80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1D5F68u, 0x1D5F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F70u;
label_1d5f70:
    // 0x1d5f70: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1d5f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1d5f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d5f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f78: 0xc0785f4  jal         func_1E17D0
    ctx->pc = 0x1D5F78u;
    SET_GPR_U32(ctx, 31, 0x1D5F80u);
    ctx->pc = 0x1D5F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5F78u;
    // 0x1d5f7c: 0x24a580d0  addiu       $a1, $a1, -0x7F30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E17D0u, 0x1D5F78u, 0x1D5F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F80u;
label_1d5f80:
    // 0x1d5f80: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x1d5f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
label_1d5f84:
    // 0x1d5f84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5F84u;
    {
        const bool branch_taken_0x1d5f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F84u;
        // 0x1d5f88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f84) {
            ctx->pc = 0x1D5F90u;
            goto label_1d5f90;
        }
    }
    ctx->pc = 0x1D5F8Cu;
label_1d5f8c:
    // 0x1d5f8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d5f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d5f90:
    // 0x1d5f90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d5f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5f94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5f98: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F98u;
        // 0x1d5f9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5FA0u;
}
