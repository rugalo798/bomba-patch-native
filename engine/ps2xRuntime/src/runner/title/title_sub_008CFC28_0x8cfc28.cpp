#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CFC28
// Address: 0x8cfc28 - 0x8cfcb8
void title_sub_008CFC28_0x8cfc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CFC28_0x8cfc28");
#endif

    switch (ctx->pc) {
        case 0x8cfc40u: goto label_8cfc40;
        case 0x8cfc4cu: goto label_8cfc4c;
        case 0x8cfc5cu: goto label_8cfc5c;
        case 0x8cfc68u: goto label_8cfc68;
        case 0x8cfc74u: goto label_8cfc74;
        case 0x8cfc84u: goto label_8cfc84;
        case 0x8cfc94u: goto label_8cfc94;
        case 0x8cfca0u: goto label_8cfca0;
        default: break;
    }

    ctx->pc = 0x8cfc28u;

    // 0x8cfc28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8cfc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8cfc2c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x8cfc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cfc30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cfc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cfc34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8cfc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8cfc38: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFC38u;
    SET_GPR_U32(ctx, 31, 0x8CFC40u);
    ctx->pc = 0x8CFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFC38u;
    // 0x8cfc3c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFC38u, 0x8CFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFC40u;
label_8cfc40:
    // 0x8cfc40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfc44: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFC44u;
    SET_GPR_U32(ctx, 31, 0x8CFC4Cu);
    ctx->pc = 0x8CFC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFC44u;
    // 0x8cfc48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFC44u, 0x8CFC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFC4Cu;
label_8cfc4c:
    // 0x8cfc4c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8CFC4Cu;
    {
        const bool branch_taken_0x8cfc4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFC4Cu;
        // 0x8cfc50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cfc4c) {
            ctx->pc = 0x8CFC78u;
            goto label_8cfc78;
        }
    }
    ctx->pc = 0x8CFC54u;
    // 0x8cfc54: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFC54u;
    SET_GPR_U32(ctx, 31, 0x8CFC5Cu);
    ctx->pc = 0x8CFC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFC54u;
    // 0x8cfc58: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFC54u, 0x8CFC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFC5Cu;
label_8cfc5c:
    // 0x8cfc5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfc60: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFC60u;
    SET_GPR_U32(ctx, 31, 0x8CFC68u);
    ctx->pc = 0x8CFC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFC60u;
    // 0x8cfc64: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFC60u, 0x8CFC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFC68u;
label_8cfc68:
    // 0x8cfc68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfc6c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFC6Cu;
    SET_GPR_U32(ctx, 31, 0x8CFC74u);
    ctx->pc = 0x8CFC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFC6Cu;
    // 0x8cfc70: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFC6Cu, 0x8CFC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFC74u;
label_8cfc74:
    // 0x8cfc74: 0xae020154  sw          $v0, 0x154($s0)
    ctx->pc = 0x8cfc74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
label_8cfc78:
    // 0x8cfc78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfc7c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFC7Cu;
    SET_GPR_U32(ctx, 31, 0x8CFC84u);
    ctx->pc = 0x8CFC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFC7Cu;
    // 0x8cfc80: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFC7Cu, 0x8CFC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFC84u;
label_8cfc84:
    // 0x8cfc84: 0xae020158  sw          $v0, 0x158($s0)
    ctx->pc = 0x8cfc84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 2));
    // 0x8cfc88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfc8c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFC8Cu;
    SET_GPR_U32(ctx, 31, 0x8CFC94u);
    ctx->pc = 0x8CFC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFC8Cu;
    // 0x8cfc90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFC8Cu, 0x8CFC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFC94u;
label_8cfc94:
    // 0x8cfc94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cfc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cfc98: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CFC98u;
    SET_GPR_U32(ctx, 31, 0x8CFCA0u);
    ctx->pc = 0x8CFC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CFC98u;
    // 0x8cfc9c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CFC98u, 0x8CFCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CFCA0u;
label_8cfca0:
    // 0x8cfca0: 0xae02015c  sw          $v0, 0x15C($s0)
    ctx->pc = 0x8cfca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 348), GPR_U32(ctx, 2));
    // 0x8cfca4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8cfca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cfca8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cfca8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cfcac: 0x3e00008  jr          $ra
    ctx->pc = 0x8CFCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CFCACu;
        // 0x8cfcb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CFCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CFCB4u;
    // 0x8cfcb4: 0x0  nop
    ctx->pc = 0x8cfcb4u;
    // NOP
    ctx->pc = 0x8cfcb8u;
}
