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

// Function: sub_001EE510
// Address: 0x1ee510 - 0x1ee5b0
void sub_001EE510_0x1ee510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE510_0x1ee510");
#endif

    switch (ctx->pc) {
        case 0x1ee528u: goto label_1ee528;
        case 0x1ee550u: goto label_1ee550;
        case 0x1ee564u: goto label_1ee564;
        case 0x1ee580u: goto label_1ee580;
        case 0x1ee5a4u: goto label_1ee5a4;
        default: break;
    }

    ctx->pc = 0x1ee510u;

    // 0x1ee510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ee510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ee514: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1ee514u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee518: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ee518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee51c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ee51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ee520: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE520u;
    {
        const bool branch_taken_0x1ee520 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE520u;
        // 0x1ee524: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee520) {
            ctx->pc = 0x1EE544u;
            goto label_1ee544;
        }
    }
    ctx->pc = 0x1EE528u;
label_1ee528:
    // 0x1ee528: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1ee528u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ee52c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1ee52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1ee530: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ee530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1ee534: 0x0  nop
    ctx->pc = 0x1ee534u;
    // NOP
    // 0x1ee538: 0x0  nop
    ctx->pc = 0x1ee538u;
    // NOP
    // 0x1ee53c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EE53Cu;
    {
        const bool branch_taken_0x1ee53c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee53c) {
            ctx->pc = 0x1EE528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee528;
        }
    }
    ctx->pc = 0x1EE544u;
label_1ee544:
    // 0x1ee544: 0x8f859c80  lw          $a1, -0x6380($gp)
    ctx->pc = 0x1ee544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941824)));
    // 0x1ee548: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE548u;
    {
        const bool branch_taken_0x1ee548 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee548) {
            ctx->pc = 0x1EE54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE548u;
            // 0x1ee54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE570u;
            goto label_1ee570;
        }
    }
    ctx->pc = 0x1EE550u;
label_1ee550:
    // 0x1ee550: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1ee550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1ee554: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE554u;
    {
        const bool branch_taken_0x1ee554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ee554) {
            ctx->pc = 0x1EE558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE554u;
            // 0x1ee558: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE564u;
            goto label_1ee564;
        }
    }
    ctx->pc = 0x1EE55Cu;
    // 0x1ee55c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE55Cu;
    {
        const bool branch_taken_0x1ee55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee55c) {
            ctx->pc = 0x1EE570u;
            goto label_1ee570;
        }
    }
    ctx->pc = 0x1EE564u;
label_1ee564:
    // 0x1ee564: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EE564u;
    {
        const bool branch_taken_0x1ee564 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee564) {
            ctx->pc = 0x1EE550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee550;
        }
    }
    ctx->pc = 0x1EE56Cu;
    // 0x1ee56c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ee56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee570:
    // 0x1ee570: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE570u;
    {
        const bool branch_taken_0x1ee570 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee570) {
            ctx->pc = 0x1EE574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE570u;
            // 0x1ee574: 0x8d220000  lw          $v0, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE580u;
            goto label_1ee580;
        }
    }
    ctx->pc = 0x1EE578u;
    // 0x1ee578: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1EE578u;
    {
        const bool branch_taken_0x1ee578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE578u;
        // 0x1ee57c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee578) {
            ctx->pc = 0x1EE5A8u;
            goto label_1ee5a8;
        }
    }
    ctx->pc = 0x1EE580u;
label_1ee580:
    // 0x1ee580: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1ee580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1ee584: 0x24a5e690  addiu       $a1, $a1, -0x1970
    ctx->pc = 0x1ee584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960784));
    // 0x1ee588: 0x25260004  addiu       $a2, $t1, 0x4
    ctx->pc = 0x1ee588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1ee58c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ee58cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ee590: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1ee590u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee594: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1ee594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1ee598: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x1ee598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1ee59c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1EE59Cu;
    SET_GPR_U32(ctx, 31, 0x1EE5A4u);
    ctx->pc = 0x1EE5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE59Cu;
    // 0x1ee5a0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1EE59Cu, 0x1EE5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE5A4u;
label_1ee5a4:
    // 0x1ee5a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ee5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ee5a8:
    // 0x1ee5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE5A8u;
        // 0x1ee5ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE5B0u;
}
