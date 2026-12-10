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

// Function: sub_002B8870
// Address: 0x2b8870 - 0x2b88e0
void sub_002B8870_0x2b8870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8870_0x2b8870");
#endif

    ctx->pc = 0x2b8870u;

    // 0x2b8870: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2b8870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2b8874: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2b8874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b8878: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2b8878u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b887c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2b887cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b8880: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2b8880u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b8884: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2b8884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2b8888: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2b8888u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b888c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2b888cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2b8890: 0x540c0  sll         $t0, $a1, 3
    ctx->pc = 0x2b8890u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2b8894: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2b8894u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b8898: 0x33a00  sll         $a3, $v1, 8
    ctx->pc = 0x2b8898u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2b889c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2b889cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2b88a0: 0x248424b4  addiu       $a0, $a0, 0x24B4
    ctx->pc = 0x2b88a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9396));
    // 0x2b88a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b88a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b88a8: 0x246324b0  addiu       $v1, $v1, 0x24B0
    ctx->pc = 0x2b88a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9392));
    // 0x2b88ac: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x2b88acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2b88b0: 0x1042821  addu        $a1, $t0, $a0
    ctx->pc = 0x2b88b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x2b88b4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2b88b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2b88b8: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x2b88b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2b88bc: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x2b88bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x2b88c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b88c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b88c4: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x2b88c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x2b88c8: 0x246324ac  addiu       $v1, $v1, 0x24AC
    ctx->pc = 0x2b88c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9388));
    // 0x2b88cc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2b88ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2b88d0: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2b88d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2b88d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B88D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B88D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B88D4u;
        // 0x2b88d8: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B88D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B88DCu;
    // 0x2b88dc: 0x0  nop
    ctx->pc = 0x2b88dcu;
    // NOP
    ctx->pc = 0x2b88e0u;
}
