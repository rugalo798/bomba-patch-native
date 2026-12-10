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

// Function: sub_001D84A0
// Address: 0x1d84a0 - 0x1d8570
void sub_001D84A0_0x1d84a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D84A0_0x1d84a0");
#endif

    switch (ctx->pc) {
        case 0x1d84c4u: goto label_1d84c4;
        case 0x1d84d8u: goto label_1d84d8;
        case 0x1d84ecu: goto label_1d84ec;
        case 0x1d8500u: goto label_1d8500;
        case 0x1d8508u: goto label_1d8508;
        case 0x1d8510u: goto label_1d8510;
        case 0x1d8518u: goto label_1d8518;
        case 0x1d8520u: goto label_1d8520;
        case 0x1d854cu: goto label_1d854c;
        case 0x1d8554u: goto label_1d8554;
        default: break;
    }

    ctx->pc = 0x1d84a0u;

    // 0x1d84a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d84a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d84a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d84a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d84a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d84a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d84ac: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1d84acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d84b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d84b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d84b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d84b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d84b8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d84b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d84bc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D84BCu;
    SET_GPR_U32(ctx, 31, 0x1D84C4u);
    ctx->pc = 0x1D84C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D84BCu;
    // 0x1d84c0: 0x2484a8f0  addiu       $a0, $a0, -0x5710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D84BCu, 0x1D84C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D84C4u;
label_1d84c4:
    // 0x1d84c4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1d84c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1d84c8: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D84C8u;
    {
        const bool branch_taken_0x1d84c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d84c8) {
            ctx->pc = 0x1D8554u;
            goto label_1d8554;
        }
    }
    ctx->pc = 0x1D84D0u;
    // 0x1d84d0: 0xc076d24  jal         func_1DB490
    ctx->pc = 0x1D84D0u;
    SET_GPR_U32(ctx, 31, 0x1D84D8u);
    ctx->pc = 0x1DB490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB490u, 0x1D84D0u, 0x1D84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D84D8u;
label_1d84d8:
    // 0x1d84d8: 0x92020042  lbu         $v0, 0x42($s0)
    ctx->pc = 0x1d84d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x1d84dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D84DCu;
    {
        const bool branch_taken_0x1d84dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d84dc) {
            ctx->pc = 0x1D8518u;
            goto label_1d8518;
        }
    }
    ctx->pc = 0x1D84E4u;
    // 0x1d84e4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x1d84e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x1d84e8: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x1d84e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d84ec:
    // 0x1d84ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d84ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d84f0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D84F0u;
    {
        const bool branch_taken_0x1d84f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d84f0) {
            ctx->pc = 0x1D8508u;
            goto label_1d8508;
        }
    }
    ctx->pc = 0x1D84F8u;
    // 0x1d84f8: 0xc076508  jal         func_1D9420
    ctx->pc = 0x1D84F8u;
    SET_GPR_U32(ctx, 31, 0x1D8500u);
    ctx->pc = 0x1D84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D84F8u;
    // 0x1d84fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9420u, 0x1D84F8u, 0x1D8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8500u;
label_1d8500:
    // 0x1d8500: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8500u;
    {
        const bool branch_taken_0x1d8500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8500) {
            ctx->pc = 0x1D8510u;
            goto label_1d8510;
        }
    }
    ctx->pc = 0x1D8508u;
label_1d8508:
    // 0x1d8508: 0xc0761ac  jal         func_1D86B0
    ctx->pc = 0x1D8508u;
    SET_GPR_U32(ctx, 31, 0x1D8510u);
    ctx->pc = 0x1D850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8508u;
    // 0x1d850c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86B0u, 0x1D8508u, 0x1D8510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8510u;
label_1d8510:
    // 0x1d8510: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1D8510u;
    {
        const bool branch_taken_0x1d8510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8510u;
        // 0x1d8514: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8510) {
            ctx->pc = 0x1D8558u;
            goto label_1d8558;
        }
    }
    ctx->pc = 0x1D8518u;
label_1d8518:
    // 0x1d8518: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1D8518u;
    SET_GPR_U32(ctx, 31, 0x1D8520u);
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1D8518u, 0x1D8520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8520u;
label_1d8520:
    // 0x1d8520: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d8520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d8524: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D8524u;
    {
        const bool branch_taken_0x1d8524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8524) {
            ctx->pc = 0x1D854Cu;
            goto label_1d854c;
        }
    }
    ctx->pc = 0x1D852Cu;
    // 0x1d852c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1d852cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d8530: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D8530u;
    {
        const bool branch_taken_0x1d8530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8530) {
            ctx->pc = 0x1D854Cu;
            goto label_1d854c;
        }
    }
    ctx->pc = 0x1D8538u;
    // 0x1d8538: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1d8538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d853c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D853Cu;
    {
        const bool branch_taken_0x1d853c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d853c) {
            ctx->pc = 0x1D854Cu;
            goto label_1d854c;
        }
    }
    ctx->pc = 0x1D8544u;
    // 0x1d8544: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D8544u;
    {
        const bool branch_taken_0x1d8544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8544u;
        // 0x1d8548: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8544) {
            ctx->pc = 0x1D84ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d84ec;
        }
    }
    ctx->pc = 0x1D854Cu;
label_1d854c:
    // 0x1d854c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1D854Cu;
    {
        const bool branch_taken_0x1d854c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D854Cu;
        // 0x1d8550: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d854c) {
            ctx->pc = 0x1D84ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d84ec;
        }
    }
    ctx->pc = 0x1D8554u;
label_1d8554:
    // 0x1d8554: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d8554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d8558:
    // 0x1d8558: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d8558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d855c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D855Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D855Cu;
        // 0x1d8560: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D855Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8564u;
    // 0x1d8564: 0x0  nop
    ctx->pc = 0x1d8564u;
    // NOP
    // 0x1d8568: 0x0  nop
    ctx->pc = 0x1d8568u;
    // NOP
    // 0x1d856c: 0x0  nop
    ctx->pc = 0x1d856cu;
    // NOP
    ctx->pc = 0x1d8570u;
}
