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

// Function: sub_00102C80
// Address: 0x102c80 - 0x102cc8
void sub_00102C80_0x102c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102C80_0x102c80");
#endif

    switch (ctx->pc) {
        case 0x102c98u: goto label_102c98;
        case 0x102ca8u: goto label_102ca8;
        case 0x102cb8u: goto label_102cb8;
        default: break;
    }

    ctx->pc = 0x102c80u;

    // 0x102c80: 0x4843e800  cfc2.ni     $v1, $vi29
    ctx->pc = 0x102c80u;
    SET_GPR_U32(ctx, 3, ctx->vu0_vpu_stat);
    // 0x102c84: 0x30620200  andi        $v0, $v1, 0x200
    ctx->pc = 0x102c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x102c88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102C88u;
    {
        const bool branch_taken_0x102c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C88u;
        // 0x102c8c: 0x30620400  andi        $v0, $v1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c88) {
            ctx->pc = 0x102C98u;
            goto label_102c98;
        }
    }
    ctx->pc = 0x102C90u;
    // 0x102c90: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x102C90u;
    {
        const bool branch_taken_0x102c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C90u;
        // 0x102c94: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c90) {
            ctx->pc = 0x102CC0u;
            goto label_102cc0;
        }
    }
    ctx->pc = 0x102C98u;
label_102c98:
    // 0x102c98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102C98u;
    {
        const bool branch_taken_0x102c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C98u;
        // 0x102c9c: 0x30620800  andi        $v0, $v1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c98) {
            ctx->pc = 0x102CA8u;
            goto label_102ca8;
        }
    }
    ctx->pc = 0x102CA0u;
    // 0x102ca0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x102CA0u;
    {
        const bool branch_taken_0x102ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CA0u;
        // 0x102ca4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ca0) {
            ctx->pc = 0x102CC0u;
            goto label_102cc0;
        }
    }
    ctx->pc = 0x102CA8u;
label_102ca8:
    // 0x102ca8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102CA8u;
    {
        const bool branch_taken_0x102ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CA8u;
        // 0x102cac: 0x30620100  andi        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ca8) {
            ctx->pc = 0x102CB8u;
            goto label_102cb8;
        }
    }
    ctx->pc = 0x102CB0u;
    // 0x102cb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x102CB0u;
    {
        const bool branch_taken_0x102cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CB0u;
        // 0x102cb4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102cb0) {
            ctx->pc = 0x102CC0u;
            goto label_102cc0;
        }
    }
    ctx->pc = 0x102CB8u;
label_102cb8:
    // 0x102cb8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x102cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x102cbc: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x102cbcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_102cc0:
    // 0x102cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x102CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CC0u;
        // 0x102cc4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102CC8u;
}
