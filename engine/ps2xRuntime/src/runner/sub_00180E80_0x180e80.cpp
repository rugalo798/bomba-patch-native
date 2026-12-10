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

// Function: sub_00180E80
// Address: 0x180e80 - 0x180ed0
void sub_00180E80_0x180e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180E80_0x180e80");
#endif

    switch (ctx->pc) {
        case 0x180ea8u: goto label_180ea8;
        case 0x180eb0u: goto label_180eb0;
        case 0x180eb8u: goto label_180eb8;
        case 0x180ec0u: goto label_180ec0;
        default: break;
    }

    ctx->pc = 0x180e80u;

    // 0x180e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180e84: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180e8c: 0x8c64fa48  lw          $a0, -0x5B8($v1)
    ctx->pc = 0x180e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180e90: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180e90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180e94: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180e94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180e98: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180e9c: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x180e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x180ea0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x180EA0u;
    {
        const bool branch_taken_0x180ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180ea0) {
            ctx->pc = 0x180EB0u;
            goto label_180eb0;
        }
    }
    ctx->pc = 0x180EA8u;
label_180ea8:
    // 0x180ea8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x180EA8u;
    {
        const bool branch_taken_0x180ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180EA8u;
        // 0x180eac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ea8) {
            ctx->pc = 0x180EC0u;
            goto label_180ec0;
        }
    }
    ctx->pc = 0x180EB0u;
label_180eb0:
    // 0x180eb0: 0xc0621c4  jal         func_188710
    ctx->pc = 0x180EB0u;
    SET_GPR_U32(ctx, 31, 0x180EB8u);
    ctx->pc = 0x188710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188710u, 0x180EB0u, 0x180EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180EB8u;
label_180eb8:
    // 0x180eb8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x180EB8u;
    {
        const bool branch_taken_0x180eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180eb8) {
            ctx->pc = 0x180EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180ea8;
        }
    }
    ctx->pc = 0x180EC0u;
label_180ec0:
    // 0x180ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x180EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180EC0u;
        // 0x180ec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180EC8u;
    // 0x180ec8: 0x0  nop
    ctx->pc = 0x180ec8u;
    // NOP
    // 0x180ecc: 0x0  nop
    ctx->pc = 0x180eccu;
    // NOP
    ctx->pc = 0x180ed0u;
}
