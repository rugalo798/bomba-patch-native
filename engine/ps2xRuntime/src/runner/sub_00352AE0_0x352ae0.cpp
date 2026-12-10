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

// Function: sub_00352AE0
// Address: 0x352ae0 - 0x352b30
void sub_00352AE0_0x352ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352AE0_0x352ae0");
#endif

    switch (ctx->pc) {
        case 0x352b04u: goto label_352b04;
        case 0x352b1cu: goto label_352b1c;
        default: break;
    }

    ctx->pc = 0x352ae0u;

    // 0x352ae0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x352ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x352ae4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x352ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x352ae8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x352AE8u;
    {
        const bool branch_taken_0x352ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x352ae8) {
            ctx->pc = 0x352B04u;
            goto label_352b04;
        }
    }
    ctx->pc = 0x352AF0u;
    // 0x352af0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x352af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x352af4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x352AF4u;
    {
        const bool branch_taken_0x352af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x352af4) {
            ctx->pc = 0x352B04u;
            goto label_352b04;
        }
    }
    ctx->pc = 0x352AFCu;
    // 0x352afc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x352AFCu;
    {
        const bool branch_taken_0x352afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352AFCu;
        // 0x352b00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352afc) {
            ctx->pc = 0x352B20u;
            goto label_352b20;
        }
    }
    ctx->pc = 0x352B04u;
label_352b04:
    // 0x352b04: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x352b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x352b08: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x352b08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x352b0c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x352B0Cu;
    {
        const bool branch_taken_0x352b0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x352b0c) {
            ctx->pc = 0x352B1Cu;
            goto label_352b1c;
        }
    }
    ctx->pc = 0x352B14u;
    // 0x352b14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x352B14u;
    {
        const bool branch_taken_0x352b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B14u;
        // 0x352b18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b14) {
            ctx->pc = 0x352B20u;
            goto label_352b20;
        }
    }
    ctx->pc = 0x352B1Cu;
label_352b1c:
    // 0x352b1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352b1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352b20:
    // 0x352b20: 0x3e00008  jr          $ra
    ctx->pc = 0x352B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352B28u;
    // 0x352b28: 0x0  nop
    ctx->pc = 0x352b28u;
    // NOP
    // 0x352b2c: 0x0  nop
    ctx->pc = 0x352b2cu;
    // NOP
    ctx->pc = 0x352b30u;
}
