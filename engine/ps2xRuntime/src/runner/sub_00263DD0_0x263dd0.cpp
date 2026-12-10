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

// Function: sub_00263DD0
// Address: 0x263dd0 - 0x263eb0
void sub_00263DD0_0x263dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263DD0_0x263dd0");
#endif

    switch (ctx->pc) {
        case 0x263dfcu: goto label_263dfc;
        case 0x263e40u: goto label_263e40;
        case 0x263e48u: goto label_263e48;
        case 0x263e50u: goto label_263e50;
        case 0x263e58u: goto label_263e58;
        case 0x263e5cu: goto label_263e5c;
        case 0x263e68u: goto label_263e68;
        case 0x263e70u: goto label_263e70;
        case 0x263e78u: goto label_263e78;
        case 0x263e8cu: goto label_263e8c;
        case 0x263e94u: goto label_263e94;
        default: break;
    }

    ctx->pc = 0x263dd0u;

    // 0x263dd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x263dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x263dd4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x263dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x263dd8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x263dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x263ddc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x263ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x263de0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x263de0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263de4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x263de8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x263de8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263dec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x263decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x263df0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x263df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263df4: 0xc0bc0c4  jal         func_2F0310
    ctx->pc = 0x263DF4u;
    SET_GPR_U32(ctx, 31, 0x263DFCu);
    ctx->pc = 0x263DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263DF4u;
    // 0x263df8: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0310u, 0x263DF4u, 0x263DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263DFCu;
label_263dfc:
    // 0x263dfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x263dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263e00: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x263E00u;
    {
        const bool branch_taken_0x263e00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x263e00) {
            ctx->pc = 0x263E70u;
            goto label_263e70;
        }
    }
    ctx->pc = 0x263E08u;
    // 0x263e08: 0x41e42  srl         $v1, $a0, 25
    ctx->pc = 0x263e08u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 25));
    // 0x263e0c: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x263e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x263e10: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x263E10u;
    {
        const bool branch_taken_0x263e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x263e10) {
            ctx->pc = 0x263E70u;
            goto label_263e70;
        }
    }
    ctx->pc = 0x263E18u;
    // 0x263e18: 0x2c610010  sltiu       $at, $v1, 0x10
    ctx->pc = 0x263e18u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x263e1c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x263E1Cu;
    {
        const bool branch_taken_0x263e1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x263e1c) {
            ctx->pc = 0x263E58u;
            goto label_263e58;
        }
    }
    ctx->pc = 0x263E24u;
    // 0x263e24: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x263e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x263e28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x263e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x263e2c: 0x24a5a920  addiu       $a1, $a1, -0x56E0
    ctx->pc = 0x263e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945056));
    // 0x263e30: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x263e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x263e34: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x263e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263e38: 0x600008  jr          $v1
    ctx->pc = 0x263E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x263E40u: goto label_263e40;
            case 0x263E48u: goto label_263e48;
            case 0x263E50u: goto label_263e50;
            case 0x263E58u: goto label_263e58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263E38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x263E40u;
label_263e40:
    // 0x263e40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x263E40u;
    {
        const bool branch_taken_0x263e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E40u;
        // 0x263e44: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e40) {
            ctx->pc = 0x263E5Cu;
            goto label_263e5c;
        }
    }
    ctx->pc = 0x263E48u;
label_263e48:
    // 0x263e48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x263E48u;
    {
        const bool branch_taken_0x263e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E48u;
        // 0x263e4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e48) {
            ctx->pc = 0x263E5Cu;
            goto label_263e5c;
        }
    }
    ctx->pc = 0x263E50u;
label_263e50:
    // 0x263e50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x263E50u;
    {
        const bool branch_taken_0x263e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E50u;
        // 0x263e54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e50) {
            ctx->pc = 0x263E5Cu;
            goto label_263e5c;
        }
    }
    ctx->pc = 0x263E58u;
label_263e58:
    // 0x263e58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x263e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263e5c:
    // 0x263e5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x263e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263e60: 0x50a30005  beql        $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x263E60u;
    {
        const bool branch_taken_0x263e60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x263e60) {
            ctx->pc = 0x263E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263E60u;
            // 0x263e64: 0x131c00  sll         $v1, $s3, 16 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263E78u;
            goto label_263e78;
        }
    }
    ctx->pc = 0x263E68u;
label_263e68:
    // 0x263e68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x263E68u;
    {
        const bool branch_taken_0x263e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E68u;
        // 0x263e6c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e68) {
            ctx->pc = 0x263E94u;
            goto label_263e94;
        }
    }
    ctx->pc = 0x263E70u;
label_263e70:
    // 0x263e70: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x263E70u;
    {
        const bool branch_taken_0x263e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E70u;
        // 0x263e74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e70) {
            ctx->pc = 0x263E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263e5c;
        }
    }
    ctx->pc = 0x263E78u;
label_263e78:
    // 0x263e78: 0x111400  sll         $v0, $s1, 16
    ctx->pc = 0x263e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x263e7c: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x263e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x263e80: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x263e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x263e84: 0xc091520  jal         func_245480
    ctx->pc = 0x263E84u;
    SET_GPR_U32(ctx, 31, 0x263E8Cu);
    ctx->pc = 0x263E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263E84u;
    // 0x263e88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x263E84u, 0x263E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263E8Cu;
label_263e8c:
    // 0x263e8c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x263E8Cu;
    {
        const bool branch_taken_0x263e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263e8c) {
            ctx->pc = 0x263E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263e68;
        }
    }
    ctx->pc = 0x263E94u;
label_263e94:
    // 0x263e94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x263e94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x263e98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x263e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x263e9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x263e9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263ea0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x263ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x263EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EA4u;
        // 0x263ea8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263EACu;
    // 0x263eac: 0x0  nop
    ctx->pc = 0x263eacu;
    // NOP
    ctx->pc = 0x263eb0u;
}
