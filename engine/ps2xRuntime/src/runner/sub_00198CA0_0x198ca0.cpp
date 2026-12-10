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

// Function: sub_00198CA0
// Address: 0x198ca0 - 0x198db0
void sub_00198CA0_0x198ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198CA0_0x198ca0");
#endif

    switch (ctx->pc) {
        case 0x198ce0u: goto label_198ce0;
        case 0x198ce8u: goto label_198ce8;
        case 0x198d04u: goto label_198d04;
        case 0x198d0cu: goto label_198d0c;
        case 0x198d14u: goto label_198d14;
        case 0x198d1cu: goto label_198d1c;
        case 0x198d24u: goto label_198d24;
        case 0x198d40u: goto label_198d40;
        case 0x198d48u: goto label_198d48;
        case 0x198d68u: goto label_198d68;
        case 0x198d90u: goto label_198d90;
        default: break;
    }

    ctx->pc = 0x198ca0u;

    // 0x198ca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x198ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x198ca4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198ca8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x198ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x198cac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x198cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x198cb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x198cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x198cb4: 0x8c64fd60  lw          $a0, -0x2A0($v1)
    ctx->pc = 0x198cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198cb8: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x198CB8u;
    {
        const bool branch_taken_0x198cb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x198cb8) {
            ctx->pc = 0x198D90u;
            goto label_198d90;
        }
    }
    ctx->pc = 0x198CC0u;
    // 0x198cc0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x198cc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x198cc4: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x198CC4u;
    {
        const bool branch_taken_0x198cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x198cc4) {
            ctx->pc = 0x198D90u;
            goto label_198d90;
        }
    }
    ctx->pc = 0x198CCCu;
    // 0x198ccc: 0x90830013  lbu         $v1, 0x13($a0)
    ctx->pc = 0x198cccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x198cd0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x198CD0u;
    {
        const bool branch_taken_0x198cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x198cd0) {
            ctx->pc = 0x198CE0u;
            goto label_198ce0;
        }
    }
    ctx->pc = 0x198CD8u;
    // 0x198cd8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x198CD8u;
    {
        const bool branch_taken_0x198cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CD8u;
        // 0x198cdc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198cd8) {
            ctx->pc = 0x198D94u;
            goto label_198d94;
        }
    }
    ctx->pc = 0x198CE0u;
label_198ce0:
    // 0x198ce0: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x198CE0u;
    SET_GPR_U32(ctx, 31, 0x198CE8u);
    ctx->pc = 0x198CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198CE0u;
    // 0x198ce4: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x198CE0u, 0x198CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198CE8u;
label_198ce8:
    // 0x198ce8: 0x24430128  addiu       $v1, $v0, 0x128
    ctx->pc = 0x198ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 296));
    // 0x198cec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198cf0: 0x8c42fd60  lw          $v0, -0x2A0($v0)
    ctx->pc = 0x198cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198cf4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x198cf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x198cf8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x198cf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x198cfc: 0xc071448  jal         func_1C5120
    ctx->pc = 0x198CFCu;
    SET_GPR_U32(ctx, 31, 0x198D04u);
    ctx->pc = 0x198D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198CFCu;
    // 0x198d00: 0x24440060  addiu       $a0, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x198CFCu, 0x198D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D04u;
label_198d04:
    // 0x198d04: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x198D04u;
    SET_GPR_U32(ctx, 31, 0x198D0Cu);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x198D04u, 0x198D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D0Cu;
label_198d0c:
    // 0x198d0c: 0xc071414  jal         func_1C5050
    ctx->pc = 0x198D0Cu;
    SET_GPR_U32(ctx, 31, 0x198D14u);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x198D0Cu, 0x198D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D14u;
label_198d14:
    // 0x198d14: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x198D14u;
    SET_GPR_U32(ctx, 31, 0x198D1Cu);
    ctx->pc = 0x198D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D14u;
    // 0x198d18: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x198D14u, 0x198D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D1Cu;
label_198d1c:
    // 0x198d1c: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x198D1Cu;
    SET_GPR_U32(ctx, 31, 0x198D24u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x198D1Cu, 0x198D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D24u;
label_198d24:
    // 0x198d24: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198d28: 0x8c42fd60  lw          $v0, -0x2A0($v0)
    ctx->pc = 0x198d28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198d2c: 0x2450001c  addiu       $s0, $v0, 0x1C
    ctx->pc = 0x198d2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x198d30: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x198d30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x198d34: 0x2082b  sltu        $at, $zero, $v0
    ctx->pc = 0x198d34u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x198d38: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x198D38u;
    {
        const bool branch_taken_0x198d38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x198D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D38u;
        // 0x198d3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d38) {
            ctx->pc = 0x198D88u;
            goto label_198d88;
        }
    }
    ctx->pc = 0x198D40u;
label_198d40:
    // 0x198d40: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x198D40u;
    SET_GPR_U32(ctx, 31, 0x198D48u);
    ctx->pc = 0x198D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D40u;
    // 0x198d44: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x198D40u, 0x198D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D48u;
label_198d48:
    // 0x198d48: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198d4c: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x198d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x198d50: 0x8c43fd60  lw          $v1, -0x2A0($v0)
    ctx->pc = 0x198d50u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198d54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198d58: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x198d58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x198d5c: 0x8c42fd60  lw          $v0, -0x2A0($v0)
    ctx->pc = 0x198d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198d60: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x198D60u;
    SET_GPR_U32(ctx, 31, 0x198D68u);
    ctx->pc = 0x198D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D60u;
    // 0x198d64: 0x2444000c  addiu       $a0, $v0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x198D60u, 0x198D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D68u;
label_198d68:
    // 0x198d68: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198d6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x198d6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x198d70: 0x8c42fd60  lw          $v0, -0x2A0($v0)
    ctx->pc = 0x198d70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198d74: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x198d74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x198d78: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x198d78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x198d7c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x198D7Cu;
    {
        const bool branch_taken_0x198d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D7Cu;
        // 0x198d80: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d7c) {
            ctx->pc = 0x198D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_198d40;
        }
    }
    ctx->pc = 0x198D84u;
    // 0x198d84: 0x0  nop
    ctx->pc = 0x198d84u;
    // NOP
label_198d88:
    // 0x198d88: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x198D88u;
    SET_GPR_U32(ctx, 31, 0x198D90u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x198D88u, 0x198D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D90u;
label_198d90:
    // 0x198d90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x198d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_198d94:
    // 0x198d94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x198d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198d98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x198d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x198D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D9Cu;
        // 0x198da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198DA4u;
    // 0x198da4: 0x0  nop
    ctx->pc = 0x198da4u;
    // NOP
    // 0x198da8: 0x0  nop
    ctx->pc = 0x198da8u;
    // NOP
    // 0x198dac: 0x0  nop
    ctx->pc = 0x198dacu;
    // NOP
    ctx->pc = 0x198db0u;
}
