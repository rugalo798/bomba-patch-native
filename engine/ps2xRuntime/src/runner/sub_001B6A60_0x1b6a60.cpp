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

// Function: sub_001B6A60
// Address: 0x1b6a60 - 0x1b6ba0
void sub_001B6A60_0x1b6a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6A60_0x1b6a60");
#endif

    switch (ctx->pc) {
        case 0x1b6ac4u: goto label_1b6ac4;
        case 0x1b6accu: goto label_1b6acc;
        case 0x1b6ad4u: goto label_1b6ad4;
        case 0x1b6b30u: goto label_1b6b30;
        case 0x1b6b38u: goto label_1b6b38;
        case 0x1b6b40u: goto label_1b6b40;
        case 0x1b6b4cu: goto label_1b6b4c;
        case 0x1b6b54u: goto label_1b6b54;
        case 0x1b6b60u: goto label_1b6b60;
        case 0x1b6b68u: goto label_1b6b68;
        case 0x1b6b74u: goto label_1b6b74;
        case 0x1b6b7cu: goto label_1b6b7c;
        default: break;
    }

    ctx->pc = 0x1b6a60u;

    // 0x1b6a60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b6a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b6a64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b6a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b6a68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b6a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b6a6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b6a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b6a70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b6a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6a74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6a78: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b6a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6a7c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B6A7Cu;
    {
        const bool branch_taken_0x1b6a7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6A7Cu;
        // 0x1b6a80: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6a7c) {
            ctx->pc = 0x1B6AE8u;
            goto label_1b6ae8;
        }
    }
    ctx->pc = 0x1B6A84u;
    // 0x1b6a84: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1b6a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b6a88: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B6A88u;
    {
        const bool branch_taken_0x1b6a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6a88) {
            ctx->pc = 0x1B6AE8u;
            goto label_1b6ae8;
        }
    }
    ctx->pc = 0x1B6A90u;
    // 0x1b6a90: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B6A90u;
    {
        const bool branch_taken_0x1b6a90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6a90) {
            ctx->pc = 0x1B6AE8u;
            goto label_1b6ae8;
        }
    }
    ctx->pc = 0x1B6A98u;
    // 0x1b6a98: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B6A98u;
    {
        const bool branch_taken_0x1b6a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6a98) {
            ctx->pc = 0x1B6AE8u;
            goto label_1b6ae8;
        }
    }
    ctx->pc = 0x1B6AA0u;
    // 0x1b6aa0: 0x8e130000  lw          $s3, 0x0($s0)
    ctx->pc = 0x1b6aa0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b6aa4: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6AA4u;
    {
        const bool branch_taken_0x1b6aa4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6AA4u;
        // 0x1b6aa8: 0x8e120004  lw          $s2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6aa4) {
            ctx->pc = 0x1B6AB0u;
            goto label_1b6ab0;
        }
    }
    ctx->pc = 0x1B6AACu;
    // 0x1b6aac: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x1b6aacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
label_1b6ab0:
    // 0x1b6ab0: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6AB0u;
    {
        const bool branch_taken_0x1b6ab0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6ab0) {
            ctx->pc = 0x1B6ABCu;
            goto label_1b6abc;
        }
    }
    ctx->pc = 0x1B6AB8u;
    // 0x1b6ab8: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x1b6ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
label_1b6abc:
    // 0x1b6abc: 0x12600020  beqz        $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B6ABCu;
    {
        const bool branch_taken_0x1b6abc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6abc) {
            ctx->pc = 0x1B6B40u;
            goto label_1b6b40;
        }
    }
    ctx->pc = 0x1B6AC4u;
label_1b6ac4:
    // 0x1b6ac4: 0x12400023  beqz        $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B6AC4u;
    {
        const bool branch_taken_0x1b6ac4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6ac4) {
            ctx->pc = 0x1B6B54u;
            goto label_1b6b54;
        }
    }
    ctx->pc = 0x1B6ACCu;
label_1b6acc:
    // 0x1b6acc: 0xc06db20  jal         func_1B6C80
    ctx->pc = 0x1B6ACCu;
    SET_GPR_U32(ctx, 31, 0x1B6AD4u);
    ctx->pc = 0x1B6AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6ACCu;
    // 0x1b6ad0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C80u, 0x1B6ACCu, 0x1B6AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6AD4u;
