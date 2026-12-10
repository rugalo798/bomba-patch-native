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

// Function: sub_00144870
// Address: 0x144870 - 0x144970
void sub_00144870_0x144870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144870_0x144870");
#endif

    switch (ctx->pc) {
        case 0x14488cu: goto label_14488c;
        case 0x1448b0u: goto label_1448b0;
        case 0x1448d0u: goto label_1448d0;
        case 0x1448e0u: goto label_1448e0;
        case 0x1448f8u: goto label_1448f8;
        case 0x144918u: goto label_144918;
        case 0x144928u: goto label_144928;
        case 0x144948u: goto label_144948;
        case 0x144950u: goto label_144950;
        case 0x144960u: goto label_144960;
        case 0x144968u: goto label_144968;
        default: break;
    }

    ctx->pc = 0x144870u;

    // 0x144870: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x144870u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144874: 0x29210002  slti        $at, $t1, 0x2
    ctx->pc = 0x144874u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x144878: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x144878u;
    {
        const bool branch_taken_0x144878 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x144878) {
            ctx->pc = 0x144940u;
            goto label_144940;
        }
    }
    ctx->pc = 0x144880u;
    // 0x144880: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x144880u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x144884: 0x44140  sll         $t0, $a0, 5
    ctx->pc = 0x144884u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x144888: 0x24e7a810  addiu       $a3, $a3, -0x57F0
    ctx->pc = 0x144888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944784));
label_14488c:
    // 0x14488c: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x14488cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x144890: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x144890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x144894: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x144894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x144898: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x144898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x14489c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x14489cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1448a0: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x1448a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1448a4: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1448A4u;
    {
        const bool branch_taken_0x1448a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1448A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1448A4u;
        // 0x1448a8: 0x24460018  addiu       $a2, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1448a4) {
            ctx->pc = 0x144948u;
            goto label_144948;
        }
    }
    ctx->pc = 0x1448ACu;
    // 0x1448ac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1448acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1448b0:
    // 0x1448b0: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x1448b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1448b4: 0x14650018  bne         $v1, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1448B4u;
    {
        const bool branch_taken_0x1448b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1448b4) {
            ctx->pc = 0x144918u;
            goto label_144918;
        }
    }
    ctx->pc = 0x1448BCu;
    // 0x1448bc: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1448BCu;
    {
        const bool branch_taken_0x1448bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1448bc) {
            ctx->pc = 0x144910u;
            goto label_144910;
        }
    }
    ctx->pc = 0x1448C4u;
    // 0x1448c4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1448c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1448c8: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1448C8u;
    {
        const bool branch_taken_0x1448c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1448CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1448C8u;
        // 0x1448cc: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1448c8) {
            ctx->pc = 0x144950u;
            goto label_144950;
        }
    }
    ctx->pc = 0x1448D0u;
label_1448d0:
    // 0x1448d0: 0x10800023  beqz        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1448D0u;
    {
        const bool branch_taken_0x1448d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1448d0) {
            ctx->pc = 0x144960u;
            goto label_144960;
        }
    }
    ctx->pc = 0x1448D8u;
    // 0x1448d8: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x1448d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x1448dc: 0x0  nop
    ctx->pc = 0x1448dcu;
    // NOP
label_1448e0:
    // 0x1448e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1448E0u;
    {
        const bool branch_taken_0x1448e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1448e0) {
            ctx->pc = 0x1448F0u;
            goto label_1448f0;
        }
    }
    ctx->pc = 0x1448E8u;
    // 0x1448e8: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1448e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x1448ec: 0x0  nop
    ctx->pc = 0x1448ecu;
    // NOP
label_1448f0:
    // 0x1448f0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1448f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1448f4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1448f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_1448f8:
    // 0x1448f8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x1448f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1448fc: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x1448fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x144900: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x144900u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x144904: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x144904u;
    {
        const bool branch_taken_0x144904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x144908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144904u;
        // 0x144908: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144904) {
            ctx->pc = 0x144910u;
            goto label_144910;
        }
    }
    ctx->pc = 0x14490Cu;
    // 0x14490c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x14490cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_144910:
    // 0x144910: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x144910u;
    {
        const bool branch_taken_0x144910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144910) {
            ctx->pc = 0x144928u;
            goto label_144928;
        }
    }
    ctx->pc = 0x144918u;
label_144918:
    // 0x144918: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x144918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x14491c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x14491Cu;
    {
        const bool branch_taken_0x14491c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14491c) {
            ctx->pc = 0x1448B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1448b0;
        }
    }
    ctx->pc = 0x144924u;
    // 0x144924: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x144924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_144928:
    // 0x144928: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x144928u;
    {
        const bool branch_taken_0x144928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144928) {
            ctx->pc = 0x144968u;
            goto label_144968;
        }
    }
    ctx->pc = 0x144930u;
    // 0x144930: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x144930u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x144934: 0x29220002  slti        $v0, $t1, 0x2
    ctx->pc = 0x144934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x144938: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x144938u;
    {
        const bool branch_taken_0x144938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144938) {
            ctx->pc = 0x14488Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14488c;
        }
    }
    ctx->pc = 0x144940u;
label_144940:
    // 0x144940: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x144940u;
    {
        const bool branch_taken_0x144940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144940u;
        // 0x144944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144940) {
            ctx->pc = 0x144968u;
            goto label_144968;
        }
    }
    ctx->pc = 0x144948u;
label_144948:
    // 0x144948: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x144948u;
    {
        const bool branch_taken_0x144948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144948u;
        // 0x14494c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144948) {
            ctx->pc = 0x144928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144928;
        }
    }
    ctx->pc = 0x144950u;
label_144950:
    // 0x144950: 0x1060ffe9  beqz        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x144950u;
    {
        const bool branch_taken_0x144950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x144950) {
            ctx->pc = 0x1448F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1448f8;
        }
    }
    ctx->pc = 0x144958u;
    // 0x144958: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x144958u;
    {
        const bool branch_taken_0x144958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144958) {
            ctx->pc = 0x1448D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1448d0;
        }
    }
    ctx->pc = 0x144960u;
label_144960:
    // 0x144960: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x144960u;
    {
        const bool branch_taken_0x144960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144960u;
        // 0x144964: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144960) {
            ctx->pc = 0x1448E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1448e0;
        }
    }
    ctx->pc = 0x144968u;
label_144968:
    // 0x144968: 0x3e00008  jr          $ra
    ctx->pc = 0x144968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144970u;
}
