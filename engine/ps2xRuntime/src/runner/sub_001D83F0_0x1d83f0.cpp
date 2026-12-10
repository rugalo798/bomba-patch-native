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

// Function: sub_001D83F0
// Address: 0x1d83f0 - 0x1d84a0
void sub_001D83F0_0x1d83f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D83F0_0x1d83f0");
#endif

    switch (ctx->pc) {
        case 0x1d8404u: goto label_1d8404;
        case 0x1d840cu: goto label_1d840c;
        case 0x1d8420u: goto label_1d8420;
        case 0x1d8434u: goto label_1d8434;
        case 0x1d843cu: goto label_1d843c;
        case 0x1d8444u: goto label_1d8444;
        case 0x1d844cu: goto label_1d844c;
        case 0x1d8454u: goto label_1d8454;
        case 0x1d8480u: goto label_1d8480;
        case 0x1d8488u: goto label_1d8488;
        default: break;
    }

    ctx->pc = 0x1d83f0u;

    // 0x1d83f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d83f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d83f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d83f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d83f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d83f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d83fc: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1D83FCu;
    SET_GPR_U32(ctx, 31, 0x1D8404u);
    ctx->pc = 0x1D8400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D83FCu;
    // 0x1d8400: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1D83FCu, 0x1D8404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8404u;
label_1d8404:
    // 0x1d8404: 0xc076d24  jal         func_1DB490
    ctx->pc = 0x1D8404u;
    SET_GPR_U32(ctx, 31, 0x1D840Cu);
    ctx->pc = 0x1DB490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB490u, 0x1D8404u, 0x1D840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D840Cu;
label_1d840c:
    // 0x1d840c: 0x92020042  lbu         $v0, 0x42($s0)
    ctx->pc = 0x1d840cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x1d8410: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D8410u;
    {
        const bool branch_taken_0x1d8410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8410) {
            ctx->pc = 0x1D844Cu;
            goto label_1d844c;
        }
    }
    ctx->pc = 0x1D8418u;
    // 0x1d8418: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x1d8418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x1d841c: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x1d841cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d8420:
    // 0x1d8420: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8424: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8424u;
    {
        const bool branch_taken_0x1d8424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d8424) {
            ctx->pc = 0x1D8428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8424u;
            // 0x1d8428: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D843Cu;
            goto label_1d843c;
        }
    }
    ctx->pc = 0x1D842Cu;
    // 0x1d842c: 0xc0764d0  jal         func_1D9340
    ctx->pc = 0x1D842Cu;
    SET_GPR_U32(ctx, 31, 0x1D8434u);
    ctx->pc = 0x1D8430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D842Cu;
    // 0x1d8430: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9340u, 0x1D842Cu, 0x1D8434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8434u;
label_1d8434:
    // 0x1d8434: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8434u;
    {
        const bool branch_taken_0x1d8434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8434) {
            ctx->pc = 0x1D8444u;
            goto label_1d8444;
        }
    }
    ctx->pc = 0x1D843Cu;
label_1d843c:
    // 0x1d843c: 0xc07615c  jal         func_1D8570
    ctx->pc = 0x1D843Cu;
    SET_GPR_U32(ctx, 31, 0x1D8444u);
    ctx->pc = 0x1D8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8570u, 0x1D843Cu, 0x1D8444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8444u;
label_1d8444:
    // 0x1d8444: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D8444u;
    {
        const bool branch_taken_0x1d8444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8444u;
        // 0x1d8448: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8444) {
            ctx->pc = 0x1D8488u;
            goto label_1d8488;
        }
    }
    ctx->pc = 0x1D844Cu;
label_1d844c:
    // 0x1d844c: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1D844Cu;
    SET_GPR_U32(ctx, 31, 0x1D8454u);
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1D844Cu, 0x1D8454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8454u;
label_1d8454:
    // 0x1d8454: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d8454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d8458: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D8458u;
    {
        const bool branch_taken_0x1d8458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8458) {
            ctx->pc = 0x1D8480u;
            goto label_1d8480;
        }
    }
    ctx->pc = 0x1D8460u;
    // 0x1d8460: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1d8460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d8464: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D8464u;
    {
        const bool branch_taken_0x1d8464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8464) {
            ctx->pc = 0x1D8480u;
            goto label_1d8480;
        }
    }
    ctx->pc = 0x1D846Cu;
    // 0x1d846c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1d846cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d8470: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8470u;
    {
        const bool branch_taken_0x1d8470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8470) {
            ctx->pc = 0x1D8480u;
            goto label_1d8480;
        }
    }
    ctx->pc = 0x1D8478u;
    // 0x1d8478: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D8478u;
    {
        const bool branch_taken_0x1d8478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8478u;
        // 0x1d847c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8478) {
            ctx->pc = 0x1D8420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8420;
        }
    }
    ctx->pc = 0x1D8480u;
label_1d8480:
    // 0x1d8480: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1D8480u;
    {
        const bool branch_taken_0x1d8480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8480u;
        // 0x1d8484: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8480) {
            ctx->pc = 0x1D8420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8420;
        }
    }
    ctx->pc = 0x1D8488u;
label_1d8488:
    // 0x1d8488: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d8488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d848c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D848Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D848Cu;
        // 0x1d8490: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D848Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8494u;
    // 0x1d8494: 0x0  nop
    ctx->pc = 0x1d8494u;
    // NOP
    // 0x1d8498: 0x0  nop
    ctx->pc = 0x1d8498u;
    // NOP
    // 0x1d849c: 0x0  nop
    ctx->pc = 0x1d849cu;
    // NOP
    ctx->pc = 0x1d84a0u;
}
