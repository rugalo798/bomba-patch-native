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

// Function: sub_001E6D20
// Address: 0x1e6d20 - 0x1e6f60
void sub_001E6D20_0x1e6d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6D20_0x1e6d20");
#endif

    switch (ctx->pc) {
        case 0x1e6d58u: goto label_1e6d58;
        case 0x1e6d68u: goto label_1e6d68;
        case 0x1e6d88u: goto label_1e6d88;
        case 0x1e6da0u: goto label_1e6da0;
        case 0x1e6db4u: goto label_1e6db4;
        case 0x1e6dd8u: goto label_1e6dd8;
        case 0x1e6e18u: goto label_1e6e18;
        case 0x1e6e3cu: goto label_1e6e3c;
        case 0x1e6e68u: goto label_1e6e68;
        case 0x1e6ea0u: goto label_1e6ea0;
        case 0x1e6ed8u: goto label_1e6ed8;
        case 0x1e6f00u: goto label_1e6f00;
        case 0x1e6f10u: goto label_1e6f10;
        case 0x1e6f20u: goto label_1e6f20;
        case 0x1e6f30u: goto label_1e6f30;
        default: break;
    }

    ctx->pc = 0x1e6d20u;

    // 0x1e6d20: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e6d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e6d24: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e6d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e6d28: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e6d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e6d2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e6d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e6d30: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1e6d30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d34: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e6d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e6d38: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1e6d38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e6d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e6d40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e6d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e6d44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e6d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e6d48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6d4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e6d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d50: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1E6D50u;
    SET_GPR_U32(ctx, 31, 0x1E6D58u);
    ctx->pc = 0x1E6D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D50u;
    // 0x1e6d54: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1E6D50u, 0x1E6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D58u;
label_1e6d58:
    // 0x1e6d58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e6d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e6d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6d60: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1E6D60u;
    SET_GPR_U32(ctx, 31, 0x1E6D68u);
    ctx->pc = 0x1E6D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D60u;
    // 0x1e6d64: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1E6D60u, 0x1E6D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D68u;
label_1e6d68:
    // 0x1e6d68: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1e6d68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x1e6d6c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e6d6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d70: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x1e6d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1e6d74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e6d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d78: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1e6d78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1e6d7c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1e6d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e6d80: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1E6D80u;
    SET_GPR_U32(ctx, 31, 0x1E6D88u);
    ctx->pc = 0x1E6D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D80u;
    // 0x1e6d84: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1E6D80u, 0x1E6D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D88u;
label_1e6d88:
    // 0x1e6d88: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1e6d88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1e6d8c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1e6d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e6d90: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e6d90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e6d94: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x1E6D94u;
    {
        const bool branch_taken_0x1e6d94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D94u;
        // 0x1e6d98: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d94) {
            ctx->pc = 0x1E6ED0u;
            goto label_1e6ed0;
        }
    }
    ctx->pc = 0x1E6D9Cu;
    // 0x1e6d9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e6d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6da0:
    // 0x1e6da0: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x1e6da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1e6da4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e6da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e6da8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1e6da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e6dac: 0xc051804  jal         func_146010
    ctx->pc = 0x1E6DACu;
    SET_GPR_U32(ctx, 31, 0x1E6DB4u);
    ctx->pc = 0x1E6DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6DACu;
    // 0x1e6db0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146010u, 0x1E6DACu, 0x1E6DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6DB4u;
label_1e6db4:
    // 0x1e6db4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1e6db4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6db8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e6db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6dbc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e6dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e6dc0: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x1e6dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
    // 0x1e6dc4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1e6dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1e6dc8: 0x2082b  sltu        $at, $zero, $v0
    ctx->pc = 0x1e6dc8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e6dcc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1E6DCCu;
    {
        const bool branch_taken_0x1e6dcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DCCu;
        // 0x1e6dd0: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6dcc) {
            ctx->pc = 0x1E6E00u;
            goto label_1e6e00;
        }
    }
    ctx->pc = 0x1E6DD4u;
    // 0x1e6dd4: 0x0  nop
    ctx->pc = 0x1e6dd4u;
    // NOP
