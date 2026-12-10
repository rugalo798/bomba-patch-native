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

// Function: sub_002ECDD0
// Address: 0x2ecdd0 - 0x2ece30
void sub_002ECDD0_0x2ecdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ECDD0_0x2ecdd0");
#endif

    switch (ctx->pc) {
        case 0x2ece20u: goto label_2ece20;
        default: break;
    }

    ctx->pc = 0x2ecdd0u;

    // 0x2ecdd0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2ecdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x2ecdd4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2ecdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2ecdd8: 0x904436fc  lbu         $a0, 0x36FC($v0)
    ctx->pc = 0x2ecdd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2ecddc: 0x246336ff  addiu       $v1, $v1, 0x36FF
    ctx->pc = 0x2ecddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14079));
    // 0x2ecde0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ecde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ecde4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ecde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ecde8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2ecde8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ecdec: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2ECDECu;
    {
        const bool branch_taken_0x2ecdec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ecdec) {
            ctx->pc = 0x2ECE20u;
            goto label_2ece20;
        }
    }
    ctx->pc = 0x2ECDF4u;
    // 0x2ecdf4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2ecdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ecdf8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2ECDF8u;
    {
        const bool branch_taken_0x2ecdf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ecdf8) {
            ctx->pc = 0x2ECE20u;
            goto label_2ece20;
        }
    }
    ctx->pc = 0x2ECE00u;
    // 0x2ece00: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2ece00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ece04: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ECE04u;
    {
        const bool branch_taken_0x2ece04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ece04) {
            ctx->pc = 0x2ECE20u;
            goto label_2ece20;
        }
    }
    ctx->pc = 0x2ECE0Cu;
    // 0x2ece0c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2ece0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ece10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ECE10u;
    {
        const bool branch_taken_0x2ece10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ece10) {
            ctx->pc = 0x2ECE20u;
            goto label_2ece20;
        }
    }
    ctx->pc = 0x2ECE18u;
    // 0x2ece18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2ECE18u;
    {
        const bool branch_taken_0x2ece18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE18u;
        // 0x2ece1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ece18) {
            ctx->pc = 0x2ECE24u;
            goto label_2ece24;
        }
    }
    ctx->pc = 0x2ECE20u;
label_2ece20:
    // 0x2ece20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ece20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ece24:
    // 0x2ece24: 0x3e00008  jr          $ra
    ctx->pc = 0x2ECE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECE2Cu;
    // 0x2ece2c: 0x0  nop
    ctx->pc = 0x2ece2cu;
    // NOP
    ctx->pc = 0x2ece30u;
}
