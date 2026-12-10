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

// Function: sub_002EBA90
// Address: 0x2eba90 - 0x2ebb20
void sub_002EBA90_0x2eba90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EBA90_0x2eba90");
#endif

    switch (ctx->pc) {
        case 0x2ebae4u: goto label_2ebae4;
        case 0x2ebaf8u: goto label_2ebaf8;
        case 0x2ebb08u: goto label_2ebb08;
        default: break;
    }

    ctx->pc = 0x2eba90u;

    // 0x2eba90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2eba90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2eba94: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eba94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eba98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2eba98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2eba9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2eba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ebaa0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ebaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ebaa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ebaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ebaa8: 0x8c4288a4  lw          $v0, -0x775C($v0)
    ctx->pc = 0x2ebaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC788A4u));
    // 0x2ebaac: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x2ebaacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ebab0: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EBAB0u;
    {
        const bool branch_taken_0x2ebab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2EBAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBAB0u;
        // 0x2ebab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebab0) {
            ctx->pc = 0x2EBABCu;
            goto label_2ebabc;
        }
    }
    ctx->pc = 0x2EBAB8u;
    // 0x2ebab8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2ebab8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2ebabc:
    // 0x2ebabc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ebabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ebac0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x2ebac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2ebac4: 0x8c421938  lw          $v0, 0x1938($v0)
    ctx->pc = 0x2ebac4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571938u));
    // 0x2ebac8: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EBAC8u;
    {
        const bool branch_taken_0x2ebac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ebac8) {
            ctx->pc = 0x2EBAD4u;
            goto label_2ebad4;
        }
    }
    ctx->pc = 0x2EBAD0u;
    // 0x2ebad0: 0x64050001  daddiu      $a1, $zero, 0x1
    ctx->pc = 0x2ebad0u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2ebad4:
    // 0x2ebad4: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EBAD4u;
    {
        const bool branch_taken_0x2ebad4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ebad4) {
            ctx->pc = 0x2EBAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBAD4u;
            // 0x2ebad8: 0x8c830024  lw          $v1, 0x24($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBAE4u;
            goto label_2ebae4;
        }
    }
    ctx->pc = 0x2EBADCu;
    // 0x2ebadc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2EBADCu;
    {
        const bool branch_taken_0x2ebadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBADCu;
        // 0x2ebae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebadc) {
            ctx->pc = 0x2EBB0Cu;
            goto label_2ebb0c;
        }
    }
    ctx->pc = 0x2EBAE4u;
label_2ebae4:
    // 0x2ebae4: 0x2782827c  addiu       $v0, $gp, -0x7D84
    ctx->pc = 0x2ebae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935164));
    // 0x2ebae8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ebaec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ebaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ebaf0: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EBAF0u;
    SET_GPR_U32(ctx, 31, 0x2EBAF8u);
    ctx->pc = 0x2EBAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBAF0u;
    // 0x2ebaf4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EBAF0u, 0x2EBAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBAF8u;
label_2ebaf8:
    // 0x2ebaf8: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ebaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ebafc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ebafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ebb00: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EBB00u;
    SET_GPR_U32(ctx, 31, 0x2EBB08u);
    ctx->pc = 0x2EBB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBB00u;
    // 0x2ebb04: 0x24a5bb20  addiu       $a1, $a1, -0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EBB00u, 0x2EBB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBB08u;
label_2ebb08:
    // 0x2ebb08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ebb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ebb0c:
    // 0x2ebb0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ebb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ebb10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ebb10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ebb14: 0x3e00008  jr          $ra
    ctx->pc = 0x2EBB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBB14u;
        // 0x2ebb18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EBB1Cu;
    // 0x2ebb1c: 0x0  nop
    ctx->pc = 0x2ebb1cu;
    // NOP
    ctx->pc = 0x2ebb20u;
}
