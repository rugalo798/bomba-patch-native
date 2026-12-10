#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D0EA0
// Address: 0x8d0ea0 - 0x8d0ee8
void title_sub_008D0EA0_0x8d0ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D0EA0_0x8d0ea0");
#endif

    switch (ctx->pc) {
        case 0x8d0ec8u: goto label_8d0ec8;
        case 0x8d0ed0u: goto label_8d0ed0;
        case 0x8d0ed8u: goto label_8d0ed8;
        default: break;
    }

    ctx->pc = 0x8d0ea0u;

    // 0x8d0ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d0ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8d0ea4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x8d0ea4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d0ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8d0eac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8d0eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d0eb0: 0x8ce40040  lw          $a0, 0x40($a3)
    ctx->pc = 0x8d0eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x8d0eb4: 0x8c820184  lw          $v0, 0x184($a0)
    ctx->pc = 0x8d0eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x8d0eb8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D0EB8u;
    {
        const bool branch_taken_0x8d0eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8d0eb8) {
            ctx->pc = 0x8D0ED0u;
            goto label_8d0ed0;
        }
    }
    ctx->pc = 0x8D0EC0u;
    // 0x8d0ec0: 0xc23423e  jal         func_8D08F8
    ctx->pc = 0x8D0EC0u;
    SET_GPR_U32(ctx, 31, 0x8D0EC8u);
    ctx->pc = 0x8D0EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0EC0u;
    // 0x8d0ec4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D08F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D08F8u, 0x8D0EC0u, 0x8D0EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0EC8u;
label_8d0ec8:
    // 0x8d0ec8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D0EC8u;
    {
        const bool branch_taken_0x8d0ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0EC8u;
        // 0x8d0ecc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0ec8) {
            ctx->pc = 0x8D0EDCu;
            goto label_8d0edc;
        }
    }
    ctx->pc = 0x8D0ED0u;
label_8d0ed0:
    // 0x8d0ed0: 0xc2341e2  jal         func_8D0788
    ctx->pc = 0x8D0ED0u;
    SET_GPR_U32(ctx, 31, 0x8D0ED8u);
    ctx->pc = 0x8D0ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0ED0u;
    // 0x8d0ed4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0788u, 0x8D0ED0u, 0x8D0ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0ED8u;
label_8d0ed8:
    // 0x8d0ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d0ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8d0edc:
    // 0x8d0edc: 0x3e00008  jr          $ra
    ctx->pc = 0x8D0EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0EDCu;
        // 0x8d0ee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0EE4u;
    // 0x8d0ee4: 0x0  nop
    ctx->pc = 0x8d0ee4u;
    // NOP
    ctx->pc = 0x8d0ee8u;
}
