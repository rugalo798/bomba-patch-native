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

// Function: sub_008CE0A0
// Address: 0x8ce0a0 - 0x8ce100
void sub_008CE0A0_0x8ce0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CE0A0_0x8ce0a0");
#endif

    ctx->pc = 0x8ce0a0u;

    // 0x8ce0a0: 0x3c09008d  lui         $t1, 0x8D
    ctx->pc = 0x8ce0a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)141 << 16));
    // 0x8ce0a4: 0x3c08008d  lui         $t0, 0x8D
    ctx->pc = 0x8ce0a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)141 << 16));
    // 0x8ce0a8: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x8ce0a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x8ce0ac: 0x2529fab0  addiu       $t1, $t1, -0x550
    ctx->pc = 0x8ce0acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965936));
    // 0x8ce0b0: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x8CE0B0u;
    {
        const bool branch_taken_0x8ce0b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE0B0u;
        // 0x8ce0b4: 0x2508f9c0  addiu       $t0, $t0, -0x640 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce0b0) {
            ctx->pc = 0x8CE0F8u;
            goto label_8ce0f8;
        }
    }
    ctx->pc = 0x8CE0B8u;
    // 0x8ce0b8: 0x28a1000a  slti        $at, $a1, 0xA
    ctx->pc = 0x8ce0b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x8ce0bc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x8CE0BCu;
    {
        const bool branch_taken_0x8ce0bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce0bc) {
            ctx->pc = 0x8CE0F8u;
            goto label_8ce0f8;
        }
    }
    ctx->pc = 0x8CE0C4u;
    // 0x8ce0c4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x8ce0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x8ce0c8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x8ce0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8ce0cc: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x8ce0ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8ce0d0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x8ce0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8ce0d4: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x8ce0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x8ce0d8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x8ce0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x8ce0dc: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x8ce0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x8ce0e0: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x8ce0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x8ce0e4: 0xaca6006c  sw          $a2, 0x6C($a1)
    ctx->pc = 0x8ce0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 108), GPR_U32(ctx, 6));
    // 0x8ce0e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8ce0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce0ec: 0xaca00070  sw          $zero, 0x70($a1)
    ctx->pc = 0x8ce0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 112), GPR_U32(ctx, 0));
    // 0x8ce0f0: 0xa123009d  sb          $v1, 0x9D($t1)
    ctx->pc = 0x8ce0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 157), (uint8_t)GPR_U32(ctx, 3));
    // 0x8ce0f4: 0xaca40074  sw          $a0, 0x74($a1)
    ctx->pc = 0x8ce0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 116), GPR_U32(ctx, 4));
label_8ce0f8:
    // 0x8ce0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE100u;
}
