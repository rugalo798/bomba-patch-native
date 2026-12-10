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

// Function: sub_002C2E10
// Address: 0x2c2e10 - 0x2c2ef0
void sub_002C2E10_0x2c2e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2E10_0x2c2e10");
#endif

    switch (ctx->pc) {
        case 0x2c2e28u: goto label_2c2e28;
        case 0x2c2e30u: goto label_2c2e30;
        case 0x2c2e3cu: goto label_2c2e3c;
        case 0x2c2e60u: goto label_2c2e60;
        case 0x2c2e68u: goto label_2c2e68;
        case 0x2c2e78u: goto label_2c2e78;
        case 0x2c2e80u: goto label_2c2e80;
        case 0x2c2e88u: goto label_2c2e88;
        case 0x2c2e94u: goto label_2c2e94;
        case 0x2c2e9cu: goto label_2c2e9c;
        case 0x2c2ea4u: goto label_2c2ea4;
        case 0x2c2ebcu: goto label_2c2ebc;
        case 0x2c2ec8u: goto label_2c2ec8;
        case 0x2c2ed0u: goto label_2c2ed0;
        default: break;
    }

    ctx->pc = 0x2c2e10u;

    // 0x2c2e10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c2e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c2e14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c2e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c2e18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c2e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c2e1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c2e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2e20: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2C2E20u;
    SET_GPR_U32(ctx, 31, 0x2C2E28u);
    ctx->pc = 0x2C2E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2E20u;
    // 0x2c2e24: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2C2E20u, 0x2C2E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2E28u;
label_2c2e28:
    // 0x2c2e28: 0xc096240  jal         func_258900
    ctx->pc = 0x2C2E28u;
    SET_GPR_U32(ctx, 31, 0x2C2E30u);
    ctx->pc = 0x2C2E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2E28u;
    // 0x2c2e2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258900u, 0x2C2E28u, 0x2C2E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2E30u;
label_2c2e30:
    // 0x2c2e30: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C2E30u;
    {
        const bool branch_taken_0x2c2e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2e30) {
            ctx->pc = 0x2C2E60u;
            goto label_2c2e60;
        }
    }
    ctx->pc = 0x2C2E38u;
    // 0x2c2e38: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2c2e38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c2e3c:
    // 0x2c2e3c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2C2E3Cu;
    {
        const bool branch_taken_0x2c2e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2e3c) {
            ctx->pc = 0x2C2E78u;
            goto label_2c2e78;
        }
    }
    ctx->pc = 0x2C2E44u;
    // 0x2c2e44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c2e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c2e48: 0x1223000b  beq         $s1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2C2E48u;
    {
        const bool branch_taken_0x2c2e48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c2e48) {
            ctx->pc = 0x2C2E78u;
            goto label_2c2e78;
        }
    }
    ctx->pc = 0x2C2E50u;
    // 0x2c2e50: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C2E50u;
    {
        const bool branch_taken_0x2c2e50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2e50) {
            ctx->pc = 0x2C2E78u;
            goto label_2c2e78;
        }
    }
    ctx->pc = 0x2C2E58u;
    // 0x2c2e58: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2C2E58u;
    {
        const bool branch_taken_0x2c2e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2E58u;
        // 0x2c2e5c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2e58) {
            ctx->pc = 0x2C2ED4u;
            goto label_2c2ed4;
        }
    }
    ctx->pc = 0x2C2E60u;
label_2c2e60:
    // 0x2c2e60: 0xc2bd800  jal         func_AF6000
    ctx->pc = 0x2C2E60u;
    SET_GPR_U32(ctx, 31, 0x2C2E68u);
    ctx->pc = 0xAF6000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF6000u, 0x2C2E60u, 0x2C2E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2E68u;
label_2c2e68:
    // 0x2c2e68: 0x5040fff4  beql        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x2C2E68u;
    {
        const bool branch_taken_0x2c2e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2e68) {
            ctx->pc = 0x2C2E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C2E68u;
            // 0x2c2e6c: 0x64030001  daddiu      $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2e3c;
        }
    }
    ctx->pc = 0x2C2E70u;
    // 0x2c2e70: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2C2E70u;
    {
        const bool branch_taken_0x2c2e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2E70u;
        // 0x2c2e74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2e70) {
            ctx->pc = 0x2C2E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2e3c;
        }
    }
    ctx->pc = 0x2C2E78u;
label_2c2e78:
    // 0x2c2e78: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2C2E78u;
    SET_GPR_U32(ctx, 31, 0x2C2E80u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2C2E78u, 0x2C2E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2E80u;
label_2c2e80:
    // 0x2c2e80: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C2E80u;
    {
        const bool branch_taken_0x2c2e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2e80) {
            ctx->pc = 0x2C2E9Cu;
            goto label_2c2e9c;
        }
    }
    ctx->pc = 0x2C2E88u;
label_2c2e88:
    // 0x2c2e88: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x2c2e88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2c2e8c: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2C2E8Cu;
    {
        const bool branch_taken_0x2c2e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2e8c) {
            ctx->pc = 0x2C2E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C2E8Cu;
            // 0x2c2e90: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2EBCu;
            goto label_2c2ebc;
        }
    }
    ctx->pc = 0x2C2E94u;
label_2c2e94:
    // 0x2c2e94: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2C2E94u;
    {
        const bool branch_taken_0x2c2e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2e94) {
            ctx->pc = 0x2C2ED0u;
            goto label_2c2ed0;
        }
    }
    ctx->pc = 0x2C2E9Cu;
label_2c2e9c:
    // 0x2c2e9c: 0xc262240  jal         func_988900
    ctx->pc = 0x2C2E9Cu;
    SET_GPR_U32(ctx, 31, 0x2C2EA4u);
    ctx->pc = 0x988900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988900u, 0x2C2E9Cu, 0x2C2EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2EA4u;
label_2c2ea4:
    // 0x2c2ea4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2c2ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c2ea8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c2ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c2eac: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2C2EACu;
    {
        const bool branch_taken_0x2c2eac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c2eac) {
            ctx->pc = 0x2C2E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2e88;
        }
    }
    ctx->pc = 0x2C2EB4u;
    // 0x2c2eb4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C2EB4u;
    {
        const bool branch_taken_0x2c2eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2eb4) {
            ctx->pc = 0x2C2ED0u;
            goto label_2c2ed0;
        }
    }
    ctx->pc = 0x2C2EBCu;
label_2c2ebc:
    // 0x2c2ebc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2c2ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2c2ec0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C2EC0u;
    SET_GPR_U32(ctx, 31, 0x2C2EC8u);
    ctx->pc = 0x2C2EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2EC0u;
    // 0x2c2ec4: 0x8c440568  lw          $a0, 0x568($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C2EC0u, 0x2C2EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2EC8u;
label_2c2ec8:
    // 0x2c2ec8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2C2EC8u;
    {
        const bool branch_taken_0x2c2ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2ec8) {
            ctx->pc = 0x2C2E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2e94;
        }
    }
    ctx->pc = 0x2C2ED0u;
label_2c2ed0:
    // 0x2c2ed0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c2ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2c2ed4:
    // 0x2c2ed4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c2ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c2ed8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c2ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2edc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2EDCu;
        // 0x2c2ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2EE4u;
    // 0x2c2ee4: 0x0  nop
    ctx->pc = 0x2c2ee4u;
    // NOP
    // 0x2c2ee8: 0x0  nop
    ctx->pc = 0x2c2ee8u;
    // NOP
    // 0x2c2eec: 0x0  nop
    ctx->pc = 0x2c2eecu;
    // NOP
    ctx->pc = 0x2c2ef0u;
}
