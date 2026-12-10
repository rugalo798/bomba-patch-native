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

// Function: sub_00295D20
// Address: 0x295d20 - 0x295dc0
void sub_00295D20_0x295d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00295D20_0x295d20");
#endif

    switch (ctx->pc) {
        case 0x295d60u: goto label_295d60;
        case 0x295d68u: goto label_295d68;
        case 0x295d74u: goto label_295d74;
        case 0x295d7cu: goto label_295d7c;
        case 0x295d9cu: goto label_295d9c;
        case 0x295da4u: goto label_295da4;
        default: break;
    }

    ctx->pc = 0x295d20u;

    // 0x295d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x295d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x295d24: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x295d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x295d28: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x295d28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x295d2c: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x295D2Cu;
    {
        const bool branch_taken_0x295d2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x295D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D2Cu;
        // 0x295d30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295d2c) {
            ctx->pc = 0x295D7Cu;
            goto label_295d7c;
        }
    }
    ctx->pc = 0x295D34u;
    // 0x295d34: 0x2881001b  slti        $at, $a0, 0x1B
    ctx->pc = 0x295d34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x295d38: 0x54200018  bnel        $at, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x295D38u;
    {
        const bool branch_taken_0x295d38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x295d38) {
            ctx->pc = 0x295D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295D38u;
            // 0x295d3c: 0x2484ffe9  addiu       $a0, $a0, -0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967273));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295D9Cu;
            goto label_295d9c;
        }
    }
    ctx->pc = 0x295D40u;
    // 0x295d40: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x295d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x295d44: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x295D44u;
    {
        const bool branch_taken_0x295d44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x295d44) {
            ctx->pc = 0x295D68u;
            goto label_295d68;
        }
    }
    ctx->pc = 0x295D4Cu;
    // 0x295d4c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x295d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x295d50: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x295D50u;
    {
        const bool branch_taken_0x295d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x295d50) {
            ctx->pc = 0x295D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295D50u;
            // 0x295d54: 0x8f828178  lw          $v0, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295D60u;
            goto label_295d60;
        }
    }
    ctx->pc = 0x295D58u;
    // 0x295d58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x295D58u;
    {
        const bool branch_taken_0x295d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D58u;
        // 0x295d5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295d58) {
            ctx->pc = 0x295D74u;
            goto label_295d74;
        }
    }
    ctx->pc = 0x295D60u;
label_295d60:
    // 0x295d60: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x295D60u;
    {
        const bool branch_taken_0x295d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D60u;
        // 0x295d64: 0x94420058  lhu         $v0, 0x58($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295d60) {
            ctx->pc = 0x295DA8u;
            goto label_295da8;
        }
    }
    ctx->pc = 0x295D68u;
label_295d68:
    // 0x295d68: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295d6c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x295D6Cu;
    {
        const bool branch_taken_0x295d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D6Cu;
        // 0x295d70: 0x94421430  lhu         $v0, 0x1430($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295d6c) {
            ctx->pc = 0x295DA8u;
            goto label_295da8;
        }
    }
    ctx->pc = 0x295D74u;
label_295d74:
    // 0x295d74: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x295D74u;
    {
        const bool branch_taken_0x295d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D74u;
        // 0x295d78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295d74) {
            ctx->pc = 0x295DACu;
            goto label_295dac;
        }
    }
    ctx->pc = 0x295D7Cu;
label_295d7c:
    // 0x295d7c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x295d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x295d80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x295d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x295d84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x295d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x295d88: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x295d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x295d8c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x295d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x295d90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x295d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x295d94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x295D94u;
    {
        const bool branch_taken_0x295d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D94u;
        // 0x295d98: 0x94420026  lhu         $v0, 0x26($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295d94) {
            ctx->pc = 0x295DA8u;
            goto label_295da8;
        }
    }
    ctx->pc = 0x295D9Cu;
label_295d9c:
    // 0x295d9c: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x295D9Cu;
    SET_GPR_U32(ctx, 31, 0x295DA4u);
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x295D9Cu, 0x295DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295DA4u;
label_295da4:
    // 0x295da4: 0x94420014  lhu         $v0, 0x14($v0)
    ctx->pc = 0x295da4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
label_295da8:
    // 0x295da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x295da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_295dac:
    // 0x295dac: 0x3e00008  jr          $ra
    ctx->pc = 0x295DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x295DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295DACu;
        // 0x295db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x295DB4u;
    // 0x295db4: 0x0  nop
    ctx->pc = 0x295db4u;
    // NOP
    // 0x295db8: 0x0  nop
    ctx->pc = 0x295db8u;
    // NOP
    // 0x295dbc: 0x0  nop
    ctx->pc = 0x295dbcu;
    // NOP
    ctx->pc = 0x295dc0u;
}
