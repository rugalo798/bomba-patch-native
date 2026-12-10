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

// Function: sub_00140BD0
// Address: 0x140bd0 - 0x140d80
void sub_00140BD0_0x140bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140BD0_0x140bd0");
#endif

    switch (ctx->pc) {
        case 0x140c04u: goto label_140c04;
        case 0x140c20u: goto label_140c20;
        case 0x140c50u: goto label_140c50;
        case 0x140c70u: goto label_140c70;
        case 0x140c8cu: goto label_140c8c;
        case 0x140c94u: goto label_140c94;
        case 0x140ca4u: goto label_140ca4;
        case 0x140cacu: goto label_140cac;
        case 0x140cb8u: goto label_140cb8;
        case 0x140cc0u: goto label_140cc0;
        case 0x140cccu: goto label_140ccc;
        case 0x140cd4u: goto label_140cd4;
        case 0x140cdcu: goto label_140cdc;
        case 0x140d28u: goto label_140d28;
        case 0x140d30u: goto label_140d30;
        case 0x140d3cu: goto label_140d3c;
        case 0x140d44u: goto label_140d44;
        case 0x140d50u: goto label_140d50;
        case 0x140d58u: goto label_140d58;
        default: break;
    }

    ctx->pc = 0x140bd0u;

    // 0x140bd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x140bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x140bd4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x140bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x140bd8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x140bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x140bdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x140bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x140be0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x140be0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140be4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x140be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x140be8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x140bec: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x140becu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x140bf0: 0x12400028  beqz        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x140BF0u;
    {
        const bool branch_taken_0x140bf0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x140BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BF0u;
        // 0x140bf4: 0x3250007f  andi        $s0, $s2, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x140bf0) {
            ctx->pc = 0x140C94u;
            goto label_140c94;
        }
    }
    ctx->pc = 0x140BF8u;
    // 0x140bf8: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x140bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140bfc: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x140BFCu;
    {
        const bool branch_taken_0x140bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140bfc) {
            ctx->pc = 0x140CACu;
            goto label_140cac;
        }
    }
    ctx->pc = 0x140C04u;
label_140c04:
    // 0x140c04: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140c08: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x140c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x140c0c: 0x24427304  addiu       $v0, $v0, 0x7304
    ctx->pc = 0x140c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29444));
    // 0x140c10: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x140c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140c14: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x140c14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140c18: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x140C18u;
    {
        const bool branch_taken_0x140c18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x140C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C18u;
        // 0x140c1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140c18) {
            ctx->pc = 0x140C60u;
            goto label_140c60;
        }
    }
    ctx->pc = 0x140C20u;
label_140c20:
    // 0x140c20: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x140c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x140c24: 0x5452000a  bnel        $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x140C24u;
    {
        const bool branch_taken_0x140c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x140c24) {
            ctx->pc = 0x140C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140C24u;
            // 0x140c28: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140C50u;
            goto label_140c50;
        }
    }
    ctx->pc = 0x140C2Cu;
    // 0x140c2c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x140C2Cu;
    {
        const bool branch_taken_0x140c2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x140c2c) {
            ctx->pc = 0x140C48u;
            goto label_140c48;
        }
    }
    ctx->pc = 0x140C34u;
    // 0x140c34: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x140c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x140c38: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x140c38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x140c3c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x140c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140c40: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x140c40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x140c44: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x140c44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_140c48:
    // 0x140c48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x140C48u;
    {
        const bool branch_taken_0x140c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C48u;
        // 0x140c4c: 0x8cb10008  lw          $s1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140c48) {
            ctx->pc = 0x140C64u;
            goto label_140c64;
        }
    }
    ctx->pc = 0x140C50u;
label_140c50:
    // 0x140c50: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x140c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x140c54: 0x14a0fff2  bnez        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x140C54u;
    {
        const bool branch_taken_0x140c54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x140c54) {
            ctx->pc = 0x140C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140c20;
        }
    }
    ctx->pc = 0x140C5Cu;
    // 0x140c5c: 0x0  nop
    ctx->pc = 0x140c5cu;
    // NOP
label_140c60:
    // 0x140c60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x140c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140c64:
    // 0x140c64: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x140c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140c68: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x140C68u;
    {
        const bool branch_taken_0x140c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140c68) {
            ctx->pc = 0x140CC0u;
            goto label_140cc0;
        }
    }
    ctx->pc = 0x140C70u;
label_140c70:
    // 0x140c70: 0x52200018  beql        $s1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x140C70u;
    {
        const bool branch_taken_0x140c70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x140c70) {
            ctx->pc = 0x140C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140C70u;
            // 0x140c74: 0x8f828054  lw          $v0, -0x7FAC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140CD4u;
            goto label_140cd4;
        }
    }
    ctx->pc = 0x140C78u;
    // 0x140c78: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x140c78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x140c7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x140c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140c80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x140c80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140c84: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x140C84u;
    SET_GPR_U32(ctx, 31, 0x140C8Cu);
    ctx->pc = 0x140C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140C84u;
    // 0x140c88: 0x24848b30  addiu       $a0, $a0, -0x74D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x140C84u, 0x140C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140C8Cu;
label_140c8c:
    // 0x140c8c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x140C8Cu;
    {
        const bool branch_taken_0x140c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C8Cu;
        // 0x140c90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140c8c) {
            ctx->pc = 0x140D58u;
            goto label_140d58;
        }
    }
    ctx->pc = 0x140C94u;
