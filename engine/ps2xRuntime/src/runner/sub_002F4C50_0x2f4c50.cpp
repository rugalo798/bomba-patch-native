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

// Function: sub_002F4C50
// Address: 0x2f4c50 - 0x2f4cf0
void sub_002F4C50_0x2f4c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4C50_0x2f4c50");
#endif

    switch (ctx->pc) {
        case 0x2f4c94u: goto label_2f4c94;
        case 0x2f4c9cu: goto label_2f4c9c;
        case 0x2f4ca4u: goto label_2f4ca4;
        case 0x2f4cacu: goto label_2f4cac;
        case 0x2f4cd0u: goto label_2f4cd0;
        default: break;
    }

    ctx->pc = 0x2f4c50u;

    // 0x2f4c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f4c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f4c54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f4c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f4c58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f4c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f4c5c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2f4c5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4c60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f4c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f4c64: 0x10c20011  beq         $a2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2F4C64u;
    {
        const bool branch_taken_0x2f4c64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C64u;
        // 0x2f4c68: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4c64) {
            ctx->pc = 0x2F4CACu;
            goto label_2f4cac;
        }
    }
    ctx->pc = 0x2F4C6Cu;
    // 0x2f4c6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f4c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f4c70: 0x50c2000c  beql        $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2F4C70u;
    {
        const bool branch_taken_0x2f4c70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4c70) {
            ctx->pc = 0x2F4C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4C70u;
            // 0x2f4c74: 0x2403005a  addiu       $v1, $zero, 0x5A (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4CA4u;
            goto label_2f4ca4;
        }
    }
    ctx->pc = 0x2F4C78u;
    // 0x2f4c78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f4c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f4c7c: 0x50c20007  beql        $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F4C7Cu;
    {
        const bool branch_taken_0x2f4c7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4c7c) {
            ctx->pc = 0x2F4C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4C7Cu;
            // 0x2f4c80: 0x2403002d  addiu       $v1, $zero, 0x2D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4C9Cu;
            goto label_2f4c9c;
        }
    }
    ctx->pc = 0x2F4C84u;
    // 0x2f4c84: 0x50c00003  beql        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F4C84u;
    {
        const bool branch_taken_0x2f4c84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4c84) {
            ctx->pc = 0x2F4C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4C84u;
            // 0x2f4c88: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4C94u;
            goto label_2f4c94;
        }
    }
    ctx->pc = 0x2F4C8Cu;
    // 0x2f4c8c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2F4C8Cu;
    {
        const bool branch_taken_0x2f4c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C8Cu;
        // 0x2f4c90: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4c8c) {
            ctx->pc = 0x2F4CB8u;
            goto label_2f4cb8;
        }
    }
    ctx->pc = 0x2F4C94u;
label_2f4c94:
    // 0x2f4c94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2F4C94u;
    {
        const bool branch_taken_0x2f4c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C94u;
        // 0x2f4c98: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4c94) {
            ctx->pc = 0x2F4CB4u;
            goto label_2f4cb4;
        }
    }
    ctx->pc = 0x2F4C9Cu;
label_2f4c9c:
    // 0x2f4c9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F4C9Cu;
    {
        const bool branch_taken_0x2f4c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C9Cu;
        // 0x2f4ca0: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4c9c) {
            ctx->pc = 0x2F4CB4u;
            goto label_2f4cb4;
        }
    }
    ctx->pc = 0x2F4CA4u;
label_2f4ca4:
    // 0x2f4ca4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F4CA4u;
    {
        const bool branch_taken_0x2f4ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CA4u;
        // 0x2f4ca8: 0x24040069  addiu       $a0, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4ca4) {
            ctx->pc = 0x2F4CB4u;
            goto label_2f4cb4;
        }
    }
    ctx->pc = 0x2F4CACu;
label_2f4cac:
    // 0x2f4cac: 0x24030069  addiu       $v1, $zero, 0x69
    ctx->pc = 0x2f4cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x2f4cb0: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x2f4cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_2f4cb4:
    // 0x2f4cb4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2f4cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2f4cb8:
    // 0x2f4cb8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2f4cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2f4cbc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2f4cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4cc0: 0x3064007f  andi        $a0, $v1, 0x7F
    ctx->pc = 0x2f4cc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2f4cc4: 0x3045007f  andi        $a1, $v0, 0x7F
    ctx->pc = 0x2f4cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2f4cc8: 0xc0abfe0  jal         func_2AFF80
    ctx->pc = 0x2F4CC8u;
    SET_GPR_U32(ctx, 31, 0x2F4CD0u);
    ctx->pc = 0x2F4CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4CC8u;
    // 0x2f4ccc: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFF80u, 0x2F4CC8u, 0x2F4CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4CD0u;
label_2f4cd0:
    // 0x2f4cd0: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2f4cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f4cd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f4cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f4cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f4cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f4cdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f4cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f4ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CE0u;
        // 0x2f4ce4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4CE8u;
    // 0x2f4ce8: 0x0  nop
    ctx->pc = 0x2f4ce8u;
    // NOP
    // 0x2f4cec: 0x0  nop
    ctx->pc = 0x2f4cecu;
    // NOP
    ctx->pc = 0x2f4cf0u;
}
