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

// Function: sub_001DA890
// Address: 0x1da890 - 0x1da980
void sub_001DA890_0x1da890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA890_0x1da890");
#endif

    switch (ctx->pc) {
        case 0x1da8c0u: goto label_1da8c0;
        case 0x1da8c8u: goto label_1da8c8;
        case 0x1da8d4u: goto label_1da8d4;
        case 0x1da8e4u: goto label_1da8e4;
        case 0x1da908u: goto label_1da908;
        case 0x1da910u: goto label_1da910;
        case 0x1da924u: goto label_1da924;
        case 0x1da930u: goto label_1da930;
        case 0x1da950u: goto label_1da950;
        case 0x1da958u: goto label_1da958;
        case 0x1da964u: goto label_1da964;
        case 0x1da970u: goto label_1da970;
        default: break;
    }

    ctx->pc = 0x1da890u;

    // 0x1da890: 0x2ca30041  sltiu       $v1, $a1, 0x41
    ctx->pc = 0x1da890u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x1da894: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1DA894u;
    {
        const bool branch_taken_0x1da894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da894) {
            ctx->pc = 0x1DA8C8u;
            goto label_1da8c8;
        }
    }
    ctx->pc = 0x1DA89Cu;
    // 0x1da89c: 0x2ca1005b  sltiu       $at, $a1, 0x5B
    ctx->pc = 0x1da89cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
    // 0x1da8a0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DA8A0u;
    {
        const bool branch_taken_0x1da8a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da8a0) {
            ctx->pc = 0x1DA8C8u;
            goto label_1da8c8;
        }
    }
    ctx->pc = 0x1DA8A8u;
    // 0x1da8a8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1da8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1da8ac: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1da8acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da8b0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1da8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1da8b4: 0x8c63fefc  lw          $v1, -0x104($v1)
    ctx->pc = 0x1da8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967036)));
    // 0x1da8b8: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DA8B8u;
    {
        const bool branch_taken_0x1da8b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8B8u;
        // 0x1da8bc: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da8b8) {
            ctx->pc = 0x1DA924u;
            goto label_1da924;
        }
    }
    ctx->pc = 0x1DA8C0u;
label_1da8c0:
    // 0x1da8c0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1DA8C0u;
    {
        const bool branch_taken_0x1da8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da8c0) {
            ctx->pc = 0x1DA970u;
            goto label_1da970;
        }
    }
    ctx->pc = 0x1DA8C8u;
label_1da8c8:
    // 0x1da8c8: 0x2ca10061  sltiu       $at, $a1, 0x61
    ctx->pc = 0x1da8c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x1da8cc: 0x50200018  beql        $at, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DA8CCu;
    {
        const bool branch_taken_0x1da8cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da8cc) {
            ctx->pc = 0x1DA8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA8CCu;
            // 0x1da8d0: 0x2ca1007b  sltiu       $at, $a1, 0x7B (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA930u;
            goto label_1da930;
        }
    }
    ctx->pc = 0x1DA8D4u;
label_1da8d4:
    // 0x1da8d4: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x1da8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x1da8d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1da8d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da8dc: 0x24e747a0  addiu       $a3, $a3, 0x47A0
    ctx->pc = 0x1da8dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18336));
    // 0x1da8e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1da8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1da8e4:
    // 0x1da8e4: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x1da8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1da8e8: 0x54a60009  bnel        $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DA8E8u;
    {
        const bool branch_taken_0x1da8e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x1da8e8) {
            ctx->pc = 0x1DA8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA8E8u;
            // 0x1da8ec: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA910u;
            goto label_1da910;
        }
    }
    ctx->pc = 0x1DA8F0u;
    // 0x1da8f0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1da8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da8f4: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x1da8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1da8f8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1da8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1da8fc: 0x8c6300d0  lw          $v1, 0xD0($v1)
    ctx->pc = 0x1da8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x1da900: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DA900u;
    {
        const bool branch_taken_0x1da900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA900u;
        // 0x1da904: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da900) {
            ctx->pc = 0x1DA964u;
            goto label_1da964;
        }
    }
    ctx->pc = 0x1DA908u;
label_1da908:
    // 0x1da908: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1DA908u;
    {
        const bool branch_taken_0x1da908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da908) {
            ctx->pc = 0x1DA970u;
            goto label_1da970;
        }
    }
    ctx->pc = 0x1DA910u;
label_1da910:
    // 0x1da910: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x1da910u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1da914: 0x14c3fff3  bne         $a2, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1DA914u;
    {
        const bool branch_taken_0x1da914 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DA918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA914u;
        // 0x1da918: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da914) {
            ctx->pc = 0x1DA8E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da8e4;
        }
    }
    ctx->pc = 0x1DA91Cu;
    // 0x1da91c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1DA91Cu;
    {
        const bool branch_taken_0x1da91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da91c) {
            ctx->pc = 0x1DA970u;
            goto label_1da970;
        }
    }
    ctx->pc = 0x1DA924u;
label_1da924:
    // 0x1da924: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1da924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da928: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1DA928u;
    {
        const bool branch_taken_0x1da928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA928u;
        // 0x1da92c: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da928) {
            ctx->pc = 0x1DA8C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da8c0;
        }
    }
    ctx->pc = 0x1DA930u;
label_1da930:
    // 0x1da930: 0x1020ffe8  beqz        $at, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1DA930u;
    {
        const bool branch_taken_0x1da930 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da930) {
            ctx->pc = 0x1DA8D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da8d4;
        }
    }
    ctx->pc = 0x1DA938u;
    // 0x1da938: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1da938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1da93c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1da93cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da940: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1da940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1da944: 0x8c63fee4  lw          $v1, -0x11C($v1)
    ctx->pc = 0x1da944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967012)));
    // 0x1da948: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA948u;
    {
        const bool branch_taken_0x1da948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA948u;
        // 0x1da94c: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da948) {
            ctx->pc = 0x1DA958u;
            goto label_1da958;
        }
    }
    ctx->pc = 0x1DA950u;
label_1da950:
    // 0x1da950: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA950u;
    {
        const bool branch_taken_0x1da950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da950) {
            ctx->pc = 0x1DA970u;
            goto label_1da970;
        }
    }
    ctx->pc = 0x1DA958u;
label_1da958:
    // 0x1da958: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1da958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da95c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1DA95Cu;
    {
        const bool branch_taken_0x1da95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA95Cu;
        // 0x1da960: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da95c) {
            ctx->pc = 0x1DA950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da950;
        }
    }
    ctx->pc = 0x1DA964u;
label_1da964:
    // 0x1da964: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1da964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da968: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1DA968u;
    {
        const bool branch_taken_0x1da968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA968u;
        // 0x1da96c: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da968) {
            ctx->pc = 0x1DA908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da908;
        }
    }
    ctx->pc = 0x1DA970u;
label_1da970:
    // 0x1da970: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA978u;
    // 0x1da978: 0x0  nop
    ctx->pc = 0x1da978u;
    // NOP
    // 0x1da97c: 0x0  nop
    ctx->pc = 0x1da97cu;
    // NOP
    ctx->pc = 0x1da980u;
}
