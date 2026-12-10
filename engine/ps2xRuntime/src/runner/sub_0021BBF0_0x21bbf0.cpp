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

// Function: sub_0021BBF0
// Address: 0x21bbf0 - 0x21bc90
void sub_0021BBF0_0x21bbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BBF0_0x21bbf0");
#endif

    switch (ctx->pc) {
        case 0x21bc04u: goto label_21bc04;
        case 0x21bc3cu: goto label_21bc3c;
        case 0x21bc44u: goto label_21bc44;
        case 0x21bc5cu: goto label_21bc5c;
        case 0x21bc6cu: goto label_21bc6c;
        default: break;
    }

    ctx->pc = 0x21bbf0u;

    // 0x21bbf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21bbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21bbf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21bbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21bbf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21bbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21bbfc: 0xc08a010  jal         func_228040
    ctx->pc = 0x21BBFCu;
    SET_GPR_U32(ctx, 31, 0x21BC04u);
    ctx->pc = 0x21BC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBFCu;
    // 0x21bc00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21BBFCu, 0x21BC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC04u;
label_21bc04:
    // 0x21bc04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bc08: 0x5043001d  beql        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x21BC08u;
    {
        const bool branch_taken_0x21bc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21bc08) {
            ctx->pc = 0x21BC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BC08u;
            // 0x21bc0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BC80u;
            goto label_21bc80;
        }
    }
    ctx->pc = 0x21BC10u;
    // 0x21bc10: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x21bc10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x21bc14: 0x28411388  slti        $at, $v0, 0x1388
    ctx->pc = 0x21bc14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5000) ? 1 : 0);
    // 0x21bc18: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21BC18u;
    {
        const bool branch_taken_0x21bc18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bc18) {
            ctx->pc = 0x21BC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BC18u;
            // 0x21bc1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BC3Cu;
            goto label_21bc3c;
        }
    }
    ctx->pc = 0x21BC20u;
    // 0x21bc20: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x21bc20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21bc24: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x21bc24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x21bc28: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x21bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x21bc2c: 0x34212bd4  ori         $at, $at, 0x2BD4
    ctx->pc = 0x21bc2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11220);
    // 0x21bc30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bc34: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21BC34u;
    {
        const bool branch_taken_0x21bc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BC34u;
        // 0x21bc38: 0x411021  addu        $v0, $v0, $at (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bc34) {
            ctx->pc = 0x21BC80u;
            goto label_21bc80;
        }
    }
    ctx->pc = 0x21BC3Cu;
label_21bc3c:
    // 0x21bc3c: 0xc0884dc  jal         func_221370
    ctx->pc = 0x21BC3Cu;
    SET_GPR_U32(ctx, 31, 0x21BC44u);
    ctx->pc = 0x221370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221370u, 0x21BC3Cu, 0x21BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC44u;
label_21bc44:
    // 0x21bc44: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21bc44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bc48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21bc4c: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21BC4Cu;
    {
        const bool branch_taken_0x21bc4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x21bc4c) {
            ctx->pc = 0x21BC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BC4Cu;
            // 0x21bc50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BC80u;
            goto label_21bc80;
        }
    }
    ctx->pc = 0x21BC54u;
    // 0x21bc54: 0xc088200  jal         func_220800
    ctx->pc = 0x21BC54u;
    SET_GPR_U32(ctx, 31, 0x21BC5Cu);
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x21BC54u, 0x21BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC5Cu;
label_21bc5c:
    // 0x21bc5c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BC5Cu;
    {
        const bool branch_taken_0x21bc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bc5c) {
            ctx->pc = 0x21BC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BC5Cu;
            // 0x21bc60: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BC6Cu;
            goto label_21bc6c;
        }
    }
    ctx->pc = 0x21BC64u;
    // 0x21bc64: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21BC64u;
    {
        const bool branch_taken_0x21bc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BC64u;
        // 0x21bc68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bc64) {
            ctx->pc = 0x21BC80u;
            goto label_21bc80;
        }
    }
    ctx->pc = 0x21BC6Cu;
label_21bc6c:
    // 0x21bc6c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x21bc6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x21bc70: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x21bc70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21bc74: 0x3421071c  ori         $at, $at, 0x71C
    ctx->pc = 0x21bc74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1820);
    // 0x21bc78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21bc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bc7c: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x21bc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21bc80:
    // 0x21bc80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21bc80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21bc84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21bc84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bc88: 0x3e00008  jr          $ra
    ctx->pc = 0x21BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BC88u;
        // 0x21bc8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BC90u;
}
