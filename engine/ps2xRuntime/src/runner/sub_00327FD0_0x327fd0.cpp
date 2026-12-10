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

// Function: sub_00327FD0
// Address: 0x327fd0 - 0x328010
void sub_00327FD0_0x327fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327FD0_0x327fd0");
#endif

    switch (ctx->pc) {
        case 0x327ff4u: goto label_327ff4;
        default: break;
    }

    ctx->pc = 0x327fd0u;

    // 0x327fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x327fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x327fd4: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x327fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x327fd8: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x327fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x327fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x327fe0: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x327fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x327fe4: 0x24a574c0  addiu       $a1, $a1, 0x74C0
    ctx->pc = 0x327fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29888));
    // 0x327fe8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x327fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x327fec: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x327FECu;
    SET_GPR_U32(ctx, 31, 0x327FF4u);
    ctx->pc = 0x327FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327FECu;
    // 0x327ff0: 0x24e76a98  addiu       $a3, $a3, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x327FECu, 0x327FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327FF4u;
label_327ff4:
    // 0x327ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x327ff8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x327ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x327ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x327FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327FFCu;
        // 0x328000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328004u;
    // 0x328004: 0x0  nop
    ctx->pc = 0x328004u;
    // NOP
    // 0x328008: 0x0  nop
    ctx->pc = 0x328008u;
    // NOP
    // 0x32800c: 0x0  nop
    ctx->pc = 0x32800cu;
    // NOP
    ctx->pc = 0x328010u;
}
