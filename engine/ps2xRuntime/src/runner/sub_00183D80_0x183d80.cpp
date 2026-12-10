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

// Function: sub_00183D80
// Address: 0x183d80 - 0x183de0
void sub_00183D80_0x183d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183D80_0x183d80");
#endif

    switch (ctx->pc) {
        case 0x183dc8u: goto label_183dc8;
        default: break;
    }

    ctx->pc = 0x183d80u;

    // 0x183d80: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x183D80u;
    {
        const bool branch_taken_0x183d80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x183d80) {
            ctx->pc = 0x183DC8u;
            goto label_183dc8;
        }
    }
    ctx->pc = 0x183D88u;
    // 0x183d88: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x183d88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x183d8c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183d90: 0x9068f9c7  lbu         $t0, -0x639($v1)
    ctx->pc = 0x183d90u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x4FF9C7u));
    // 0x183d94: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x183d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x183d98: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x183d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183d9c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x183d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183da0: 0x894821  addu        $t1, $a0, $t1
    ctx->pc = 0x183da0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x183da4: 0xaca9fb00  sw          $t1, -0x500($a1)
    ctx->pc = 0x183da4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x4FFB00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB00u, _value); } while (0);
    // 0x183da8: 0xc8380b  movn        $a3, $a2, $t0
    ctx->pc = 0x183da8u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
    // 0x183dac: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x183dacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x183db0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183db4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x183db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x183db8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x183db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x183dbc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x183dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x183dc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x183DC0u;
    {
        const bool branch_taken_0x183dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183DC0u;
        // 0x183dc4: 0xac64fb08  sw          $a0, -0x4F8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966024), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183dc0) {
            ctx->pc = 0x183DD8u;
            goto label_183dd8;
        }
    }
    ctx->pc = 0x183DC8u;
label_183dc8:
    // 0x183dc8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x183dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x183dcc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183dd0: 0xac80fb00  sw          $zero, -0x500($a0)
    ctx->pc = 0x183dd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB00u, _value); } while (0);
    // 0x183dd4: 0xac60fb08  sw          $zero, -0x4F8($v1)
    ctx->pc = 0x183dd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB08u, _value); } while (0);
label_183dd8:
    // 0x183dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x183DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183DE0u;
}
