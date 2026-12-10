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

// Function: sub_00234120
// Address: 0x234120 - 0x234170
void sub_00234120_0x234120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234120_0x234120");
#endif

    switch (ctx->pc) {
        case 0x234160u: goto label_234160;
        default: break;
    }

    ctx->pc = 0x234120u;

    // 0x234120: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x234120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x234124: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x234124u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x234128: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23412c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23412Cu;
    {
        const bool branch_taken_0x23412c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23412c) {
            ctx->pc = 0x234160u;
            goto label_234160;
        }
    }
    ctx->pc = 0x234134u;
    // 0x234134: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x234134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x234138: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x234138u;
    {
        const bool branch_taken_0x234138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x234138) {
            ctx->pc = 0x234160u;
            goto label_234160;
        }
    }
    ctx->pc = 0x234140u;
    // 0x234140: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x234140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x234144: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x234144u;
    {
        const bool branch_taken_0x234144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x234144) {
            ctx->pc = 0x234160u;
            goto label_234160;
        }
    }
    ctx->pc = 0x23414Cu;
    // 0x23414c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x23414cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x234150: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x234150u;
    {
        const bool branch_taken_0x234150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x234150) {
            ctx->pc = 0x234160u;
            goto label_234160;
        }
    }
    ctx->pc = 0x234158u;
    // 0x234158: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x234158u;
    {
        const bool branch_taken_0x234158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234158u;
        // 0x23415c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234158) {
            ctx->pc = 0x234164u;
            goto label_234164;
        }
    }
    ctx->pc = 0x234160u;
label_234160:
    // 0x234160: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x234160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_234164:
    // 0x234164: 0x3e00008  jr          $ra
    ctx->pc = 0x234164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23416Cu;
    // 0x23416c: 0x0  nop
    ctx->pc = 0x23416cu;
    // NOP
    ctx->pc = 0x234170u;
}