label_1e6dd8:
    // 0x1e6dd8: 0x9c820008  lwu         $v0, 0x8($a0)
    ctx->pc = 0x1e6dd8u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e6ddc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e6ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e6de0: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1e6de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1e6de4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e6de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e6de8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e6de8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e6dec: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x1e6decu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x1e6df0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1e6df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e6df4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1e6df4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e6df8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E6DF8u;
    {
        const bool branch_taken_0x1e6df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DF8u;
        // 0x1e6dfc: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6df8) {
            ctx->pc = 0x1E6DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6dd8;
        }
    }
    ctx->pc = 0x1E6E00u;
label_1e6e00:
    // 0x1e6e00: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e6e04: 0x8c51aca8  lw          $s1, -0x5358($v0)
    ctx->pc = 0x1e6e04u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50ACA8u));
    // 0x1e6e08: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E6E08u;
    {
        const bool branch_taken_0x1e6e08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6e08) {
            ctx->pc = 0x1E6E58u;
            goto label_1e6e58;
        }
    }
    ctx->pc = 0x1E6E10u;
    // 0x1e6e10: 0x96630004  lhu         $v1, 0x4($s3)
    ctx->pc = 0x1e6e10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1e6e14: 0x0  nop
    ctx->pc = 0x1e6e14u;
    // NOP
label_1e6e18:
    // 0x1e6e18: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1e6e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1e6e1c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1e6e1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e6e20: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E6E20u;
    {
        const bool branch_taken_0x1e6e20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e6e20) {
            ctx->pc = 0x1E6E48u;
            goto label_1e6e48;
        }
    }
    ctx->pc = 0x1E6E28u;
    // 0x1e6e28: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1e6e28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e6e2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e6e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6e30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e6e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e6e34: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E6E34u;
    SET_GPR_U32(ctx, 31, 0x1E6E3Cu);
    ctx->pc = 0x1E6E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6E34u;
    // 0x1e6e38: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E6E34u, 0x1E6E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E3Cu;
label_1e6e3c:
    // 0x1e6e3c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1E6E3Cu;
    {
        const bool branch_taken_0x1e6e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6e3c) {
            ctx->pc = 0x1E6EB0u;
            goto label_1e6eb0;
        }
    }
    ctx->pc = 0x1E6E44u;
    // 0x1e6e44: 0x0  nop
    ctx->pc = 0x1e6e44u;
    // NOP
label_1e6e48:
    // 0x1e6e48: 0x8e31000c  lw          $s1, 0xC($s1)
    ctx->pc = 0x1e6e48u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1e6e4c: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1E6E4Cu;
    {
        const bool branch_taken_0x1e6e4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6e4c) {
            ctx->pc = 0x1E6E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6e18;
        }
    }
    ctx->pc = 0x1E6E54u;
    // 0x1e6e54: 0x0  nop
    ctx->pc = 0x1e6e54u;
    // NOP
label_1e6e58:
    // 0x1e6e58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e6e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6e5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e6e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6e60: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1E6E60u;
    SET_GPR_U32(ctx, 31, 0x1E6E68u);
    ctx->pc = 0x1E6E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6E60u;
    // 0x1e6e64: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1E6E60u, 0x1E6E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E68u;
label_1e6e68:
    // 0x1e6e68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e6e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6e6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e6e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6e70: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1e6e70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e6e74: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e6e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e6e78: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x1e6e78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x1e6e7c: 0x8c62aca8  lw          $v0, -0x5358($v1)
    ctx->pc = 0x1e6e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50ACA8u));
    // 0x1e6e80: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E6E80u;
    {
        const bool branch_taken_0x1e6e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6e80) {
            ctx->pc = 0x1E6F10u;
            goto label_1e6f10;
        }
    }
    ctx->pc = 0x1E6E88u;
    // 0x1e6e88: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e6e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e6e8c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e6e90: 0x8c63acac  lw          $v1, -0x5354($v1)
    ctx->pc = 0x1e6e90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ACACu));
    // 0x1e6e94: 0xac71000c  sw          $s1, 0xC($v1)
    ctx->pc = 0x1e6e94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 17));
    // 0x1e6e98: 0x8c42acac  lw          $v0, -0x5354($v0)
    ctx->pc = 0x1e6e98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50ACACu));
    // 0x1e6e9c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1e6e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_1e6ea0:
    // 0x1e6ea0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e6ea4: 0xac51acac  sw          $s1, -0x5354($v0)
    ctx->pc = 0x1e6ea4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50ACACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ACACu, _value); } while (0);
    // 0x1e6ea8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1e6ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x1e6eac: 0x0  nop
    ctx->pc = 0x1e6eacu;
    // NOP
