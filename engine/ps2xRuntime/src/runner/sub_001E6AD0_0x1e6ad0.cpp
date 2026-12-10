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

// Function: sub_001E6AD0
// Address: 0x1e6ad0 - 0x1e6ba0
void sub_001E6AD0_0x1e6ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6AD0_0x1e6ad0");
#endif

    switch (ctx->pc) {
        case 0x1e6b00u: goto label_1e6b00;
        case 0x1e6b14u: goto label_1e6b14;
        case 0x1e6b24u: goto label_1e6b24;
        case 0x1e6b34u: goto label_1e6b34;
        case 0x1e6b3cu: goto label_1e6b3c;
        case 0x1e6b44u: goto label_1e6b44;
        case 0x1e6b64u: goto label_1e6b64;
        case 0x1e6b6cu: goto label_1e6b6c;
        case 0x1e6b7cu: goto label_1e6b7c;
        default: break;
    }

    ctx->pc = 0x1e6ad0u;

    // 0x1e6ad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e6ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e6ad4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e6ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e6ad8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e6ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e6adc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e6adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e6ae0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6ae4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e6ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6ae8: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1E6AE8u;
    {
        const bool branch_taken_0x1e6ae8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6AE8u;
        // 0x1e6aec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6ae8) {
            ctx->pc = 0x1E6B7Cu;
            goto label_1e6b7c;
        }
    }
    ctx->pc = 0x1E6AF0u;
    // 0x1e6af0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e6af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e6af4: 0x8c64aca0  lw          $a0, -0x5360($v1)
    ctx->pc = 0x1e6af4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50ACA0u));
    // 0x1e6af8: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E6AF8u;
    {
        const bool branch_taken_0x1e6af8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6af8) {
            ctx->pc = 0x1E6B34u;
            goto label_1e6b34;
        }
    }
    ctx->pc = 0x1E6B00u;
label_1e6b00:
    // 0x1e6b00: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e6b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e6b04: 0x14710003  bne         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6B04u;
    {
        const bool branch_taken_0x1e6b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x1e6b04) {
            ctx->pc = 0x1E6B14u;
            goto label_1e6b14;
        }
    }
    ctx->pc = 0x1E6B0Cu;
    // 0x1e6b0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6B0Cu;
    {
        const bool branch_taken_0x1e6b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6b0c) {
            ctx->pc = 0x1E6B24u;
            goto label_1e6b24;
        }
    }
    ctx->pc = 0x1E6B14u;
label_1e6b14:
    // 0x1e6b14: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x1e6b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e6b18: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E6B18u;
    {
        const bool branch_taken_0x1e6b18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6b18) {
            ctx->pc = 0x1E6B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6b00;
        }
    }
    ctx->pc = 0x1E6B20u;
    // 0x1e6b20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6b24:
    // 0x1e6b24: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6B24u;
    {
        const bool branch_taken_0x1e6b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6b24) {
            ctx->pc = 0x1E6B3Cu;
            goto label_1e6b3c;
        }
    }
    ctx->pc = 0x1E6B2Cu;
    // 0x1e6b2c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E6B2Cu;
    {
        const bool branch_taken_0x1e6b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B2Cu;
        // 0x1e6b30: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6b2c) {
            ctx->pc = 0x1E6B80u;
            goto label_1e6b80;
        }
    }
    ctx->pc = 0x1E6B34u;
label_1e6b34:
    // 0x1e6b34: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E6B34u;
    {
        const bool branch_taken_0x1e6b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B34u;
        // 0x1e6b38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6b34) {
            ctx->pc = 0x1E6B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6b24;
        }
    }
    ctx->pc = 0x1E6B3Cu;
label_1e6b3c:
    // 0x1e6b3c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1E6B3Cu;
    SET_GPR_U32(ctx, 31, 0x1E6B44u);
    ctx->pc = 0x1E6B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6B3Cu;
    // 0x1e6b40: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1E6B3Cu, 0x1E6B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B44u;
label_1e6b44:
    // 0x1e6b44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e6b44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6b48: 0x9e060004  lwu         $a2, 0x4($s0)
    ctx->pc = 0x1e6b48u;
    SET_GPR_ZE32(ctx, 6, READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e6b4c: 0x9e020008  lwu         $v0, 0x8($s0)
    ctx->pc = 0x1e6b4cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1e6b50: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1e6b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1e6b54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e6b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6b58: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x1e6b58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1e6b5c: 0xc051864  jal         func_146190
    ctx->pc = 0x1E6B5Cu;
    SET_GPR_U32(ctx, 31, 0x1E6B64u);
    ctx->pc = 0x1E6B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6B5Cu;
    // 0x1e6b60: 0xffa20048  sd          $v0, 0x48($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146190u, 0x1E6B5Cu, 0x1E6B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B64u;
label_1e6b64:
    // 0x1e6b64: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1E6B64u;
    SET_GPR_U32(ctx, 31, 0x1E6B6Cu);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1E6B64u, 0x1E6B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B6Cu;
label_1e6b6c:
    // 0x1e6b6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e6b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6b70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e6b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6b74: 0xc079b48  jal         func_1E6D20
    ctx->pc = 0x1E6B74u;
    SET_GPR_U32(ctx, 31, 0x1E6B7Cu);
    ctx->pc = 0x1E6B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6B74u;
    // 0x1e6b78: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6D20u, 0x1E6B74u, 0x1E6B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B7Cu;
label_1e6b7c:
    // 0x1e6b7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e6b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e6b80:
    // 0x1e6b80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e6b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e6b84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e6b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6b88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6B8Cu;
        // 0x1e6b90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6B94u;
    // 0x1e6b94: 0x0  nop
    ctx->pc = 0x1e6b94u;
    // NOP
    // 0x1e6b98: 0x0  nop
    ctx->pc = 0x1e6b98u;
    // NOP
    // 0x1e6b9c: 0x0  nop
    ctx->pc = 0x1e6b9cu;
    // NOP
    ctx->pc = 0x1e6ba0u;
}
