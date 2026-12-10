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

// Function: sub_00263B70
// Address: 0x263b70 - 0x263be0
void sub_00263B70_0x263b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263B70_0x263b70");
#endif

    switch (ctx->pc) {
        case 0x263b8cu: goto label_263b8c;
        case 0x263ba4u: goto label_263ba4;
        case 0x263bb4u: goto label_263bb4;
        case 0x263bbcu: goto label_263bbc;
        case 0x263bc4u: goto label_263bc4;
        default: break;
    }

    ctx->pc = 0x263b70u;

    // 0x263b70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x263b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x263b74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x263b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x263b78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x263b7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x263b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x263b80: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263b84: 0x600000d  bltz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x263B84u;
    {
        const bool branch_taken_0x263b84 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x263B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B84u;
        // 0x263b88: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263b84) {
            ctx->pc = 0x263BBCu;
            goto label_263bbc;
        }
    }
    ctx->pc = 0x263B8Cu;
label_263b8c:
    // 0x263b8c: 0x2a010065  slti        $at, $s0, 0x65
    ctx->pc = 0x263b8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x263b90: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x263B90u;
    {
        const bool branch_taken_0x263b90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x263b90) {
            ctx->pc = 0x263B9Cu;
            goto label_263b9c;
        }
    }
    ctx->pc = 0x263B98u;
    // 0x263b98: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x263b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_263b9c:
    // 0x263b9c: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263B9Cu;
    SET_GPR_U32(ctx, 31, 0x263BA4u);
    ctx->pc = 0x263BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263B9Cu;
    // 0x263ba0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263B9Cu, 0x263BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263BA4u;
label_263ba4:
    // 0x263ba4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263ba8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263bac: 0xc0916d8  jal         func_245B60
    ctx->pc = 0x263BACu;
    SET_GPR_U32(ctx, 31, 0x263BB4u);
    ctx->pc = 0x263BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263BACu;
    // 0x263bb0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245B60u, 0x263BACu, 0x263BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263BB4u;
label_263bb4:
    // 0x263bb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x263BB4u;
    {
        const bool branch_taken_0x263bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BB4u;
        // 0x263bb8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263bb4) {
            ctx->pc = 0x263BC4u;
            goto label_263bc4;
        }
    }
    ctx->pc = 0x263BBCu;
label_263bbc:
    // 0x263bbc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x263BBCu;
    {
        const bool branch_taken_0x263bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BBCu;
        // 0x263bc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263bbc) {
            ctx->pc = 0x263B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263b8c;
        }
    }
    ctx->pc = 0x263BC4u;
label_263bc4:
    // 0x263bc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x263bc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263bc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x263bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x263BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BCCu;
        // 0x263bd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263BD4u;
    // 0x263bd4: 0x0  nop
    ctx->pc = 0x263bd4u;
    // NOP
    // 0x263bd8: 0x0  nop
    ctx->pc = 0x263bd8u;
    // NOP
    // 0x263bdc: 0x0  nop
    ctx->pc = 0x263bdcu;
    // NOP
    ctx->pc = 0x263be0u;
}
