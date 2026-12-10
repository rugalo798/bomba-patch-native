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

// Function: sub_002ECC40
// Address: 0x2ecc40 - 0x2ecca0
void sub_002ECC40_0x2ecc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ECC40_0x2ecc40");
#endif

    switch (ctx->pc) {
        case 0x2ecc50u: goto label_2ecc50;
        case 0x2ecc60u: goto label_2ecc60;
        case 0x2ecc68u: goto label_2ecc68;
        case 0x2ecc70u: goto label_2ecc70;
        default: break;
    }

    ctx->pc = 0x2ecc40u;

    // 0x2ecc40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ecc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ecc44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ecc44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ecc48: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2ECC48u;
    SET_GPR_U32(ctx, 31, 0x2ECC50u);
    ctx->pc = 0x2ECC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECC48u;
    // 0x2ecc4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2ECC48u, 0x2ECC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECC50u;
label_2ecc50:
    // 0x2ecc50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ecc50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ecc54: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ecc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ecc58: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ECC58u;
    {
        const bool branch_taken_0x2ecc58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ecc58) {
            ctx->pc = 0x2ECC68u;
            goto label_2ecc68;
        }
    }
    ctx->pc = 0x2ECC60u;
label_2ecc60:
    // 0x2ecc60: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2ECC60u;
    {
        const bool branch_taken_0x2ecc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC60u;
        // 0x2ecc64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecc60) {
            ctx->pc = 0x2ECC94u;
            goto label_2ecc94;
        }
    }
    ctx->pc = 0x2ECC68u;
label_2ecc68:
    // 0x2ecc68: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x2ECC68u;
    SET_GPR_U32(ctx, 31, 0x2ECC70u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2ECC68u, 0x2ECC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECC70u;
label_2ecc70:
    // 0x2ecc70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ecc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ecc74: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2ECC74u;
    {
        const bool branch_taken_0x2ecc74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ecc74) {
            ctx->pc = 0x2ECC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ecc60;
        }
    }
    ctx->pc = 0x2ECC7Cu;
    // 0x2ecc7c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ecc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ecc80: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2ecc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ecc84: 0x9042f751  lbu         $v0, -0x8AF($v0)
    ctx->pc = 0x2ecc84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7F751u));
    // 0x2ecc88: 0x1443fff5  bne         $v0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2ECC88u;
    {
        const bool branch_taken_0x2ecc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ecc88) {
            ctx->pc = 0x2ECC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ecc60;
        }
    }
    ctx->pc = 0x2ECC90u;
    // 0x2ecc90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ecc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ecc94:
    // 0x2ecc94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ecc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ecc98: 0x3e00008  jr          $ra
    ctx->pc = 0x2ECC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC98u;
        // 0x2ecc9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECCA0u;
}
