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

// Function: sub_00124EE0
// Address: 0x124ee0 - 0x124f60
void sub_00124EE0_0x124ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124EE0_0x124ee0");
#endif

    switch (ctx->pc) {
        case 0x124ef4u: goto label_124ef4;
        case 0x124f04u: goto label_124f04;
        case 0x124f18u: goto label_124f18;
        case 0x124f20u: goto label_124f20;
        default: break;
    }

    ctx->pc = 0x124ee0u;

    // 0x124ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x124ee4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x124ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x124ee8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124eec: 0xc040100  jal         func_100400
    ctx->pc = 0x124EECu;
    SET_GPR_U32(ctx, 31, 0x124EF4u);
    ctx->pc = 0x124EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124EECu;
    // 0x124ef0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100400u, 0x124EECu, 0x124EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124EF4u;
label_124ef4:
    // 0x124ef4: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x124ef4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x124ef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x124ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124efc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x124EFCu;
    {
        const bool branch_taken_0x124efc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x124efc) {
            ctx->pc = 0x124F18u;
            goto label_124f18;
        }
    }
    ctx->pc = 0x124F04u;
label_124f04:
    // 0x124f04: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x124f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x124f08: 0x2127c  dsll32      $v0, $v0, 9
    ctx->pc = 0x124f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 9));
    // 0x124f0c: 0x2157e  dsrl32      $v0, $v0, 21
    ctx->pc = 0x124f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 21));
    // 0x124f10: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x124F10u;
    {
        const bool branch_taken_0x124f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F10u;
        // 0x124f14: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124f10) {
            ctx->pc = 0x124F44u;
            goto label_124f44;
        }
    }
    ctx->pc = 0x124F18u;
label_124f18:
    // 0x124f18: 0xc040100  jal         func_100400
    ctx->pc = 0x124F18u;
    SET_GPR_U32(ctx, 31, 0x124F20u);
    ctx->pc = 0x100400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100400u, 0x124F18u, 0x124F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F20u;
label_124f20:
    // 0x124f20: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x124f20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x124f24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x124f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124f28: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x124F28u;
    {
        const bool branch_taken_0x124f28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x124f28) {
            ctx->pc = 0x124F04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124f04;
        }
    }
    ctx->pc = 0x124F30u;
    // 0x124f30: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x124f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x124f34: 0x2127c  dsll32      $v0, $v0, 9
    ctx->pc = 0x124f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 9));
    // 0x124f38: 0x2157e  dsrl32      $v0, $v0, 21
    ctx->pc = 0x124f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 21));
    // 0x124f3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x124f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x124f40: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x124f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_124f44:
    // 0x124f44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124f48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x124F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F4Cu;
        // 0x124f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124F54u;
    // 0x124f54: 0x0  nop
    ctx->pc = 0x124f54u;
    // NOP
    // 0x124f58: 0x0  nop
    ctx->pc = 0x124f58u;
    // NOP
    // 0x124f5c: 0x0  nop
    ctx->pc = 0x124f5cu;
    // NOP
    ctx->pc = 0x124f60u;
}
