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

// Function: sub_001B1A00
// Address: 0x1b1a00 - 0x1b1ad0
void sub_001B1A00_0x1b1a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1A00_0x1b1a00");
#endif

    switch (ctx->pc) {
        case 0x1b1a30u: goto label_1b1a30;
        case 0x1b1a3cu: goto label_1b1a3c;
        case 0x1b1a44u: goto label_1b1a44;
        case 0x1b1a60u: goto label_1b1a60;
        case 0x1b1a68u: goto label_1b1a68;
        case 0x1b1a90u: goto label_1b1a90;
        default: break;
    }

    ctx->pc = 0x1b1a00u;

    // 0x1b1a00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b1a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b1a04: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1a08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b1a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b1a0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b1a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b1a10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b1a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b1a14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b1a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b1a18: 0x8c4223e8  lw          $v0, 0x23E8($v0)
    ctx->pc = 0x1b1a18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5023E8u));
    // 0x1b1a1c: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b1a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b1a20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1A20u;
    {
        const bool branch_taken_0x1b1a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A20u;
        // 0x1b1a24: 0x26102370  addiu       $s0, $s0, 0x2370 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1a20) {
            ctx->pc = 0x1B1A34u;
            goto label_1b1a34;
        }
    }
    ctx->pc = 0x1B1A28u;
    // 0x1b1a28: 0xc06dd2c  jal         func_1B74B0
    ctx->pc = 0x1B1A28u;
    SET_GPR_U32(ctx, 31, 0x1B1A30u);
    ctx->pc = 0x1B1A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1A28u;
    // 0x1b1a2c: 0x8e040078  lw          $a0, 0x78($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74B0u, 0x1B1A28u, 0x1B1A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A30u;
label_1b1a30:
    // 0x1b1a30: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x1b1a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
label_1b1a34:
    // 0x1b1a34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b1a34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1a38: 0x26110020  addiu       $s1, $s0, 0x20
    ctx->pc = 0x1b1a38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_1b1a3c:
    // 0x1b1a3c: 0xc06c540  jal         func_1B1500
    ctx->pc = 0x1B1A3Cu;
    SET_GPR_U32(ctx, 31, 0x1B1A44u);
    ctx->pc = 0x1B1A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1A3Cu;
    // 0x1b1a40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1500u, 0x1B1A3Cu, 0x1B1A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A44u;
label_1b1a44:
    // 0x1b1a44: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b1a44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b1a48: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x1b1a48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1b1a4c: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x1b1a4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b1a50: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B1A50u;
    {
        const bool branch_taken_0x1b1a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b1a50) {
            ctx->pc = 0x1B1A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1a3c;
        }
    }
    ctx->pc = 0x1B1A58u;
    // 0x1b1a58: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b1a58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1a5c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1b1a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b1a60:
    // 0x1b1a60: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1B1A60u;
    SET_GPR_U32(ctx, 31, 0x1B1A68u);
    ctx->pc = 0x1B1A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1A60u;
    // 0x1b1a64: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1B1A60u, 0x1B1A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A68u;
label_1b1a68:
    // 0x1b1a68: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b1a68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b1a6c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1b1a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1b1a70: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x1b1a70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b1a74: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B1A74u;
    {
        const bool branch_taken_0x1b1a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A74u;
        // 0x1b1a78: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1a74) {
            ctx->pc = 0x1B1A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1a60;
        }
    }
    ctx->pc = 0x1B1A7Cu;
    // 0x1b1a7c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1b1a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1b1a80: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1A80u;
    {
        const bool branch_taken_0x1b1a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1a80) {
            ctx->pc = 0x1B1A94u;
            goto label_1b1a94;
        }
    }
    ctx->pc = 0x1B1A88u;
    // 0x1b1a88: 0xc06d500  jal         func_1B5400
    ctx->pc = 0x1B1A88u;
    SET_GPR_U32(ctx, 31, 0x1B1A90u);
    ctx->pc = 0x1B5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5400u, 0x1B1A88u, 0x1B1A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A90u;
label_1b1a90:
    // 0x1b1a90: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x1b1a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_1b1a94:
    // 0x1b1a94: 0x92050018  lbu         $a1, 0x18($s0)
    ctx->pc = 0x1b1a94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b1a98: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1b1a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b1a9c: 0x30040001  andi        $a0, $zero, 0x1
    ctx->pc = 0x1b1a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b1aa0: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b1aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b1aa4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b1aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b1aa8: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x1b1aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b1aac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b1aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b1ab0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b1ab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b1ab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b1ab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1ab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b1ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1abc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1ABCu;
        // 0x1b1ac0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1AC4u;
    // 0x1b1ac4: 0x0  nop
    ctx->pc = 0x1b1ac4u;
    // NOP
    // 0x1b1ac8: 0x0  nop
    ctx->pc = 0x1b1ac8u;
    // NOP
    // 0x1b1acc: 0x0  nop
    ctx->pc = 0x1b1accu;
    // NOP
    ctx->pc = 0x1b1ad0u;
}
