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

// Function: sub_00148BA0
// Address: 0x148ba0 - 0x148c00
void sub_00148BA0_0x148ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148BA0_0x148ba0");
#endif

    switch (ctx->pc) {
        case 0x148bbcu: goto label_148bbc;
        case 0x148bd8u: goto label_148bd8;
        default: break;
    }

    ctx->pc = 0x148ba0u;

    // 0x148ba0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x148ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148ba4: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x148ba4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x148ba8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x148BA8u;
    {
        const bool branch_taken_0x148ba8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x148ba8) {
            ctx->pc = 0x148BE8u;
            goto label_148be8;
        }
    }
    ctx->pc = 0x148BB0u;
    // 0x148bb0: 0x90850019  lbu         $a1, 0x19($a0)
    ctx->pc = 0x148bb0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x148bb4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x148bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x148bb8: 0x248491c0  addiu       $a0, $a0, -0x6E40
    ctx->pc = 0x148bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939072));
label_148bbc:
    // 0x148bbc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x148bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x148bc0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x148bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x148bc4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x148bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x148bc8: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148BC8u;
    {
        const bool branch_taken_0x148bc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x148bc8) {
            ctx->pc = 0x148BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148BC8u;
            // 0x148bcc: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148BD8u;
            goto label_148bd8;
        }
    }
    ctx->pc = 0x148BD0u;
    // 0x148bd0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x148BD0u;
    {
        const bool branch_taken_0x148bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148bd0) {
            ctx->pc = 0x148BECu;
            goto label_148bec;
        }
    }
    ctx->pc = 0x148BD8u;
label_148bd8:
    // 0x148bd8: 0x28430005  slti        $v1, $v0, 0x5
    ctx->pc = 0x148bd8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x148bdc: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x148BDCu;
    {
        const bool branch_taken_0x148bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x148bdc) {
            ctx->pc = 0x148BBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148bbc;
        }
    }
    ctx->pc = 0x148BE4u;
    // 0x148be4: 0x0  nop
    ctx->pc = 0x148be4u;
    // NOP
label_148be8:
    // 0x148be8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x148be8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_148bec:
    // 0x148bec: 0x3e00008  jr          $ra
    ctx->pc = 0x148BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148BF4u;
    // 0x148bf4: 0x0  nop
    ctx->pc = 0x148bf4u;
    // NOP
    // 0x148bf8: 0x0  nop
    ctx->pc = 0x148bf8u;
    // NOP
    // 0x148bfc: 0x0  nop
    ctx->pc = 0x148bfcu;
    // NOP
    ctx->pc = 0x148c00u;
}
