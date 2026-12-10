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

// Function: sub_0015EA40
// Address: 0x15ea40 - 0x15ea88
void sub_0015EA40_0x15ea40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EA40_0x15ea40");
#endif

    switch (ctx->pc) {
        case 0x15ea5cu: goto label_15ea5c;
        case 0x15ea64u: goto label_15ea64;
        case 0x15ea6cu: goto label_15ea6c;
        default: break;
    }

    ctx->pc = 0x15ea40u;

    // 0x15ea40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15ea40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15ea44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15ea44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15ea48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15ea48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15ea4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15ea50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15ea50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15ea54: 0xc05549a  jal         func_155268
    ctx->pc = 0x15EA54u;
    SET_GPR_U32(ctx, 31, 0x15EA5Cu);
    ctx->pc = 0x15EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA54u;
    // 0x15ea58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x15EA54u, 0x15EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA5Cu;
label_15ea5c:
    // 0x15ea5c: 0xc057a52  jal         func_15E948
    ctx->pc = 0x15EA5Cu;
    SET_GPR_U32(ctx, 31, 0x15EA64u);
    ctx->pc = 0x15EA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA5Cu;
    // 0x15ea60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E948u, 0x15EA5Cu, 0x15EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA64u;
label_15ea64:
    // 0x15ea64: 0xc0554a0  jal         func_155280
    ctx->pc = 0x15EA64u;
    SET_GPR_U32(ctx, 31, 0x15EA6Cu);
    ctx->pc = 0x15EA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA64u;
    // 0x15ea68: 0xae11005c  sw          $s1, 0x5C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x15EA64u, 0x15EA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA6Cu;
label_15ea6c:
    // 0x15ea6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ea70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15ea70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ea74: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15ea74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ea78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15ea78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ea7c: 0x3e00008  jr          $ra
    ctx->pc = 0x15EA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EA7Cu;
        // 0x15ea80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EA84u;
    // 0x15ea84: 0x0  nop
    ctx->pc = 0x15ea84u;
    // NOP
    ctx->pc = 0x15ea88u;
}
