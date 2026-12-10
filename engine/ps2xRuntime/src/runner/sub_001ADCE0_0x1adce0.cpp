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

// Function: sub_001ADCE0
// Address: 0x1adce0 - 0x1add30
void sub_001ADCE0_0x1adce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADCE0_0x1adce0");
#endif

    switch (ctx->pc) {
        case 0x1add0cu: goto label_1add0c;
        default: break;
    }

    ctx->pc = 0x1adce0u;

    // 0x1adce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1adce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1adce4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1adce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1adce8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1adce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1adcec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1adcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1adcf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1adcf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adcf4: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1adcf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1adcf8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1adcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1adcfc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ADCFCu;
    {
        const bool branch_taken_0x1adcfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adcfc) {
            ctx->pc = 0x1ADD0Cu;
            goto label_1add0c;
        }
    }
    ctx->pc = 0x1ADD04u;
    // 0x1add04: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ADD04u;
    SET_GPR_U32(ctx, 31, 0x1ADD0Cu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ADD04u, 0x1ADD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD0Cu;
label_1add0c:
    // 0x1add0c: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x1add0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x1add10: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1add10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1add14: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x1add14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x1add18: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x1add18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1add1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1add1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1add20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1add20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1add24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1add24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1add28: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADD28u;
        // 0x1add2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADD30u;
}
