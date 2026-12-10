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

// Function: sub_00169D30
// Address: 0x169d30 - 0x169d90
void sub_00169D30_0x169d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169D30_0x169d30");
#endif

    switch (ctx->pc) {
        case 0x169d50u: goto label_169d50;
        case 0x169d58u: goto label_169d58;
        case 0x169d6cu: goto label_169d6c;
        default: break;
    }

    ctx->pc = 0x169d30u;

    // 0x169d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x169d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x169d34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169d38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x169d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x169d3c: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x169d3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x169d40: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x169d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x169d44: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x169d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x169d48: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x169D48u;
    SET_GPR_U32(ctx, 31, 0x169D50u);
    ctx->pc = 0x169D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169D48u;
    // 0x169d4c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x169D48u, 0x169D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169D50u;
label_169d50:
    // 0x169d50: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x169d54: 0x24508080  addiu       $s0, $v0, -0x7F80
    ctx->pc = 0x169d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934656));
label_169d58:
    // 0x169d58: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x169d58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x169d5c: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x169D5Cu;
    {
        const bool branch_taken_0x169d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x169d5c) {
            ctx->pc = 0x169D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169D5Cu;
            // 0x169d60: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169D70u;
            goto label_169d70;
        }
    }
    ctx->pc = 0x169D64u;
    // 0x169d64: 0xc05a654  jal         func_169950
    ctx->pc = 0x169D64u;
    SET_GPR_U32(ctx, 31, 0x169D6Cu);
    ctx->pc = 0x169D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169D64u;
    // 0x169d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169950u, 0x169D64u, 0x169D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169D6Cu;
label_169d6c:
    // 0x169d6c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x169d6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_169d70:
    // 0x169d70: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x169D70u;
    {
        const bool branch_taken_0x169d70 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x169D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169D70u;
        // 0x169d74: 0x26100044  addiu       $s0, $s0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169d70) {
            ctx->pc = 0x169D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169d58;
        }
    }
    ctx->pc = 0x169D78u;
    // 0x169d78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169d78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169d7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x169d7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169d80: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x169d80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169d84: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x169d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x169d88: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x169D88u;
    ctx->pc = 0x169D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169D88u;
    // 0x169d8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x169D90u;
}
