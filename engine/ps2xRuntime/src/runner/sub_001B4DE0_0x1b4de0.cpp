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

// Function: sub_001B4DE0
// Address: 0x1b4de0 - 0x1b4f50
void sub_001B4DE0_0x1b4de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4DE0_0x1b4de0");
#endif

    switch (ctx->pc) {
        case 0x1b4e14u: goto label_1b4e14;
        case 0x1b4e24u: goto label_1b4e24;
        case 0x1b4e8cu: goto label_1b4e8c;
        case 0x1b4e94u: goto label_1b4e94;
        case 0x1b4e9cu: goto label_1b4e9c;
        case 0x1b4ea4u: goto label_1b4ea4;
        case 0x1b4edcu: goto label_1b4edc;
        case 0x1b4f24u: goto label_1b4f24;
        default: break;
    }

    ctx->pc = 0x1b4de0u;

    // 0x1b4de0: 0x806d29c  j           func_1B4A70
    ctx->pc = 0x1B4DE0u;
    ctx->pc = 0x1B4A70u;
    sub_001B4A70_0x1b4a70(rdram, ctx, runtime); return;
    ctx->pc = 0x1B4DE8u;
    // 0x1b4de8: 0x0  nop
    ctx->pc = 0x1b4de8u;
    // NOP
    // 0x1b4dec: 0x0  nop
    ctx->pc = 0x1b4decu;
    // NOP
    // 0x1b4df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b4df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b4df4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b4df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b4df8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b4df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b4dfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b4dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e00: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B4E00u;
    {
        const bool branch_taken_0x1b4e00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4e00) {
            ctx->pc = 0x1B4E24u;
            goto label_1b4e24;
        }
    }
    ctx->pc = 0x1B4E08u;
    // 0x1b4e08: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1b4e08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b4e0c: 0xc06d29c  jal         func_1B4A70
    ctx->pc = 0x1B4E0Cu;
    SET_GPR_U32(ctx, 31, 0x1B4E14u);
    ctx->pc = 0x1B4E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E0Cu;
    // 0x1b4e10: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4A70u, 0x1B4E0Cu, 0x1B4E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E14u;
label_1b4e14:
    // 0x1b4e14: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4E14u;
    {
        const bool branch_taken_0x1b4e14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4e14) {
            ctx->pc = 0x1B4E24u;
            goto label_1b4e24;
        }
    }
    ctx->pc = 0x1B4E1Cu;
    // 0x1b4e1c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B4E1Cu;
    SET_GPR_U32(ctx, 31, 0x1B4E24u);
    ctx->pc = 0x1B4E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E1Cu;
    // 0x1b4e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B4E1Cu, 0x1B4E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E24u;
label_1b4e24:
    // 0x1b4e24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b4e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4e28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4e28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E2Cu;
        // 0x1b4e30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4E34u;
    // 0x1b4e34: 0x0  nop
    ctx->pc = 0x1b4e34u;
    // NOP
    // 0x1b4e38: 0x0  nop
    ctx->pc = 0x1b4e38u;
    // NOP
    // 0x1b4e3c: 0x0  nop
    ctx->pc = 0x1b4e3cu;
    // NOP
    // 0x1b4e40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b4e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b4e44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b4e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4e48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b4e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b4e4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b4e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b4e50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b4e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b4e54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b4e54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b4e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b4e5c: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B4E5Cu;
    {
        const bool branch_taken_0x1b4e5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E5Cu;
        // 0x1b4e60: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4e5c) {
            ctx->pc = 0x1B4EB8u;
            goto label_1b4eb8;
        }
    }
    ctx->pc = 0x1B4E64u;
    // 0x1b4e64: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x1b4e64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1b4e68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b4e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b4e6c: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B4E6Cu;
    {
        const bool branch_taken_0x1b4e6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B4E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E6Cu;
        // 0x1b4e70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4e6c) {
            ctx->pc = 0x1B4EB0u;
            goto label_1b4eb0;
        }
    }
    ctx->pc = 0x1B4E74u;
    // 0x1b4e74: 0x52030009  beql        $s0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B4E74u;
    {
        const bool branch_taken_0x1b4e74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b4e74) {
            ctx->pc = 0x1B4E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4E74u;
            // 0x1b4e78: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4E9Cu;
            goto label_1b4e9c;
        }
    }
    ctx->pc = 0x1B4E7Cu;
    // 0x1b4e7c: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4E7Cu;
    {
        const bool branch_taken_0x1b4e7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4e7c) {
            ctx->pc = 0x1B4E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4E7Cu;
            // 0x1b4e80: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4E8Cu;
            goto label_1b4e8c;
        }
    }
    ctx->pc = 0x1B4E84u;
    // 0x1b4e84: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B4E84u;
    {
        const bool branch_taken_0x1b4e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E84u;
        // 0x1b4e88: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4e84) {
            ctx->pc = 0x1B4EB4u;
            goto label_1b4eb4;
        }
    }
    ctx->pc = 0x1B4E8Cu;
