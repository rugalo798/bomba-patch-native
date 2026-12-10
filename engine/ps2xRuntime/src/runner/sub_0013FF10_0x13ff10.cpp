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

// Function: sub_0013FF10
// Address: 0x13ff10 - 0x13ffd0
void sub_0013FF10_0x13ff10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FF10_0x13ff10");
#endif

    switch (ctx->pc) {
        case 0x13ff1cu: goto label_13ff1c;
        case 0x13ff2cu: goto label_13ff2c;
        case 0x13ff38u: goto label_13ff38;
        case 0x13ff74u: goto label_13ff74;
        case 0x13ff94u: goto label_13ff94;
        case 0x13ffacu: goto label_13ffac;
        case 0x13ffb4u: goto label_13ffb4;
        case 0x13ffc0u: goto label_13ffc0;
        default: break;
    }

    ctx->pc = 0x13ff10u;

    // 0x13ff10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ff10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13ff14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13ff14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13ff18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13ff18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_13ff1c:
    // 0x13ff1c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ff20: 0x8c442abc  lw          $a0, 0x2ABC($v0)
    ctx->pc = 0x13ff20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4E2ABCu));
    // 0x13ff24: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x13FF24u;
    SET_GPR_U32(ctx, 31, 0x13FF2Cu);
    ctx->pc = 0x13FF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FF24u;
    // 0x13ff28: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x13FF24u, 0x13FF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FF2Cu;
label_13ff2c:
    // 0x13ff2c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13ff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13ff30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13ff30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ff34: 0x24630a00  addiu       $v1, $v1, 0xA00
    ctx->pc = 0x13ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2560));
label_13ff38:
    // 0x13ff38: 0x8c622000  lw          $v0, 0x2000($v1)
    ctx->pc = 0x13ff38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8192)));
    // 0x13ff3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x13ff3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13ff40: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x13ff40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13ff44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13FF44u;
    {
        const bool branch_taken_0x13ff44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ff44) {
            ctx->pc = 0x13FF58u;
            goto label_13ff58;
        }
    }
    ctx->pc = 0x13FF4Cu;
    // 0x13ff4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13FF4Cu;
    {
        const bool branch_taken_0x13ff4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF4Cu;
        // 0x13ff50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ff4c) {
            ctx->pc = 0x13FF68u;
            goto label_13ff68;
        }
    }
    ctx->pc = 0x13FF54u;
    // 0x13ff54: 0x0  nop
    ctx->pc = 0x13ff54u;
    // NOP
label_13ff58:
    // 0x13ff58: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13ff58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13ff5c: 0x2882000a  slti        $v0, $a0, 0xA
    ctx->pc = 0x13ff5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x13ff60: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x13FF60u;
    {
        const bool branch_taken_0x13ff60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF60u;
        // 0x13ff64: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ff60) {
            ctx->pc = 0x13FF38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ff38;
        }
    }
    ctx->pc = 0x13FF68u;
label_13ff68:
    // 0x13ff68: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ff6c: 0xc0414e0  jal         func_105380
    ctx->pc = 0x13FF6Cu;
    SET_GPR_U32(ctx, 31, 0x13FF74u);
    ctx->pc = 0x13FF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FF6Cu;
    // 0x13ff70: 0x8c442abc  lw          $a0, 0x2ABC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x13FF6Cu, 0x13FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FF74u;
label_13ff74:
    // 0x13ff74: 0x10182b  sltu        $v1, $zero, $s0
    ctx->pc = 0x13ff74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x13ff78: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x13ff78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x13ff7c: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x13FF7Cu;
    {
        const bool branch_taken_0x13ff7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ff7c) {
            ctx->pc = 0x13FF1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ff1c;
        }
    }
    ctx->pc = 0x13FF84u;
    // 0x13ff84: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13ff88: 0x8c652ab4  lw          $a1, 0x2AB4($v1)
    ctx->pc = 0x13ff88u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4E2AB4u));
    // 0x13ff8c: 0x54a00007  bnel        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x13FF8Cu;
    {
        const bool branch_taken_0x13ff8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ff8c) {
            ctx->pc = 0x13FF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FF8Cu;
            // 0x13ff90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FFACu;
            goto label_13ffac;
        }
    }
    ctx->pc = 0x13FF94u;
label_13ff94:
    // 0x13ff94: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x13ff94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x13ff98: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x13ff98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x13ff9c: 0x8c653020  lw          $a1, 0x3020($v1)
    ctx->pc = 0x13ff9cu;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10003020u)); // MMIO: 0x10003020
    // 0x13ffa0: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x13ffa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x13ffa4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13FFA4u;
    {
        const bool branch_taken_0x13ffa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFA4u;
        // 0x13ffa8: 0xac643020  sw          $a0, 0x3020($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12320), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ffa4) {
            ctx->pc = 0x13FFC0u;
            goto label_13ffc0;
        }
    }
    ctx->pc = 0x13FFACu;
label_13ffac:
    // 0x13ffac: 0xc0496e4  jal         func_125B90
    ctx->pc = 0x13FFACu;
    SET_GPR_U32(ctx, 31, 0x13FFB4u);
    ctx->pc = 0x125B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125B90u, 0x13FFACu, 0x13FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FFB4u;
label_13ffb4:
    // 0x13ffb4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13ffb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13ffb8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x13FFB8u;
    {
        const bool branch_taken_0x13ffb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFB8u;
        // 0x13ffbc: 0xac602ab4  sw          $zero, 0x2AB4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 10932), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ffb8) {
            ctx->pc = 0x13FF94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ff94;
        }
    }
    ctx->pc = 0x13FFC0u;
label_13ffc0:
    // 0x13ffc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13ffc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ffc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ffc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ffc8: 0x3e00008  jr          $ra
    ctx->pc = 0x13FFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FFC8u;
        // 0x13ffcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FFD0u;
}
