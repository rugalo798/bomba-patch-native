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

// Function: sub_0018A190
// Address: 0x18a190 - 0x18a220
void sub_0018A190_0x18a190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A190_0x18a190");
#endif

    switch (ctx->pc) {
        case 0x18a1b8u: goto label_18a1b8;
        case 0x18a1c8u: goto label_18a1c8;
        case 0x18a1d8u: goto label_18a1d8;
        case 0x18a1f4u: goto label_18a1f4;
        case 0x18a1fcu: goto label_18a1fc;
        default: break;
    }

    ctx->pc = 0x18a190u;

    // 0x18a190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18a190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18a194: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a198: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18a198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18a19c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18a19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18a1a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18a1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18a1a4: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18a1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a1a8: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x18A1A8u;
    {
        const bool branch_taken_0x18a1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a1a8) {
            ctx->pc = 0x18A208u;
            goto label_18a208;
        }
    }
    ctx->pc = 0x18A1B0u;
    // 0x18a1b0: 0xc062888  jal         func_18A220
    ctx->pc = 0x18A1B0u;
    SET_GPR_U32(ctx, 31, 0x18A1B8u);
    ctx->pc = 0x18A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A220u, 0x18A1B0u, 0x18A1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1B8u;
label_18a1b8:
    // 0x18a1b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a1bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18a1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a1c0: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18a1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a1c4: 0x2470001c  addiu       $s0, $v1, 0x1C
    ctx->pc = 0x18a1c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_18a1c8:
    // 0x18a1c8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x18a1c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18a1cc: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x18A1CCu;
    {
        const bool branch_taken_0x18a1cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a1cc) {
            ctx->pc = 0x18A1F4u;
            goto label_18a1f4;
        }
    }
    ctx->pc = 0x18A1D4u;
    // 0x18a1d4: 0x0  nop
    ctx->pc = 0x18a1d4u;
    // NOP
label_18a1d8:
    // 0x18a1d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18a1d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18a1dc: 0x2a23000c  slti        $v1, $s1, 0xC
    ctx->pc = 0x18a1dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x18a1e0: 0x26100448  addiu       $s0, $s0, 0x448
    ctx->pc = 0x18a1e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1096));
    // 0x18a1e4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18A1E4u;
    {
        const bool branch_taken_0x18a1e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a1e4) {
            ctx->pc = 0x18A1C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a1c8;
        }
    }
    ctx->pc = 0x18A1ECu;
    // 0x18a1ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18A1ECu;
    {
        const bool branch_taken_0x18a1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a1ec) {
            ctx->pc = 0x18A208u;
            goto label_18a208;
        }
    }
    ctx->pc = 0x18A1F4u;
label_18a1f4:
    // 0x18a1f4: 0xc062a74  jal         func_18A9D0
    ctx->pc = 0x18A1F4u;
    SET_GPR_U32(ctx, 31, 0x18A1FCu);
    ctx->pc = 0x18A1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A1F4u;
    // 0x18a1f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9D0u, 0x18A1F4u, 0x18A1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A1FCu;
label_18a1fc:
    // 0x18a1fc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x18A1FCu;
    {
        const bool branch_taken_0x18a1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a1fc) {
            ctx->pc = 0x18A1D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a1d8;
        }
    }
    ctx->pc = 0x18A204u;
    // 0x18a204: 0x0  nop
    ctx->pc = 0x18a204u;
    // NOP
label_18a208:
    // 0x18a208: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18a208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a20c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18a20cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a210: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18a210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a214: 0x3e00008  jr          $ra
    ctx->pc = 0x18A214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A214u;
        // 0x18a218: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A21Cu;
    // 0x18a21c: 0x0  nop
    ctx->pc = 0x18a21cu;
    // NOP
    ctx->pc = 0x18a220u;
}
