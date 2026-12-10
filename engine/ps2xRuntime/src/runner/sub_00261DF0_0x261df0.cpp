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

// Function: sub_00261DF0
// Address: 0x261df0 - 0x261eb0
void sub_00261DF0_0x261df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261DF0_0x261df0");
#endif

    switch (ctx->pc) {
        case 0x261e10u: goto label_261e10;
        case 0x261e18u: goto label_261e18;
        case 0x261e2cu: goto label_261e2c;
        case 0x261e34u: goto label_261e34;
        case 0x261e54u: goto label_261e54;
        case 0x261e64u: goto label_261e64;
        case 0x261e6cu: goto label_261e6c;
        case 0x261e7cu: goto label_261e7c;
        case 0x261e84u: goto label_261e84;
        case 0x261e94u: goto label_261e94;
        case 0x261e9cu: goto label_261e9c;
        default: break;
    }

    ctx->pc = 0x261df0u;

    // 0x261df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x261df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x261df4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x261df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x261dfc: 0x8042d1a7  lb          $v0, -0x2E59($v0)
    ctx->pc = 0x261dfcu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x56D1A7u));
    // 0x261e00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x261E00u;
    {
        const bool branch_taken_0x261e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261e00) {
            ctx->pc = 0x261E10u;
            goto label_261e10;
        }
    }
    ctx->pc = 0x261E08u;
    // 0x261e08: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x261E08u;
    {
        const bool branch_taken_0x261e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E08u;
        // 0x261e0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e08) {
            ctx->pc = 0x261EA4u;
            goto label_261ea4;
        }
    }
    ctx->pc = 0x261E10u;
label_261e10:
    // 0x261e10: 0xc2e5d94  jal         func_B97650
    ctx->pc = 0x261E10u;
    SET_GPR_U32(ctx, 31, 0x261E18u);
    ctx->pc = 0xB97650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB97650u, 0x261E10u, 0x261E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E18u;
label_261e18:
    // 0x261e18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x261e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261e1c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x261E1Cu;
    {
        const bool branch_taken_0x261e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x261e1c) {
            ctx->pc = 0x261E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261E1Cu;
            // 0x261e20: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261E2Cu;
            goto label_261e2c;
        }
    }
    ctx->pc = 0x261E24u;
    // 0x261e24: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x261E24u;
    {
        const bool branch_taken_0x261e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E24u;
        // 0x261e28: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e24) {
            ctx->pc = 0x261EA4u;
            goto label_261ea4;
        }
    }
    ctx->pc = 0x261E2Cu;
label_261e2c:
    // 0x261e2c: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x261E2Cu;
    SET_GPR_U32(ctx, 31, 0x261E34u);
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x261E2Cu, 0x261E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E34u;
label_261e34:
    // 0x261e34: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x261E34u;
    {
        const bool branch_taken_0x261e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261e34) {
            ctx->pc = 0x261E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261E34u;
            // 0x261e38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261EA4u;
            goto label_261ea4;
        }
    }
    ctx->pc = 0x261E3Cu;
    // 0x261e3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261e40: 0x8c42d1fc  lw          $v0, -0x2E04($v0)
    ctx->pc = 0x261e40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D1FCu));
    // 0x261e44: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x261E44u;
    {
        const bool branch_taken_0x261e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261e44) {
            ctx->pc = 0x261E64u;
            goto label_261e64;
        }
    }
    ctx->pc = 0x261E4Cu;
    // 0x261e4c: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x261E4Cu;
    SET_GPR_U32(ctx, 31, 0x261E54u);
    ctx->pc = 0x261E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261E4Cu;
    // 0x261e50: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x261E4Cu, 0x261E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E54u;
label_261e54:
    // 0x261e54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x261E54u;
    {
        const bool branch_taken_0x261e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261e54) {
            ctx->pc = 0x261E64u;
            goto label_261e64;
        }
    }
    ctx->pc = 0x261E5Cu;
    // 0x261e5c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x261E5Cu;
    {
        const bool branch_taken_0x261e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E5Cu;
        // 0x261e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e5c) {
            ctx->pc = 0x261EA4u;
            goto label_261ea4;
        }
    }
    ctx->pc = 0x261E64u;
label_261e64:
    // 0x261e64: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x261E64u;
    SET_GPR_U32(ctx, 31, 0x261E6Cu);
    ctx->pc = 0x261E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261E64u;
    // 0x261e68: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x261E64u, 0x261E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E6Cu;
label_261e6c:
    // 0x261e6c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x261E6Cu;
    {
        const bool branch_taken_0x261e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261e6c) {
            ctx->pc = 0x261E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261E6Cu;
            // 0x261e70: 0x24040026  addiu       $a0, $zero, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261E7Cu;
            goto label_261e7c;
        }
    }
    ctx->pc = 0x261E74u;
    // 0x261e74: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x261E74u;
    {
        const bool branch_taken_0x261e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E74u;
        // 0x261e78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e74) {
            ctx->pc = 0x261EA4u;
            goto label_261ea4;
        }
    }
    ctx->pc = 0x261E7Cu;
label_261e7c:
    // 0x261e7c: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x261E7Cu;
    SET_GPR_U32(ctx, 31, 0x261E84u);
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x261E7Cu, 0x261E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E84u;
label_261e84:
    // 0x261e84: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x261E84u;
    {
        const bool branch_taken_0x261e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261e84) {
            ctx->pc = 0x261E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261E84u;
            // 0x261e88: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261E94u;
            goto label_261e94;
        }
    }
    ctx->pc = 0x261E8Cu;
    // 0x261e8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x261E8Cu;
    {
        const bool branch_taken_0x261e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E8Cu;
        // 0x261e90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e8c) {
            ctx->pc = 0x261EA4u;
            goto label_261ea4;
        }
    }
    ctx->pc = 0x261E94u;
label_261e94:
    // 0x261e94: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x261E94u;
    SET_GPR_U32(ctx, 31, 0x261E9Cu);
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x261E94u, 0x261E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E9Cu;
label_261e9c:
    // 0x261e9c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x261e9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x261ea0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x261ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_261ea4:
    // 0x261ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x261EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261EA8u;
        // 0x261eac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261EB0u;
}
