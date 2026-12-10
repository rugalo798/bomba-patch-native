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

// Function: sub_0017AD80
// Address: 0x17ad80 - 0x17add0
void sub_0017AD80_0x17ad80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AD80_0x17ad80");
#endif

    switch (ctx->pc) {
        case 0x17ad94u: goto label_17ad94;
        case 0x17adbcu: goto label_17adbc;
        default: break;
    }

    ctx->pc = 0x17ad80u;

    // 0x17ad80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17ad80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17ad84: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x17ad84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x17ad88: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x17ad88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17ad8c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17AD8Cu;
    {
        const bool branch_taken_0x17ad8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD8Cu;
        // 0x17ad90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ad8c) {
            ctx->pc = 0x17ADB0u;
            goto label_17adb0;
        }
    }
    ctx->pc = 0x17AD94u;
label_17ad94:
    // 0x17ad94: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x17ad94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17ad98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17ad9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17ada0: 0x0  nop
    ctx->pc = 0x17ada0u;
    // NOP
    // 0x17ada4: 0x0  nop
    ctx->pc = 0x17ada4u;
    // NOP
    // 0x17ada8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17ADA8u;
    {
        const bool branch_taken_0x17ada8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ada8) {
            ctx->pc = 0x17AD94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ad94;
        }
    }
    ctx->pc = 0x17ADB0u;
label_17adb0:
    // 0x17adb0: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x17adb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x17adb4: 0xc05eba0  jal         func_17AE80
    ctx->pc = 0x17ADB4u;
    SET_GPR_U32(ctx, 31, 0x17ADBCu);
    ctx->pc = 0x17ADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ADB4u;
    // 0x17adb8: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE80u, 0x17ADB4u, 0x17ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ADBCu;
label_17adbc:
    // 0x17adbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17adbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17adc0: 0x3e00008  jr          $ra
    ctx->pc = 0x17ADC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ADC0u;
        // 0x17adc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17ADC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17ADC8u;
    // 0x17adc8: 0x0  nop
    ctx->pc = 0x17adc8u;
    // NOP
    // 0x17adcc: 0x0  nop
    ctx->pc = 0x17adccu;
    // NOP
    ctx->pc = 0x17add0u;
}
