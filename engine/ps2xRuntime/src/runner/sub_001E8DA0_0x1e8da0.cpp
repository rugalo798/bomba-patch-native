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

// Function: sub_001E8DA0
// Address: 0x1e8da0 - 0x1e8e20
void sub_001E8DA0_0x1e8da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8DA0_0x1e8da0");
#endif

    switch (ctx->pc) {
        case 0x1e8db4u: goto label_1e8db4;
        default: break;
    }

    ctx->pc = 0x1e8da0u;

    // 0x1e8da0: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E8DA0u;
    {
        const bool branch_taken_0x1e8da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8da0) {
            ctx->pc = 0x1E8E18u;
            goto label_1e8e18;
        }
    }
    ctx->pc = 0x1E8DA8u;
    // 0x1e8da8: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E8DA8u;
    {
        const bool branch_taken_0x1e8da8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8da8) {
            ctx->pc = 0x1E8E18u;
            goto label_1e8e18;
        }
    }
    ctx->pc = 0x1E8DB0u;
    // 0x1e8db0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e8db0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e8db4:
    // 0x1e8db4: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E8DB4u;
    {
        const bool branch_taken_0x1e8db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8db4) {
            ctx->pc = 0x1E8E08u;
            goto label_1e8e08;
        }
    }
    ctx->pc = 0x1E8DBCu;
    // 0x1e8dbc: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E8DBCu;
    {
        const bool branch_taken_0x1e8dbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8dbc) {
            ctx->pc = 0x1E8E08u;
            goto label_1e8e08;
        }
    }
    ctx->pc = 0x1E8DC4u;
    // 0x1e8dc4: 0x314600ff  andi        $a2, $t2, 0xFF
    ctx->pc = 0x1e8dc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1e8dc8: 0x28c10002  slti        $at, $a2, 0x2
    ctx->pc = 0x1e8dc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e8dcc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1E8DCCu;
    {
        const bool branch_taken_0x1e8dcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8dcc) {
            ctx->pc = 0x1E8E08u;
            goto label_1e8e08;
        }
    }
    ctx->pc = 0x1E8DD4u;
    // 0x1e8dd4: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x1e8dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e8dd8: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x1e8dd8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e8ddc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1e8ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1e8de0: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x1e8de0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e8de4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e8de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e8de8: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1e8de8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e8dec: 0x834821  addu        $t1, $a0, $v1
    ctx->pc = 0x1e8decu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e8df0: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1e8df0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e8df4: 0xa1280058  sb          $t0, 0x58($t1)
    ctx->pc = 0x1e8df4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 88), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e8df8: 0xa1270059  sb          $a3, 0x59($t1)
    ctx->pc = 0x1e8df8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 89), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e8dfc: 0xa126005a  sb          $a2, 0x5A($t1)
    ctx->pc = 0x1e8dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 90), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e8e00: 0xa123005b  sb          $v1, 0x5B($t1)
    ctx->pc = 0x1e8e00u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 91), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e8e04: 0x0  nop
    ctx->pc = 0x1e8e04u;
    // NOP
label_1e8e08:
    // 0x1e8e08: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1e8e08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1e8e0c: 0x29430002  slti        $v1, $t2, 0x2
    ctx->pc = 0x1e8e0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e8e10: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1E8E10u;
    {
        const bool branch_taken_0x1e8e10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8e10) {
            ctx->pc = 0x1E8DB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8db4;
        }
    }
    ctx->pc = 0x1E8E18u;
label_1e8e18:
    // 0x1e8e18: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8E20u;
}
