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

// Function: sub_00324950
// Address: 0x324950 - 0x3249a0
void sub_00324950_0x324950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324950_0x324950");
#endif

    switch (ctx->pc) {
        case 0x324980u: goto label_324980;
        case 0x324988u: goto label_324988;
        default: break;
    }

    ctx->pc = 0x324950u;

    // 0x324950: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x324950u;
    {
        const bool branch_taken_0x324950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324950) {
            ctx->pc = 0x324980u;
            goto label_324980;
        }
    }
    ctx->pc = 0x324958u;
    // 0x324958: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32495c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32495cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324960: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x324960u;
    {
        const bool branch_taken_0x324960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x324960) {
            ctx->pc = 0x324988u;
            goto label_324988;
        }
    }
    ctx->pc = 0x324968u;
    // 0x324968: 0x90840021  lbu         $a0, 0x21($a0)
    ctx->pc = 0x324968u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x32496c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x32496cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x324970: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x324970u;
    {
        const bool branch_taken_0x324970 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x324970) {
            ctx->pc = 0x32498Cu;
            goto label_32498c;
        }
    }
    ctx->pc = 0x324978u;
    // 0x324978: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x324978u;
    {
        const bool branch_taken_0x324978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324978u;
        // 0x32497c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324978) {
            ctx->pc = 0x32498Cu;
            goto label_32498c;
        }
    }
    ctx->pc = 0x324980u;
label_324980:
    // 0x324980: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324980u;
    {
        const bool branch_taken_0x324980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324980u;
        // 0x324984: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324980) {
            ctx->pc = 0x32498Cu;
            goto label_32498c;
        }
    }
    ctx->pc = 0x324988u;
label_324988:
    // 0x324988: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32498c:
    // 0x32498c: 0x3e00008  jr          $ra
    ctx->pc = 0x32498Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32498Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324994u;
    // 0x324994: 0x0  nop
    ctx->pc = 0x324994u;
    // NOP
    // 0x324998: 0x0  nop
    ctx->pc = 0x324998u;
    // NOP
    // 0x32499c: 0x0  nop
    ctx->pc = 0x32499cu;
    // NOP
    ctx->pc = 0x3249a0u;
}
