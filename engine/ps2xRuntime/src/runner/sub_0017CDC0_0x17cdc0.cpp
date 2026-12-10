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

// Function: sub_0017CDC0
// Address: 0x17cdc0 - 0x17ce10
void sub_0017CDC0_0x17cdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CDC0_0x17cdc0");
#endif

    switch (ctx->pc) {
        case 0x17cdecu: goto label_17cdec;
        case 0x17cdfcu: goto label_17cdfc;
        default: break;
    }

    ctx->pc = 0x17cdc0u;

    // 0x17cdc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17cdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17cdc4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x17cdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17cdc8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17cdcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17cdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17cdd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17cdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17cdd4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17cdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17cdd8: 0x8c42f9b8  lw          $v0, -0x648($v0)
    ctx->pc = 0x17cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17cddc: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17cddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17cde0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x17cde0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17cde4: 0xc05f648  jal         func_17D920
    ctx->pc = 0x17CDE4u;
    SET_GPR_U32(ctx, 31, 0x17CDECu);
    ctx->pc = 0x17CDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CDE4u;
    // 0x17cde8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D920u, 0x17CDE4u, 0x17CDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CDECu;
label_17cdec:
    // 0x17cdec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17CDECu;
    {
        const bool branch_taken_0x17cdec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cdec) {
            ctx->pc = 0x17CDFCu;
            goto label_17cdfc;
        }
    }
    ctx->pc = 0x17CDF4u;
    // 0x17cdf4: 0xc05f650  jal         func_17D940
    ctx->pc = 0x17CDF4u;
    SET_GPR_U32(ctx, 31, 0x17CDFCu);
    ctx->pc = 0x17CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CDF4u;
    // 0x17cdf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D940u, 0x17CDF4u, 0x17CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CDFCu;
label_17cdfc:
    // 0x17cdfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17cdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ce00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17ce00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ce04: 0x3e00008  jr          $ra
    ctx->pc = 0x17CE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CE04u;
        // 0x17ce08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CE0Cu;
    // 0x17ce0c: 0x0  nop
    ctx->pc = 0x17ce0cu;
    // NOP
    ctx->pc = 0x17ce10u;
}