label_1e6eb0:
    // 0x1e6eb0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1e6eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1e6eb4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e6eb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e6eb8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e6eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e6ebc: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x1e6ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x1e6ec0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1e6ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e6ec4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1e6ec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e6ec8: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1E6EC8u;
    {
        const bool branch_taken_0x1e6ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6EC8u;
        // 0x1e6ecc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6ec8) {
            ctx->pc = 0x1E6DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6da0;
        }
    }
    ctx->pc = 0x1E6ED0u;
label_1e6ed0:
    // 0x1e6ed0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E6ED0u;
    SET_GPR_U32(ctx, 31, 0x1E6ED8u);
    ctx->pc = 0x1E6ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6ED0u;
    // 0x1e6ed4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E6ED0u, 0x1E6ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6ED8u;
label_1e6ed8:
    // 0x1e6ed8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e6ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e6edc: 0x8c63aca0  lw          $v1, -0x5360($v1)
    ctx->pc = 0x1e6edcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ACA0u));
    // 0x1e6ee0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E6EE0u;
    {
        const bool branch_taken_0x1e6ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ee0) {
            ctx->pc = 0x1E6F20u;
            goto label_1e6f20;
        }
    }
    ctx->pc = 0x1E6EE8u;
    // 0x1e6ee8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1e6ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1e6eec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e6eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e6ef0: 0x8c84aca4  lw          $a0, -0x535C($a0)
    ctx->pc = 0x1e6ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50ACA4u));
    // 0x1e6ef4: 0xac920010  sw          $s2, 0x10($a0)
    ctx->pc = 0x1e6ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 18));
    // 0x1e6ef8: 0x8c63aca4  lw          $v1, -0x535C($v1)
    ctx->pc = 0x1e6ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ACA4u));
    // 0x1e6efc: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x1e6efcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
label_1e6f00:
    // 0x1e6f00: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e6f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e6f04: 0xac72aca4  sw          $s2, -0x535C($v1)
    ctx->pc = 0x1e6f04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x50ACA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ACA4u, _value); } while (0);
    // 0x1e6f08: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E6F08u;
    {
        const bool branch_taken_0x1e6f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F08u;
        // 0x1e6f0c: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6f08) {
            ctx->pc = 0x1E6F30u;
            goto label_1e6f30;
        }
    }
    ctx->pc = 0x1E6F10u;
label_1e6f10:
    // 0x1e6f10: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e6f14: 0xac51aca8  sw          $s1, -0x5358($v0)
    ctx->pc = 0x1e6f14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50ACA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ACA8u, _value); } while (0);
    // 0x1e6f18: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1E6F18u;
    {
        const bool branch_taken_0x1e6f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F18u;
        // 0x1e6f1c: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6f18) {
            ctx->pc = 0x1E6EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6ea0;
        }
    }
    ctx->pc = 0x1E6F20u;
label_1e6f20:
    // 0x1e6f20: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e6f20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e6f24: 0xac72aca0  sw          $s2, -0x5360($v1)
    ctx->pc = 0x1e6f24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x50ACA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ACA0u, _value); } while (0);
    // 0x1e6f28: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1E6F28u;
    {
        const bool branch_taken_0x1e6f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F28u;
        // 0x1e6f2c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6f28) {
            ctx->pc = 0x1E6F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6f00;
        }
    }
    ctx->pc = 0x1E6F30u;
label_1e6f30:
    // 0x1e6f30: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e6f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e6f34: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e6f34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e6f38: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e6f38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e6f3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e6f3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e6f40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e6f40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e6f44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e6f44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e6f48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e6f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6f4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6f50: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F50u;
        // 0x1e6f54: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6F58u;
    // 0x1e6f58: 0x0  nop
    ctx->pc = 0x1e6f58u;
    // NOP
    // 0x1e6f5c: 0x0  nop
    ctx->pc = 0x1e6f5cu;
    // NOP
    ctx->pc = 0x1e6f60u;
}
