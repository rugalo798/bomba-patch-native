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

// Function: sub_00328DD0
// Address: 0x328dd0 - 0x328eb0
void sub_00328DD0_0x328dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328DD0_0x328dd0");
#endif

    switch (ctx->pc) {
        case 0x328de4u: goto label_328de4;
        case 0x328e0cu: goto label_328e0c;
        case 0x328e28u: goto label_328e28;
        case 0x328e34u: goto label_328e34;
        case 0x328e44u: goto label_328e44;
        case 0x328e78u: goto label_328e78;
        case 0x328e84u: goto label_328e84;
        default: break;
    }

    ctx->pc = 0x328dd0u;

    // 0x328dd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x328dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x328dd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x328dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x328dd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x328dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x328ddc: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x328DDCu;
    SET_GPR_U32(ctx, 31, 0x328DE4u);
    ctx->pc = 0x328DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328DDCu;
    // 0x328de0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x328DDCu, 0x328DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328DE4u;
label_328de4:
    // 0x328de4: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x328DE4u;
    {
        const bool branch_taken_0x328de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328de4) {
            ctx->pc = 0x328DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328DE4u;
            // 0x328de8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328E94u;
            goto label_328e94;
        }
    }
    ctx->pc = 0x328DECu;
    // 0x328dec: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x328decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x328df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328df4: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x328DF4u;
    {
        const bool branch_taken_0x328df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x328df4) {
            ctx->pc = 0x328DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328DF4u;
            // 0x328df8: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328E44u;
            goto label_328e44;
        }
    }
    ctx->pc = 0x328DFCu;
    // 0x328dfc: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x328DFCu;
    {
        const bool branch_taken_0x328dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x328dfc) {
            ctx->pc = 0x328E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328DFCu;
            // 0x328e00: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328E0Cu;
            goto label_328e0c;
        }
    }
    ctx->pc = 0x328E04u;
    // 0x328e04: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x328E04u;
    {
        const bool branch_taken_0x328e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328E04u;
        // 0x328e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328e04) {
            ctx->pc = 0x328E94u;
            goto label_328e94;
        }
    }
    ctx->pc = 0x328E0Cu;
label_328e0c:
    // 0x328e0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x328e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x328e10: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x328e10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x328e14: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x328e14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x328e18: 0x24a58bb0  addiu       $a1, $a1, -0x7450
    ctx->pc = 0x328e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937520));
    // 0x328e1c: 0x3444005a  ori         $a0, $v0, 0x5A
    ctx->pc = 0x328e1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)90);
    // 0x328e20: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x328E20u;
    SET_GPR_U32(ctx, 31, 0x328E28u);
    ctx->pc = 0x328E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328E20u;
    // 0x328e24: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x328E20u, 0x328E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328E28u;
label_328e28:
    // 0x328e28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x328e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328e2c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x328E2Cu;
    SET_GPR_U32(ctx, 31, 0x328E34u);
    ctx->pc = 0x328E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328E2Cu;
    // 0x328e30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x328E2Cu, 0x328E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328E34u;
label_328e34:
    // 0x328e34: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x328e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x328e38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x328e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x328e3c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x328E3Cu;
    {
        const bool branch_taken_0x328e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328E3Cu;
        // 0x328e40: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328e3c) {
            ctx->pc = 0x328E90u;
            goto label_328e90;
        }
    }
    ctx->pc = 0x328E44u;
label_328e44:
    // 0x328e44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x328e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x328e48: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x328e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x328e4c: 0x2842001e  slti        $v0, $v0, 0x1E
    ctx->pc = 0x328e4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x328e50: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x328E50u;
    {
        const bool branch_taken_0x328e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x328e50) {
            ctx->pc = 0x328E90u;
            goto label_328e90;
        }
    }
    ctx->pc = 0x328E58u;
    // 0x328e58: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x328e58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x328e5c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x328e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x328e60: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x328e60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x328e64: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x328e64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x328e68: 0x24a58630  addiu       $a1, $a1, -0x79D0
    ctx->pc = 0x328e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936112));
    // 0x328e6c: 0x3444005b  ori         $a0, $v0, 0x5B
    ctx->pc = 0x328e6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)91);
    // 0x328e70: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x328E70u;
    SET_GPR_U32(ctx, 31, 0x328E78u);
    ctx->pc = 0x328E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328E70u;
    // 0x328e74: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x328E70u, 0x328E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328E78u;
label_328e78:
    // 0x328e78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x328e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328e7c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x328E7Cu;
    SET_GPR_U32(ctx, 31, 0x328E84u);
    ctx->pc = 0x328E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328E7Cu;
    // 0x328e80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x328E7Cu, 0x328E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328E84u;
label_328e84:
    // 0x328e84: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x328e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x328e88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x328e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x328e8c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x328e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_328e90:
    // 0x328e90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_328e94:
    // 0x328e94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x328e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328e98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x328e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x328e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x328E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328E9Cu;
        // 0x328ea0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328EA4u;
    // 0x328ea4: 0x0  nop
    ctx->pc = 0x328ea4u;
    // NOP
    // 0x328ea8: 0x0  nop
    ctx->pc = 0x328ea8u;
    // NOP
    // 0x328eac: 0x0  nop
    ctx->pc = 0x328eacu;
    // NOP
    ctx->pc = 0x328eb0u;
}
