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

// Function: sub_001B7CF0
// Address: 0x1b7cf0 - 0x1b7da0
void sub_001B7CF0_0x1b7cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7CF0_0x1b7cf0");
#endif

    switch (ctx->pc) {
        case 0x1b7d0cu: goto label_1b7d0c;
        case 0x1b7d14u: goto label_1b7d14;
        case 0x1b7d20u: goto label_1b7d20;
        case 0x1b7d44u: goto label_1b7d44;
        case 0x1b7d50u: goto label_1b7d50;
        case 0x1b7d60u: goto label_1b7d60;
        case 0x1b7d6cu: goto label_1b7d6c;
        case 0x1b7d78u: goto label_1b7d78;
        case 0x1b7d84u: goto label_1b7d84;
        default: break;
    }

    ctx->pc = 0x1b7cf0u;

    // 0x1b7cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7cf4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1b7cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b7cf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b7cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b7cfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b7cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b7d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d04: 0xc06e008  jal         func_1B8020
    ctx->pc = 0x1B7D04u;
    SET_GPR_U32(ctx, 31, 0x1B7D0Cu);
    ctx->pc = 0x1B7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7D04u;
    // 0x1b7d08: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8020u, 0x1B7D04u, 0x1B7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7D0Cu;
label_1b7d0c:
    // 0x1b7d0c: 0xc06d75c  jal         func_1B5D70
    ctx->pc = 0x1B7D0Cu;
    SET_GPR_U32(ctx, 31, 0x1B7D14u);
    ctx->pc = 0x1B7D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7D0Cu;
    // 0x1b7d10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5D70u, 0x1B7D0Cu, 0x1B7D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7D14u;
label_1b7d14:
    // 0x1b7d14: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b7d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1b7d18: 0xc06e004  jal         func_1B8010
    ctx->pc = 0x1B7D18u;
    SET_GPR_U32(ctx, 31, 0x1B7D20u);
    ctx->pc = 0x1B7D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7D18u;
    // 0x1b7d1c: 0xac6294f0  sw          $v0, -0x6B10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294939888), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8010u, 0x1B7D18u, 0x1B7D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7D20u;
label_1b7d20:
    // 0x1b7d20: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1b7d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1b7d24: 0x3c09003b  lui         $t1, 0x3B
    ctx->pc = 0x1b7d24u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)59 << 16));
    // 0x1b7d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d2c: 0x24a58040  addiu       $a1, $a1, -0x7FC0
    ctx->pc = 0x1b7d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934592));
    // 0x1b7d30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b7d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d34: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1b7d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d38: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b7d38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d3c: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x1B7D3Cu;
    SET_GPR_U32(ctx, 31, 0x1B7D44u);
    ctx->pc = 0x1B7D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7D3Cu;
    // 0x1b7d40: 0x25293cb8  addiu       $t1, $t1, 0x3CB8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 15544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x1B7D3Cu, 0x1B7D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7D44u;
label_1b7d44:
    // 0x1b7d44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d48: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x1B7D48u;
    SET_GPR_U32(ctx, 31, 0x1B7D50u);
    ctx->pc = 0x1B7D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7D48u;
    // 0x1b7d4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x1B7D48u, 0x1B7D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7D50u;
label_1b7d50:
    // 0x1b7d50: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b7d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b7d54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b7d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d58: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x1B7D58u;
    SET_GPR_U32(ctx, 31, 0x1B7D60u);
    ctx->pc = 0x1B7D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7D58u;
    // 0x1b7d5c: 0xac5094f4  sw          $s0, -0x6B0C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294939892), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x1B7D58u, 0x1B7D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7D60u;
label_1b7d60:
    // 0x1b7d60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b7d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d64: 0xc06dffc  jal         func_1B7FF0
    ctx->pc = 0x1B7D64u;
    SET_GPR_U32(ctx, 31, 0x1B7D6Cu);
    ctx->pc = 0x1B7D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7D64u;
    // 0x1b7d68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7FF0u, 0x1B7D64u, 0x1B7D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7D6Cu;
label_1b7d6c:
    // 0x1b7d6c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b7d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b7d70: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x1B7D70u;
    SET_GPR_U32(ctx, 31, 0x1B7D78u);
    ctx->pc = 0x1B7D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7D70u;
    // 0x1b7d74: 0x8c4494f4  lw          $a0, -0x6B0C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939892)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x1B7D70u, 0x1B7D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7D78u;
label_1b7d78:
    // 0x1b7d78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b7d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d7c: 0xc06dfec  jal         func_1B7FB0
    ctx->pc = 0x1B7D7Cu;
    SET_GPR_U32(ctx, 31, 0x1B7D84u);
    ctx->pc = 0x1B7D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7D7Cu;
    // 0x1b7d80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7FB0u, 0x1B7D7Cu, 0x1B7D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7D84u;
label_1b7d84:
    // 0x1b7d84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b7d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7d88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7D8Cu;
        // 0x1b7d90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7D94u;
    // 0x1b7d94: 0x0  nop
    ctx->pc = 0x1b7d94u;
    // NOP
    // 0x1b7d98: 0x0  nop
    ctx->pc = 0x1b7d98u;
    // NOP
    // 0x1b7d9c: 0x0  nop
    ctx->pc = 0x1b7d9cu;
    // NOP
    ctx->pc = 0x1b7da0u;
}