label_140c94:
    // 0x140c94: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x140c94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x140c98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x140c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140c9c: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x140C9Cu;
    SET_GPR_U32(ctx, 31, 0x140CA4u);
    ctx->pc = 0x140CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140C9Cu;
    // 0x140ca0: 0x24848b60  addiu       $a0, $a0, -0x74A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x140C9Cu, 0x140CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140CA4u;
label_140ca4:
    // 0x140ca4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x140CA4u;
    {
        const bool branch_taken_0x140ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140CA4u;
        // 0x140ca8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140ca4) {
            ctx->pc = 0x140D58u;
            goto label_140d58;
        }
    }
    ctx->pc = 0x140CACu;
label_140cac:
    // 0x140cac: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140cb0: 0xc049884  jal         func_126210
    ctx->pc = 0x140CB0u;
    SET_GPR_U32(ctx, 31, 0x140CB8u);
    ctx->pc = 0x140CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140CB0u;
    // 0x140cb4: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x140CB0u, 0x140CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140CB8u;
label_140cb8:
    // 0x140cb8: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x140CB8u;
    {
        const bool branch_taken_0x140cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140cb8) {
            ctx->pc = 0x140C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140c04;
        }
    }
    ctx->pc = 0x140CC0u;
label_140cc0:
    // 0x140cc0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140cc4: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x140CC4u;
    SET_GPR_U32(ctx, 31, 0x140CCCu);
    ctx->pc = 0x140CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140CC4u;
    // 0x140cc8: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x140CC4u, 0x140CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140CCCu;
label_140ccc:
    // 0x140ccc: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x140CCCu;
    {
        const bool branch_taken_0x140ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ccc) {
            ctx->pc = 0x140C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140c70;
        }
    }
    ctx->pc = 0x140CD4u;
label_140cd4:
    // 0x140cd4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x140CD4u;
    {
        const bool branch_taken_0x140cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140cd4) {
            ctx->pc = 0x140D30u;
            goto label_140d30;
        }
    }
    ctx->pc = 0x140CDCu;
label_140cdc:
    // 0x140cdc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140ce0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x140ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x140ce4: 0x8c457300  lw          $a1, 0x7300($v0)
    ctx->pc = 0x140ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4E7300u));
    // 0x140ce8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x140ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x140cec: 0x24637304  addiu       $v1, $v1, 0x7304
    ctx->pc = 0x140cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29444));
    // 0x140cf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140cf4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x140cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x140cf8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140cfc: 0xac447300  sw          $a0, 0x7300($v0)
    ctx->pc = 0x140cfcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4E7300u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E7300u, _value); } while (0);
    // 0x140d00: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x140d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140d04: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x140d04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x140d08: 0xacb20004  sw          $s2, 0x4($a1)
    ctx->pc = 0x140d08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 18));
    // 0x140d0c: 0xacb30008  sw          $s3, 0x8($a1)
    ctx->pc = 0x140d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 19));
    // 0x140d10: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x140d10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x140d14: 0xa660003c  sh          $zero, 0x3C($s3)
    ctx->pc = 0x140d14u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x140d18: 0xa660003e  sh          $zero, 0x3E($s3)
    ctx->pc = 0x140d18u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 62), (uint16_t)GPR_U32(ctx, 0));
    // 0x140d1c: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x140d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140d20: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x140D20u;
    {
        const bool branch_taken_0x140d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140d20) {
            ctx->pc = 0x140D44u;
            goto label_140d44;
        }
    }
    ctx->pc = 0x140D28u;
label_140d28:
    // 0x140d28: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x140D28u;
    {
        const bool branch_taken_0x140d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D28u;
        // 0x140d2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140d28) {
            ctx->pc = 0x140D58u;
            goto label_140d58;
        }
    }
    ctx->pc = 0x140D30u;
label_140d30:
    // 0x140d30: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140d34: 0xc049884  jal         func_126210
    ctx->pc = 0x140D34u;
    SET_GPR_U32(ctx, 31, 0x140D3Cu);
    ctx->pc = 0x140D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140D34u;
    // 0x140d38: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x140D34u, 0x140D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140D3Cu;
label_140d3c:
    // 0x140d3c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x140D3Cu;
    {
        const bool branch_taken_0x140d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140d3c) {
            ctx->pc = 0x140CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140cdc;
        }
    }
    ctx->pc = 0x140D44u;
label_140d44:
    // 0x140d44: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140d48: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x140D48u;
    SET_GPR_U32(ctx, 31, 0x140D50u);
    ctx->pc = 0x140D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140D48u;
    // 0x140d4c: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x140D48u, 0x140D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140D50u;
label_140d50:
    // 0x140d50: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x140D50u;
    {
        const bool branch_taken_0x140d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140d50) {
            ctx->pc = 0x140D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140d28;
        }
    }
    ctx->pc = 0x140D58u;
label_140d58:
    // 0x140d58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x140d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x140d5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x140d5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x140d60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x140d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x140d64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x140d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140d68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x140d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x140D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D6Cu;
        // 0x140d70: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140D74u;
    // 0x140d74: 0x0  nop
    ctx->pc = 0x140d74u;
    // NOP
    // 0x140d78: 0x0  nop
    ctx->pc = 0x140d78u;
    // NOP
    // 0x140d7c: 0x0  nop
    ctx->pc = 0x140d7cu;
    // NOP
    ctx->pc = 0x140d80u;
}
