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

// Function: sub_0022D3D0
// Address: 0x22d3d0 - 0x22d420
void sub_0022D3D0_0x22d3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D3D0_0x22d3d0");
#endif

    switch (ctx->pc) {
        case 0x22d3e0u: goto label_22d3e0;
        case 0x22d3f4u: goto label_22d3f4;
        case 0x22d3fcu: goto label_22d3fc;
        case 0x22d40cu: goto label_22d40c;
        default: break;
    }

    ctx->pc = 0x22d3d0u;

    // 0x22d3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22d3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22d3d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22d3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22d3d8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D3D8u;
    SET_GPR_U32(ctx, 31, 0x22D3E0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D3D8u, 0x22D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D3E0u;
label_22d3e0:
    // 0x22d3e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d3e4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D3E4u;
    {
        const bool branch_taken_0x22d3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22d3e4) {
            ctx->pc = 0x22D3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D3E4u;
            // 0x22d3e8: 0x8f8283b4  lw          $v0, -0x7C4C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D3F4u;
            goto label_22d3f4;
        }
    }
    ctx->pc = 0x22D3ECu;
    // 0x22d3ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22D3ECu;
    {
        const bool branch_taken_0x22d3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3ECu;
        // 0x22d3f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d3ec) {
            ctx->pc = 0x22D40Cu;
            goto label_22d40c;
        }
    }
    ctx->pc = 0x22D3F4u;
label_22d3f4:
    // 0x22d3f4: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x22D3F4u;
    SET_GPR_U32(ctx, 31, 0x22D3FCu);
    ctx->pc = 0x22D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D3F4u;
    // 0x22d3f8: 0x904416f1  lbu         $a0, 0x16F1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5873)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x22D3F4u, 0x22D3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D3FCu;
label_22d3fc:
    // 0x22d3fc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D3FCu;
    {
        const bool branch_taken_0x22d3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d3fc) {
            ctx->pc = 0x22D400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D3FCu;
            // 0x22d400: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D40Cu;
            goto label_22d40c;
        }
    }
    ctx->pc = 0x22D404u;
    // 0x22d404: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x22D404u;
    {
        const bool branch_taken_0x22d404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D404u;
        // 0x22d408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d404) {
            ctx->pc = 0x22D40Cu;
            goto label_22d40c;
        }
    }
    ctx->pc = 0x22D40Cu;
label_22d40c:
    // 0x22d40c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22d40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d410: 0x3e00008  jr          $ra
    ctx->pc = 0x22D410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D410u;
        // 0x22d414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D418u;
    // 0x22d418: 0x0  nop
    ctx->pc = 0x22d418u;
    // NOP
    // 0x22d41c: 0x0  nop
    ctx->pc = 0x22d41cu;
    // NOP
    ctx->pc = 0x22d420u;
}
