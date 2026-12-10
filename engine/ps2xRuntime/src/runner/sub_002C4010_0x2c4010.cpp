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

// Function: sub_002C4010
// Address: 0x2c4010 - 0x2c4070
void sub_002C4010_0x2c4010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4010_0x2c4010");
#endif

    switch (ctx->pc) {
        case 0x2c4028u: goto label_2c4028;
        case 0x2c4030u: goto label_2c4030;
        case 0x2c4038u: goto label_2c4038;
        case 0x2c405cu: goto label_2c405c;
        case 0x2c4064u: goto label_2c4064;
        default: break;
    }

    ctx->pc = 0x2c4010u;

    // 0x2c4010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c4014: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c4014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2c4018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c401c: 0x8c6336dc  lw          $v1, 0x36DC($v1)
    ctx->pc = 0x2c401cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9036DCu));
    // 0x2c4020: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4020u;
    {
        const bool branch_taken_0x2c4020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4020) {
            ctx->pc = 0x2C4030u;
            goto label_2c4030;
        }
    }
    ctx->pc = 0x2C4028u;
label_2c4028:
    // 0x2c4028: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2C4028u;
    {
        const bool branch_taken_0x2c4028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4028u;
        // 0x2c402c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4028) {
            ctx->pc = 0x2C4068u;
            goto label_2c4068;
        }
    }
    ctx->pc = 0x2C4030u;
label_2c4030:
    // 0x2c4030: 0xc0b0514  jal         func_2C1450
    ctx->pc = 0x2C4030u;
    SET_GPR_U32(ctx, 31, 0x2C4038u);
    ctx->pc = 0x2C4034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4030u;
    // 0x2c4034: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2C4030u, 0x2C4038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4038u;
label_2c4038:
    // 0x2c4038: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C4038u;
    {
        const bool branch_taken_0x2c4038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4038) {
            ctx->pc = 0x2C4064u;
            goto label_2c4064;
        }
    }
    ctx->pc = 0x2C4040u;
    // 0x2c4040: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c4040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c4044: 0x24032710  addiu       $v1, $zero, 0x2710
    ctx->pc = 0x2c4044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x2c4048: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2c4048u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2c404c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2c404cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c4050: 0x2812  mflo        $a1
    ctx->pc = 0x2c4050u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2c4054: 0xc0b0518  jal         func_2C1460
    ctx->pc = 0x2C4054u;
    SET_GPR_U32(ctx, 31, 0x2C405Cu);
    ctx->pc = 0x2C4058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4054u;
    // 0x2c4058: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1460u, 0x2C4054u, 0x2C405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C405Cu;
label_2c405c:
    // 0x2c405c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2C405Cu;
    {
        const bool branch_taken_0x2c405c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c405c) {
            ctx->pc = 0x2C4028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4028;
        }
    }
    ctx->pc = 0x2C4064u;
label_2c4064:
    // 0x2c4064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c4068:
    // 0x2c4068: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4068u;
        // 0x2c406c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4070u;
}
