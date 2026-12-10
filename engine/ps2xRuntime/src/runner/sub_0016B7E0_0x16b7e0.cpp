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

// Function: sub_0016B7E0
// Address: 0x16b7e0 - 0x16b810
void sub_0016B7E0_0x16b7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B7E0_0x16b7e0");
#endif

    switch (ctx->pc) {
        case 0x16b7e0u: goto label_16b7e0;
        case 0x16b7e4u: goto label_16b7e4;
        case 0x16b7e8u: goto label_16b7e8;
        case 0x16b7ecu: goto label_16b7ec;
        case 0x16b7f0u: goto label_16b7f0;
        case 0x16b7f4u: goto label_16b7f4;
        case 0x16b7f8u: goto label_16b7f8;
        case 0x16b7fcu: goto label_16b7fc;
        case 0x16b800u: goto label_16b800;
        case 0x16b804u: goto label_16b804;
        case 0x16b808u: goto label_16b808;
        case 0x16b80cu: goto label_16b80c;
        default: break;
    }

    ctx->pc = 0x16b7e0u;

label_16b7e0:
    // 0x16b7e0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16b7e4:
    // 0x16b7e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b7e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16b7e8:
    // 0x16b7e8: 0x8c439b2c  lw          $v1, -0x64D4($v0)
    ctx->pc = 0x16b7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294941484)));
label_16b7ec:
    // 0x16b7ec: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x16b7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16b7f0:
    // 0x16b7f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_16b7f4:
    if (ctx->pc == 0x16B7F4u) {
        ctx->pc = 0x16B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B7F0u;
        // 0x16b7f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B7F8u;
        goto label_16b7f8;
    }
    ctx->pc = 0x16B7F0u;
    {
        const bool branch_taken_0x16b7f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B7F0u;
        // 0x16b7f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b7f0) {
            ctx->pc = 0x16B804u;
            goto label_16b804;
        }
    }
    ctx->pc = 0x16B7F8u;
label_16b7f8:
    // 0x16b7f8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16b7fc:
    // 0x16b7fc: 0x60f809  jalr        $v1
label_16b800:
    if (ctx->pc == 0x16B800u) {
        ctx->pc = 0x16B800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B7FCu;
        // 0x16b800: 0x8c449b30  lw          $a0, -0x64D0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294941488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B804u;
        goto label_16b804;
    }
    ctx->pc = 0x16B7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x16B804u);
        ctx->pc = 0x16B800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B7FCu;
        // 0x16b800: 0x8c449b30  lw          $a0, -0x64D0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294941488)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B7FCu, 0x16B804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B804u;
label_16b804:
    // 0x16b804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b808:
    // 0x16b808: 0x3e00008  jr          $ra
label_16b80c:
    if (ctx->pc == 0x16B80Cu) {
        ctx->pc = 0x16B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B808u;
        // 0x16b80c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B810u;
        goto label_fallthrough_0x16b808;
    }
    ctx->pc = 0x16B808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B808u;
        // 0x16b80c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16b808:
    ctx->pc = 0x16B810u;
}