label_1b6ad4:
    // 0x1b6ad4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6AD4u;
    {
        const bool branch_taken_0x1b6ad4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6ad4) {
            ctx->pc = 0x1B6AE8u;
            goto label_1b6ae8;
        }
    }
    ctx->pc = 0x1B6ADCu;
    // 0x1b6adc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b6adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1b6ae0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1b6ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1b6ae4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1b6ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_1b6ae8:
    // 0x1b6ae8: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B6AE8u;
    {
        const bool branch_taken_0x1b6ae8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6ae8) {
            ctx->pc = 0x1B6B7Cu;
            goto label_1b6b7c;
        }
    }
    ctx->pc = 0x1B6AF0u;
    // 0x1b6af0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x1b6af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b6af4: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B6AF4u;
    {
        const bool branch_taken_0x1b6af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6af4) {
            ctx->pc = 0x1B6B7Cu;
            goto label_1b6b7c;
        }
    }
    ctx->pc = 0x1B6AFCu;
    // 0x1b6afc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1b6afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b6b00: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6B00u;
    {
        const bool branch_taken_0x1b6b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6B00u;
        // 0x1b6b04: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6b00) {
            ctx->pc = 0x1B6B0Cu;
            goto label_1b6b0c;
        }
    }
    ctx->pc = 0x1B6B08u;
    // 0x1b6b08: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x1b6b08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
label_1b6b0c:
    // 0x1b6b0c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6B0Cu;
    {
        const bool branch_taken_0x1b6b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6b0c) {
            ctx->pc = 0x1B6B28u;
            goto label_1b6b28;
        }
    }
    ctx->pc = 0x1B6B14u;
    // 0x1b6b14: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6B14u;
    {
        const bool branch_taken_0x1b6b14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6B14u;
        // 0x1b6b18: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6b14) {
            ctx->pc = 0x1B6B28u;
            goto label_1b6b28;
        }
    }
    ctx->pc = 0x1B6B1Cu;
    // 0x1b6b1c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x1b6b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x1b6b20: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1b6b20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1b6b24: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1b6b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_1b6b28:
    // 0x1b6b28: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1B6B28u;
    {
        const bool branch_taken_0x1b6b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6b28) {
            ctx->pc = 0x1B6B68u;
            goto label_1b6b68;
        }
    }
    ctx->pc = 0x1B6B30u;
label_1b6b30:
    // 0x1b6b30: 0xc06db28  jal         func_1B6CA0
    ctx->pc = 0x1B6B30u;
    SET_GPR_U32(ctx, 31, 0x1B6B38u);
    ctx->pc = 0x1B6B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B30u;
    // 0x1b6b34: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CA0u, 0x1B6B30u, 0x1B6B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B38u;
label_1b6b38:
    // 0x1b6b38: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B6B38u;
    {
        const bool branch_taken_0x1b6b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6B38u;
        // 0x1b6b3c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6b38) {
            ctx->pc = 0x1B6B80u;
            goto label_1b6b80;
        }
    }
    ctx->pc = 0x1B6B40u;
label_1b6b40:
    // 0x1b6b40: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b6b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b6b44: 0xc06db30  jal         func_1B6CC0
    ctx->pc = 0x1B6B44u;
    SET_GPR_U32(ctx, 31, 0x1B6B4Cu);
    ctx->pc = 0x1B6B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B44u;
    // 0x1b6b48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CC0u, 0x1B6B44u, 0x1B6B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B4Cu;
label_1b6b4c:
    // 0x1b6b4c: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1B6B4Cu;
    {
        const bool branch_taken_0x1b6b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6b4c) {
            ctx->pc = 0x1B6AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6ac4;
        }
    }
    ctx->pc = 0x1B6B54u;
label_1b6b54:
    // 0x1b6b54: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b6b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b6b58: 0xc06db38  jal         func_1B6CE0
    ctx->pc = 0x1B6B58u;
    SET_GPR_U32(ctx, 31, 0x1B6B60u);
    ctx->pc = 0x1B6B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B58u;
    // 0x1b6b5c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CE0u, 0x1B6B58u, 0x1B6B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B60u;
label_1b6b60:
    // 0x1b6b60: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1B6B60u;
    {
        const bool branch_taken_0x1b6b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6b60) {
            ctx->pc = 0x1B6ACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6acc;
        }
    }
    ctx->pc = 0x1B6B68u;
label_1b6b68:
    // 0x1b6b68: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1b6b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b6b6c: 0xc06db30  jal         func_1B6CC0
    ctx->pc = 0x1B6B6Cu;
    SET_GPR_U32(ctx, 31, 0x1B6B74u);
    ctx->pc = 0x1B6B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B6Cu;
    // 0x1b6b70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CC0u, 0x1B6B6Cu, 0x1B6B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B74u;
label_1b6b74:
    // 0x1b6b74: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B6B74u;
    {
        const bool branch_taken_0x1b6b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6b74) {
            ctx->pc = 0x1B6B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6b30;
        }
    }
    ctx->pc = 0x1B6B7Cu;
label_1b6b7c:
    // 0x1b6b7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b6b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1b6b80:
    // 0x1b6b80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b6b80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6b84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b6b84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6b88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6b8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6b90: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6B90u;
        // 0x1b6b94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6B98u;
    // 0x1b6b98: 0x0  nop
    ctx->pc = 0x1b6b98u;
    // NOP
    // 0x1b6b9c: 0x0  nop
    ctx->pc = 0x1b6b9cu;
    // NOP
    ctx->pc = 0x1b6ba0u;
}
