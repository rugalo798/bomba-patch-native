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

// Function: sub_001B6E30
// Address: 0x1b6e30 - 0x1b6f40
void sub_001B6E30_0x1b6e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6E30_0x1b6e30");
#endif

    switch (ctx->pc) {
        case 0x1b6e70u: goto label_1b6e70;
        case 0x1b6eb0u: goto label_1b6eb0;
        case 0x1b6ec0u: goto label_1b6ec0;
        case 0x1b6edcu: goto label_1b6edc;
        case 0x1b6ef4u: goto label_1b6ef4;
        case 0x1b6f08u: goto label_1b6f08;
        case 0x1b6f10u: goto label_1b6f10;
        case 0x1b6f20u: goto label_1b6f20;
        default: break;
    }

    ctx->pc = 0x1b6e30u;

    // 0x1b6e30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b6e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b6e34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b6e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b6e38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b6e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6e3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6e40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b6e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6e44: 0x12000036  beqz        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1B6E44u;
    {
        const bool branch_taken_0x1b6e44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E44u;
        // 0x1b6e48: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6e44) {
            ctx->pc = 0x1B6F20u;
            goto label_1b6f20;
        }
    }
    ctx->pc = 0x1B6E4Cu;
    // 0x1b6e4c: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B6E4Cu;
    {
        const bool branch_taken_0x1b6e4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E4Cu;
        // 0x1b6e50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6e4c) {
            ctx->pc = 0x1B6F10u;
            goto label_1b6f10;
        }
    }
    ctx->pc = 0x1B6E54u;
    // 0x1b6e54: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6E54u;
    {
        const bool branch_taken_0x1b6e54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E54u;
        // 0x1b6e58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6e54) {
            ctx->pc = 0x1B6E60u;
            goto label_1b6e60;
        }
    }
    ctx->pc = 0x1B6E5Cu;
    // 0x1b6e5c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b6e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b6e60:
    // 0x1b6e60: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B6E60u;
    {
        const bool branch_taken_0x1b6e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6e60) {
            ctx->pc = 0x1B6F10u;
            goto label_1b6f10;
        }
    }
    ctx->pc = 0x1B6E68u;
    // 0x1b6e68: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1B6E68u;
    {
        const bool branch_taken_0x1b6e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E68u;
        // 0x1b6e6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6e68) {
            ctx->pc = 0x1B6F10u;
            goto label_1b6f10;
        }
    }
    ctx->pc = 0x1B6E70u;
label_1b6e70:
    // 0x1b6e70: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B6E70u;
    {
        const bool branch_taken_0x1b6e70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6e70) {
            ctx->pc = 0x1B6F20u;
            goto label_1b6f20;
        }
    }
    ctx->pc = 0x1B6E78u;
    // 0x1b6e78: 0x12200029  beqz        $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B6E78u;
    {
        const bool branch_taken_0x1b6e78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6e78) {
            ctx->pc = 0x1B6F20u;
            goto label_1b6f20;
        }
    }
    ctx->pc = 0x1B6E80u;
    // 0x1b6e80: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B6E80u;
    {
        const bool branch_taken_0x1b6e80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E80u;
        // 0x1b6e84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6e80) {
            ctx->pc = 0x1B6EA0u;
            goto label_1b6ea0;
        }
    }
    ctx->pc = 0x1B6E88u;
    // 0x1b6e88: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6E88u;
    {
        const bool branch_taken_0x1b6e88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6E88u;
        // 0x1b6e8c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6e88) {
            ctx->pc = 0x1B6E94u;
            goto label_1b6e94;
        }
    }
    ctx->pc = 0x1B6E90u;
    // 0x1b6e90: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b6e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b6e94:
    // 0x1b6e94: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6E94u;
    {
        const bool branch_taken_0x1b6e94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6e94) {
            ctx->pc = 0x1B6EA0u;
            goto label_1b6ea0;
        }
    }
    ctx->pc = 0x1B6E9Cu;
    // 0x1b6e9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b6e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b6ea0:
    // 0x1b6ea0: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B6EA0u;
    {
        const bool branch_taken_0x1b6ea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6ea0) {
            ctx->pc = 0x1B6F20u;
            goto label_1b6f20;
        }
    }
    ctx->pc = 0x1B6EA8u;
    // 0x1b6ea8: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B6EA8u;
    SET_GPR_U32(ctx, 31, 0x1B6EB0u);
    ctx->pc = 0x1B6EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6EA8u;
    // 0x1b6eac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B6EA8u, 0x1B6EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6EB0u;
