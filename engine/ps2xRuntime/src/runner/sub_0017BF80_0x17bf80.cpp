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

// Function: sub_0017BF80
// Address: 0x17bf80 - 0x17bfd0
void sub_0017BF80_0x17bf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017BF80_0x17bf80");
#endif

    switch (ctx->pc) {
        case 0x17bfbcu: goto label_17bfbc;
        case 0x17bfc4u: goto label_17bfc4;
        default: break;
    }

    ctx->pc = 0x17bf80u;

    // 0x17bf80: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17bf80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17bf84: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x17BF84u;
    {
        const bool branch_taken_0x17bf84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x17BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BF84u;
        // 0x17bf88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bf84) {
            ctx->pc = 0x17BFC8u;
            goto label_17bfc8;
        }
    }
    ctx->pc = 0x17BF8Cu;
    // 0x17bf8c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17bf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bf90: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x17BF90u;
    {
        const bool branch_taken_0x17bf90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17bf90) {
            ctx->pc = 0x17BFC4u;
            goto label_17bfc4;
        }
    }
    ctx->pc = 0x17BF98u;
    // 0x17bf98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17bf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bf9c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x17BF9Cu;
    {
        const bool branch_taken_0x17bf9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17bf9c) {
            ctx->pc = 0x17BFC4u;
            goto label_17bfc4;
        }
    }
    ctx->pc = 0x17BFA4u;
    // 0x17bfa4: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17BFA4u;
    {
        const bool branch_taken_0x17bfa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17bfa4) {
            ctx->pc = 0x17BFBCu;
            goto label_17bfbc;
        }
    }
    ctx->pc = 0x17BFACu;
    // 0x17bfac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BFACu;
    {
        const bool branch_taken_0x17bfac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bfac) {
            ctx->pc = 0x17BFBCu;
            goto label_17bfbc;
        }
    }
    ctx->pc = 0x17BFB4u;
    // 0x17bfb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17BFB4u;
    {
        const bool branch_taken_0x17bfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bfb4) {
            ctx->pc = 0x17BFC8u;
            goto label_17bfc8;
        }
    }
    ctx->pc = 0x17BFBCu;
label_17bfbc:
    // 0x17bfbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17BFBCu;
    {
        const bool branch_taken_0x17bfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BFBCu;
        // 0x17bfc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bfbc) {
            ctx->pc = 0x17BFC8u;
            goto label_17bfc8;
        }
    }
    ctx->pc = 0x17BFC4u;
label_17bfc4:
    // 0x17bfc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17bfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17bfc8:
    // 0x17bfc8: 0x3e00008  jr          $ra
    ctx->pc = 0x17BFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BFD0u;
}
