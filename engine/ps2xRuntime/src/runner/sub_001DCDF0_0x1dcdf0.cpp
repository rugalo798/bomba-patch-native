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

// Function: sub_001DCDF0
// Address: 0x1dcdf0 - 0x1dce80
void sub_001DCDF0_0x1dcdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCDF0_0x1dcdf0");
#endif

    switch (ctx->pc) {
        case 0x1dce18u: goto label_1dce18;
        case 0x1dce40u: goto label_1dce40;
        case 0x1dce50u: goto label_1dce50;
        case 0x1dce58u: goto label_1dce58;
        case 0x1dce68u: goto label_1dce68;
        default: break;
    }

    ctx->pc = 0x1dcdf0u;

    // 0x1dcdf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dcdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dcdf4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dcdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dcdf8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dcdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dcdfc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dcdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dce00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dce00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dce04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dce04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dce08: 0x8c71aba4  lw          $s1, -0x545C($v1)
    ctx->pc = 0x1dce08u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50ABA4u));
    // 0x1dce0c: 0x8c43aba0  lw          $v1, -0x5460($v0)
    ctx->pc = 0x1dce0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50ABA0u));
    // 0x1dce10: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DCE10u;
    {
        const bool branch_taken_0x1dce10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE10u;
        // 0x1dce14: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce10) {
            ctx->pc = 0x1DCE30u;
            goto label_1dce30;
        }
    }
    ctx->pc = 0x1DCE18u;
label_1dce18:
    // 0x1dce18: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1dce18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1dce1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCE1Cu;
    {
        const bool branch_taken_0x1dce1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dce1c) {
            ctx->pc = 0x1DCE30u;
            goto label_1dce30;
        }
    }
    ctx->pc = 0x1DCE24u;
    // 0x1dce24: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dce24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dce28: 0x1460fffb  bnez        $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DCE28u;
    {
        const bool branch_taken_0x1dce28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE28u;
        // 0x1dce2c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce28) {
            ctx->pc = 0x1DCE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dce18;
        }
    }
    ctx->pc = 0x1DCE30u;
label_1dce30:
    // 0x1dce30: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCE30u;
    {
        const bool branch_taken_0x1dce30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dce30) {
            ctx->pc = 0x1DCE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCE30u;
            // 0x1dce34: 0x4107c  dsll32      $v0, $a0, 1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCE40u;
            goto label_1dce40;
        }
    }
    ctx->pc = 0x1DCE38u;
    // 0x1dce38: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DCE38u;
    {
        const bool branch_taken_0x1dce38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE38u;
        // 0x1dce3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce38) {
            ctx->pc = 0x1DCE6Cu;
            goto label_1dce6c;
        }
    }
    ctx->pc = 0x1DCE40u;
label_1dce40:
    // 0x1dce40: 0x2107e  dsrl32      $v0, $v0, 1
    ctx->pc = 0x1dce40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 1));
    // 0x1dce44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dce44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dce48: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x1DCE48u;
    SET_GPR_U32(ctx, 31, 0x1DCE50u);
    ctx->pc = 0x1DCE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE48u;
    // 0x1dce4c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x1DCE48u, 0x1DCE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE50u;
label_1dce50:
    // 0x1dce50: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1DCE50u;
    SET_GPR_U32(ctx, 31, 0x1DCE58u);
    ctx->pc = 0x1DCE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE50u;
    // 0x1dce54: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1DCE50u, 0x1DCE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE58u;
label_1dce58:
    // 0x1dce58: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1dce58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1dce5c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1dce5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1dce60: 0xc070482  jal         func_1C1208
    ctx->pc = 0x1DCE60u;
    SET_GPR_U32(ctx, 31, 0x1DCE68u);
    ctx->pc = 0x1DCE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE60u;
    // 0x1dce64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x1DCE60u, 0x1DCE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE68u;
label_1dce68:
    // 0x1dce68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dce68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dce6c:
    // 0x1dce6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1dce6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dce70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dce70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dce74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dce74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dce78: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE78u;
        // 0x1dce7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCE80u;
}