label_1b6eb0:
    // 0x1b6eb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6EB0u;
    {
        const bool branch_taken_0x1b6eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6eb0) {
            ctx->pc = 0x1B6EC0u;
            goto label_1b6ec0;
        }
    }
    ctx->pc = 0x1B6EB8u;
    // 0x1b6eb8: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x1B6EB8u;
    SET_GPR_U32(ctx, 31, 0x1B6EC0u);
    ctx->pc = 0x1B6EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6EB8u;
    // 0x1b6ebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x1B6EB8u, 0x1B6EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6EC0u;
label_1b6ec0:
    // 0x1b6ec0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x1b6ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x1b6ec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ecc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b6eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ed0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b6ed0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ed4: 0xc06da10  jal         func_1B6840
    ctx->pc = 0x1B6ED4u;
    SET_GPR_U32(ctx, 31, 0x1B6EDCu);
    ctx->pc = 0x1B6ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6ED4u;
    // 0x1b6ed8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6840u, 0x1B6ED4u, 0x1B6EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6EDCu;
label_1b6edc:
    // 0x1b6edc: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B6EDCu;
    {
        const bool branch_taken_0x1b6edc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6edc) {
            ctx->pc = 0x1B6F20u;
            goto label_1b6f20;
        }
    }
    ctx->pc = 0x1B6EE4u;
    // 0x1b6ee4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b6ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b6ee8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b6ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b6eec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6EECu;
    {
        const bool branch_taken_0x1b6eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EECu;
        // 0x1b6ef0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6eec) {
            ctx->pc = 0x1B6F08u;
            goto label_1b6f08;
        }
    }
    ctx->pc = 0x1B6EF4u;
label_1b6ef4:
    // 0x1b6ef4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6EF4u;
    {
        const bool branch_taken_0x1b6ef4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6EF4u;
        // 0x1b6ef8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6ef4) {
            ctx->pc = 0x1B6F00u;
            goto label_1b6f00;
        }
    }
    ctx->pc = 0x1B6EFCu;
    // 0x1b6efc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b6efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b6f00:
    // 0x1b6f00: 0xc06da48  jal         func_1B6920
    ctx->pc = 0x1B6F00u;
    SET_GPR_U32(ctx, 31, 0x1B6F08u);
    ctx->pc = 0x1B6F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6F00u;
    // 0x1b6f04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6920u, 0x1B6F00u, 0x1B6F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6F08u;
label_1b6f08:
    // 0x1b6f08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6F08u;
    {
        const bool branch_taken_0x1b6f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F08u;
        // 0x1b6f0c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6f08) {
            ctx->pc = 0x1B6F24u;
            goto label_1b6f24;
        }
    }
    ctx->pc = 0x1B6F10u;
label_1b6f10:
    // 0x1b6f10: 0x1080fff8  beqz        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B6F10u;
    {
        const bool branch_taken_0x1b6f10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6f10) {
            ctx->pc = 0x1B6EF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6ef4;
        }
    }
    ctx->pc = 0x1B6F18u;
    // 0x1b6f18: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1B6F18u;
    {
        const bool branch_taken_0x1b6f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6f18) {
            ctx->pc = 0x1B6E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6e70;
        }
    }
    ctx->pc = 0x1B6F20u;
label_1b6f20:
    // 0x1b6f20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b6f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b6f24:
    // 0x1b6f24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6f28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F2Cu;
        // 0x1b6f30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6F34u;
    // 0x1b6f34: 0x0  nop
    ctx->pc = 0x1b6f34u;
    // NOP
    // 0x1b6f38: 0x0  nop
    ctx->pc = 0x1b6f38u;
    // NOP
    // 0x1b6f3c: 0x0  nop
    ctx->pc = 0x1b6f3cu;
    // NOP
    ctx->pc = 0x1b6f40u;
}
