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

// Function: sub_001D4280
// Address: 0x1d4280 - 0x1d42e0
void sub_001D4280_0x1d4280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4280_0x1d4280");
#endif

    switch (ctx->pc) {
        case 0x1d42a0u: goto label_1d42a0;
        case 0x1d42ccu: goto label_1d42cc;
        default: break;
    }

    ctx->pc = 0x1d4280u;

    // 0x1d4280: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d4284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d4284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d4288: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d428c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d428cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4290: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d4290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4294: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1d4294u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d4298: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D4298u;
    SET_GPR_U32(ctx, 31, 0x1D42A0u);
    ctx->pc = 0x1D429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4298u;
    // 0x1d429c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D4298u, 0x1D42A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D42A0u;
label_1d42a0:
    // 0x1d42a0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D42A0u;
    {
        const bool branch_taken_0x1d42a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d42a0) {
            ctx->pc = 0x1D42ACu;
            goto label_1d42ac;
        }
    }
    ctx->pc = 0x1D42A8u;
    // 0x1d42a8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d42a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d42ac:
    // 0x1d42ac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d42acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d42b0: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x1d42b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d42b4: 0x8c43a898  lw          $v1, -0x5768($v0)
    ctx->pc = 0x1d42b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d42b8: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x1d42b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1d42bc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1d42bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d42c0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x1d42c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x1d42c4: 0xc0750b8  jal         func_1D42E0
    ctx->pc = 0x1D42C4u;
    SET_GPR_U32(ctx, 31, 0x1D42CCu);
    ctx->pc = 0x1D42C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D42C4u;
    // 0x1d42c8: 0x8e250044  lw          $a1, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D42E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D42E0u, 0x1D42C4u, 0x1D42CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D42CCu;
label_1d42cc:
    // 0x1d42cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d42ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d42d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d42d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d42d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d42d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d42d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D42D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D42DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D42D8u;
        // 0x1d42dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D42D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D42E0u;
}
