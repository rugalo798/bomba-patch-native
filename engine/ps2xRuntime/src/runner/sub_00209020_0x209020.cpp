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

// Function: sub_00209020
// Address: 0x209020 - 0x209070
void sub_00209020_0x209020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209020_0x209020");
#endif

    switch (ctx->pc) {
        case 0x209054u: goto label_209054;
        case 0x20905cu: goto label_20905c;
        default: break;
    }

    ctx->pc = 0x209020u;

    // 0x209020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x209020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x209024: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x209024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x209028: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x209028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20902c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x20902cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209030: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x209030u;
    {
        const bool branch_taken_0x209030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209030u;
        // 0x209034: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209030) {
            ctx->pc = 0x20903Cu;
            goto label_20903c;
        }
    }
    ctx->pc = 0x209038u;
    // 0x209038: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x209038u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_20903c:
    // 0x20903c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x20903cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x209040: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x209040u;
    {
        const bool branch_taken_0x209040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209040) {
            ctx->pc = 0x20904Cu;
            goto label_20904c;
        }
    }
    ctx->pc = 0x209048u;
    // 0x209048: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x209048u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_20904c:
    // 0x20904c: 0xc0b2738  jal         func_2C9CE0
    ctx->pc = 0x20904Cu;
    SET_GPR_U32(ctx, 31, 0x209054u);
    ctx->pc = 0x209050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20904Cu;
    // 0x209050: 0x8e0405a0  lw          $a0, 0x5A0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9CE0u, 0x20904Cu, 0x209054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209054u;
label_209054:
    // 0x209054: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x209054u;
    SET_GPR_U32(ctx, 31, 0x20905Cu);
    ctx->pc = 0x209058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209054u;
    // 0x209058: 0x8e040590  lw          $a0, 0x590($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x209054u, 0x20905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20905Cu;
label_20905c:
    // 0x20905c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20905cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209060: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x209060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209064: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x209064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209068: 0x3e00008  jr          $ra
    ctx->pc = 0x209068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209068u;
        // 0x20906c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209070u;
}
