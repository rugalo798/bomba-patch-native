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

// Function: sub_001795B0
// Address: 0x1795b0 - 0x179600
void sub_001795B0_0x1795b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001795B0_0x1795b0");
#endif

    switch (ctx->pc) {
        case 0x1795d0u: goto label_1795d0;
        case 0x1795d8u: goto label_1795d8;
        default: break;
    }

    ctx->pc = 0x1795b0u;

    // 0x1795b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1795b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1795b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1795b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1795b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1795b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1795bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1795bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1795c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1795c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1795c4: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x1795c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1795c8: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1795C8u;
    SET_GPR_U32(ctx, 31, 0x1795D0u);
    ctx->pc = 0x1795CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1795C8u;
    // 0x1795cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1795C8u, 0x1795D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795D0u;
label_1795d0:
    // 0x1795d0: 0xc053274  jal         func_14C9D0
    ctx->pc = 0x1795D0u;
    SET_GPR_U32(ctx, 31, 0x1795D8u);
    ctx->pc = 0x1795D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1795D0u;
    // 0x1795d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C9D0u, 0x1795D0u, 0x1795D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1795D8u;
label_1795d8:
    // 0x1795d8: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1795D8u;
    {
        const bool branch_taken_0x1795d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1795d8) {
            ctx->pc = 0x1795E8u;
            goto label_1795e8;
        }
    }
    ctx->pc = 0x1795E0u;
    // 0x1795e0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1795e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1795e4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x1795e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_1795e8:
    // 0x1795e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1795e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1795ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1795ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1795f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1795f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1795f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1795F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1795F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1795F4u;
        // 0x1795f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1795F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1795FCu;
    // 0x1795fc: 0x0  nop
    ctx->pc = 0x1795fcu;
    // NOP
    ctx->pc = 0x179600u;
}
