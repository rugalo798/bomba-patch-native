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

// Function: sub_001A6BA0
// Address: 0x1a6ba0 - 0x1a6ce0
void sub_001A6BA0_0x1a6ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6BA0_0x1a6ba0");
#endif

    switch (ctx->pc) {
        case 0x1a6bc8u: goto label_1a6bc8;
        case 0x1a6bd8u: goto label_1a6bd8;
        case 0x1a6be4u: goto label_1a6be4;
        case 0x1a6bf4u: goto label_1a6bf4;
        case 0x1a6c00u: goto label_1a6c00;
        case 0x1a6c08u: goto label_1a6c08;
        case 0x1a6c14u: goto label_1a6c14;
        case 0x1a6c30u: goto label_1a6c30;
        case 0x1a6c3cu: goto label_1a6c3c;
        case 0x1a6c58u: goto label_1a6c58;
        case 0x1a6c64u: goto label_1a6c64;
        case 0x1a6c80u: goto label_1a6c80;
        case 0x1a6c8cu: goto label_1a6c8c;
        case 0x1a6ca8u: goto label_1a6ca8;
        case 0x1a6cb4u: goto label_1a6cb4;
        case 0x1a6cd0u: goto label_1a6cd0;
        default: break;
    }

    ctx->pc = 0x1a6ba0u;

    // 0x1a6ba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a6ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a6ba4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a6ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a6ba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a6ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a6bac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a6bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a6bb0: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1a6bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a6bb4: 0x82030004  lb          $v1, 0x4($s0)
    ctx->pc = 0x1a6bb4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a6bb8: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1a6bb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a6bbc: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A6BBCu;
    {
        const bool branch_taken_0x1a6bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BBCu;
        // 0x1a6bc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6bbc) {
            ctx->pc = 0x1A6C08u;
            goto label_1a6c08;
        }
    }
    ctx->pc = 0x1A6BC4u;
    // 0x1a6bc4: 0x82040007  lb          $a0, 0x7($s0)
    ctx->pc = 0x1a6bc4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
label_1a6bc8:
    // 0x1a6bc8: 0x4182a  slt         $v1, $zero, $a0
    ctx->pc = 0x1a6bc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a6bcc: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A6BCCu;
    {
        const bool branch_taken_0x1a6bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BCCu;
        // 0x1a6bd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6bcc) {
            ctx->pc = 0x1A6C30u;
            goto label_1a6c30;
        }
    }
    ctx->pc = 0x1A6BD4u;
    // 0x1a6bd4: 0x4182a  slt         $v1, $zero, $a0
    ctx->pc = 0x1a6bd4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_1a6bd8:
    // 0x1a6bd8: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1A6BD8u;
    {
        const bool branch_taken_0x1a6bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BD8u;
        // 0x1a6bdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6bd8) {
            ctx->pc = 0x1A6C58u;
            goto label_1a6c58;
        }
    }
    ctx->pc = 0x1A6BE0u;
    // 0x1a6be0: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x1a6be0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_1a6be4:
    // 0x1a6be4: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1a6be4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a6be8: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A6BE8u;
    {
        const bool branch_taken_0x1a6be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BE8u;
        // 0x1a6bec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6be8) {
            ctx->pc = 0x1A6C80u;
            goto label_1a6c80;
        }
    }
    ctx->pc = 0x1A6BF0u;
    // 0x1a6bf0: 0x82030006  lb          $v1, 0x6($s0)
    ctx->pc = 0x1a6bf0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
label_1a6bf4:
    // 0x1a6bf4: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1a6bf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a6bf8: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1A6BF8u;
    {
        const bool branch_taken_0x1a6bf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BF8u;
        // 0x1a6bfc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6bf8) {
            ctx->pc = 0x1A6CA8u;
            goto label_1a6ca8;
        }
    }
    ctx->pc = 0x1A6C00u;
label_1a6c00:
    // 0x1a6c00: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1A6C00u;
    {
        const bool branch_taken_0x1a6c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C00u;
        // 0x1a6c04: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6c00) {
            ctx->pc = 0x1A6CD0u;
            goto label_1a6cd0;
        }
    }
    ctx->pc = 0x1A6C08u;
label_1a6c08:
    // 0x1a6c08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c0c: 0xc05dc9c  jal         func_177270
    ctx->pc = 0x1A6C0Cu;
    SET_GPR_U32(ctx, 31, 0x1A6C14u);
    ctx->pc = 0x1A6C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6C0Cu;
    // 0x1a6c10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177270u, 0x1A6C0Cu, 0x1A6C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6C14u;
label_1a6c14:
    // 0x1a6c14: 0x82030004  lb          $v1, 0x4($s0)
    ctx->pc = 0x1a6c14u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a6c18: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a6c18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a6c1c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1a6c1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a6c20: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A6C20u;
    {
        const bool branch_taken_0x1a6c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6c20) {
            ctx->pc = 0x1A6C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6c08;
        }
    }
    ctx->pc = 0x1A6C28u;
    // 0x1a6c28: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1A6C28u;
    {
        const bool branch_taken_0x1a6c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C28u;
        // 0x1a6c2c: 0x82040007  lb          $a0, 0x7($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6c28) {
            ctx->pc = 0x1A6BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6bc8;
        }
    }
    ctx->pc = 0x1A6C30u;
