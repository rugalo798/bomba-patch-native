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

// Function: sub_001A9890
// Address: 0x1a9890 - 0x1a98f0
void sub_001A9890_0x1a9890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9890_0x1a9890");
#endif

    switch (ctx->pc) {
        case 0x1a98ccu: goto label_1a98cc;
        case 0x1a98d4u: goto label_1a98d4;
        default: break;
    }

    ctx->pc = 0x1a9890u;

    // 0x1a9890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a9890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a9894: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a9894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a9898: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a9898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a989c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a989cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a98a0: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x1a98a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1a98a4: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1A98A4u;
    {
        const bool branch_taken_0x1a98a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A98A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A98A4u;
        // 0x1a98a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a98a4) {
            ctx->pc = 0x1A98D4u;
            goto label_1a98d4;
        }
    }
    ctx->pc = 0x1A98ACu;
    // 0x1a98ac: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1a98acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a98b0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A98B0u;
    {
        const bool branch_taken_0x1a98b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a98b0) {
            ctx->pc = 0x1A98D4u;
            goto label_1a98d4;
        }
    }
    ctx->pc = 0x1A98B8u;
    // 0x1a98b8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1a98b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a98bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A98BCu;
    {
        const bool branch_taken_0x1a98bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a98bc) {
            ctx->pc = 0x1A98D4u;
            goto label_1a98d4;
        }
    }
    ctx->pc = 0x1A98C4u;
    // 0x1a98c4: 0xc06a458  jal         func_1A9160
    ctx->pc = 0x1A98C4u;
    SET_GPR_U32(ctx, 31, 0x1A98CCu);
    ctx->pc = 0x1A9160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9160u, 0x1A98C4u, 0x1A98CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A98CCu;
label_1a98cc:
    // 0x1a98cc: 0xc06a380  jal         func_1A8E00
    ctx->pc = 0x1A98CCu;
    SET_GPR_U32(ctx, 31, 0x1A98D4u);
    ctx->pc = 0x1A98D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A98CCu;
    // 0x1a98d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8E00u, 0x1A98CCu, 0x1A98D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A98D4u;
label_1a98d4:
    // 0x1a98d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a98d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a98d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a98d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a98dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A98DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A98DCu;
        // 0x1a98e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A98DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A98E4u;
    // 0x1a98e4: 0x0  nop
    ctx->pc = 0x1a98e4u;
    // NOP
    // 0x1a98e8: 0x0  nop
    ctx->pc = 0x1a98e8u;
    // NOP
    // 0x1a98ec: 0x0  nop
    ctx->pc = 0x1a98ecu;
    // NOP
    ctx->pc = 0x1a98f0u;
}
