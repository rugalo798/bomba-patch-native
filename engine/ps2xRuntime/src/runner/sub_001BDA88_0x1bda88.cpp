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

// Function: sub_001BDA88
// Address: 0x1bda88 - 0x1bdae8
void sub_001BDA88_0x1bda88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDA88_0x1bda88");
#endif

    switch (ctx->pc) {
        case 0x1bdab4u: goto label_1bdab4;
        default: break;
    }

    ctx->pc = 0x1bda88u;

    // 0x1bda88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bda88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bda8c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x1bda8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x1bda90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bda90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bda94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bda94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bda98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bda98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bda9c: 0x245198e0  addiu       $s1, $v0, -0x6720
    ctx->pc = 0x1bda9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940896));
    // 0x1bdaa0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1bdaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdaa4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1bdaa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdaa8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bdaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bdaac: 0xc0416c6  jal         func_105B18
    ctx->pc = 0x1BDAACu;
    SET_GPR_U32(ctx, 31, 0x1BDAB4u);
    ctx->pc = 0x1BDAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDAACu;
    // 0x1bdab0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105B18u, 0x1BDAACu, 0x1BDAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDAB4u;
label_1bdab4:
    // 0x1bdab4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bdab4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdab8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1bdab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bdabc: 0x54640005  bnel        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BDABCu;
    {
        const bool branch_taken_0x1bdabc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1bdabc) {
            ctx->pc = 0x1BDAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDABCu;
            // 0x1bdac0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDAD4u;
            goto label_1bdad4;
        }
    }
    ctx->pc = 0x1BDAC4u;
    // 0x1bdac4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1bdac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1bdac8: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BDAC8u;
    {
        const bool branch_taken_0x1bdac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdac8) {
            ctx->pc = 0x1BDACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDAC8u;
            // 0x1bdacc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDAD0u;
            goto label_1bdad0;
        }
    }
    ctx->pc = 0x1BDAD0u;
label_1bdad0:
    // 0x1bdad0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bdad0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bdad4:
    // 0x1bdad4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bdad4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bdad8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bdad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bdadc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDADCu;
        // 0x1bdae0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDAE4u;
    // 0x1bdae4: 0x0  nop
    ctx->pc = 0x1bdae4u;
    // NOP
    ctx->pc = 0x1bdae8u;
}
