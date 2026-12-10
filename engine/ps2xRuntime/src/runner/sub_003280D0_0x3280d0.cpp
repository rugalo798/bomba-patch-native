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

// Function: sub_003280D0
// Address: 0x3280d0 - 0x328140
void sub_003280D0_0x3280d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003280D0_0x3280d0");
#endif

    switch (ctx->pc) {
        case 0x328118u: goto label_328118;
        case 0x328128u: goto label_328128;
        default: break;
    }

    ctx->pc = 0x3280d0u;

    // 0x3280d0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x3280d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x3280d4: 0x9043f751  lbu         $v1, -0x8AF($v0)
    ctx->pc = 0x3280d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F751u));
    // 0x3280d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3280d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3280dc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3280DCu;
    {
        const bool branch_taken_0x3280dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3280dc) {
            ctx->pc = 0x32811Cu;
            goto label_32811c;
        }
    }
    ctx->pc = 0x3280E4u;
    // 0x3280e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3280e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3280e8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3280E8u;
    {
        const bool branch_taken_0x3280e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3280e8) {
            ctx->pc = 0x32811Cu;
            goto label_32811c;
        }
    }
    ctx->pc = 0x3280F0u;
    // 0x3280f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3280f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3280f4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3280F4u;
    {
        const bool branch_taken_0x3280f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3280f4) {
            ctx->pc = 0x32811Cu;
            goto label_32811c;
        }
    }
    ctx->pc = 0x3280FCu;
    // 0x3280fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3280fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x328100: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x328100u;
    {
        const bool branch_taken_0x328100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x328100) {
            ctx->pc = 0x328118u;
            goto label_328118;
        }
    }
    ctx->pc = 0x328108u;
    // 0x328108: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x328108u;
    {
        const bool branch_taken_0x328108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x328108) {
            ctx->pc = 0x328118u;
            goto label_328118;
        }
    }
    ctx->pc = 0x328110u;
    // 0x328110: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x328110u;
    {
        const bool branch_taken_0x328110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328110u;
        // 0x328114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328110) {
            ctx->pc = 0x32812Cu;
            goto label_32812c;
        }
    }
    ctx->pc = 0x328118u;
label_328118:
    // 0x328118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32811c:
    // 0x32811c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x32811cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x328120: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x328120u;
    {
        const bool branch_taken_0x328120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328120u;
        // 0x328124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328120) {
            ctx->pc = 0x32812Cu;
            goto label_32812c;
        }
    }
    ctx->pc = 0x328128u;
label_328128:
    // 0x328128: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x328128u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32812c:
    // 0x32812c: 0x3e00008  jr          $ra
    ctx->pc = 0x32812Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32812Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328134u;
    // 0x328134: 0x0  nop
    ctx->pc = 0x328134u;
    // NOP
    // 0x328138: 0x0  nop
    ctx->pc = 0x328138u;
    // NOP
    // 0x32813c: 0x0  nop
    ctx->pc = 0x32813cu;
    // NOP
    ctx->pc = 0x328140u;
}
