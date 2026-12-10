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

// Function: sub_00103748
// Address: 0x103748 - 0x103778
void sub_00103748_0x103748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103748_0x103748");
#endif

    ctx->pc = 0x103748u;

    // 0x103748: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x103748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10374c: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x10374cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x103750: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x103750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x103754: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x103754u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x103758: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x103758u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10375c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x10375cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x103760: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x103760u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x103764: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x103764u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x103768: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x103768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10376c: 0x3e00008  jr          $ra
    ctx->pc = 0x10376Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10376Cu;
        // 0x103770: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10376Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103774u;
    // 0x103774: 0x0  nop
    ctx->pc = 0x103774u;
    // NOP
    ctx->pc = 0x103778u;
}
