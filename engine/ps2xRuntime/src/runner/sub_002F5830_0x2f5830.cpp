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

// Function: sub_002F5830
// Address: 0x2f5830 - 0x2f58f0
void sub_002F5830_0x2f5830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5830_0x2f5830");
#endif

    switch (ctx->pc) {
        case 0x2f584cu: goto label_2f584c;
        case 0x2f5880u: goto label_2f5880;
        case 0x2f5898u: goto label_2f5898;
        case 0x2f58a8u: goto label_2f58a8;
        case 0x2f58c4u: goto label_2f58c4;
        case 0x2f58c8u: goto label_2f58c8;
        case 0x2f58d0u: goto label_2f58d0;
        case 0x2f58d8u: goto label_2f58d8;
        default: break;
    }

    ctx->pc = 0x2f5830u;

    // 0x2f5830: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2f5830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2f5834: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2f5834u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f5838: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f5838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f583c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f583cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f5840: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f5840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5844: 0xc0ac4e4  jal         func_2B1390
    ctx->pc = 0x2F5844u;
    SET_GPR_U32(ctx, 31, 0x2F584Cu);
    ctx->pc = 0x2F5848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5844u;
    // 0x2f5848: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1390u, 0x2F5844u, 0x2F584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F584Cu;
label_2f584c:
    // 0x2f584c: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x2f584cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2f5850: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x2f5850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x2f5854: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x2f5854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2f5858: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x2f5858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2f585c: 0x8fa700c8  lw          $a3, 0xC8($sp)
    ctx->pc = 0x2f585cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x2f5860: 0x8fa600cc  lw          $a2, 0xCC($sp)
    ctx->pc = 0x2f5860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x2f5864: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2f5864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2f5868: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f586c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x2f586cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2f5870: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F5870u;
    {
        const bool branch_taken_0x2f5870 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5870u;
        // 0x2f5874: 0xe63021  addu        $a2, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5870) {
            ctx->pc = 0x2F5880u;
            goto label_2f5880;
        }
    }
    ctx->pc = 0x2F5878u;
    // 0x2f5878: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F5878u;
    {
        const bool branch_taken_0x2f5878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5878u;
        // 0x2f587c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5878) {
            ctx->pc = 0x2F5884u;
            goto label_2f5884;
        }
    }
    ctx->pc = 0x2F5880u;
label_2f5880:
    // 0x2f5880: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2f5880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2f5884:
    // 0x2f5884: 0x46082a  slt         $at, $v0, $a2
    ctx->pc = 0x2f5884u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2f5888: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F5888u;
    {
        const bool branch_taken_0x2f5888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5888) {
            ctx->pc = 0x2F588Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5888u;
            // 0x2f588c: 0x64082a  slt         $at, $v1, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5898u;
            goto label_2f5898;
        }
    }
    ctx->pc = 0x2F5890u;
    // 0x2f5890: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F5890u;
    {
        const bool branch_taken_0x2f5890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5890u;
        // 0x2f5894: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5890) {
            ctx->pc = 0x2F58A8u;
            goto label_2f58a8;
        }
    }
    ctx->pc = 0x2F5898u;
label_2f5898:
    // 0x2f5898: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F5898u;
    {
        const bool branch_taken_0x2f5898 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5898) {
            ctx->pc = 0x2F58A8u;
            goto label_2f58a8;
        }
    }
    ctx->pc = 0x2F58A0u;
    // 0x2f58a0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2F58A0u;
    {
        const bool branch_taken_0x2f58a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F58A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F58A0u;
        // 0x2f58a4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f58a0) {
            ctx->pc = 0x2F58A8u;
            goto label_2f58a8;
        }
    }
    ctx->pc = 0x2F58A8u;
label_2f58a8:
    // 0x2f58a8: 0x50660009  beql        $v1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F58A8u;
    {
        const bool branch_taken_0x2f58a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x2f58a8) {
            ctx->pc = 0x2F58ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F58A8u;
            // 0x2f58ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F58D0u;
            goto label_2f58d0;
        }
    }
    ctx->pc = 0x2F58B0u;
    // 0x2f58b0: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F58B0u;
    {
        const bool branch_taken_0x2f58b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2f58b0) {
            ctx->pc = 0x2F58B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F58B0u;
            // 0x2f58b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F58C4u;
            goto label_2f58c4;
        }
    }
    ctx->pc = 0x2F58B8u;
    // 0x2f58b8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2f58b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f58bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F58BCu;
    {
        const bool branch_taken_0x2f58bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F58C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F58BCu;
        // 0x2f58c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f58bc) {
            ctx->pc = 0x2F58C8u;
            goto label_2f58c8;
        }
    }
    ctx->pc = 0x2F58C4u;
label_2f58c4:
    // 0x2f58c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f58c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f58c8:
    // 0x2f58c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F58C8u;
    {
        const bool branch_taken_0x2f58c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F58CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F58C8u;
        // 0x2f58cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f58c8) {
            ctx->pc = 0x2F58D8u;
            goto label_2f58d8;
        }
    }
    ctx->pc = 0x2F58D0u;
label_2f58d0:
    // 0x2f58d0: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2F58D0u;
    {
        const bool branch_taken_0x2f58d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F58D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F58D0u;
        // 0x2f58d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f58d0) {
            ctx->pc = 0x2F58C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f58c8;
        }
    }
    ctx->pc = 0x2F58D8u;
label_2f58d8:
    // 0x2f58d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f58d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f58dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f58dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f58e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F58E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F58E0u;
        // 0x2f58e4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F58E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F58E8u;
    // 0x2f58e8: 0x0  nop
    ctx->pc = 0x2f58e8u;
    // NOP
    // 0x2f58ec: 0x0  nop
    ctx->pc = 0x2f58ecu;
    // NOP
    ctx->pc = 0x2f58f0u;
}
