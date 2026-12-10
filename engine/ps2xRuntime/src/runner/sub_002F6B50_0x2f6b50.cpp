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

// Function: sub_002F6B50
// Address: 0x2f6b50 - 0x2f6ca0
void sub_002F6B50_0x2f6b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6B50_0x2f6b50");
#endif

    switch (ctx->pc) {
        case 0x2f6b6cu: goto label_2f6b6c;
        case 0x2f6b94u: goto label_2f6b94;
        case 0x2f6ba0u: goto label_2f6ba0;
        case 0x2f6bacu: goto label_2f6bac;
        case 0x2f6bb8u: goto label_2f6bb8;
        case 0x2f6bc4u: goto label_2f6bc4;
        case 0x2f6bd0u: goto label_2f6bd0;
        case 0x2f6bdcu: goto label_2f6bdc;
        case 0x2f6be8u: goto label_2f6be8;
        case 0x2f6bf4u: goto label_2f6bf4;
        case 0x2f6c00u: goto label_2f6c00;
        case 0x2f6c0cu: goto label_2f6c0c;
        case 0x2f6c18u: goto label_2f6c18;
        case 0x2f6c24u: goto label_2f6c24;
        case 0x2f6c30u: goto label_2f6c30;
        case 0x2f6c3cu: goto label_2f6c3c;
        case 0x2f6c48u: goto label_2f6c48;
        case 0x2f6c54u: goto label_2f6c54;
        case 0x2f6c60u: goto label_2f6c60;
        case 0x2f6c6cu: goto label_2f6c6c;
        case 0x2f6c7cu: goto label_2f6c7c;
        default: break;
    }

    ctx->pc = 0x2f6b50u;

    // 0x2f6b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f6b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f6b54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f6b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f6b58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f6b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f6b5c: 0x10a00047  beqz        $a1, . + 4 + (0x47 << 2)
    ctx->pc = 0x2F6B5Cu;
    {
        const bool branch_taken_0x2f6b5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B5Cu;
        // 0x2f6b60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6b5c) {
            ctx->pc = 0x2F6C7Cu;
            goto label_2f6c7c;
        }
    }
    ctx->pc = 0x2F6B64u;
    // 0x2f6b64: 0xc09b118  jal         func_26C460
    ctx->pc = 0x2F6B64u;
    SET_GPR_U32(ctx, 31, 0x2F6B6Cu);
    ctx->pc = 0x2F6B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6B64u;
    // 0x2f6b68: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C460u, 0x2F6B64u, 0x2F6B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6B6Cu;
label_2f6b6c:
    // 0x2f6b6c: 0x2c41001f  sltiu       $at, $v0, 0x1F
    ctx->pc = 0x2f6b6cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x2f6b70: 0x1020003e  beqz        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x2F6B70u;
    {
        const bool branch_taken_0x2f6b70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6b70) {
            ctx->pc = 0x2F6C6Cu;
            goto label_2f6c6c;
        }
    }
    ctx->pc = 0x2F6B78u;
    // 0x2f6b78: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2f6b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2f6b7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f6b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f6b80: 0x246324e0  addiu       $v1, $v1, 0x24E0
    ctx->pc = 0x2f6b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9440));
    // 0x2f6b84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f6b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6b88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2f6b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f6b8c: 0x400008  jr          $v0
    ctx->pc = 0x2F6B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2F6B94u: goto label_2f6b94;
            case 0x2F6BA0u: goto label_2f6ba0;
            case 0x2F6BACu: goto label_2f6bac;
            case 0x2F6BB8u: goto label_2f6bb8;
            case 0x2F6BC4u: goto label_2f6bc4;
            case 0x2F6BD0u: goto label_2f6bd0;
            case 0x2F6BDCu: goto label_2f6bdc;
            case 0x2F6BE8u: goto label_2f6be8;
            case 0x2F6BF4u: goto label_2f6bf4;
            case 0x2F6C00u: goto label_2f6c00;
            case 0x2F6C0Cu: goto label_2f6c0c;
            case 0x2F6C18u: goto label_2f6c18;
            case 0x2F6C24u: goto label_2f6c24;
            case 0x2F6C30u: goto label_2f6c30;
            case 0x2F6C3Cu: goto label_2f6c3c;
            case 0x2F6C48u: goto label_2f6c48;
            case 0x2F6C54u: goto label_2f6c54;
            case 0x2F6C60u: goto label_2f6c60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6B8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2F6B94u;
