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

// Function: sub_002B2CE0
// Address: 0x2b2ce0 - 0x2b2e80
void sub_002B2CE0_0x2b2ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B2CE0_0x2b2ce0");
#endif

    switch (ctx->pc) {
        case 0x2b2d1cu: goto label_2b2d1c;
        case 0x2b2d2cu: goto label_2b2d2c;
        case 0x2b2d34u: goto label_2b2d34;
        case 0x2b2d3cu: goto label_2b2d3c;
        case 0x2b2d54u: goto label_2b2d54;
        case 0x2b2d60u: goto label_2b2d60;
        case 0x2b2d7cu: goto label_2b2d7c;
        case 0x2b2d90u: goto label_2b2d90;
        case 0x2b2dccu: goto label_2b2dcc;
        case 0x2b2de4u: goto label_2b2de4;
        case 0x2b2dfcu: goto label_2b2dfc;
        case 0x2b2e08u: goto label_2b2e08;
        case 0x2b2e20u: goto label_2b2e20;
        case 0x2b2e28u: goto label_2b2e28;
        case 0x2b2e38u: goto label_2b2e38;
        case 0x2b2e40u: goto label_2b2e40;
        default: break;
    }

    ctx->pc = 0x2b2ce0u;

    // 0x2b2ce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b2ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b2ce4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2b2ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b2ce8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b2ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b2cec: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b2cecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b2cf0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b2cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b2cf4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b2cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b2cf8: 0x30530001  andi        $s3, $v0, 0x1
    ctx->pc = 0x2b2cf8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b2cfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b2cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b2d00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b2d00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2d04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b2d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b2d08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b2d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2d0c: 0x3070001f  andi        $s0, $v1, 0x1F
    ctx->pc = 0x2b2d0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b2d10: 0x641100ff  daddiu      $s1, $zero, 0xFF
    ctx->pc = 0x2b2d10u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x2b2d14: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B2D14u;
    SET_GPR_U32(ctx, 31, 0x2B2D1Cu);
    ctx->pc = 0x2B2D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2D14u;
    // 0x2b2d18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B2D14u, 0x2B2D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2D1Cu;
label_2b2d1c:
    // 0x2b2d1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b2d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2d20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b2d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2d24: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2D24u;
    {
        const bool branch_taken_0x2b2d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2d24) {
            ctx->pc = 0x2B2D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2D24u;
            // 0x2b2d28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2D34u;
            goto label_2b2d34;
        }
    }
    ctx->pc = 0x2B2D2Cu;
label_2b2d2c:
    // 0x2b2d2c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2B2D2Cu;
    {
        const bool branch_taken_0x2b2d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2D2Cu;
        // 0x2b2d30: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2d2c) {
            ctx->pc = 0x2B2D90u;
            goto label_2b2d90;
        }
    }
    ctx->pc = 0x2B2D34u;
label_2b2d34:
    // 0x2b2d34: 0xc2ff380  jal         func_BFCE00
    ctx->pc = 0x2B2D34u;
    SET_GPR_U32(ctx, 31, 0x2B2D3Cu);
    ctx->pc = 0x2B2D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2D34u;
    // 0x2b2d38: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCE00u, 0x2B2D34u, 0x2B2D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2D3Cu;
label_2b2d3c:
    // 0x2b2d3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b2d3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2d40: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2d44: 0x1242fff9  beq         $s2, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2B2D44u;
    {
        const bool branch_taken_0x2b2d44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2d44) {
            ctx->pc = 0x2B2D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2d2c;
        }
    }
    ctx->pc = 0x2B2D4Cu;
    // 0x2b2d4c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B2D4Cu;
    SET_GPR_U32(ctx, 31, 0x2B2D54u);
    ctx->pc = 0x2B2D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2D4Cu;
    // 0x2b2d50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B2D4Cu, 0x2B2D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2D54u;
label_2b2d54:
    // 0x2b2d54: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x2b2d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2b2d58: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2b2d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b2d5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b2d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b2d60:
    // 0x2b2d60: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x2b2d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2b2d64: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2b2d64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b2d68: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2b2d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2b2d6c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2D6Cu;
    {
        const bool branch_taken_0x2b2d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2d6c) {
            ctx->pc = 0x2B2D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2D6Cu;
            // 0x2b2d70: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2D7Cu;
            goto label_2b2d7c;
        }
    }
    ctx->pc = 0x2B2D74u;
    // 0x2b2d74: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2B2D74u;
    {
        const bool branch_taken_0x2b2d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2D74u;
        // 0x2b2d78: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2d74) {
            ctx->pc = 0x2B2D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2d2c;
        }
    }
    ctx->pc = 0x2B2D7Cu;
