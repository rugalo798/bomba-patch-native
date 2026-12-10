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

// Function: sub_00214510
// Address: 0x214510 - 0x2145f0
void sub_00214510_0x214510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214510_0x214510");
#endif

    switch (ctx->pc) {
        case 0x214544u: goto label_214544;
        case 0x214558u: goto label_214558;
        case 0x214578u: goto label_214578;
        case 0x214580u: goto label_214580;
        case 0x214588u: goto label_214588;
        case 0x2145a8u: goto label_2145a8;
        case 0x2145b0u: goto label_2145b0;
        case 0x2145c8u: goto label_2145c8;
        case 0x2145d8u: goto label_2145d8;
        default: break;
    }

    ctx->pc = 0x214510u;

    // 0x214510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x214514: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x214514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x214518: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21451c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x21451cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x214520: 0x54470015  bnel        $v0, $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x214520u;
    {
        const bool branch_taken_0x214520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x214520) {
            ctx->pc = 0x214524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214520u;
            // 0x214524: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214578u;
            goto label_214578;
        }
    }
    ctx->pc = 0x214528u;
    // 0x214528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21452c: 0x5082000a  beql        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21452Cu;
    {
        const bool branch_taken_0x21452c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21452c) {
            ctx->pc = 0x214530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21452Cu;
            // 0x214530: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214558u;
            goto label_214558;
        }
    }
    ctx->pc = 0x214534u;
    // 0x214534: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x214534u;
    {
        const bool branch_taken_0x214534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x214534) {
            ctx->pc = 0x214538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214534u;
            // 0x214538: 0x8d020008  lw          $v0, 0x8($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214544u;
            goto label_214544;
        }
    }
    ctx->pc = 0x21453Cu;
    // 0x21453c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21453Cu;
    {
        const bool branch_taken_0x21453c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21453Cu;
        // 0x214540: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21453c) {
            ctx->pc = 0x214578u;
            goto label_214578;
        }
    }
    ctx->pc = 0x214544u;
label_214544:
    // 0x214544: 0x28410e11  slti        $at, $v0, 0xE11
    ctx->pc = 0x214544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3601) ? 1 : 0);
    // 0x214548: 0x5020000d  beql        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x214548u;
    {
        const bool branch_taken_0x214548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214548) {
            ctx->pc = 0x21454Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214548u;
            // 0x21454c: 0xad000008  sw          $zero, 0x8($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214580u;
            goto label_214580;
        }
    }
    ctx->pc = 0x214550u;
    // 0x214550: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x214550u;
    {
        const bool branch_taken_0x214550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214550u;
        // 0x214554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214550) {
            ctx->pc = 0x214578u;
            goto label_214578;
        }
    }
    ctx->pc = 0x214558u;
label_214558:
    // 0x214558: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x214558u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x21455c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x21455Cu;
    {
        const bool branch_taken_0x21455c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21455c) {
            ctx->pc = 0x214568u;
            goto label_214568;
        }
    }
    ctx->pc = 0x214564u;
    // 0x214564: 0x2403fff6  addiu       $v1, $zero, -0xA
    ctx->pc = 0x214564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_214568:
    // 0x214568: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x214568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x21456c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21456Cu;
    {
        const bool branch_taken_0x21456c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21456c) {
            ctx->pc = 0x214588u;
            goto label_214588;
        }
    }
    ctx->pc = 0x214574u;
    // 0x214574: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x214574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_214578:
    // 0x214578: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x214578u;
    {
        const bool branch_taken_0x214578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214578u;
        // 0x21457c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214578) {
            ctx->pc = 0x2145D8u;
            goto label_2145d8;
        }
    }
    ctx->pc = 0x214580u;
label_214580:
    // 0x214580: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x214580u;
    {
        const bool branch_taken_0x214580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214580u;
        // 0x214584: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214580) {
            ctx->pc = 0x214578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214578;
        }
    }
    ctx->pc = 0x214588u;
label_214588:
    // 0x214588: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x214588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21458c: 0x8c437c24  lw          $v1, 0x7C24($v0)
    ctx->pc = 0x21458cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517C24u));
    // 0x214590: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x214590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x214594: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x214594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x214598: 0xac437c24  sw          $v1, 0x7C24($v0)
    ctx->pc = 0x214598u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517C24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C24u, _value); } while (0);
    // 0x21459c: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x21459cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2145a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2145A0u;
    {
        const bool branch_taken_0x2145a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2145A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145A0u;
        // 0x2145a4: 0x2410ff82  addiu       $s0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2145a0) {
            ctx->pc = 0x2145B0u;
            goto label_2145b0;
        }
    }
    ctx->pc = 0x2145A8u;
label_2145a8:
    // 0x2145a8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2145A8u;
    {
        const bool branch_taken_0x2145a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2145ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145A8u;
        // 0x2145ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2145a8) {
            ctx->pc = 0x214578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214578;
        }
    }
    ctx->pc = 0x2145B0u;
label_2145b0:
    // 0x2145b0: 0x8504000c  lh          $a0, 0xC($t0)
    ctx->pc = 0x2145b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x2145b4: 0x25060024  addiu       $a2, $t0, 0x24
    ctx->pc = 0x2145b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 36));
    // 0x2145b8: 0x8505000e  lh          $a1, 0xE($t0)
    ctx->pc = 0x2145b8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 14)));
    // 0x2145bc: 0x25070028  addiu       $a3, $t0, 0x28
    ctx->pc = 0x2145bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 40));
    // 0x2145c0: 0xc0457ce  jal         func_115F38
    ctx->pc = 0x2145C0u;
    SET_GPR_U32(ctx, 31, 0x2145C8u);
    ctx->pc = 0x2145C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2145C0u;
    // 0x2145c4: 0x2508002c  addiu       $t0, $t0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115F38u, 0x2145C0u, 0x2145C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145C8u;
label_2145c8:
    // 0x2145c8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2145C8u;
    {
        const bool branch_taken_0x2145c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2145c8) {
            ctx->pc = 0x2145A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2145a8;
        }
    }
    ctx->pc = 0x2145D0u;
    // 0x2145d0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2145D0u;
    {
        const bool branch_taken_0x2145d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2145D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145D0u;
        // 0x2145d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2145d0) {
            ctx->pc = 0x2145A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2145a8;
        }
    }
    ctx->pc = 0x2145D8u;
label_2145d8:
    // 0x2145d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2145d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2145dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2145DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2145E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145DCu;
        // 0x2145e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2145DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2145E4u;
    // 0x2145e4: 0x0  nop
    ctx->pc = 0x2145e4u;
    // NOP
    // 0x2145e8: 0x0  nop
    ctx->pc = 0x2145e8u;
    // NOP
    // 0x2145ec: 0x0  nop
    ctx->pc = 0x2145ecu;
    // NOP
    ctx->pc = 0x2145f0u;
}
