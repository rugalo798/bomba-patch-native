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

// Function: sub_00169DC0
// Address: 0x169dc0 - 0x169df0
void sub_00169DC0_0x169dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169DC0_0x169dc0");
#endif

    switch (ctx->pc) {
        case 0x169dc0u: goto label_169dc0;
        case 0x169dc4u: goto label_169dc4;
        case 0x169dc8u: goto label_169dc8;
        case 0x169dccu: goto label_169dcc;
        case 0x169dd0u: goto label_169dd0;
        case 0x169dd4u: goto label_169dd4;
        case 0x169dd8u: goto label_169dd8;
        case 0x169ddcu: goto label_169ddc;
        case 0x169de0u: goto label_169de0;
        case 0x169de4u: goto label_169de4;
        case 0x169de8u: goto label_169de8;
        case 0x169decu: goto label_169dec;
        default: break;
    }

    ctx->pc = 0x169dc0u;

label_169dc0:
    // 0x169dc0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_169dc4:
    // 0x169dc4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169dc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_169dc8:
    // 0x169dc8: 0x8c438c94  lw          $v1, -0x736C($v0)
    ctx->pc = 0x169dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294937748)));
label_169dcc:
    // 0x169dcc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x169dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_169dd0:
    // 0x169dd0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_169dd4:
    if (ctx->pc == 0x169DD4u) {
        ctx->pc = 0x169DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169DD0u;
        // 0x169dd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169DD8u;
        goto label_169dd8;
    }
    ctx->pc = 0x169DD0u;
    {
        const bool branch_taken_0x169dd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x169DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169DD0u;
        // 0x169dd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169dd0) {
            ctx->pc = 0x169DE4u;
            goto label_169de4;
        }
    }
    ctx->pc = 0x169DD8u;
label_169dd8:
    // 0x169dd8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_169ddc:
    // 0x169ddc: 0x60f809  jalr        $v1
label_169de0:
    if (ctx->pc == 0x169DE0u) {
        ctx->pc = 0x169DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169DDCu;
        // 0x169de0: 0x8c448c98  lw          $a0, -0x7368($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294937752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169DE4u;
        goto label_169de4;
    }
    ctx->pc = 0x169DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x169DE4u);
        ctx->pc = 0x169DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169DDCu;
        // 0x169de0: 0x8c448c98  lw          $a0, -0x7368($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294937752)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169DDCu, 0x169DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x169DE4u;
label_169de4:
    // 0x169de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x169de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_169de8:
    // 0x169de8: 0x3e00008  jr          $ra
label_169dec:
    if (ctx->pc == 0x169DECu) {
        ctx->pc = 0x169DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169DE8u;
        // 0x169dec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169DF0u;
        goto label_fallthrough_0x169de8;
    }
    ctx->pc = 0x169DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169DE8u;
        // 0x169dec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x169de8:
    ctx->pc = 0x169DF0u;
}
