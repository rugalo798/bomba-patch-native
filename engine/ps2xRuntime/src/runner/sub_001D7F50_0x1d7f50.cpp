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

// Function: sub_001D7F50
// Address: 0x1d7f50 - 0x1d7fc0
void sub_001D7F50_0x1d7f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7F50_0x1d7f50");
#endif

    switch (ctx->pc) {
        case 0x1d7f74u: goto label_1d7f74;
        case 0x1d7f88u: goto label_1d7f88;
        case 0x1d7f90u: goto label_1d7f90;
        case 0x1d7f98u: goto label_1d7f98;
        case 0x1d7fa0u: goto label_1d7fa0;
        case 0x1d7fa8u: goto label_1d7fa8;
        default: break;
    }

    ctx->pc = 0x1d7f50u;

    // 0x1d7f50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d7f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d7f54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d7f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d7f58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d7f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d7f5c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d7f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d7f60: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x1d7f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d7f64: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1d7f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1d7f68: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1D7F68u;
    {
        const bool branch_taken_0x1d7f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F68u;
        // 0x1d7f6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f68) {
            ctx->pc = 0x1D7FA0u;
            goto label_1d7fa0;
        }
    }
    ctx->pc = 0x1D7F70u;
    // 0x1d7f70: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1d7f70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_1d7f74:
    // 0x1d7f74: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7F74u;
    {
        const bool branch_taken_0x1d7f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7f74) {
            ctx->pc = 0x1D7F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7F74u;
            // 0x1d7f78: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7F80u;
            goto label_1d7f80;
        }
    }
    ctx->pc = 0x1D7F7Cu;
    // 0x1d7f7c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1d7f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1d7f80:
    // 0x1d7f80: 0xc050284  jal         func_140A10
    ctx->pc = 0x1D7F80u;
    SET_GPR_U32(ctx, 31, 0x1D7F88u);
    ctx->pc = 0x1D7F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7F80u;
    // 0x1d7f84: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1D7F80u, 0x1D7F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7F88u;
label_1d7f88:
    // 0x1d7f88: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D7F88u;
    SET_GPR_U32(ctx, 31, 0x1D7F90u);
    ctx->pc = 0x1D7F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7F88u;
    // 0x1d7f8c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D7F88u, 0x1D7F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7F90u;
label_1d7f90:
    // 0x1d7f90: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D7F90u;
    SET_GPR_U32(ctx, 31, 0x1D7F98u);
    ctx->pc = 0x1D7F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7F90u;
    // 0x1d7f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D7F90u, 0x1D7F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7F98u;
label_1d7f98:
    // 0x1d7f98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7F98u;
    {
        const bool branch_taken_0x1d7f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F98u;
        // 0x1d7f9c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f98) {
            ctx->pc = 0x1D7FA8u;
            goto label_1d7fa8;
        }
    }
    ctx->pc = 0x1D7FA0u;
label_1d7fa0:
    // 0x1d7fa0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D7FA0u;
    {
        const bool branch_taken_0x1d7fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7FA0u;
        // 0x1d7fa4: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7fa0) {
            ctx->pc = 0x1D7F74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7f74;
        }
    }
    ctx->pc = 0x1D7FA8u;
label_1d7fa8:
    // 0x1d7fa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d7fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7fac: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7FACu;
        // 0x1d7fb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7FB4u;
    // 0x1d7fb4: 0x0  nop
    ctx->pc = 0x1d7fb4u;
    // NOP
    // 0x1d7fb8: 0x0  nop
    ctx->pc = 0x1d7fb8u;
    // NOP
    // 0x1d7fbc: 0x0  nop
    ctx->pc = 0x1d7fbcu;
    // NOP
    ctx->pc = 0x1d7fc0u;
}