label_2b2d7c:
    // 0x2b2d7c: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x2b2d7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b2d80: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2B2D80u;
    {
        const bool branch_taken_0x2b2d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2d80) {
            ctx->pc = 0x2B2D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2d60;
        }
    }
    ctx->pc = 0x2B2D88u;
    // 0x2b2d88: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2B2D88u;
    {
        const bool branch_taken_0x2b2d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2d88) {
            ctx->pc = 0x2B2D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2d2c;
        }
    }
    ctx->pc = 0x2B2D90u;
label_2b2d90:
    // 0x2b2d90: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b2d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b2d94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b2d94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b2d98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b2d98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2d9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b2d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2da0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b2da0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2da4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2DA4u;
        // 0x2b2da8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2DACu;
    // 0x2b2dac: 0x0  nop
    ctx->pc = 0x2b2dacu;
    // NOP
    // 0x2b2db0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b2db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b2db4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b2db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b2db8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b2db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b2dbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b2dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b2dc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b2dc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2dc4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B2DC4u;
    SET_GPR_U32(ctx, 31, 0x2B2DCCu);
    ctx->pc = 0x2B2DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2DC4u;
    // 0x2b2dc8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2DC4u, 0x2B2DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2DCCu;
label_2b2dcc:
    // 0x2b2dcc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b2dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2dd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b2dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2dd4: 0x10450015  beq         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B2DD4u;
    {
        const bool branch_taken_0x2b2dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b2dd4) {
            ctx->pc = 0x2B2E2Cu;
            goto label_2b2e2c;
        }
    }
    ctx->pc = 0x2B2DDCu;
    // 0x2b2ddc: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B2DDCu;
    SET_GPR_U32(ctx, 31, 0x2B2DE4u);
    ctx->pc = 0x2B2DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2DDCu;
    // 0x2b2de0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B2DDCu, 0x2B2DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2DE4u;
label_2b2de4:
    // 0x2b2de4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b2de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2de8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2dec: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2B2DECu;
    {
        const bool branch_taken_0x2b2dec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2dec) {
            ctx->pc = 0x2B2E2Cu;
            goto label_2b2e2c;
        }
    }
    ctx->pc = 0x2B2DF4u;
    // 0x2b2df4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B2DF4u;
    SET_GPR_U32(ctx, 31, 0x2B2DFCu);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B2DF4u, 0x2B2DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2DFCu;
label_2b2dfc:
    // 0x2b2dfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b2dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2e00: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B2E00u;
    SET_GPR_U32(ctx, 31, 0x2B2E08u);
    ctx->pc = 0x2B2E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2E00u;
    // 0x2b2e04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2E00u, 0x2B2E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2E08u;
label_2b2e08:
    // 0x2b2e08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b2e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2e0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b2e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2e10: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2E10u;
    {
        const bool branch_taken_0x2b2e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b2e10) {
            ctx->pc = 0x2B2E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2E10u;
            // 0x2b2e14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2E20u;
            goto label_2b2e20;
        }
    }
    ctx->pc = 0x2B2E18u;
    // 0x2b2e18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B2E18u;
    {
        const bool branch_taken_0x2b2e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2E18u;
        // 0x2b2e1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2e18) {
            ctx->pc = 0x2B2E30u;
            goto label_2b2e30;
        }
    }
    ctx->pc = 0x2B2E20u;
label_2b2e20:
    // 0x2b2e20: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B2E20u;
    SET_GPR_U32(ctx, 31, 0x2B2E28u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B2E20u, 0x2B2E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2E28u;
label_2b2e28:
    // 0x2b2e28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b2e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b2e2c:
    // 0x2b2e2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b2e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b2e30:
    // 0x2b2e30: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B2E30u;
    SET_GPR_U32(ctx, 31, 0x2B2E38u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B2E30u, 0x2B2E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2E38u;
label_2b2e38:
    // 0x2b2e38: 0xc2f8a80  jal         func_BE2A00
    ctx->pc = 0x2B2E38u;
    SET_GPR_U32(ctx, 31, 0x2B2E40u);
    ctx->pc = 0x2B2E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2E38u;
    // 0x2b2e3c: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2B2E38u, 0x2B2E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2E40u;
label_2b2e40:
    // 0x2b2e40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b2e40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2e44: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2b2e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b2e48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b2e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b2e4c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B2E4Cu;
    {
        const bool branch_taken_0x2b2e4c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B2E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2E4Cu;
        // 0x2b2e50: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2e4c) {
            ctx->pc = 0x2B2E60u;
            goto label_2b2e60;
        }
    }
    ctx->pc = 0x2B2E54u;
    // 0x2b2e54: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B2E54u;
    {
        const bool branch_taken_0x2b2e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2e54) {
            ctx->pc = 0x2B2E60u;
            goto label_2b2e60;
        }
    }
    ctx->pc = 0x2B2E5Cu;
    // 0x2b2e5c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b2e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2b2e60:
    // 0x2b2e60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b2e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2e64: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2b2e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2b2e68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b2e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2e6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b2e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2e70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b2e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2e74: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b2e74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b2e78: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2E78u;
        // 0x2b2e7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2E80u;
}
