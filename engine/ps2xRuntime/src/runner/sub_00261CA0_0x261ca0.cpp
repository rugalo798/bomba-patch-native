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

// Function: sub_00261CA0
// Address: 0x261ca0 - 0x261df0
void sub_00261CA0_0x261ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261CA0_0x261ca0");
#endif

    switch (ctx->pc) {
        case 0x261cb0u: goto label_261cb0;
        case 0x261cd0u: goto label_261cd0;
        case 0x261ce0u: goto label_261ce0;
        case 0x261cf0u: goto label_261cf0;
        case 0x261d00u: goto label_261d00;
        case 0x261d10u: goto label_261d10;
        case 0x261d20u: goto label_261d20;
        case 0x261d2cu: goto label_261d2c;
        case 0x261d34u: goto label_261d34;
        case 0x261d44u: goto label_261d44;
        case 0x261d58u: goto label_261d58;
        case 0x261d64u: goto label_261d64;
        case 0x261d6cu: goto label_261d6c;
        case 0x261d80u: goto label_261d80;
        case 0x261d8cu: goto label_261d8c;
        case 0x261d94u: goto label_261d94;
        case 0x261da4u: goto label_261da4;
        case 0x261db0u: goto label_261db0;
        case 0x261db8u: goto label_261db8;
        case 0x261dccu: goto label_261dcc;
        case 0x261dd8u: goto label_261dd8;
        case 0x261de0u: goto label_261de0;
        default: break;
    }

    ctx->pc = 0x261ca0u;

    // 0x261ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x261ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x261ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x261ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x261ca8: 0xc09877c  jal         func_261DF0
    ctx->pc = 0x261CA8u;
    SET_GPR_U32(ctx, 31, 0x261CB0u);
    ctx->pc = 0x261DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261DF0u, 0x261CA8u, 0x261CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CB0u;
label_261cb0:
    // 0x261cb0: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x261CB0u;
    {
        const bool branch_taken_0x261cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261cb0) {
            ctx->pc = 0x261D34u;
            goto label_261d34;
        }
    }
    ctx->pc = 0x261CB8u;
    // 0x261cb8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x261cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x261cbc: 0x8c63d200  lw          $v1, -0x2E00($v1)
    ctx->pc = 0x261cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56D200u));
    // 0x261cc0: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x261CC0u;
    {
        const bool branch_taken_0x261cc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x261cc0) {
            ctx->pc = 0x261D34u;
            goto label_261d34;
        }
    }
    ctx->pc = 0x261CC8u;
    // 0x261cc8: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x261CC8u;
    SET_GPR_U32(ctx, 31, 0x261CD0u);
    ctx->pc = 0x261CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261CC8u;
    // 0x261ccc: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x261CC8u, 0x261CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CD0u;
label_261cd0:
    // 0x261cd0: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x261CD0u;
    {
        const bool branch_taken_0x261cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261cd0) {
            ctx->pc = 0x261D44u;
            goto label_261d44;
        }
    }
    ctx->pc = 0x261CD8u;
    // 0x261cd8: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x261CD8u;
    SET_GPR_U32(ctx, 31, 0x261CE0u);
    ctx->pc = 0x261CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261CD8u;
    // 0x261cdc: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x261CD8u, 0x261CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CE0u;
label_261ce0:
    // 0x261ce0: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x261CE0u;
    {
        const bool branch_taken_0x261ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261ce0) {
            ctx->pc = 0x261D6Cu;
            goto label_261d6c;
        }
    }
    ctx->pc = 0x261CE8u;
    // 0x261ce8: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x261CE8u;
    SET_GPR_U32(ctx, 31, 0x261CF0u);
    ctx->pc = 0x261CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261CE8u;
    // 0x261cec: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x261CE8u, 0x261CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CF0u;
label_261cf0:
    // 0x261cf0: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x261CF0u;
    {
        const bool branch_taken_0x261cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261cf0) {
            ctx->pc = 0x261D94u;
            goto label_261d94;
        }
    }
    ctx->pc = 0x261CF8u;
    // 0x261cf8: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x261CF8u;
    SET_GPR_U32(ctx, 31, 0x261D00u);
    ctx->pc = 0x261CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261CF8u;
    // 0x261cfc: 0x24040026  addiu       $a0, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x261CF8u, 0x261D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D00u;
label_261d00:
    // 0x261d00: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x261D00u;
    {
        const bool branch_taken_0x261d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261d00) {
            ctx->pc = 0x261DB8u;
            goto label_261db8;
        }
    }
    ctx->pc = 0x261D08u;
    // 0x261d08: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x261D08u;
    SET_GPR_U32(ctx, 31, 0x261D10u);
    ctx->pc = 0x261D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D08u;
    // 0x261d0c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x261D08u, 0x261D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D10u;
label_261d10:
    // 0x261d10: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x261D10u;
    {
        const bool branch_taken_0x261d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261d10) {
            ctx->pc = 0x261DE0u;
            goto label_261de0;
        }
    }
    ctx->pc = 0x261D18u;
    // 0x261d18: 0xc0998bc  jal         func_2662F0
    ctx->pc = 0x261D18u;
    SET_GPR_U32(ctx, 31, 0x261D20u);
    ctx->pc = 0x261D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D18u;
    // 0x261d1c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2662F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2662F0u, 0x261D18u, 0x261D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D20u;