label_1a6c30:
    // 0x1a6c30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c34: 0xc05dcd8  jal         func_177360
    ctx->pc = 0x1A6C34u;
    SET_GPR_U32(ctx, 31, 0x1A6C3Cu);
    ctx->pc = 0x1A6C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6C34u;
    // 0x1a6c38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177360u, 0x1A6C34u, 0x1A6C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6C3Cu;
label_1a6c3c:
    // 0x1a6c3c: 0x82040007  lb          $a0, 0x7($s0)
    ctx->pc = 0x1a6c3cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x1a6c40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a6c40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a6c44: 0x224182a  slt         $v1, $s1, $a0
    ctx->pc = 0x1a6c44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a6c48: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A6C48u;
    {
        const bool branch_taken_0x1a6c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6c48) {
            ctx->pc = 0x1A6C30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6c30;
        }
    }
    ctx->pc = 0x1A6C50u;
    // 0x1a6c50: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1A6C50u;
    {
        const bool branch_taken_0x1a6c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C50u;
        // 0x1a6c54: 0x4182a  slt         $v1, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6c50) {
            ctx->pc = 0x1A6BD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6bd8;
        }
    }
    ctx->pc = 0x1A6C58u;
label_1a6c58:
    // 0x1a6c58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c5c: 0xc05dcc8  jal         func_177320
    ctx->pc = 0x1A6C5Cu;
    SET_GPR_U32(ctx, 31, 0x1A6C64u);
    ctx->pc = 0x1A6C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6C5Cu;
    // 0x1a6c60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177320u, 0x1A6C5Cu, 0x1A6C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6C64u;
label_1a6c64:
    // 0x1a6c64: 0x82030007  lb          $v1, 0x7($s0)
    ctx->pc = 0x1a6c64u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x1a6c68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a6c68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a6c6c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1a6c6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a6c70: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A6C70u;
    {
        const bool branch_taken_0x1a6c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6c70) {
            ctx->pc = 0x1A6C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6c58;
        }
    }
    ctx->pc = 0x1A6C78u;
    // 0x1a6c78: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1A6C78u;
    {
        const bool branch_taken_0x1a6c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C78u;
        // 0x1a6c7c: 0x82030005  lb          $v1, 0x5($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6c78) {
            ctx->pc = 0x1A6BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6be4;
        }
    }
    ctx->pc = 0x1A6C80u;
label_1a6c80:
    // 0x1a6c80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6c84: 0xc05e134  jal         func_1784D0
    ctx->pc = 0x1A6C84u;
    SET_GPR_U32(ctx, 31, 0x1A6C8Cu);
    ctx->pc = 0x1A6C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6C84u;
    // 0x1a6c88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1784D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1784D0u, 0x1A6C84u, 0x1A6C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6C8Cu;
label_1a6c8c:
    // 0x1a6c8c: 0x82030005  lb          $v1, 0x5($s0)
    ctx->pc = 0x1a6c8cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1a6c90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a6c90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a6c94: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1a6c94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a6c98: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A6C98u;
    {
        const bool branch_taken_0x1a6c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6c98) {
            ctx->pc = 0x1A6C80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6c80;
        }
    }
    ctx->pc = 0x1A6CA0u;
    // 0x1a6ca0: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1A6CA0u;
    {
        const bool branch_taken_0x1a6ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CA0u;
        // 0x1a6ca4: 0x82030006  lb          $v1, 0x6($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ca0) {
            ctx->pc = 0x1A6BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6bf4;
        }
    }
    ctx->pc = 0x1A6CA8u;
label_1a6ca8:
    // 0x1a6ca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6cac: 0xc05dd18  jal         func_177460
    ctx->pc = 0x1A6CACu;
    SET_GPR_U32(ctx, 31, 0x1A6CB4u);
    ctx->pc = 0x1A6CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6CACu;
    // 0x1a6cb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177460u, 0x1A6CACu, 0x1A6CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6CB4u;
label_1a6cb4:
    // 0x1a6cb4: 0x82030006  lb          $v1, 0x6($s0)
    ctx->pc = 0x1a6cb4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1a6cb8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a6cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a6cbc: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1a6cbcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a6cc0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A6CC0u;
    {
        const bool branch_taken_0x1a6cc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6cc0) {
            ctx->pc = 0x1A6CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6ca8;
        }
    }
    ctx->pc = 0x1A6CC8u;
    // 0x1a6cc8: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x1A6CC8u;
    {
        const bool branch_taken_0x1a6cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6cc8) {
            ctx->pc = 0x1A6C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6c00;
        }
    }
    ctx->pc = 0x1A6CD0u;
label_1a6cd0:
    // 0x1a6cd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a6cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6cd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a6cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CD8u;
        // 0x1a6cdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6CE0u;
}
