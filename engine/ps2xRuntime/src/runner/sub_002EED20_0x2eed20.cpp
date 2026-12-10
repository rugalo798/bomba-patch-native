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

// Function: sub_002EED20
// Address: 0x2eed20 - 0x2eed70
void sub_002EED20_0x2eed20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EED20_0x2eed20");
#endif

    switch (ctx->pc) {
        case 0x2eed34u: goto label_2eed34;
        case 0x2eed38u: goto label_2eed38;
        case 0x2eed4cu: goto label_2eed4c;
        default: break;
    }

    ctx->pc = 0x2eed20u;

    // 0x2eed20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2eed20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2eed24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2eed24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2eed28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eed28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eed2c: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2EED2Cu;
    SET_GPR_U32(ctx, 31, 0x2EED34u);
    ctx->pc = 0x2EED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EED2Cu;
    // 0x2eed30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2EED2Cu, 0x2EED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EED34u;
label_2eed34:
    // 0x2eed34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2eed34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eed38:
    // 0x2eed38: 0x8443002e  lh          $v1, 0x2E($v0)
    ctx->pc = 0x2eed38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x2eed3c: 0x54700003  bnel        $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EED3Cu;
    {
        const bool branch_taken_0x2eed3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x2eed3c) {
            ctx->pc = 0x2EED40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EED3Cu;
            // 0x2eed40: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EED4Cu;
            goto label_2eed4c;
        }
    }
    ctx->pc = 0x2EED44u;
    // 0x2eed44: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2EED44u;
    {
        const bool branch_taken_0x2eed44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED44u;
        // 0x2eed48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eed44) {
            ctx->pc = 0x2EED5Cu;
            goto label_2eed5c;
        }
    }
    ctx->pc = 0x2EED4Cu;
label_2eed4c:
    // 0x2eed4c: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x2eed4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x2eed50: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2EED50u;
    {
        const bool branch_taken_0x2eed50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED50u;
        // 0x2eed54: 0x2442001c  addiu       $v0, $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eed50) {
            ctx->pc = 0x2EED38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eed38;
        }
    }
    ctx->pc = 0x2EED58u;
    // 0x2eed58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2eed58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eed5c:
    // 0x2eed5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2eed5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eed60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eed60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eed64: 0x3e00008  jr          $ra
    ctx->pc = 0x2EED64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED64u;
        // 0x2eed68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EED64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EED6Cu;
    // 0x2eed6c: 0x0  nop
    ctx->pc = 0x2eed6cu;
    // NOP
    ctx->pc = 0x2eed70u;
}
