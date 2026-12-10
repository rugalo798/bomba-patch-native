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

// Function: sub_002B9AE0
// Address: 0x2b9ae0 - 0x2b9bd0
void sub_002B9AE0_0x2b9ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9AE0_0x2b9ae0");
#endif

    switch (ctx->pc) {
        case 0x2b9b10u: goto label_2b9b10;
        case 0x2b9b6cu: goto label_2b9b6c;
        case 0x2b9b88u: goto label_2b9b88;
        case 0x2b9b98u: goto label_2b9b98;
        case 0x2b9ba4u: goto label_2b9ba4;
        case 0x2b9bacu: goto label_2b9bac;
        case 0x2b9bb4u: goto label_2b9bb4;
        case 0x2b9bbcu: goto label_2b9bbc;
        default: break;
    }

    ctx->pc = 0x2b9ae0u;

    // 0x2b9ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b9ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b9ae4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b9ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b9ae8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b9ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b9aec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b9aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9af0: 0x12000032  beqz        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2B9AF0u;
    {
        const bool branch_taken_0x2b9af0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9af0) {
            ctx->pc = 0x2B9BBCu;
            goto label_2b9bbc;
        }
    }
    ctx->pc = 0x2B9AF8u;
    // 0x2b9af8: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2b9af8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2b9afc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2b9afcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2b9b00: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2b9b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b9b04: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b9b04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9b08: 0x24a53068  addiu       $a1, $a1, 0x3068
    ctx->pc = 0x2b9b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12392));
    // 0x2b9b0c: 0x24843061  addiu       $a0, $a0, 0x3061
    ctx->pc = 0x2b9b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12385));
label_2b9b10:
    // 0x2b9b10: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2b9b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b9b14: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2B9B14u;
    {
        const bool branch_taken_0x2b9b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9b14) {
            ctx->pc = 0x2B9B50u;
            goto label_2b9b50;
        }
    }
    ctx->pc = 0x2B9B1Cu;
    // 0x2b9b1c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b9b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b9b20: 0x202082b  sltu        $at, $s0, $v0
    ctx->pc = 0x2b9b20u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b9b24: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2B9B24u;
    {
        const bool branch_taken_0x2b9b24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9b24) {
            ctx->pc = 0x2B9B50u;
            goto label_2b9b50;
        }
    }
    ctx->pc = 0x2B9B2Cu;
    // 0x2b9b2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b9b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b9b30: 0x202082b  sltu        $at, $s0, $v0
    ctx->pc = 0x2b9b30u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b9b34: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B9B34u;
    {
        const bool branch_taken_0x2b9b34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9b34) {
            ctx->pc = 0x2B9B50u;
            goto label_2b9b50;
        }
    }
    ctx->pc = 0x2B9B3Cu;
    // 0x2b9b3c: 0x808200e0  lb          $v0, 0xE0($a0)
    ctx->pc = 0x2b9b3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x2b9b40: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B9B40u;
    {
        const bool branch_taken_0x2b9b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9b40) {
            ctx->pc = 0x2B9B98u;
            goto label_2b9b98;
        }
    }
    ctx->pc = 0x2B9B48u;
    // 0x2b9b48: 0x7363c  dsll32      $a2, $a3, 24
    ctx->pc = 0x2b9b48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2b9b4c: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x2b9b4cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
label_2b9b50:
    // 0x2b9b50: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2b9b50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2b9b54: 0x28e2001c  slti        $v0, $a3, 0x1C
    ctx->pc = 0x2b9b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b9b58: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2b9b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x2b9b5c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2B9B5Cu;
    {
        const bool branch_taken_0x2b9b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9B5Cu;
        // 0x2b9b60: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9b5c) {
            ctx->pc = 0x2B9B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9b10;
        }
    }
    ctx->pc = 0x2B9B64u;
    // 0x2b9b64: 0x6163c  dsll32      $v0, $a2, 24
    ctx->pc = 0x2b9b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2b9b68: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2b9b68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_2b9b6c:
    // 0x2b9b6c: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x2b9b6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2b9b70: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x2b9b70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x2b9b74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b9b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b9b78: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B9B78u;
    {
        const bool branch_taken_0x2b9b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b9b78) {
            ctx->pc = 0x2B9BA4u;
            goto label_2b9ba4;
        }
    }
    ctx->pc = 0x2B9B80u;
    // 0x2b9b80: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2B9B80u;
    SET_GPR_U32(ctx, 31, 0x2B9B88u);
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2B9B80u, 0x2B9B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9B88u;
label_2b9b88:
    // 0x2b9b88: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B9B88u;
    {
        const bool branch_taken_0x2b9b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9b88) {
            ctx->pc = 0x2B9BB4u;
            goto label_2b9bb4;
        }
    }
    ctx->pc = 0x2B9B90u;
    // 0x2b9b90: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B9B90u;
    {
        const bool branch_taken_0x2b9b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9B90u;
        // 0x2b9b94: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9b90) {
            ctx->pc = 0x2B9BC0u;
            goto label_2b9bc0;
        }
    }
    ctx->pc = 0x2B9B98u;
label_2b9b98:
    // 0x2b9b98: 0x7163c  dsll32      $v0, $a3, 24
    ctx->pc = 0x2b9b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2b9b9c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2B9B9Cu;
    {
        const bool branch_taken_0x2b9b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9B9Cu;
        // 0x2b9ba0: 0x2163f  dsra32      $v0, $v0, 24 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9b9c) {
            ctx->pc = 0x2B9B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9b6c;
        }
    }
    ctx->pc = 0x2B9BA4u;
label_2b9ba4:
    // 0x2b9ba4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2B9BA4u;
    SET_GPR_U32(ctx, 31, 0x2B9BACu);
    ctx->pc = 0x2B9BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9BA4u;
    // 0x2b9ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2B9BA4u, 0x2B9BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9BACu;
label_2b9bac:
    // 0x2b9bac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9BACu;
    {
        const bool branch_taken_0x2b9bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9bac) {
            ctx->pc = 0x2B9BBCu;
            goto label_2b9bbc;
        }
    }
    ctx->pc = 0x2B9BB4u;
label_2b9bb4:
    // 0x2b9bb4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2B9BB4u;
    SET_GPR_U32(ctx, 31, 0x2B9BBCu);
    ctx->pc = 0x2B9BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9BB4u;
    // 0x2b9bb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2B9BB4u, 0x2B9BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9BBCu;
label_2b9bbc:
    // 0x2b9bbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b9bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2b9bc0:
    // 0x2b9bc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b9bc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9BC4u;
        // 0x2b9bc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9BCCu;
    // 0x2b9bcc: 0x0  nop
    ctx->pc = 0x2b9bccu;
    // NOP
    ctx->pc = 0x2b9bd0u;
}
