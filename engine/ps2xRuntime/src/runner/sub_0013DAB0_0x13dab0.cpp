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

// Function: sub_0013DAB0
// Address: 0x13dab0 - 0x13db10
void sub_0013DAB0_0x13dab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DAB0_0x13dab0");
#endif

    switch (ctx->pc) {
        case 0x13dac4u: goto label_13dac4;
        case 0x13dadcu: goto label_13dadc;
        case 0x13db00u: goto label_13db00;
        default: break;
    }

    ctx->pc = 0x13dab0u;

    // 0x13dab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13dab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13dab4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x13dab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13dab8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13dab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13dabc: 0xc04d35c  jal         func_134D70
    ctx->pc = 0x13DABCu;
    SET_GPR_U32(ctx, 31, 0x13DAC4u);
    ctx->pc = 0x13DAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DABCu;
    // 0x13dac0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134D70u, 0x13DABCu, 0x13DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DAC4u;
label_13dac4:
    // 0x13dac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13dac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dac8: 0x10193c  dsll32      $v1, $s0, 4
    ctx->pc = 0x13dac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 4));
    // 0x13dacc: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13daccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13dad0: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x13dad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x13dad4: 0xc04d44c  jal         func_135130
    ctx->pc = 0x13DAD4u;
    SET_GPR_U32(ctx, 31, 0x13DADCu);
    ctx->pc = 0x13DAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DAD4u;
    // 0x13dad8: 0x622025  or          $a0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x135130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135130u, 0x13DAD4u, 0x13DADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DADCu;
label_13dadc:
    // 0x13dadc: 0x8f839b08  lw          $v1, -0x64F8($gp)
    ctx->pc = 0x13dadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941448)));
    // 0x13dae0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13dae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dae4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13dae8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13dae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13daec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13daecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13daf0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x13daf0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x13daf4: 0x8c46d7d0  lw          $a2, -0x2830($v0)
    ctx->pc = 0x13daf4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4DD7D0u));
    // 0x13daf8: 0xc050048  jal         func_140120
    ctx->pc = 0x13DAF8u;
    SET_GPR_U32(ctx, 31, 0x13DB00u);
    ctx->pc = 0x13DAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DAF8u;
    // 0x13dafc: 0xaf809b08  sw          $zero, -0x64F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941448), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x13DAF8u, 0x13DB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DB00u;
label_13db00:
    // 0x13db00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13db00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13db04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13db04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13db08: 0x3e00008  jr          $ra
    ctx->pc = 0x13DB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB08u;
        // 0x13db0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DB10u;
}