label_1b4e8c:
    // 0x1b4e8c: 0xc06d318  jal         func_1B4C60
    ctx->pc = 0x1B4E8Cu;
    SET_GPR_U32(ctx, 31, 0x1B4E94u);
    ctx->pc = 0x1B4E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E8Cu;
    // 0x1b4e90: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4C60u, 0x1B4E8Cu, 0x1B4E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E94u;
label_1b4e94:
    // 0x1b4e94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B4E94u;
    {
        const bool branch_taken_0x1b4e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E94u;
        // 0x1b4e98: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4e94) {
            ctx->pc = 0x1B4EB4u;
            goto label_1b4eb4;
        }
    }
    ctx->pc = 0x1B4E9Cu;
label_1b4e9c:
    // 0x1b4e9c: 0xc06d2d8  jal         func_1B4B60
    ctx->pc = 0x1B4E9Cu;
    SET_GPR_U32(ctx, 31, 0x1B4EA4u);
    ctx->pc = 0x1B4EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E9Cu;
    // 0x1b4ea0: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4B60u, 0x1B4E9Cu, 0x1B4EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4EA4u;
label_1b4ea4:
    // 0x1b4ea4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4EA4u;
    {
        const bool branch_taken_0x1b4ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ea4) {
            ctx->pc = 0x1B4EB4u;
            goto label_1b4eb4;
        }
    }
    ctx->pc = 0x1B4EACu;
    // 0x1b4eac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b4eacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b4eb0:
    // 0x1b4eb0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1b4eb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b4eb4:
    // 0x1b4eb4: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x1b4eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_1b4eb8:
    // 0x1b4eb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b4eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4ebc: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B4EBCu;
    {
        const bool branch_taken_0x1b4ebc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b4ebc) {
            ctx->pc = 0x1B4EDCu;
            goto label_1b4edc;
        }
    }
    ctx->pc = 0x1B4EC4u;
    // 0x1b4ec4: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4EC4u;
    {
        const bool branch_taken_0x1b4ec4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ec4) {
            ctx->pc = 0x1B4EDCu;
            goto label_1b4edc;
        }
    }
    ctx->pc = 0x1B4ECCu;
    // 0x1b4ecc: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4ECCu;
    {
        const bool branch_taken_0x1b4ecc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ecc) {
            ctx->pc = 0x1B4EDCu;
            goto label_1b4edc;
        }
    }
    ctx->pc = 0x1B4ED4u;
    // 0x1b4ed4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B4ED4u;
    SET_GPR_U32(ctx, 31, 0x1B4EDCu);
    ctx->pc = 0x1B4ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4ED4u;
    // 0x1b4ed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B4ED4u, 0x1B4EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4EDCu;
label_1b4edc:
    // 0x1b4edc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b4edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ee0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b4ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b4ee4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b4ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4ee8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4eec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4EF0u;
        // 0x1b4ef4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4EF8u;
    // 0x1b4ef8: 0x0  nop
    ctx->pc = 0x1b4ef8u;
    // NOP
    // 0x1b4efc: 0x0  nop
    ctx->pc = 0x1b4efcu;
    // NOP
    // 0x1b4f00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b4f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b4f04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b4f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b4f08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b4f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b4f0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b4f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b4f10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b4f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4f14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b4f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4f18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4f1c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1B4F1Cu;
    SET_GPR_U32(ctx, 31, 0x1B4F24u);
    ctx->pc = 0x1B4F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F1Cu;
    // 0x1b4f20: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1B4F1Cu, 0x1B4F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F24u;
label_1b4f24:
    // 0x1b4f24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4F24u;
    {
        const bool branch_taken_0x1b4f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4f24) {
            ctx->pc = 0x1B4F34u;
            goto label_1b4f34;
        }
    }
    ctx->pc = 0x1B4F2Cu;
    // 0x1b4f2c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x1b4f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x1b4f30: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x1b4f30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_1b4f34:
    // 0x1b4f34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b4f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4f38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4f3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4f40: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4F40u;
        // 0x1b4f44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4F48u;
    // 0x1b4f48: 0x0  nop
    ctx->pc = 0x1b4f48u;
    // NOP
    // 0x1b4f4c: 0x0  nop
    ctx->pc = 0x1b4f4cu;
    // NOP
    ctx->pc = 0x1b4f50u;
}
