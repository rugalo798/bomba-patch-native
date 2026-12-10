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

// Function: sub_002D84A0
// Address: 0x2d84a0 - 0x2d8580
void sub_002D84A0_0x2d84a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D84A0_0x2d84a0");
#endif

    switch (ctx->pc) {
        case 0x2d84c0u: goto label_2d84c0;
        case 0x2d84e0u: goto label_2d84e0;
        case 0x2d8510u: goto label_2d8510;
        case 0x2d8534u: goto label_2d8534;
        case 0x2d8544u: goto label_2d8544;
        case 0x2d8568u: goto label_2d8568;
        default: break;
    }

    ctx->pc = 0x2d84a0u;

    // 0x2d84a0: 0x28820124  slti        $v0, $a0, 0x124
    ctx->pc = 0x2d84a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d84a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D84A4u;
    {
        const bool branch_taken_0x2d84a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d84a4) {
            ctx->pc = 0x2D84C0u;
            goto label_2d84c0;
        }
    }
    ctx->pc = 0x2D84ACu;
    // 0x2d84ac: 0x28810156  slti        $at, $a0, 0x156
    ctx->pc = 0x2d84acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)342) ? 1 : 0);
    // 0x2d84b0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D84B0u;
    {
        const bool branch_taken_0x2d84b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d84b0) {
            ctx->pc = 0x2D84C0u;
            goto label_2d84c0;
        }
    }
    ctx->pc = 0x2D84B8u;
    // 0x2d84b8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D84B8u;
    {
        const bool branch_taken_0x2d84b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D84BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D84B8u;
        // 0x2d84bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d84b8) {
            ctx->pc = 0x2D84F4u;
            goto label_2d84f4;
        }
    }
    ctx->pc = 0x2D84C0u;
label_2d84c0:
    // 0x2d84c0: 0x28820156  slti        $v0, $a0, 0x156
    ctx->pc = 0x2d84c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)342) ? 1 : 0);
    // 0x2d84c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D84C4u;
    {
        const bool branch_taken_0x2d84c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d84c4) {
            ctx->pc = 0x2D84E0u;
            goto label_2d84e0;
        }
    }
    ctx->pc = 0x2D84CCu;
    // 0x2d84cc: 0x288101ba  slti        $at, $a0, 0x1BA
    ctx->pc = 0x2d84ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d84d0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D84D0u;
    {
        const bool branch_taken_0x2d84d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d84d0) {
            ctx->pc = 0x2D84E0u;
            goto label_2d84e0;
        }
    }
    ctx->pc = 0x2D84D8u;
    // 0x2d84d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D84D8u;
    {
        const bool branch_taken_0x2d84d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D84DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D84D8u;
        // 0x2d84dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d84d8) {
            ctx->pc = 0x2D84F4u;
            goto label_2d84f4;
        }
    }
    ctx->pc = 0x2D84E0u;
label_2d84e0:
    // 0x2d84e0: 0x2482fe46  addiu       $v0, $a0, -0x1BA
    ctx->pc = 0x2d84e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966854));
    // 0x2d84e4: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2d84e4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d84e8: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D84E8u;
    {
        const bool branch_taken_0x2d84e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d84e8) {
            ctx->pc = 0x2D84ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D84E8u;
            // 0x2d84ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D84F4u;
            goto label_2d84f4;
        }
    }
    ctx->pc = 0x2D84F0u;
    // 0x2d84f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d84f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d84f4:
    // 0x2d84f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D84F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D84F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D84FCu;
    // 0x2d84fc: 0x0  nop
    ctx->pc = 0x2d84fcu;
    // NOP
    // 0x2d8500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d8500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d8504: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d8504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d8508: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x2D8508u;
    SET_GPR_U32(ctx, 31, 0x2D8510u);
    ctx->pc = 0x2D850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8508u;
    // 0x2d850c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x2D8508u, 0x2D8510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8510u;
label_2d8510:
    // 0x2d8510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d8510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8514: 0x2a020124  slti        $v0, $s0, 0x124
    ctx->pc = 0x2d8514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8518: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8518u;
    {
        const bool branch_taken_0x2d8518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8518u;
        // 0x2d851c: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8518) {
            ctx->pc = 0x2D8544u;
            goto label_2d8544;
        }
    }
    ctx->pc = 0x2D8520u;
    // 0x2d8520: 0x2a0101ba  slti        $at, $s0, 0x1BA
    ctx->pc = 0x2d8520u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8524: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D8524u;
    {
        const bool branch_taken_0x2d8524 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8524) {
            ctx->pc = 0x2D8544u;
            goto label_2d8544;
        }
    }
    ctx->pc = 0x2D852Cu;
    // 0x2d852c: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D852Cu;
    SET_GPR_U32(ctx, 31, 0x2D8534u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D852Cu, 0x2D8534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8534u;
label_2d8534:
    // 0x2d8534: 0x2603fedc  addiu       $v1, $s0, -0x124
    ctx->pc = 0x2d8534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967004));
    // 0x2d8538: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d853c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D853Cu;
    {
        const bool branch_taken_0x2d853c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D853Cu;
        // 0x2d8540: 0x90440006  lbu         $a0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d853c) {
            ctx->pc = 0x2D8560u;
            goto label_2d8560;
        }
    }
    ctx->pc = 0x2D8544u;
label_2d8544:
    // 0x2d8544: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d8544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d8548: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8548u;
    {
        const bool branch_taken_0x2d8548 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8548) {
            ctx->pc = 0x2D854Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8548u;
            // 0x2d854c: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8560u;
            goto label_2d8560;
        }
    }
    ctx->pc = 0x2D8550u;
    // 0x2d8550: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d8550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d8554: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8554u;
    {
        const bool branch_taken_0x2d8554 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8554) {
            ctx->pc = 0x2D8560u;
            goto label_2d8560;
        }
    }
    ctx->pc = 0x2D855Cu;
    // 0x2d855c: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x2d855cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d8560:
    // 0x2d8560: 0xc0b61e0  jal         func_2D8780
    ctx->pc = 0x2D8560u;
    SET_GPR_U32(ctx, 31, 0x2D8568u);
    ctx->pc = 0x2D8564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8560u;
    // 0x2d8564: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8780u, 0x2D8560u, 0x2D8568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8568u;
label_2d8568:
    // 0x2d8568: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d8568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d856c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d856cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d8570: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8570u;
        // 0x2d8574: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8578u;
    // 0x2d8578: 0x0  nop
    ctx->pc = 0x2d8578u;
    // NOP
    // 0x2d857c: 0x0  nop
    ctx->pc = 0x2d857cu;
    // NOP
    ctx->pc = 0x2d8580u;
}
