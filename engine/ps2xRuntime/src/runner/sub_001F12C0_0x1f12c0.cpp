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

// Function: sub_001F12C0
// Address: 0x1f12c0 - 0x1f1330
void sub_001F12C0_0x1f12c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F12C0_0x1f12c0");
#endif

    switch (ctx->pc) {
        case 0x1f12d4u: goto label_1f12d4;
        case 0x1f12e4u: goto label_1f12e4;
        case 0x1f12ecu: goto label_1f12ec;
        case 0x1f12f4u: goto label_1f12f4;
        case 0x1f1314u: goto label_1f1314;
        default: break;
    }

    ctx->pc = 0x1f12c0u;

    // 0x1f12c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f12c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f12c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f12c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f12c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f12c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f12cc: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F12CCu;
    SET_GPR_U32(ctx, 31, 0x1F12D4u);
    ctx->pc = 0x1F12D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F12CCu;
    // 0x1f12d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F12CCu, 0x1F12D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12D4u;
label_1f12d4:
    // 0x1f12d4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F12D4u;
    {
        const bool branch_taken_0x1f12d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f12d4) {
            ctx->pc = 0x1F12D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F12D4u;
            // 0x1f12d8: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F12ECu;
            goto label_1f12ec;
        }
    }
    ctx->pc = 0x1F12DCu;
    // 0x1f12dc: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f12dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f12e0: 0x24424ab8  addiu       $v0, $v0, 0x4AB8
    ctx->pc = 0x1f12e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19128));
label_1f12e4:
    // 0x1f12e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F12E4u;
    {
        const bool branch_taken_0x1f12e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F12E4u;
        // 0x1f12e8: 0x90420005  lbu         $v0, 0x5($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f12e4) {
            ctx->pc = 0x1F1314u;
            goto label_1f1314;
        }
    }
    ctx->pc = 0x1F12ECu;
label_1f12ec:
    // 0x1f12ec: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F12ECu;
    SET_GPR_U32(ctx, 31, 0x1F12F4u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F12ECu, 0x1F12F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12F4u;
label_1f12f4:
    // 0x1f12f4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f12f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f12f8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f12f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f12fc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f12fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1300: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1304: 0x244200f0  addiu       $v0, $v0, 0xF0
    ctx->pc = 0x1f1304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1f1308: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1f1308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f130c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1F130Cu;
    {
        const bool branch_taken_0x1f130c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F130Cu;
        // 0x1f1310: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f130c) {
            ctx->pc = 0x1F12E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f12e4;
        }
    }
    ctx->pc = 0x1F1314u;
label_1f1314:
    // 0x1f1314: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f1314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1318: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f1318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f131c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F131Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F131Cu;
        // 0x1f1320: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F131Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1324u;
    // 0x1f1324: 0x0  nop
    ctx->pc = 0x1f1324u;
    // NOP
    // 0x1f1328: 0x0  nop
    ctx->pc = 0x1f1328u;
    // NOP
    // 0x1f132c: 0x0  nop
    ctx->pc = 0x1f132cu;
    // NOP
    ctx->pc = 0x1f1330u;
}