label_261d20:
    // 0x261d20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x261d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261d24: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x261D24u;
    SET_GPR_U32(ctx, 31, 0x261D2Cu);
    ctx->pc = 0x261D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D24u;
    // 0x261d28: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x261D24u, 0x261D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D2Cu;
label_261d2c:
    // 0x261d2c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x261D2Cu;
    {
        const bool branch_taken_0x261d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D2Cu;
        // 0x261d30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261d2c) {
            ctx->pc = 0x261DE4u;
            goto label_261de4;
        }
    }
    ctx->pc = 0x261D34u;
label_261d34:
    // 0x261d34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x261d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261d38: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x261d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x261d3c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x261D3Cu;
    {
        const bool branch_taken_0x261d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D3Cu;
        // 0x261d40: 0xa06417d5  sb          $a0, 0x17D5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6101), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261d3c) {
            ctx->pc = 0x261D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261d2c;
        }
    }
    ctx->pc = 0x261D44u;
label_261d44:
    // 0x261d44: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261d48: 0x904217cd  lbu         $v0, 0x17CD($v0)
    ctx->pc = 0x261d48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x261d4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x261d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x261d50: 0xc0998bc  jal         func_2662F0
    ctx->pc = 0x261D50u;
    SET_GPR_U32(ctx, 31, 0x261D58u);
    ctx->pc = 0x261D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D50u;
    // 0x261d54: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2662F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2662F0u, 0x261D50u, 0x261D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D58u;
label_261d58:
    // 0x261d58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d5c: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x261D5Cu;
    SET_GPR_U32(ctx, 31, 0x261D64u);
    ctx->pc = 0x261D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D5Cu;
    // 0x261d60: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x261D5Cu, 0x261D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D64u;
label_261d64:
    // 0x261d64: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x261D64u;
    {
        const bool branch_taken_0x261d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x261d64) {
            ctx->pc = 0x261D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261d2c;
        }
    }
    ctx->pc = 0x261D6Cu;
label_261d6c:
    // 0x261d6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261d70: 0x904217cd  lbu         $v0, 0x17CD($v0)
    ctx->pc = 0x261d70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x261d74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x261d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x261d78: 0xc0998bc  jal         func_2662F0
    ctx->pc = 0x261D78u;
    SET_GPR_U32(ctx, 31, 0x261D80u);
    ctx->pc = 0x261D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D78u;
    // 0x261d7c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2662F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2662F0u, 0x261D78u, 0x261D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D80u;
label_261d80:
    // 0x261d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d84: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x261D84u;
    SET_GPR_U32(ctx, 31, 0x261D8Cu);
    ctx->pc = 0x261D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D84u;
    // 0x261d88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x261D84u, 0x261D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D8Cu;
label_261d8c:
    // 0x261d8c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x261D8Cu;
    {
        const bool branch_taken_0x261d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x261d8c) {
            ctx->pc = 0x261D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261d2c;
        }
    }
    ctx->pc = 0x261D94u;
label_261d94:
    // 0x261d94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261d98: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x261d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x261d9c: 0xc0998bc  jal         func_2662F0
    ctx->pc = 0x261D9Cu;
    SET_GPR_U32(ctx, 31, 0x261DA4u);
    ctx->pc = 0x261DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D9Cu;
    // 0x261da0: 0xa040192d  sb          $zero, 0x192D($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6445), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2662F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2662F0u, 0x261D9Cu, 0x261DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261DA4u;
label_261da4:
    // 0x261da4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x261da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261da8: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x261DA8u;
    SET_GPR_U32(ctx, 31, 0x261DB0u);
    ctx->pc = 0x261DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261DA8u;
    // 0x261dac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x261DA8u, 0x261DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261DB0u;
label_261db0:
    // 0x261db0: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x261DB0u;
    {
        const bool branch_taken_0x261db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x261db0) {
            ctx->pc = 0x261D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261d2c;
        }
    }
    ctx->pc = 0x261DB8u;
label_261db8:
    // 0x261db8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261dbc: 0x904217cd  lbu         $v0, 0x17CD($v0)
    ctx->pc = 0x261dbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x261dc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x261dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x261dc4: 0xc0998bc  jal         func_2662F0
    ctx->pc = 0x261DC4u;
    SET_GPR_U32(ctx, 31, 0x261DCCu);
    ctx->pc = 0x261DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261DC4u;
    // 0x261dc8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2662F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2662F0u, 0x261DC4u, 0x261DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261DCCu;
label_261dcc:
    // 0x261dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261dd0: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x261DD0u;
    SET_GPR_U32(ctx, 31, 0x261DD8u);
    ctx->pc = 0x261DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261DD0u;
    // 0x261dd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x261DD0u, 0x261DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261DD8u;
label_261dd8:
    // 0x261dd8: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x261DD8u;
    {
        const bool branch_taken_0x261dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x261dd8) {
            ctx->pc = 0x261D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261d2c;
        }
    }
    ctx->pc = 0x261DE0u;
label_261de0:
    // 0x261de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_261de4:
    // 0x261de4: 0x3e00008  jr          $ra
    ctx->pc = 0x261DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261DE4u;
        // 0x261de8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261DECu;
    // 0x261dec: 0x0  nop
    ctx->pc = 0x261decu;
    // NOP
    ctx->pc = 0x261df0u;
}
