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

// Function: sub_0017B1C0
// Address: 0x17b1c0 - 0x17b250
void sub_0017B1C0_0x17b1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B1C0_0x17b1c0");
#endif

    switch (ctx->pc) {
        case 0x17b1d4u: goto label_17b1d4;
        case 0x17b1e0u: goto label_17b1e0;
        case 0x17b1e8u: goto label_17b1e8;
        case 0x17b208u: goto label_17b208;
        case 0x17b210u: goto label_17b210;
        case 0x17b23cu: goto label_17b23c;
        default: break;
    }

    ctx->pc = 0x17b1c0u;

    // 0x17b1c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17b1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17b1c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17b1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17b1c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17b1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17b1cc: 0xc05ed04  jal         func_17B410
    ctx->pc = 0x17B1CCu;
    SET_GPR_U32(ctx, 31, 0x17B1D4u);
    ctx->pc = 0x17B1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B1CCu;
    // 0x17b1d0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B410u, 0x17B1CCu, 0x17B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B1D4u;
label_17b1d4:
    // 0x17b1d4: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x17b1d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x17b1d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17b1d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b1dc: 0x261098c8  addiu       $s0, $s0, -0x6738
    ctx->pc = 0x17b1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940872));
label_17b1e0:
    // 0x17b1e0: 0xc049890  jal         func_126240
    ctx->pc = 0x17B1E0u;
    SET_GPR_U32(ctx, 31, 0x17B1E8u);
    ctx->pc = 0x17B1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B1E0u;
    // 0x17b1e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126240u, 0x17B1E0u, 0x17B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B1E8u;
label_17b1e8:
    // 0x17b1e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17b1e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17b1ec: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x17b1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x17b1f0: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x17b1f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17b1f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17B1F4u;
    {
        const bool branch_taken_0x17b1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b1f4) {
            ctx->pc = 0x17B1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b1e0;
        }
    }
    ctx->pc = 0x17B1FCu;
    // 0x17b1fc: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x17b1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x17b200: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17b200u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b204: 0x261098e0  addiu       $s0, $s0, -0x6720
    ctx->pc = 0x17b204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940896));
label_17b208:
    // 0x17b208: 0xc049918  jal         func_126460
    ctx->pc = 0x17B208u;
    SET_GPR_U32(ctx, 31, 0x17B210u);
    ctx->pc = 0x17B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B208u;
    // 0x17b20c: 0x8e042004  lw          $a0, 0x2004($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126460u, 0x17B208u, 0x17B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B210u;
label_17b210:
    // 0x17b210: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17b210u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17b214: 0x26102010  addiu       $s0, $s0, 0x2010
    ctx->pc = 0x17b214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8208));
    // 0x17b218: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x17b218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17b21c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17B21Cu;
    {
        const bool branch_taken_0x17b21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b21c) {
            ctx->pc = 0x17B208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b208;
        }
    }
    ctx->pc = 0x17B224u;
    // 0x17b224: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17b224u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17b228: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17b228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b22c: 0x248498e0  addiu       $a0, $a0, -0x6720
    ctx->pc = 0x17b22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940896));
    // 0x17b230: 0x24066030  addiu       $a2, $zero, 0x6030
    ctx->pc = 0x17b230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24624));
    // 0x17b234: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x17B234u;
    SET_GPR_U32(ctx, 31, 0x17B23Cu);
    ctx->pc = 0x17B238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B234u;
    // 0x17b238: 0xaf809b78  sw          $zero, -0x6488($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941560), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x17B234u, 0x17B23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B23Cu;
label_17b23c:
    // 0x17b23c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17b23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b240: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17b240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b244: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b248: 0x3e00008  jr          $ra
    ctx->pc = 0x17B248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B248u;
        // 0x17b24c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B250u;
}
