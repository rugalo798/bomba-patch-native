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

// Function: sub_002049B0
// Address: 0x2049b0 - 0x204a20
void sub_002049B0_0x2049b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002049B0_0x2049b0");
#endif

    switch (ctx->pc) {
        case 0x2049dcu: goto label_2049dc;
        case 0x2049e4u: goto label_2049e4;
        case 0x204a08u: goto label_204a08;
        case 0x204a10u: goto label_204a10;
        default: break;
    }

    ctx->pc = 0x2049b0u;

    // 0x2049b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2049b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2049b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2049b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2049b8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2049b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2049bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2049bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2049c0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2049c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2049c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2049c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2049c8: 0x246374f0  addiu       $v1, $v1, 0x74F0
    ctx->pc = 0x2049c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29936));
    // 0x2049cc: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x2049ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2049d0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2049d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2049d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2049D4u;
    {
        const bool branch_taken_0x2049d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2049d4) {
            ctx->pc = 0x2049E4u;
            goto label_2049e4;
        }
    }
    ctx->pc = 0x2049DCu;
label_2049dc:
    // 0x2049dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2049DCu;
    {
        const bool branch_taken_0x2049dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2049E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2049DCu;
        // 0x2049e0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2049dc) {
            ctx->pc = 0x204A10u;
            goto label_204a10;
        }
    }
    ctx->pc = 0x2049E4u;
label_2049e4:
    // 0x2049e4: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2049e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2049e8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2049e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2049ec: 0x2484b620  addiu       $a0, $a0, -0x49E0
    ctx->pc = 0x2049ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948384));
    // 0x2049f0: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x2049f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2049f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2049f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2049f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2049f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2049fc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2049fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204a00: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x204A00u;
    SET_GPR_U32(ctx, 31, 0x204A08u);
    ctx->pc = 0x204A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204A00u;
    // 0x204a04: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x204A00u, 0x204A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204A08u;
label_204a08:
    // 0x204a08: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x204A08u;
    {
        const bool branch_taken_0x204a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A08u;
        // 0x204a0c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204a08) {
            ctx->pc = 0x2049DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2049dc;
        }
    }
    ctx->pc = 0x204A10u;
label_204a10:
    // 0x204a10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x204a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204a14: 0x3e00008  jr          $ra
    ctx->pc = 0x204A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A14u;
        // 0x204a18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204A1Cu;
    // 0x204a1c: 0x0  nop
    ctx->pc = 0x204a1cu;
    // NOP
    ctx->pc = 0x204a20u;
}
