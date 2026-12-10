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

// Function: sub_002B5F50
// Address: 0x2b5f50 - 0x2b5ff0
void sub_002B5F50_0x2b5f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5F50_0x2b5f50");
#endif

    ctx->pc = 0x2b5f50u;

    // 0x2b5f50: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2b5f50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5f54: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x2b5f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b5f58: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b5f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b5f5c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2b5f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b5f60: 0x24422ad1  addiu       $v0, $v0, 0x2AD1
    ctx->pc = 0x2b5f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10961));
    // 0x2b5f64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b5f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b5f68: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2b5f68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b5f6c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2b5f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2b5f70: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5F70u;
        // 0x2b5f74: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5F78u;
    // 0x2b5f78: 0x0  nop
    ctx->pc = 0x2b5f78u;
    // NOP
    // 0x2b5f7c: 0x0  nop
    ctx->pc = 0x2b5f7cu;
    // NOP
    // 0x2b5f80: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2b5f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5f84: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x2b5f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b5f88: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b5f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b5f8c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2b5f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b5f90: 0x24422ad1  addiu       $v0, $v0, 0x2AD1
    ctx->pc = 0x2b5f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10961));
    // 0x2b5f94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b5f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b5f98: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2b5f98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b5f9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b5f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b5fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5FA0u;
        // 0x2b5fa4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5FA8u;
    // 0x2b5fa8: 0x0  nop
    ctx->pc = 0x2b5fa8u;
    // NOP
    // 0x2b5fac: 0x0  nop
    ctx->pc = 0x2b5facu;
    // NOP
    // 0x2b5fb0: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2b5fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5fb4: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x2b5fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b5fb8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b5fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b5fbc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2b5fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b5fc0: 0x24422ad0  addiu       $v0, $v0, 0x2AD0
    ctx->pc = 0x2b5fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10960));
    // 0x2b5fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5FC4u;
        // 0x2b5fc8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5FCCu;
    // 0x2b5fcc: 0x0  nop
    ctx->pc = 0x2b5fccu;
    // NOP
    // 0x2b5fd0: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2b5fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b5fd4: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x2b5fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b5fd8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b5fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b5fdc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2b5fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b5fe0: 0x24422ad0  addiu       $v0, $v0, 0x2AD0
    ctx->pc = 0x2b5fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10960));
    // 0x2b5fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5FE4u;
        // 0x2b5fe8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5FECu;
    // 0x2b5fec: 0x0  nop
    ctx->pc = 0x2b5fecu;
    // NOP
    ctx->pc = 0x2b5ff0u;
}