label_2f6b94:
    // 0x2f6b94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f6b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f6b98: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2F6B98u;
    {
        const bool branch_taken_0x2f6b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B98u;
        // 0x2f6b9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6b98) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6BA0u;
label_2f6ba0:
    // 0x2f6ba0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f6ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f6ba4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2F6BA4u;
    {
        const bool branch_taken_0x2f6ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BA4u;
        // 0x2f6ba8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6ba4) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6BACu;
label_2f6bac:
    // 0x2f6bac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2f6bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f6bb0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2F6BB0u;
    {
        const bool branch_taken_0x2f6bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BB0u;
        // 0x2f6bb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6bb0) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6BB8u;
label_2f6bb8:
    // 0x2f6bb8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2f6bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2f6bbc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2F6BBCu;
    {
        const bool branch_taken_0x2f6bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BBCu;
        // 0x2f6bc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6bbc) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6BC4u;
label_2f6bc4:
    // 0x2f6bc4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2f6bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2f6bc8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2F6BC8u;
    {
        const bool branch_taken_0x2f6bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BC8u;
        // 0x2f6bcc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6bc8) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6BD0u;
label_2f6bd0:
    // 0x2f6bd0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2f6bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f6bd4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2F6BD4u;
    {
        const bool branch_taken_0x2f6bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BD4u;
        // 0x2f6bd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6bd4) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6BDCu;
label_2f6bdc:
    // 0x2f6bdc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2f6bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f6be0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2F6BE0u;
    {
        const bool branch_taken_0x2f6be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BE0u;
        // 0x2f6be4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6be0) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6BE8u;
label_2f6be8:
    // 0x2f6be8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2f6be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2f6bec: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2F6BECu;
    {
        const bool branch_taken_0x2f6bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BECu;
        // 0x2f6bf0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6bec) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6BF4u;
label_2f6bf4:
    // 0x2f6bf4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2f6bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f6bf8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2F6BF8u;
    {
        const bool branch_taken_0x2f6bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BF8u;
        // 0x2f6bfc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6bf8) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6C00u;
label_2f6c00:
    // 0x2f6c00: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2f6c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2f6c04: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2F6C04u;
    {
        const bool branch_taken_0x2f6c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C04u;
        // 0x2f6c08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c04) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6C0Cu;
label_2f6c0c:
    // 0x2f6c0c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2f6c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2f6c10: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2F6C10u;
    {
        const bool branch_taken_0x2f6c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C10u;
        // 0x2f6c14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c10) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6C18u;
label_2f6c18:
    // 0x2f6c18: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2f6c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2f6c1c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2F6C1Cu;
    {
        const bool branch_taken_0x2f6c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C1Cu;
        // 0x2f6c20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c1c) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6C24u;
label_2f6c24:
    // 0x2f6c24: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2f6c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2f6c28: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2F6C28u;
    {
        const bool branch_taken_0x2f6c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C28u;
        // 0x2f6c2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c28) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6C30u;
label_2f6c30:
    // 0x2f6c30: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2f6c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2f6c34: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2F6C34u;
    {
        const bool branch_taken_0x2f6c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C34u;
        // 0x2f6c38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c34) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6C3Cu;
label_2f6c3c:
    // 0x2f6c3c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2f6c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2f6c40: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2F6C40u;
    {
        const bool branch_taken_0x2f6c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C40u;
        // 0x2f6c44: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c40) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6C48u;
label_2f6c48:
    // 0x2f6c48: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2f6c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2f6c4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2F6C4Cu;
    {
        const bool branch_taken_0x2f6c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C4Cu;
        // 0x2f6c50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c4c) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6C54u;
label_2f6c54:
    // 0x2f6c54: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2f6c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2f6c58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2F6C58u;
    {
        const bool branch_taken_0x2f6c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C58u;
        // 0x2f6c5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c58) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6C60u;
label_2f6c60:
    // 0x2f6c60: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x2f6c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2f6c64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F6C64u;
    {
        const bool branch_taken_0x2f6c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C64u;
        // 0x2f6c68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c64) {
            ctx->pc = 0x2F6C74u;
            goto label_2f6c74;
        }
    }
    ctx->pc = 0x2F6C6Cu;
label_2f6c6c:
    // 0x2f6c6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f6c70: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f6c70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f6c74:
    // 0x2f6c74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6C74u;
    {
        const bool branch_taken_0x2f6c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C74u;
        // 0x2f6c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c74) {
            ctx->pc = 0x2F6C88u;
            goto label_2f6c88;
        }
    }
    ctx->pc = 0x2F6C7Cu;
label_2f6c7c:
    // 0x2f6c7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f6c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f6c80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f6c80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6c84: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f6c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f6c88:
    // 0x2f6c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f6c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6c8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f6c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f6c90: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C90u;
        // 0x2f6c94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6C98u;
    // 0x2f6c98: 0x0  nop
    ctx->pc = 0x2f6c98u;
    // NOP
    // 0x2f6c9c: 0x0  nop
    ctx->pc = 0x2f6c9cu;
    // NOP
    ctx->pc = 0x2f6ca0u;
}
