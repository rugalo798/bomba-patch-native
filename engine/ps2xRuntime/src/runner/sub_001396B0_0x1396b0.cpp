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

// Function: sub_001396B0
// Address: 0x1396b0 - 0x139710
void sub_001396B0_0x1396b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001396B0_0x1396b0");
#endif

    ctx->pc = 0x1396b0u;

    // 0x1396b0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1396b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1396b4: 0x8c43d684  lw          $v1, -0x297C($v0)
    ctx->pc = 0x1396b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DD684u));
    // 0x1396b8: 0x94620016  lhu         $v0, 0x16($v1)
    ctx->pc = 0x1396b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x1396bc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1396bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1396c0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1396c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1396c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1396C4u;
    {
        const bool branch_taken_0x1396c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1396C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396C4u;
        // 0x1396c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1396c4) {
            ctx->pc = 0x1396D8u;
            goto label_1396d8;
        }
    }
    ctx->pc = 0x1396CCu;
    // 0x1396cc: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1396CCu;
    {
        const bool branch_taken_0x1396cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1396cc) {
            ctx->pc = 0x1396D8u;
            goto label_1396d8;
        }
    }
    ctx->pc = 0x1396D4u;
    // 0x1396d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1396d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1396d8:
    // 0x1396d8: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x1396d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1396dc: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x1396dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1396e0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1396e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1396e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1396e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1396e8: 0x94630012  lhu         $v1, 0x12($v1)
    ctx->pc = 0x1396e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1396ec: 0x422c2  srl         $a0, $a0, 11
    ctx->pc = 0x1396ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 11));
    // 0x1396f0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1396f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1396f4: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1396f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1396f8: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x1396f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x1396fc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1396fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x139700: 0x3e00008  jr          $ra
    ctx->pc = 0x139700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139700u;
        // 0x139704: 0x621025  or          $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139708u;
    // 0x139708: 0x0  nop
    ctx->pc = 0x139708u;
    // NOP
    // 0x13970c: 0x0  nop
    ctx->pc = 0x13970cu;
    // NOP
    ctx->pc = 0x139710u;
}
