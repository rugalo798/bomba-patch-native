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

// Function: sub_001D3AE0
// Address: 0x1d3ae0 - 0x1d3bc0
void sub_001D3AE0_0x1d3ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3AE0_0x1d3ae0");
#endif

    switch (ctx->pc) {
        case 0x1d3b04u: goto label_1d3b04;
        case 0x1d3b38u: goto label_1d3b38;
        case 0x1d3b54u: goto label_1d3b54;
        case 0x1d3b5cu: goto label_1d3b5c;
        case 0x1d3b7cu: goto label_1d3b7c;
        case 0x1d3b90u: goto label_1d3b90;
        case 0x1d3b98u: goto label_1d3b98;
        case 0x1d3ba0u: goto label_1d3ba0;
        case 0x1d3ba8u: goto label_1d3ba8;
        default: break;
    }

    ctx->pc = 0x1d3ae0u;

    // 0x1d3ae0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d3ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d3ae4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d3ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d3ae8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d3ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d3aec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d3aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d3af0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d3af0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3af4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d3af8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1d3af8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3afc: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D3AFCu;
    SET_GPR_U32(ctx, 31, 0x1D3B04u);
    ctx->pc = 0x1D3B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3AFCu;
    // 0x1d3b00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D3AFCu, 0x1D3B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B04u;
label_1d3b04:
    // 0x1d3b04: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3B04u;
    {
        const bool branch_taken_0x1d3b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3b04) {
            ctx->pc = 0x1D3B10u;
            goto label_1d3b10;
        }
    }
    ctx->pc = 0x1D3B0Cu;
    // 0x1d3b0c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d3b0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d3b10:
    // 0x1d3b10: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3b14: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x1d3b14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d3b18: 0x8c63a898  lw          $v1, -0x5768($v1)
    ctx->pc = 0x1d3b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944920)));
    // 0x1d3b1c: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D3B1Cu;
    {
        const bool branch_taken_0x1d3b1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B1Cu;
        // 0x1d3b20: 0x648021  addu        $s0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b1c) {
            ctx->pc = 0x1D3BA8u;
            goto label_1d3ba8;
        }
    }
    ctx->pc = 0x1D3B24u;
    // 0x1d3b24: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1d3b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d3b28: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3B28u;
    {
        const bool branch_taken_0x1d3b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3b28) {
            ctx->pc = 0x1D3B38u;
            goto label_1d3b38;
        }
    }
    ctx->pc = 0x1D3B30u;
    // 0x1d3b30: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1D3B30u;
    {
        const bool branch_taken_0x1d3b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B30u;
        // 0x1d3b34: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b30) {
            ctx->pc = 0x1D3BACu;
            goto label_1d3bac;
        }
    }
    ctx->pc = 0x1D3B38u;
label_1d3b38:
    // 0x1d3b38: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d3b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d3b3c: 0x8c63a894  lw          $v1, -0x576C($v1)
    ctx->pc = 0x1d3b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A894u));
    // 0x1d3b40: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D3B40u;
    {
        const bool branch_taken_0x1d3b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3b40) {
            ctx->pc = 0x1D3BA8u;
            goto label_1d3ba8;
        }
    }
    ctx->pc = 0x1D3B48u;
    // 0x1d3b48: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D3B48u;
    {
        const bool branch_taken_0x1d3b48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3b48) {
            ctx->pc = 0x1D3B98u;
            goto label_1d3b98;
        }
    }
    ctx->pc = 0x1D3B50u;
    // 0x1d3b50: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1d3b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1d3b54:
    // 0x1d3b54: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1D3B54u;
    SET_GPR_U32(ctx, 31, 0x1D3B5Cu);
    ctx->pc = 0x1D3B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B54u;
    // 0x1d3b58: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1D3B54u, 0x1D3B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B5Cu;
label_1d3b5c:
    // 0x1d3b5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d3b5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b60: 0x9e260004  lwu         $a2, 0x4($s1)
    ctx->pc = 0x1d3b60u;
    SET_GPR_ZE32(ctx, 6, READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1d3b64: 0x9e220008  lwu         $v0, 0x8($s1)
    ctx->pc = 0x1d3b64u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d3b68: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x1d3b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1d3b6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d3b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b70: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x1d3b70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1d3b74: 0xc051864  jal         func_146190
    ctx->pc = 0x1D3B74u;
    SET_GPR_U32(ctx, 31, 0x1D3B7Cu);
    ctx->pc = 0x1D3B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B74u;
    // 0x1d3b78: 0xffa20048  sd          $v0, 0x48($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146190u, 0x1D3B74u, 0x1D3B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B7Cu;
label_1d3b7c:
    // 0x1d3b7c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d3b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d3b80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d3b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d3b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b88: 0xc0750b8  jal         func_1D42E0
    ctx->pc = 0x1D3B88u;
    SET_GPR_U32(ctx, 31, 0x1D3B90u);
    ctx->pc = 0x1D3B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B88u;
    // 0x1d3b8c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D42E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D42E0u, 0x1D3B88u, 0x1D3B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B90u;
label_1d3b90:
    // 0x1d3b90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3B90u;
    {
        const bool branch_taken_0x1d3b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3b90) {
            ctx->pc = 0x1D3BA8u;
            goto label_1d3ba8;
        }
    }
    ctx->pc = 0x1D3B98u;
label_1d3b98:
    // 0x1d3b98: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D3B98u;
    SET_GPR_U32(ctx, 31, 0x1D3BA0u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D3B98u, 0x1D3BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3BA0u;
label_1d3ba0:
    // 0x1d3ba0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D3BA0u;
    {
        const bool branch_taken_0x1d3ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BA0u;
        // 0x1d3ba4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ba0) {
            ctx->pc = 0x1D3B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3b54;
        }
    }
    ctx->pc = 0x1D3BA8u;
label_1d3ba8:
    // 0x1d3ba8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d3ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d3bac:
    // 0x1d3bac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d3bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d3bb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d3bb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3bb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BB8u;
        // 0x1d3bbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3BC0u;
}
