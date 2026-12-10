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

// Function: sub_0016E1F0
// Address: 0x16e1f0 - 0x16e220
void sub_0016E1F0_0x16e1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E1F0_0x16e1f0");
#endif

    switch (ctx->pc) {
        case 0x16e1f0u: goto label_16e1f0;
        case 0x16e1f4u: goto label_16e1f4;
        case 0x16e1f8u: goto label_16e1f8;
        case 0x16e1fcu: goto label_16e1fc;
        case 0x16e200u: goto label_16e200;
        case 0x16e204u: goto label_16e204;
        case 0x16e208u: goto label_16e208;
        case 0x16e20cu: goto label_16e20c;
        case 0x16e210u: goto label_16e210;
        case 0x16e214u: goto label_16e214;
        case 0x16e218u: goto label_16e218;
        case 0x16e21cu: goto label_16e21c;
        default: break;
    }

    ctx->pc = 0x16e1f0u;

label_16e1f0:
    // 0x16e1f0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16e1f4:
    // 0x16e1f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e1f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16e1f8:
    // 0x16e1f8: 0x8c43e8c4  lw          $v1, -0x173C($v0)
    ctx->pc = 0x16e1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961348)));
label_16e1fc:
    // 0x16e1fc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x16e1fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16e200:
    // 0x16e200: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_16e204:
    if (ctx->pc == 0x16E204u) {
        ctx->pc = 0x16E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E200u;
        // 0x16e204: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E208u;
        goto label_16e208;
    }
    ctx->pc = 0x16E200u;
    {
        const bool branch_taken_0x16e200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E200u;
        // 0x16e204: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e200) {
            ctx->pc = 0x16E214u;
            goto label_16e214;
        }
    }
    ctx->pc = 0x16E208u;
label_16e208:
    // 0x16e208: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16e208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16e20c:
    // 0x16e20c: 0x60f809  jalr        $v1
label_16e210:
    if (ctx->pc == 0x16E210u) {
        ctx->pc = 0x16E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E20Cu;
        // 0x16e210: 0x8c44e8c8  lw          $a0, -0x1738($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E214u;
        goto label_16e214;
    }
    ctx->pc = 0x16E20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x16E214u);
        ctx->pc = 0x16E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E20Cu;
        // 0x16e210: 0x8c44e8c8  lw          $a0, -0x1738($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961352)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E20Cu, 0x16E214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E214u;
label_16e214:
    // 0x16e214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16e218:
    // 0x16e218: 0x3e00008  jr          $ra
label_16e21c:
    if (ctx->pc == 0x16E21Cu) {
        ctx->pc = 0x16E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E218u;
        // 0x16e21c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E220u;
        goto label_fallthrough_0x16e218;
    }
    ctx->pc = 0x16E218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E218u;
        // 0x16e21c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16e218:
    ctx->pc = 0x16E220u;
}
