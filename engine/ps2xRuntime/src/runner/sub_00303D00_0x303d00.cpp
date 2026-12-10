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

// Function: sub_00303D00
// Address: 0x303d00 - 0x303da0
void sub_00303D00_0x303d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303D00_0x303d00");
#endif

    switch (ctx->pc) {
        case 0x303d18u: goto label_303d18;
        case 0x303d2cu: goto label_303d2c;
        case 0x303d44u: goto label_303d44;
        case 0x303d50u: goto label_303d50;
        case 0x303d6cu: goto label_303d6c;
        case 0x303d7cu: goto label_303d7c;
        case 0x303d84u: goto label_303d84;
        default: break;
    }

    ctx->pc = 0x303d00u;

    // 0x303d00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x303d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x303d04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x303d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x303d08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x303d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x303d0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x303d0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303d10: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x303D10u;
    SET_GPR_U32(ctx, 31, 0x303D18u);
    ctx->pc = 0x303D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303D10u;
    // 0x303d14: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x303D10u, 0x303D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303D18u;
label_303d18:
    // 0x303d18: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x303d18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x303d1c: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x303d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x303d20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x303d20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303d24: 0xc0c91c4  jal         func_324710
    ctx->pc = 0x303D24u;
    SET_GPR_U32(ctx, 31, 0x303D2Cu);
    ctx->pc = 0x303D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303D24u;
    // 0x303d28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324710u, 0x303D24u, 0x303D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303D2Cu;
label_303d2c:
    // 0x303d2c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x303D2Cu;
    {
        const bool branch_taken_0x303d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303d2c) {
            ctx->pc = 0x303D7Cu;
            goto label_303d7c;
        }
    }
    ctx->pc = 0x303D34u;
    // 0x303d34: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x303d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x303d38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x303d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303d3c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x303D3Cu;
    SET_GPR_U32(ctx, 31, 0x303D44u);
    ctx->pc = 0x303D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303D3Cu;
    // 0x303d40: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x303D3Cu, 0x303D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303D44u;
label_303d44:
    // 0x303d44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x303d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303d48: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x303D48u;
    SET_GPR_U32(ctx, 31, 0x303D50u);
    ctx->pc = 0x303D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303D48u;
    // 0x303d4c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x303D48u, 0x303D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303D50u;
label_303d50:
    // 0x303d50: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x303d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x303d54: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x303d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x303d58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x303d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303d5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x303d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x303d60: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x303d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x303d64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303D64u;
    SET_GPR_U32(ctx, 31, 0x303D6Cu);
    ctx->pc = 0x303D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303D64u;
    // 0x303d68: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303D64u, 0x303D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303D6Cu;
label_303d6c:
    // 0x303d6c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x303d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x303d70: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x303d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x303d74: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x303D74u;
    SET_GPR_U32(ctx, 31, 0x303D7Cu);
    ctx->pc = 0x303D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303D74u;
    // 0x303d78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x303D74u, 0x303D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303D7Cu;
label_303d7c:
    // 0x303d7c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x303D7Cu;
    SET_GPR_U32(ctx, 31, 0x303D84u);
    ctx->pc = 0x303D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303D7Cu;
    // 0x303d80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x303D7Cu, 0x303D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303D84u;
label_303d84:
    // 0x303d84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x303d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x303d88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x303d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303d8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x303d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x303d90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x303d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x303d94: 0x3e00008  jr          $ra
    ctx->pc = 0x303D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x303D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303D94u;
        // 0x303d98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x303D9Cu;
    // 0x303d9c: 0x0  nop
    ctx->pc = 0x303d9cu;
    // NOP
    ctx->pc = 0x303da0u;
}
