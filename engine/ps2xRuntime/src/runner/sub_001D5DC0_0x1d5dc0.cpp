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

// Function: sub_001D5DC0
// Address: 0x1d5dc0 - 0x1d5eb0
void sub_001D5DC0_0x1d5dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5DC0_0x1d5dc0");
#endif

    switch (ctx->pc) {
        case 0x1d5dd8u: goto label_1d5dd8;
        case 0x1d5decu: goto label_1d5dec;
        case 0x1d5df4u: goto label_1d5df4;
        case 0x1d5e0cu: goto label_1d5e0c;
        case 0x1d5e14u: goto label_1d5e14;
        case 0x1d5e48u: goto label_1d5e48;
        case 0x1d5e5cu: goto label_1d5e5c;
        case 0x1d5e64u: goto label_1d5e64;
        case 0x1d5e7cu: goto label_1d5e7c;
        case 0x1d5e8cu: goto label_1d5e8c;
        case 0x1d5e98u: goto label_1d5e98;
        default: break;
    }

    ctx->pc = 0x1d5dc0u;

    // 0x1d5dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d5dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d5dc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d5dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d5dc8: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D5DC8u;
    {
        const bool branch_taken_0x1d5dc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5DC8u;
        // 0x1d5dcc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5dc8) {
            ctx->pc = 0x1D5E14u;
            goto label_1d5e14;
        }
    }
    ctx->pc = 0x1D5DD0u;
    // 0x1d5dd0: 0xc0757f0  jal         func_1D5FC0
    ctx->pc = 0x1D5DD0u;
    SET_GPR_U32(ctx, 31, 0x1D5DD8u);
    ctx->pc = 0x1D5FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5FC0u, 0x1D5DD0u, 0x1D5DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5DD8u;
label_1d5dd8:
    // 0x1d5dd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d5dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ddc: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D5DDCu;
    {
        const bool branch_taken_0x1d5ddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5ddc) {
            ctx->pc = 0x1D5E0Cu;
            goto label_1d5e0c;
        }
    }
    ctx->pc = 0x1D5DE4u;
    // 0x1d5de4: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1D5DE4u;
    SET_GPR_U32(ctx, 31, 0x1D5DECu);
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1D5DE4u, 0x1D5DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5DECu;
label_1d5dec:
    // 0x1d5dec: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1D5DECu;
    SET_GPR_U32(ctx, 31, 0x1D5DF4u);
    ctx->pc = 0x1D5DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5DECu;
    // 0x1d5df0: 0xa2020077  sb          $v0, 0x77($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 119), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1D5DECu, 0x1D5DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5DF4u;
label_1d5df4:
    // 0x1d5df4: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x1d5df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x1d5df8: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d5df8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d5dfc: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x1d5dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1d5e00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d5e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5e04: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1D5E04u;
    SET_GPR_U32(ctx, 31, 0x1D5E0Cu);
    ctx->pc = 0x1D5E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5E04u;
    // 0x1d5e08: 0x24c64f80  addiu       $a2, $a2, 0x4F80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1D5E04u, 0x1D5E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E0Cu;
label_1d5e0c:
    // 0x1d5e0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5E0Cu;
    {
        const bool branch_taken_0x1d5e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E0Cu;
        // 0x1d5e10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e0c) {
            ctx->pc = 0x1D5E18u;
            goto label_1d5e18;
        }
    }
    ctx->pc = 0x1D5E14u;
label_1d5e14:
    // 0x1d5e14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d5e14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d5e18:
    // 0x1d5e18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d5e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5e1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5e20: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E20u;
        // 0x1d5e24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5E28u;
    // 0x1d5e28: 0x0  nop
    ctx->pc = 0x1d5e28u;
    // NOP
    // 0x1d5e2c: 0x0  nop
    ctx->pc = 0x1d5e2cu;
    // NOP
    // 0x1d5e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d5e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d5e34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d5e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d5e38: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D5E38u;
    {
        const bool branch_taken_0x1d5e38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E38u;
        // 0x1d5e3c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e38) {
            ctx->pc = 0x1D5E98u;
            goto label_1d5e98;
        }
    }
    ctx->pc = 0x1D5E40u;
    // 0x1d5e40: 0xc0757f0  jal         func_1D5FC0
    ctx->pc = 0x1D5E40u;
    SET_GPR_U32(ctx, 31, 0x1D5E48u);
    ctx->pc = 0x1D5FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5FC0u, 0x1D5E40u, 0x1D5E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E48u;
label_1d5e48:
    // 0x1d5e48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d5e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5e4c: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D5E4Cu;
    {
        const bool branch_taken_0x1d5e4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5e4c) {
            ctx->pc = 0x1D5E90u;
            goto label_1d5e90;
        }
    }
    ctx->pc = 0x1D5E54u;
    // 0x1d5e54: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1D5E54u;
    SET_GPR_U32(ctx, 31, 0x1D5E5Cu);
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1D5E54u, 0x1D5E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E5Cu;
label_1d5e5c:
    // 0x1d5e5c: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1D5E5Cu;
    SET_GPR_U32(ctx, 31, 0x1D5E64u);
    ctx->pc = 0x1D5E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5E5Cu;
    // 0x1d5e60: 0xa2020077  sb          $v0, 0x77($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 119), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1D5E5Cu, 0x1D5E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E64u;
label_1d5e64:
    // 0x1d5e64: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x1d5e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x1d5e68: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d5e68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d5e6c: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x1d5e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1d5e70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d5e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5e74: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1D5E74u;
    SET_GPR_U32(ctx, 31, 0x1D5E7Cu);
    ctx->pc = 0x1D5E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5E74u;
    // 0x1d5e78: 0x24c64f80  addiu       $a2, $a2, 0x4F80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1D5E74u, 0x1D5E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E7Cu;
label_1d5e7c:
    // 0x1d5e7c: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1d5e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1d5e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d5e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5e84: 0xc0785f4  jal         func_1E17D0
    ctx->pc = 0x1D5E84u;
    SET_GPR_U32(ctx, 31, 0x1D5E8Cu);
    ctx->pc = 0x1D5E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5E84u;
    // 0x1d5e88: 0x24a580d0  addiu       $a1, $a1, -0x7F30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E17D0u, 0x1D5E84u, 0x1D5E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E8Cu;
label_1d5e8c:
    // 0x1d5e8c: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x1d5e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
label_1d5e90:
    // 0x1d5e90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5E90u;
    {
        const bool branch_taken_0x1d5e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E90u;
        // 0x1d5e94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e90) {
            ctx->pc = 0x1D5E9Cu;
            goto label_1d5e9c;
        }
    }
    ctx->pc = 0x1D5E98u;
label_1d5e98:
    // 0x1d5e98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d5e98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d5e9c:
    // 0x1d5e9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d5e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5ea0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5EA4u;
        // 0x1d5ea8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5EACu;
    // 0x1d5eac: 0x0  nop
    ctx->pc = 0x1d5eacu;
    // NOP
    ctx->pc = 0x1d5eb0u;
}
